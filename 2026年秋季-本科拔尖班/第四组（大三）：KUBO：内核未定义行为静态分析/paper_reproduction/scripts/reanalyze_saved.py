#!/usr/bin/env python3
"""Analyze immutable saved LLVM inputs with a new analyzer/hop/timeout setting."""
import argparse
from datetime import datetime, timezone
import hashlib
import json
import os
from pathlib import Path
import re
import resource
import shlex
import shutil
import signal
import subprocess
import time

OUT = Path(__file__).resolve().parents[1]
ROOT = Path.home() / 'kubo-repro'
REPO = ROOT / 'kubo'
PRE = REPO / 'llvm/bins-9.0/bin'
parser = argparse.ArgumentParser(description=__doc__)
parser.add_argument('--run', type=Path, required=True)
parser.add_argument('--group', action='append', required=True)
parser.add_argument('--hops', type=int, nargs='+', default=[4])
parser.add_argument('--timeout', type=int, default=900)
parser.add_argument('--memory-gib', type=int, default=6)
args = parser.parse_args()
if args.timeout < 1 or not 1 <= args.memory_gib <= 10 or any(not 0 <= h <= 8 for h in args.hops):
    parser.error('Invalid resource or hop limits')
original = json.loads((args.run / 'run.json').read_text())
if any(g not in original['groups'] for g in args.group):
    parser.error('Group missing from source run')
token = datetime.now(timezone.utc).strftime('%Y%m%dT%H%M%S%fZ')
dest = OUT / 'results/continuation' / token
dest.mkdir(parents=True)
base = ROOT / 'paper/continuation' / token
base.mkdir(parents=True)
binary = REPO / 'pass/build/KSym/KSym.so'


