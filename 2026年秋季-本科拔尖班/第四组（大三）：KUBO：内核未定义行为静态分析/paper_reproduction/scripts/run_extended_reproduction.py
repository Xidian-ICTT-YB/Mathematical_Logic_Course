#!/usr/bin/env python3
"""Fresh, bounded multi-TU/all-sanitizer reproduction using audited kernel build commands.

Never boots a kernel or executes target code. A complete result means all listed
static stages succeeded, not that reports were independently validated as bugs.
"""
import argparse
import difflib
from datetime import datetime, timezone
import hashlib
import json
import os
from pathlib import Path
import re
import resource
import shlex
import signal
import subprocess
import sys
import time

OUT = Path(__file__).resolve().parents[1]
ROOT = Path.home() / 'kubo-repro'
REPO = ROOT / 'kubo'
OLD = Path('/home/ok/kubo-ndss2021/repo/kubo/code')
TAG = 'linux-stable-5.4.1'
SRC = OLD / 'srcs' / TAG
OBJ = OLD / 'objs' / TAG
NATIVE = REPO / 'llvm/kubo-bins-9.0/build/bin'
PRE = REPO / 'llvm/bins-9.0/bin'
SANITIZERS = ('signed-integer-overflow,unsigned-integer-overflow,shift-exponent,'
    'integer-divide-by-zero,implicit-unsigned-integer-truncation,'
    'implicit-signed-integer-truncation,implicit-integer-sign-change,vla-bound,array-bounds,local-bounds')
DEFAULT_GROUPS = ['drivers/usb/misc/sisusbvga', 'drivers/rapidio', 'fs/fat', 'fs/isofs', 'block']


