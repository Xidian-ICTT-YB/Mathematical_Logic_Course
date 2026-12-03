#!/usr/bin/env python3
"""Prepare the paper's 5.6.13 kernel and capture bounded native build commands."""
from datetime import datetime, timezone
import argparse
import hashlib
import json
import os
from pathlib import Path
import re
import shlex
import signal
import subprocess
import sys
import tarfile
import time

OUT = Path(__file__).resolve().parents[1]
ROOT = Path.home() / 'kubo-repro'
BASE = ROOT / 'paper'
SRC = BASE / 'linux-5.6.13'
OBJ = BASE / 'obj-5.6.13'
DEST = OUT / 'results/extended/paper-kernel-5.6.13'
DEST.mkdir(parents=True, exist_ok=True)
OBJ.mkdir(exist_ok=True)
parser = argparse.ArgumentParser(description=__doc__)
parser.add_argument('--reuse-build-logs', action='store_true', help='reparse successful native build logs without rebuilding')
args = parser.parse_args()
state = {'status': 'running', 'kernel': '5.6.13', 'runtime_validated': False,
         'scope': 'paper-version source and bounded Kbuild directories, not a whole-kernel build',
         'started_utc': datetime.now(timezone.utc).isoformat(), 'steps': {}}
if args.reuse_build_logs:
    prior = json.loads((DEST / 'preparation.json').read_text())
    if prior.get('status') != 'complete' or prior.get('config_sha256') != hashlib.sha256((OBJ / '.config').read_bytes()).hexdigest():
        raise SystemExit('Reusing logs requires a prior successful preparation and unchanged configuration')
    state['native_build_evidence'] = prior['steps']


def save():
    (DEST / 'preparation.json').write_text(json.dumps(state, indent=2) + '\n')


def run(label, command, timeout=240):
    print('START', label, flush=True)
    started = time.monotonic()
    log = DEST / (label + '.log')
    with log.open('w') as stream:
        stream.write('COMMAND: ' + shlex.join(list(map(str, command))) + '\n')
        stream.flush()
        p = subprocess.Popen(list(map(str, command)), stdout=stream, stderr=subprocess.STDOUT,
                             env=os.environ, start_new_session=True)
        try:
            code = p.wait(timeout=timeout)
        except subprocess.TimeoutExpired:
            os.killpg(p.pid, signal.SIGKILL)
            p.wait()
            code = 124
    state['steps'][label] = {'exit_code': code, 'seconds': round(time.monotonic()-started, 3)}
    save()
    if code:
        print(log.read_text(errors='replace')[-2500:], flush=True)
        raise RuntimeError(label + ' failed: ' + str(code))
    return log


