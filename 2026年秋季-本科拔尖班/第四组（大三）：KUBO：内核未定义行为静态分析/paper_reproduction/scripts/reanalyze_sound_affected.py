"""Rerun roots whose caller analysis can use the newly recovered summaries."""
from datetime import datetime, timezone
import hashlib
import json
from pathlib import Path
import re
import resource
import subprocess
import time

ROOT = Path.home() / 'kubo-repro/paper/sound-case'
WORK = ROOT / 'sound-recovery-analysis'
BASE = Path(__file__).resolve().parents[1] / 'results/sound-full/allyes'
DEST = BASE / 'recovery/affected'
DEST.mkdir(parents=True, exist_ok=True)
plugin = ROOT / 'sound-recovery-build/KSym/KSym.so'
selection = WORK / 'affected-functions.txt'
selected = set(selection.read_text().splitlines())
output = WORK / 'affected-result'
command = [ROOT / 'kubo/llvm/bins-9.0/bin/opt', '-load', plugin, '-KSym',
           '-kubo-isolate-functions', '-kubo-include-blacklisted', '-kubo-function-batch=8',
           '-kubo-worker-memory-gib=6', '-kubo-only-functions=' + str(selection),
           '-cgf', WORK / 'cg.txt', '-outf', output, '-taintf', WORK / 'taint.txt',
           '-usrinputf', WORK / 'user.txt', '-entryf', WORK / 'entry.txt', '-disable-output', WORK / 'module.bc']
state = {'status': 'running', 'started_utc': datetime.now(timezone.utc).isoformat(),
         'selected_roots': sorted(selected), 'command': list(map(str, command)),
         'plugin_sha256': hashlib.sha256(plugin.read_bytes()).hexdigest(),
         'input_sha256': {name: hashlib.sha256((WORK / name).read_bytes()).hexdigest()
                          for name in ('module.bc', 'cg.txt', 'taint.txt', 'user.txt', 'entry.txt')}}


def save():
    temporary = DEST / 'run.tmp'
    temporary.write_text(json.dumps(state, indent=2) + '\n')
    temporary.replace(DEST / 'run.json')


def limit():
    resource.setrlimit(resource.RLIMIT_AS, (6 * 1024**3, 6 * 1024**3))
    resource.setrlimit(resource.RLIMIT_CORE, (0, 0))


save()
log = DEST / 'stderr.log'
with log.open('w') as stream:
    process = subprocess.Popen(list(map(str, command)), stdout=stream, stderr=subprocess.STDOUT,
                               cwd=WORK, preexec_fn=limit)
    state['pid'] = process.pid
    while process.poll() is None:
        time.sleep(10)
        receipts = re.findall(r'^\[isolation\] (\S+) exit=(-?\d+) signal=(\d+)$', log.read_text(errors='replace'), re.M)
        state.update(attempted=len(receipts), completed=sum(code == '0' and sig == '0' for _, code, sig in receipts),
                     failed=[{'function': name, 'exit_code': int(code), 'signal': int(sig)}
                             for name, code, sig in receipts if code != '0' or sig != '0'])
        save()
    state['exit_code'] = process.returncode
sections = {}
for path in sorted(WORK.glob('affected-result.*.txt')):
    for section in path.read_text(errors='replace').split('[info]dealing with func:')[1:]:
        name = section.splitlines()[0]
        marker = f'[info] func {name} is finished,'
        if marker in section:
            end = section.find('\n', section.index(marker))
            sections[name] = '[info]dealing with func:' + section[:end] + '\n'
raw = ''.join(sections[name] for name in sorted(sections))
(DEST / 'result.txt').write_text(raw)
missing = sorted(selected - set(sections))
timeouts = re.findall(r'^\[info\] func (.*?) is finished, ([1-9]\d*) timed out', raw, re.M)
state.update(status='complete' if not missing and not timeouts and process.returncode == 0 else 'partial',
             completed=len(sections), missing_roots=missing, caller_timeouts=timeouts,
             confirmed_records=len(re.findall(r'^confirmed UB:', raw, re.M)),
             result_sha256=hashlib.sha256(raw.encode()).hexdigest(),
             completed_utc=datetime.now(timezone.utc).isoformat())
save()
print(json.dumps({'status': state['status'], 'completed': len(sections), 'missing': missing,
                  'caller_timeouts': timeouts}, indent=2), flush=True)
