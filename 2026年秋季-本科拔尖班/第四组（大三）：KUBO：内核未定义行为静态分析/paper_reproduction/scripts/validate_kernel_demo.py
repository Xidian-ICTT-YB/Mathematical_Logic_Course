#!/usr/bin/env python3
"""Kbuild and analyze a synthetic module under actual Linux 5.2 headers.

No insmod, modprobe, boot or ioctl execution is performed.
"""
from datetime import datetime, timezone
import hashlib
import json
import os
from pathlib import Path
import re
import shlex
import subprocess
import sys
import time

OUT = Path(__file__).resolve().parents[1]
ROOT = Path.home() / 'kubo-repro'
REPO = ROOT / 'kubo'
SRC = ROOT / 'paper/linux-5.2'
OBJ = ROOT / 'paper/obj-5.2'
BASE = ROOT / 'paper/kernel-demo'
RESULTS = OUT / 'results/kernel-demo'
LOGS = OUT / 'logs/kernel-demo'
RESULTS.mkdir(parents=True, exist_ok=True)
LOGS.mkdir(parents=True, exist_ok=True)
STATE = {'scope': 'synthetic Linux 5.2 external module; native Kbuild plus KUBO static analysis',
         'started_utc': datetime.now(timezone.utc).isoformat(), 'runtime_validated': False,
         'modules_loaded': False, 'module_symbol_compatibility_verified': False,
         'real_cve_detected': False, 'status': 'running', 'variants': {}}


def save():
    (RESULTS / 'validation.json').write_text(json.dumps(STATE, indent=2) + '\n')


def run(name, command, cwd, timeout=180):
    print('START', name, flush=True)
    start = time.monotonic()
    log = LOGS / (name + '.log')
    with log.open('w') as stream:
        stream.write('COMMAND: ' + shlex.join(list(map(str, command))) + '\n')
        stream.flush()
        proc = subprocess.run(list(map(str, command)), cwd=cwd, env=os.environ,
                              stdout=stream, stderr=subprocess.STDOUT, timeout=timeout)
    record['steps'][name] = {'exit_code': proc.returncode, 'seconds': round(time.monotonic()-start, 3)}
    save()
    if proc.returncode:
        print(log.read_text(errors='replace')[-6000:], flush=True)
        raise RuntimeError(name + ' failed: ' + str(proc.returncode))
    return log


try:
    if sys.platform != 'linux' or not (OBJ / '.config').exists():
        raise RuntimeError('Run in prepared WSL with Linux 5.2 source/configuration')
    sys.path.insert(0, str(REPO / 'work'))
    from cmd_util import CMDParser, CMDResult
    from linux_stable import BUILDER
    original = (OUT / 'sources/kernel-demo/kubo_demo.c').read_text()
    STATE['kernel_release'] = (OBJ / 'include/config/kernel.release').read_text().strip()
    STATE['kernel_config_sha256'] = hashlib.sha256((OBJ / '.config').read_bytes()).hexdigest()
    for variant in ('buggy', 'fixed'):
        work = BASE / variant
        work.mkdir(parents=True, exist_ok=True)
        record = {'steps': {}}
        STATE['variants'][variant] = record
        content = original
        if variant == 'fixed':
            content = content.replace('    /* KUBO_DEMO_GUARD */', '    if (!items)\n        return -EINVAL;')
        source = work / 'kubo_demo.c'
        source.write_text(content)
        (work / 'Makefile').write_text('obj-m += kubo_demo.o\n')
        dest = RESULTS / variant
        dest.mkdir(exist_ok=True)
        (dest / 'kubo_demo.c').write_text(content)
        (dest / 'Makefile').write_text('obj-m += kubo_demo.o\n')
        # Recompile just this generated demo object so V=1 always captures argv.
        (work / 'kubo_demo.o').unlink(missing_ok=True)
        log = run(variant + '-kbuild', ['make', '-C', SRC, f'O={OBJ}', f'M={work}',
                                       'V=1', '-j2', 'modules'], work)
        commands = [s.strip() for s in log.read_text().splitlines()
                    if s.strip().startswith('gcc ') and ' -c -o ' in s and str(source) in s]
        if len(commands) != 1:
            raise RuntimeError(f'Expected one module source compile command; got {len(commands)}')
        options = CMDResult(CMDParser(), shlex.split(commands[0])[1:])
        BUILDER.build(options)
        flags = [f for f in shlex.split(options.organize()) if not f.startswith('-D')]
        flags.extend('-D' + d for d in options.defs)
        # Kbuild's relative include paths refer to its output tree.
        flags = ['-I' + str((OBJ / f[2:]).resolve()) if f.startswith('-I') and not Path(f[2:]).is_absolute() else f for f in flags]
        record['gcc_command'] = commands[0]
        record['filtered_clang_flags'] = flags
        record['module_sha256'] = hashlib.sha256((work / 'kubo_demo.ko').read_bytes()).hexdigest()
        (dest / 'kubo_demo.ko').write_bytes((work / 'kubo_demo.ko').read_bytes())
        (dest / 'kubo_demo.o').write_bytes((work / 'kubo_demo.o').read_bytes())
        record['module_build_warnings'] = [s.strip() for s in log.read_text().splitlines()
                                            if 'WARNING' in s or 'warning:' in s]
        analysis = run(variant + '-analysis', [sys.executable, OUT / 'scripts/analyze_c_file.py', source,
                        *['--clang-arg=' + flag for flag in flags]], work)
        paths = re.findall(r'^OUTPUT: (.+)$', analysis.read_text(), re.M)
        if len(paths) != 1:
            raise RuntimeError('Cannot locate analyzer output')
        analyzed = Path(paths[0].strip())
        status = json.loads((analyzed / 'status.json').read_text())
        entry = (analyzed / 'entry.txt').read_text()
        record.update({'analysis_output': str(analyzed), 'auto_entries': entry.strip(),
            'confirmed_records': status['confirmed_records'], 'false_records': status['false_records'],
            'handler_sites': status['handler_sites'], 'reports': status['reports'],
            'explicit_user_argument_assumptions': status['explicit_user_argument_assumptions'],
            'caller_propagation_observed': status['caller_propagation_observed']})
        if 'IOCTL:kubo_demo_ioctl' not in entry:
            raise RuntimeError('Actual file_operations IOCTL was not automatically recognized')
        if status['explicit_user_argument_assumptions']:
            raise RuntimeError('Kernel-context validation must not manually inject user arguments')
        expected = 1 if variant == 'buggy' else 0
        if status['confirmed_records'] != expected or status['handler_sites'] != 1:
            raise RuntimeError(f'Unexpected classification in {variant}: {status}')
        if variant == 'fixed' and not status['false_records']:
            raise RuntimeError('Guarded candidate not explicitly rejected')
        record['passed'] = True
        for name in ('status.json', 'entry.txt', 'module.ll', 'cg.txt', 'taint.txt', 'result.txt'):
            (dest / name).write_bytes((analyzed / name).read_bytes())
        for report in status['reports']:
            (dest / report['artifact']).write_bytes((analyzed / report['artifact']).read_bytes())
        save()
        print('PASS', variant, 'confirmed=', expected, flush=True)
    STATE['status'] = 'complete'
    STATE['completed_utc'] = datetime.now(timezone.utc).isoformat()
    save()
    print('COMPLETE: native kernel module build and auto-IOCTL static validation', flush=True)
except (OSError, RuntimeError, subprocess.TimeoutExpired) as error:
    STATE.update(status='failed', error=str(error))
    save()
    raise SystemExit(str(error))