try:
    archive = BASE / 'linux-5.6.13.tar.xz'
    url = 'https://cdn.kernel.org/pub/linux/kernel/v5.x/linux-5.6.13.tar.xz'
    if not archive.exists():
        partial = archive.with_suffix('.xz.part')
        run('download', ['curl', '-fL', '--retry', '2', '--max-time', '230', '-o', partial, url])
        partial.replace(archive)
    manifest = BASE / 'sha256sums-v5.x.asc'
    if not manifest.exists():
        run('checksums', ['curl', '-fL', '--max-time', '60', '-o', manifest,
                         'https://cdn.kernel.org/pub/linux/kernel/v5.x/sha256sums.asc'])
    actual = hashlib.sha256(archive.read_bytes()).hexdigest()
    match = re.search(r'^([a-f0-9]{64})\s+linux-5\.6\.13\.tar\.xz$', manifest.read_text(), re.M)
    if not match or actual != match[1]:
        raise RuntimeError('Archive does not match official HTTPS checksum manifest')
    state['archive'] = {'url': url, 'sha256': actual, 'official_https_checksum_matches': True,
                        'pgp_signature_verified': False}
    if not SRC.exists():
        print('EXTRACT Linux 5.6.13', flush=True)
        with tarfile.open(archive) as tar:
            for item in tar.getmembers():
                (BASE / item.name).resolve().relative_to(BASE.resolve())
            tar.extractall(BASE)
    if not (OBJ / '.config').exists():
        run('allyesconfig', ['make', '-C', SRC, f'O={OBJ}', 'allyesconfig'])
        run('compat-config', [SRC / 'scripts/config', '--file', OBJ / '.config',
            '--disable', 'STACK_VALIDATION', '--disable', 'UNWINDER_ORC',
            '--enable', 'UNWINDER_FRAME_POINTER', '--disable', 'RETPOLINE',
            '--disable', 'GCC_PLUGINS', '--disable', 'DEBUG_INFO',
            '--disable', 'IKHEADERS', '--disable', 'IKCONFIG',
            '--set-str', 'SYSTEM_TRUSTED_KEYS', ''])
        run('olddefconfig', ['make', '-C', SRC, f'O={OBJ}', 'olddefconfig'])
    if not args.reuse_build_logs:
        run('prepare', ['make', '-C', SRC, f'O={OBJ}', '-j2', 'prepare'])
    groups = ['drivers/usb/misc/sisusbvga', 'drivers/rapidio', 'fs/fat', 'fs/isofs', 'block']
    sys.path.insert(0, str(ROOT / 'kubo/work'))
    from cmd_util import CMDParser, CMDResult
    from linux_stable import BUILDER
    commands = {}
    for group in groups:
        # Remove only generated objects within this dedicated output directory,
        # so V=1 records every selected compiler command on repeated runs too.
        if args.reuse_build_logs:
            log = DEST / (group.replace('/', '__') + '.log')
        else:
            for generated in (OBJ / group).rglob('*.o'):
                generated.resolve().relative_to(OBJ.resolve())
                generated.unlink()
            log = run(group.replace('/', '__'), ['make', '-C', SRC, f'O={OBJ}', '-j2', 'V=1', group + '/'])
        for line in log.read_text().splitlines():
            if not line.strip().startswith('gcc '):
                continue
            argv = shlex.split(line.strip())[1:]
            # Kbuild may append shell operations to the compile command.
            for sep in (';', '&&'):
                if sep in argv:
                    argv = argv[:argv.index(sep)]
            if '-c' not in argv:
                continue
            sources = [Path(a) for a in argv if a.endswith('.c') and a.startswith(str(SRC))]
            if len(sources) != 1 or not sources[0].is_relative_to(SRC / group):
                continue
            opts = CMDResult(CMDParser(), argv)
            BUILDER.build(opts)
            flags = [f for f in shlex.split(opts.organize()) if not f.startswith('-D')]
            flags.extend('-D' + d for d in opts.defs)
            commands[str(sources[0])] = shlex.join(flags)
        (DEST / 'parse.json').write_text(json.dumps(commands, indent=2) + '\n')
        print('CAPTURED', group, sum(Path(p).is_relative_to(SRC / group) for p in commands), flush=True)
    (DEST / 'kernel.config').write_bytes((OBJ / '.config').read_bytes())
    state.update(status='complete', captured_translation_units=len(commands),
        config_sha256=hashlib.sha256((OBJ / '.config').read_bytes()).hexdigest(),
        compatibility_adjustments=['STACK_VALIDATION=n', 'UNWINDER_ORC=n', 'UNWINDER_FRAME_POINTER=y',
            'RETPOLINE=n', 'GCC_PLUGINS=n', 'DEBUG_INFO=n', 'IKHEADERS=n', 'IKCONFIG=n', 'SYSTEM_TRUSTED_KEYS=""'],
        completed_utc=datetime.now(timezone.utc).isoformat())
    save()
    print('COMPLETE paper-version kernel preparation', flush=True)
except (OSError, RuntimeError) as error:
    state.update(status='failed', error=str(error))
    save()
    raise SystemExit(str(error))