def sha(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


binary_sha = sha(binary)
snapshot = ROOT / 'paper/analyzer-versions' / (binary_sha + '.so')
snapshot.parent.mkdir(exist_ok=True)
if not snapshot.exists():
    shutil.copyfile(binary, snapshot)
assert sha(snapshot) == binary_sha
state = {'status': 'running', 'kernel': original['kernel'], 'source_run': str(args.run),
    'source_analyzer_sha256': original['analyzer_sha256'], 'analyzer_sha256': binary_sha,
    'runner_sha256': sha(Path(__file__)), 'scope': 'reanalyze exact saved module/callgraph/taint/user/entry inputs',
    'max_hops_values': args.hops, 'timeout_per_stage': args.timeout,
    'memory_limit_gib': args.memory_gib, 'started_utc': datetime.now(timezone.utc).isoformat(),
    'runtime_validated': False, 'cases': {}}
(dest / 'runner.py').write_bytes(Path(__file__).read_bytes())


def save():
    (dest / 'run.json').write_text(json.dumps(state, indent=2) + '\n')


def limits():
    cap = args.memory_gib * 1024**3
    resource.setrlimit(resource.RLIMIT_AS, (cap,cap))
    resource.setrlimit(resource.RLIMIT_CORE,(0,0))


def run(command, log, timeout):
    metrics = log.with_suffix('.time')
    start = time.monotonic()
    with log.open('w') as stream:
        stream.write('COMMAND: ' + shlex.join(list(map(str,command))) + '\n')
        stream.flush()
        proc = subprocess.Popen(['/usr/bin/time','-v','-o',str(metrics),*map(str,command)],
            stdout=stream, stderr=subprocess.STDOUT, env=os.environ, cwd=base,
            start_new_session=True, preexec_fn=limits)
        try:
            code = proc.wait(timeout=timeout)
        except subprocess.TimeoutExpired:
            os.killpg(proc.pid,signal.SIGKILL)
            proc.wait()
            code = 124
            stream.write('\nTIMEOUT\n')
    text = metrics.read_text(errors='replace') if metrics.exists() else ''
    rss = re.search(r'Maximum resident set size \(kbytes\): (\d+)',text)
    return {'exit_code':code,'seconds':round(time.monotonic()-start,3),
            'max_rss_kib':int(rss[1]) if rss else None}


print('OUTPUT:',dest,flush=True)
save()
for group in args.group:
    source = args.run / group.replace('/','__')
    gd = dest / group.replace('/','__')
    gd.mkdir()
    inputs = {}
    for name in ('module.bc','module.ll','cg.txt','taint.txt','user.txt','entry.txt'):
        expected = original['groups'][group]['artifacts'][name]['sha256']
        assert sha(source/name) == expected, name
        shutil.copyfile(source/name,gd/name)
        inputs[name] = expected
    ir = (gd/'module.ll').read_text()
    for hop in args.hops:
        key = group + ':hop=' + str(hop)
        work = base / (group.replace('/','__') + '-hop' + str(hop))
        work.mkdir()
        rd = gd / ('hop'+str(hop))
        rd.mkdir()
        rec = {'status':'running','group':group,'max_hops':hop,'input_sha256':inputs,
               'reports_independently_validated':False,'reports':[]}
        state['cases'][key] = rec
        save()
        print('ANALYZING',key,flush=True)
        try:
            cmd = [PRE/'opt','-load',snapshot,'-KSym','-kubo-max-hops='+str(hop),
                '-cgf',gd/'cg.txt','-outf',work/'result.txt','-taintf',gd/'taint.txt',
                '-usrinputf',gd/'user.txt','-entryf',gd/'entry.txt',
                '-disable-verify','-disable-output',gd/'module.bc']
            rec['execution'] = run(cmd,rd/'kubo.log',args.timeout)
            raw = (work/'result.txt').read_text() if (work/'result.txt').exists() else ''
            (rd/'result.txt').write_text(raw)
            log = (rd/'kubo.log').read_text()
            rec.update({'branch_warnings':log.count('WARN: can not find sanitizer branch'),
                'functions_started':len(re.findall(r'^\[info\]dealing with func:',raw,re.M)),
                'functions_finished':len(re.findall(r'^\[info\] func .* is finished',raw,re.M)),
                'ir_functions':len(re.findall(r'^define ',ir,re.M)),
                'instrumentation_calls':len(re.findall(r'\bcall\b[^\n]*?@__ubsan_handle_[\w]+\(',ir)),
                'caller_checks':raw.count('[info]begin to check:')})
            rec['observed_confirmed_records'] = len(re.findall(r'^confirmed UB:',raw,re.M))
            if rec['execution']['exit_code']:
                rec['status'] = 'timeout' if rec['execution']['exit_code']==124 else 'failed'
            else:
                rec['confirmed_records'] = rec['observed_confirmed_records']
                rec['false_log_records'] = len(re.findall(r'^false UB:',raw,re.M))
                rec['unsure_log_records'] = len(re.findall(r'^unsure UB:',raw,re.M))
                function = None
                for line in raw.splitlines():
                    if line.startswith('[info]dealing with func:'):
                        function = line.split('func:',1)[1]
                    if line.startswith('confirmed UB:'):
                        report = rd / ('source-report-'+str(len(rec['reports']))+'.txt')
                        measurement = run([REPO/'deps/print_func/build/print_func',gd/'module.bc',report,
                            function,*line.split(':',1)[1].split(',')],report.with_suffix('.log'),60)
                        if measurement['exit_code']:
                            raise RuntimeError('Source mapping failed')
                        lines = report.read_text().splitlines()
                        rec['reports'].append({'function':function,'location':lines[1] if len(lines)>1 else '',
                                               'artifact':report.name})
                rec['status'] = 'complete_with_warnings' if rec['branch_warnings'] else 'complete'
            assert sha(snapshot)==binary_sha
            for name,digest in inputs.items():
                assert sha(gd/name)==digest
        except (OSError,RuntimeError) as error:
            rec.update(status='failed',error=str(error))
        print(rec['status'].upper(),key,'confirmed=',rec.get('confirmed_records'),
              'warnings=',rec.get('branch_warnings'),flush=True)
        save()
state['status'] = ('complete' if all(c['status']=='complete' for c in state['cases'].values())
                   else 'complete_with_warnings' if all(c['status'].startswith('complete') for c in state['cases'].values()) else 'partial')
state['completed_utc'] = datetime.now(timezone.utc).isoformat()
save()
print('FINISHED',state['status'],flush=True)
