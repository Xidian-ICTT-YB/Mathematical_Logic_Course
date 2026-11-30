#!/usr/bin/env python3
"""Analyze one C translation unit with the prepared KUBO division pipeline.

No target executable is linked or run. Explicit --user-arg declarations are
assumptions about input origin, not facts inferred from an arbitrary program.
"""
import argparse
from datetime import datetime, timezone
import hashlib
import json
import os
from pathlib import Path
import re
import shlex
import signal
import subprocess
import sys
import time


def function_arities(ir):
    """Count top-level arguments in ordinary C function definitions in LLVM IR."""
    functions = {}
    for line in ir.splitlines():
        match = re.match(r'define\s+.*?@([A-Za-z_][\w.$]*)\(', line)
        if not match:
            continue
        start = match.end()
        depth = 0
        count = 1
        for pos, char in enumerate(line[start:], start):
            if char == ')' and depth == 0:
                arguments = line[start:pos].strip()
                functions[match[1]] = 0 if not arguments else count - int(arguments.endswith('...'))
                break
            if char in '([{<':
                depth += 1
            elif char in ')]}>':
                depth -= 1
            elif char == ',' and depth == 0:
                count += 1
    return functions


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('source', type=Path, help='one compilable .c file')
    parser.add_argument('--user-arg', action='append', default=[], metavar='FUNCTION:INDEX',
                        help='declare an argument user-controlled; INDEX is zero-based')
    parser.add_argument('--clang-arg', action='append', default=[],
                        help='extra compile option, e.g. --clang-arg=-I/path/to/include')
    parser.add_argument('--timeout', type=int, default=60, help='timeout per tool, in seconds')
    args = parser.parse_args()
    source = args.source.expanduser().resolve()
    if sys.platform != 'linux':
        parser.error('Run inside the prepared Ubuntu-22.04 WSL environment')
    if not source.is_file() or source.suffix.lower() != '.c':
        parser.error('source must be an existing .c file')
    if args.timeout <= 0:
        parser.error('--timeout must be positive')
    declarations = []
    for value in args.user_arg:
        match = re.fullmatch(r'([A-Za-z_][\w.$]*):(\d+)', value)
        if not match:
            parser.error('--user-arg must be FUNCTION:INDEX, with a zero-based index')
        declarations.append((match[1], int(match[2])))

    out = Path(__file__).resolve().parents[1]
    root = Path.home() / 'kubo-repro'
    repo = root / 'kubo'
    native = repo / 'llvm/kubo-bins-9.0/build/bin'
    pre = repo / 'llvm/bins-9.0/bin'
    required = [native / x for x in ('clang', 'opt', 'llvm-dis')]
    required += [pre / 'opt', repo / 'pass/build/KSym/KSym.so',
                 repo / 'deps/entry_analysis/build/entry_analysis',
                 repo / 'deps/print_func/build/print_func',
                 repo / 'deps/pex/build/gatlin/libgatlin.so',
                 repo / 'deps/taintSummary/build/SoundyAliasAnalysis/libSoundyAliasAnalysis.so']
    missing = [str(p) for p in required if not p.is_file()]
    if missing:
        parser.error('Prepared toolchain is incomplete: ' + ', '.join(missing))

    token = datetime.now(timezone.utc).strftime('%Y%m%dT%H%M%S%fZ')
    name = re.sub(r'[^A-Za-z0-9_-]', '_', source.stem) + '-' + token
    work = root / 'paper/custom' / name
    work.mkdir(parents=True)
    dest = out / 'results/custom' / name
    dest.mkdir(parents=True)
    logs = dest / 'logs'
    logs.mkdir()
    data = source.read_bytes()
    (dest / 'input.c').write_bytes(data)
    env = os.environ.copy()
    env['LD_LIBRARY_PATH'] = ':'.join([str(root / 'compat/lib/x86_64-linux-gnu'),
        str(root / 'compat/usr/lib/x86_64-linux-gnu'),
        str(root / 'venv/lib/python3.10/site-packages/z3/lib'), env.get('LD_LIBRARY_PATH', '')])
    state = {'status': 'running', 'source': str(source), 'source_sha256': hashlib.sha256(data).hexdigest(),
             'work': str(work), 'output': str(dest), 'scope': 'one C translation unit; integer division sanitizer; static only',
             'explicit_user_argument_assumptions': args.user_arg, 'steps': {},
             'analyzer_sha256': hashlib.sha256((repo / 'pass/build/KSym/KSym.so').read_bytes()).hexdigest()}

    def save():
        (dest / 'status.json').write_text(json.dumps(state, indent=2) + '\n')

    def run(label, command, cwd=work):
        print('START', label, flush=True)
        log_path = logs / (label + '.log')
        start = time.monotonic()
        with log_path.open('w') as log:
            log.write('COMMAND: ' + shlex.join(list(map(str, command))) + '\n')
            log.flush()
            proc = subprocess.Popen(list(map(str, command)), cwd=cwd, env=env,
                                    stdout=log, stderr=subprocess.STDOUT, start_new_session=True)
            try:
                code = proc.wait(timeout=args.timeout)
            except subprocess.TimeoutExpired:
                os.killpg(proc.pid, signal.SIGKILL)
                proc.wait()
                code = 124
                log.write(f'\nTIMEOUT after {args.timeout} seconds\n')
        state['steps'][label] = {'exit_code': code, 'seconds': round(time.monotonic()-start, 3)}
        save()
        if code:
            print(log_path.read_text(errors='replace')[-4000:], flush=True)
            raise RuntimeError(f'{label} failed ({code}); log: {log_path}')

    print('SOURCE:', source, flush=True)
    print('OUTPUT:', dest, flush=True)
    save()
    try:
        run('compile', [native / 'clang', '-O1', '-gline-tables-only', '-fno-discard-value-names',
            '-fsanitize=integer-divide-by-zero', '-emit-llvm', '-c', *args.clang_arg,
            source, '-o', work / 'module.bc'], cwd=source.parent)
        run('verify', [native / 'opt', '-verify', '-disable-output', work / 'module.bc'])
        run('disassemble', [native / 'llvm-dis', work / 'module.bc', '-o', work / 'module.ll'])
        ir = (work / 'module.ll').read_text()
        arities = function_arities(ir)
        for function, index in declarations:
            if function not in arities or index >= arities[function]:
                raise ValueError(f'Invalid user argument {function}:{index}; function missing or index outside its arguments')
        run('entry', [repo / 'deps/entry_analysis/build/entry_analysis', work / 'module.bc', work / 'entry.txt'])
        annotations = ['module:' + str(source)]
        for function, index in sorted(set(declarations)):
            annotations.extend(['func:' + function, f'{index}|explicit_demo_input'])
        (work / 'user.txt').write_text('\n'.join(annotations) + '\n')
        state['recognized_entry_text'] = (work / 'entry.txt').read_text().strip()
        print('AUTO ENTRIES:', state['recognized_entry_text'] or '(none)', flush=True)
        print('EXPLICIT USER ARGUMENTS:', ', '.join(args.user_arg) or '(none)', flush=True)
        run('callgraph', ['bash', repo / 'deps/pex/exe.sh', pre / 'opt',
            repo / 'deps/pex/build/gatlin/libgatlin.so', work / 'module.bc', work / 'cg.txt'], cwd=repo / 'deps/pex')
        run('taint', [pre / 'opt', '-load', repo / 'deps/taintSummary/build/SoundyAliasAnalysis/libSoundyAliasAnalysis.so',
            '-dr_checker', f'-callgraphFile={work}/cg.txt', '-disable-output', f'-outputFile={work}/taint.txt', work / 'module.bc'])
        run('kubo', [pre / 'opt', '-load', repo / 'pass/build/KSym/KSym.so', '-KSym',
            '-cgf', work / 'cg.txt', '-outf', work / 'result.txt', '-taintf', work / 'taint.txt',
            '-usrinputf', work / 'user.txt', '-entryf', work / 'entry.txt', '-disable-output', work / 'module.bc'])
        raw = (work / 'result.txt').read_text()
        reports = []
        current_function = None
        for line in raw.splitlines():
            if line.startswith('[info]dealing with func:'):
                current_function = line.split('func:', 1)[1]
            if line.startswith('confirmed UB:'):
                indices = line.split(':', 1)[1].split(',')
                filename = f'source-report-{len(reports)}.txt'
                run(f'source-map-{len(reports)}', [repo / 'deps/print_func/build/print_func',
                    work / 'module.bc', work / filename, current_function, *indices])
                rows = (work / filename).read_text().splitlines()
                mapped = rows[1].rsplit('|', 2)
                if len(mapped) != 3:
                    raise ValueError('Source mapping is incomplete: ' + filename)
                reports.append({'function': current_function, 'source': mapped[0],
                                'line': int(mapped[2]), 'artifact': filename})
        state.update({'confirmed_records': len(reports), 'reports': reports,
            'false_records': len(re.findall(r'^false UB:', raw, re.M)),
            'unsure_records': len(re.findall(r'^unsure UB:', raw, re.M)),
            'handler_sites': len(re.findall(r'call void @__ubsan_handle_divrem_overflow', ir)),
            'caller_propagation_observed': '[info]begin to check:' in raw})
        if 'WARN: can not find sanitizer branch' in (logs / 'kubo.log').read_text():
            raise RuntimeError('Sanitizer branch names were not recognized; inspect the compilation and KUBO log')
        if hashlib.sha256(source.read_bytes()).hexdigest() != state['source_sha256']:
            raise RuntimeError('Source changed during analysis; rerun after saving edits')
        state['artifacts'] = {}
        for filename in ['module.bc', 'module.ll', 'entry.txt', 'cg.txt', 'taint.txt', 'user.txt', 'result.txt',
                         *[r['artifact'] for r in reports]]:
            payload = (work / filename).read_bytes()
            (dest / filename).write_bytes(payload)
            state['artifacts'][filename] = hashlib.sha256(payload).hexdigest()
        state['status'] = 'complete'
        save()
        print(f"\nCOMPLETE | CHECKPOINTS={state['handler_sites']} | CONFIRMED={len(reports)} | FALSE_RECORDS={state['false_records']}", flush=True)
        for report in reports:
            print(f"CONFIRMED: {report['source']}:{report['line']} ({report['function']})", flush=True)
        print('RESULT:', dest / 'result.txt', flush=True)
        print('NOTE: zero confirmed records do not establish that the entire program is safe.', flush=True)
        return 0
    except (RuntimeError, ValueError, OSError) as error:
        state.update(status='failed', error=str(error))
        save()
        print('FAILED:', error, file=sys.stderr, flush=True)
        print('OUTPUT:', dest, file=sys.stderr, flush=True)
        return 1


if __name__ == '__main__':
    raise SystemExit(main())