def digest(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def main():
    global SRC, OBJ, TAG
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--kernel', choices=['5.4.1', '5.6.13'], default='5.6.13')
    parser.add_argument('--group', action='append', choices=DEFAULT_GROUPS)
    parser.add_argument('--timeout', type=int, default=180, help='seconds per linked analysis stage')
    parser.add_argument('--memory-gib', type=int, default=8)
    parser.add_argument('--sisusb-guards', action='store_true',
                        help='analyze an experimental guarded copy, not an upstream fix')
    args = parser.parse_args()
    if args.kernel == '5.6.13':
        TAG = 'linux-5.6.13'
        SRC = ROOT / 'paper/linux-5.6.13'
        OBJ = ROOT / 'paper/obj-5.6.13'
    if sys.platform != 'linux' or not (OBJ / '.config').exists():
        parser.error('Use prepared WSL with the selected kernel source/configuration and build-command manifest')
    if args.timeout <= 0 or not 1 <= args.memory_gib <= 10:
        parser.error('Positive timeout and memory limit in range 1..10 GiB required')
    if args.sisusb_guards and args.group != ['drivers/usb/misc/sisusbvga']:
        parser.error('--sisusb-guards requires exactly --group drivers/usb/misc/sisusbvga')
    parse_path = (OUT / 'results/extended/paper-kernel-5.6.13/parse.json'
                  if args.kernel == '5.6.13' else OLD / 'logs' / TAG / 'parse.log')
    commands = json.loads(parse_path.read_text())
    token = datetime.now(timezone.utc).strftime('%Y%m%dT%H%M%SZ')
    dest = OUT / 'results/extended' / token
    dest.mkdir(parents=True)
    base = ROOT / 'paper/extended' / token
    base.mkdir(parents=True)
    groups = args.group or DEFAULT_GROUPS
    state = {'status': 'running', 'started_utc': datetime.now(timezone.utc).isoformat(),
        'kernel': args.kernel, 'paper_kernel_versions': ['4.1', '5.6.13'],
        'exact_paper_reproduction': False, 'runtime_validated': False,
        'scope': 'fresh multi-TU directory aggregates; all upstream irgen sanitizer flags; bounded static analysis',
        'experimental_sisusb_guards': args.sisusb_guards,
        'selected_groups': groups, 'sanitizers': SANITIZERS.split(','),
        'timeout_per_stage': args.timeout, 'memory_limit_gib': args.memory_gib,
        'analyzer_sha256': digest(REPO / 'pass/build/KSym/KSym.so'),
        'runner_sha256': digest(Path(__file__)), 'config_sha256': digest(OBJ / '.config'),
        'build_command_manifest': str(parse_path), 'build_command_manifest_sha256': digest(parse_path),
        'groups': {}, 'output': str(dest)}
    (dest / 'runner.py').write_bytes(Path(__file__).read_bytes())
    (dest / 'kernel.config').write_bytes((OBJ / '.config').read_bytes())

    def save():
        (dest / 'run.json').write_text(json.dumps(state, indent=2) + '\n')
        (OUT / 'results/extended/latest.json').write_text(json.dumps({'output': str(dest),
            'status': state['status']}, indent=2) + '\n')

    def limits():
        cap = args.memory_gib * 1024**3
        resource.setrlimit(resource.RLIMIT_AS, (cap, cap))
        resource.setrlimit(resource.RLIMIT_CORE, (0, 0))

    save()
    print('OUTPUT:', dest, flush=True)
    for group in groups:
        print('START GROUP', group, flush=True)
        key = group.replace('/', '__')
        work = base / key
        work.mkdir()
        gd = dest / key
        (gd / 'logs').mkdir(parents=True)
        rec = {'status': 'running', 'steps': {}, 'sources': [],
            'selection_rule': 'all parsed C translation units below this directory; not an upstream top-level module claim'}
        state['groups'][group] = rec
        group_start = time.monotonic()

        def run(label, argv, cwd=work, timeout=None):
            start = time.monotonic()
            log = gd / 'logs' / (label + '.log')
            metrics = gd / 'logs' / (label + '.time')
            command = ['/usr/bin/time', '-v', '-o', str(metrics), *map(str, argv)]
            with log.open('w') as stream:
                stream.write('COMMAND: ' + shlex.join(list(map(str, argv))) + '\n')
                stream.flush()
                proc = subprocess.Popen(command, cwd=cwd, env=os.environ, stdout=stream,
                    stderr=subprocess.STDOUT, start_new_session=True, preexec_fn=limits)
                try:
                    code = proc.wait(timeout=timeout or args.timeout)
                except subprocess.TimeoutExpired:
                    os.killpg(proc.pid, signal.SIGKILL)
                    proc.wait()
                    code = 124
                    stream.write('\nTIMEOUT\n')
            measurement = metrics.read_text(errors='replace') if metrics.exists() else ''
            rss = re.search(r'Maximum resident set size \(kbytes\): (\d+)', measurement)
            rec['steps'][label] = {'exit_code': code, 'seconds': round(time.monotonic()-start, 3),
                'max_rss_kib': int(rss[1]) if rss else None}
            save()
            if code:
                raise RuntimeError(f'{label}: exit {code}; {log}')

        try:
            subset = sorted((Path(p), flags) for p,flags in commands.items()
                            if Path(p).is_relative_to(SRC / group))
            if not subset:
                raise RuntimeError('No captured build commands for group')
            bitcodes = []
            annotations = []
            for index, (source, flags_text) in enumerate(subset):
                flags = shlex.split(flags_text)
                # Relative include options were recorded with Kbuild's OBJ as cwd.
                flags = ['-I' + str((OBJ / f[2:]).resolve()) if f.startswith('-I')
                    and not Path(f[2:]).is_absolute() else f for f in flags]
                flags += ['-iquote', str(source.parent)]
                rel = source.relative_to(SRC)
                analysis_source = source
                text = source.read_text()
                if args.sisusb_guards and rel.as_posix().endswith('/sisusb.c'):
                    start = text.index('static int sisusb_handle_command(')
                    end = text.index('\nstatic long sisusb_ioctl(', start)
                    body = text[start:end]
                    needle = '\tport = y->data3 -\n'
                    assert body.count(needle) == 1
                    body = body.replace(needle, '\tif (y->data3 < SISUSB_PCI_PSEUDO_IOPORTBASE)\n\t\treturn -EINVAL;\n\n' + needle)
                    needle = '\t\taddress = y->data3 - SISUSB_PCI_PSEUDO_MEMBASE +'
                    assert body.count(needle) == 1
                    body = body.replace(needle, '\t\tif (y->data3 < SISUSB_PCI_PSEUDO_MEMBASE)\n\t\t\treturn -EINVAL;\n\n' + needle)
                    text = text[:start] + body + text[end:]
                    analysis_source = work / 'sisusb-guarded.c'
                    analysis_source.write_text(text)
                    (gd / 'experimental-guards.patch').write_text(''.join(difflib.unified_diff(
                        source.read_text().splitlines(keepends=True), text.splitlines(keepends=True),
                        fromfile=str(rel), tofile=str(rel) + '.experimental-guarded')))
                snapshot = gd / 'sources' / rel
                snapshot.parent.mkdir(parents=True, exist_ok=True)
                snapshot.write_bytes(analysis_source.read_bytes())
                rec['sources'].append({'path': str(rel), 'sha256': digest(source),
                    'analyzed_sha256': digest(analysis_source),
                    'native_object_matches_analysis_source': analysis_source == source,
                    'flags': flags, 'original_gcc_object_exists': (OBJ / rel.with_suffix('.o')).exists()})
                bc = work / f'unit-{index}.bc'
                run(f'compile-{index}', [NATIVE / 'clang', '-gline-tables-only',
                    '-fno-discard-value-names', '-fsanitize=' + SANITIZERS,
                    '-emit-llvm', *flags, analysis_source, '-o', bc], cwd=OBJ)
                annotated = work / f'unit-{index}-user.c'
                annotated.write_text('#define __user __attribute__((noderef))\n\n' + text)
                user = work / f'unit-{index}-user.txt'
                run(f'user-{index}', [NATIVE / 'catch__user', annotated, '--', *flags, user], cwd=OBJ)
                annotations.append(user.read_text())
                bitcodes.append(bc)
                print('COMPILED', group, f'{index+1}/{len(subset)}', flush=True)
            run('link', [NATIVE / 'llvm-link', *bitcodes, '-o', work / 'linked.bc'])
            run('optimize', [NATIVE / 'opt', '-std-link-opts', '-O2', '-verify',
                work / 'linked.bc', '-o', work / 'module.bc'])
            run('disassemble', [NATIVE / 'llvm-dis', work / 'module.bc', '-o', work / 'module.ll'])
            (work / 'user.txt').write_text('\n'.join(annotations))
            run('callgraph', ['bash', REPO / 'deps/pex/exe.sh', PRE / 'opt',
                REPO / 'deps/pex/build/gatlin/libgatlin.so', work / 'module.bc', work / 'cg.txt'],
                cwd=REPO / 'deps/pex')
            run('entry', [REPO / 'deps/entry_analysis/build/entry_analysis', work / 'module.bc', work / 'entry.txt'])
            users = {}
            for lines in (a.splitlines() for a in annotations):
                for i,line in enumerate(lines):
                    if line.startswith('func:') and i+1 < len(lines):
                        users.setdefault(line[5:], set()).add(lines[i+1].split('|')[0])
            with (work / 'entry.txt').open('a') as stream:
                for function, indices in sorted(users.items()):
                    stream.write(','.join(sorted(indices)) + ':' + function + '\n')
            run('taint', [PRE / 'opt', '-load',
                REPO / 'deps/taintSummary/build/SoundyAliasAnalysis/libSoundyAliasAnalysis.so',
                '-dr_checker', f'-callgraphFile={work}/cg.txt', '-disable-output',
                f'-outputFile={work}/taint.txt', work / 'module.bc'])
            print('ANALYZING', group, flush=True)
            run('kubo', [PRE / 'opt', '-load', REPO / 'pass/build/KSym/KSym.so', '-KSym',
                '-cgf', work / 'cg.txt', '-outf', work / 'result.txt', '-taintf', work / 'taint.txt',
                '-usrinputf', work / 'user.txt', '-entryf', work / 'entry.txt',
                '-disable-verify', '-disable-output', work / 'module.bc'])
            raw = (work / 'result.txt').read_text()
            ir = (work / 'module.ll').read_text()
            calls = re.findall(r'\bcall\b[^\n]*?@(__ubsan_handle_[\w]+)\(', ir)
            from collections import Counter
            rec.update({'translation_units': len(subset), 'functions': len(re.findall(r'^define ', ir, re.M)),
                'sanitizer_calls': dict(Counter(calls)), 'handler_sites': len(calls),
                'confirmed_records': len(re.findall(r'^confirmed UB:', raw, re.M)),
                'false_records': len(re.findall(r'^false UB:', raw, re.M)),
                'unsure_records': len(re.findall(r'^unsure UB:', raw, re.M)),
                'caller_checks': raw.count('[info]begin to check:'),
                'entry_lines': len((work / 'entry.txt').read_text().splitlines()),
                'reports_independently_validated': False, 'source_reports': []})
            rec['unrecognized_branch_warnings'] = (gd / 'logs/kubo.log').read_text().count(
                'WARN: can not find sanitizer branch')
            rec['analysis_coverage_status'] = ('incomplete' if rec['unrecognized_branch_warnings']
                                               else 'no_branch_recognition_warnings')
            current_function = None
            for line in raw.splitlines():
                if line.startswith('[info]dealing with func:'):
                    current_function = line.split('func:', 1)[1]
                if line.startswith('confirmed UB:'):
                    indices = line.split(':', 1)[1].split(',')
                    label = f'source-report-{len(rec["source_reports"])}'
                    report = work / (label + '.txt')
                    run(label, [REPO / 'deps/print_func/build/print_func', work / 'module.bc',
                        report, current_function, *indices])
                    lines = report.read_text().splitlines()
                    rec['source_reports'].append({'function': current_function,
                        'location': lines[1] if len(lines)>1 else '', 'artifact': report.name})
                    (gd / report.name).write_bytes(report.read_bytes())
            rec['pipeline_complete'] = True
            rec['status'] = 'complete_with_warnings' if rec['unrecognized_branch_warnings'] else 'complete'
            print(rec['status'].upper(), group, 'functions=', rec['functions'], 'checkpoints=', len(calls),
                  'confirmed_records=', rec['confirmed_records'],
                  'branch_warnings=', rec['unrecognized_branch_warnings'], flush=True)
        except (OSError, RuntimeError, ValueError) as error:
            rec.update(status='failed', error=str(error))
            print('FAIL', group, str(error), flush=True)
        finally:
            rec['seconds'] = round(time.monotonic()-group_start, 3)
            rec['work'] = str(work)
            for name in ('module.bc', 'module.ll', 'user.txt', 'entry.txt', 'cg.txt', 'taint.txt', 'result.txt'):
                p = work / name
                if p.exists():
                    (gd / name).write_bytes(p.read_bytes())
            rec['artifacts'] = {p.name: {'sha256': digest(p), 'bytes': p.stat().st_size}
                                for p in gd.iterdir() if p.is_file()}
            save()
    passed = sum(r.get('pipeline_complete', False) for r in state['groups'].values())
    warning_free = sum(r['status']=='complete' for r in state['groups'].values())
    state.update(status=('partial' if passed!=len(groups) else
                         'complete_with_warnings' if warning_free!=passed else 'complete'),
                 completed_utc=datetime.now(timezone.utc).isoformat(),
                 successful_groups=passed, warning_free_groups=warning_free)
    save()
    print('FINISHED', passed, '/', len(groups), flush=True)
    return 0 if passed==len(groups) else 1


if __name__ == '__main__':
    raise SystemExit(main())
