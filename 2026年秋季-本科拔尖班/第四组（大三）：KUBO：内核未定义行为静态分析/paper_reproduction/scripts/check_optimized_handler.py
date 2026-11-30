#!/usr/bin/env python3
"""Integration regression: renamed sanitizer blocks must retain classifications."""
import hashlib
import json
import os
from pathlib import Path
import re
import subprocess

OUT = Path(__file__).resolve().parents[1]
ROOT = Path.home() / 'kubo-repro'
REPO = ROOT / 'kubo'
NATIVE = REPO / 'llvm/kubo-bins-9.0/build/bin'
PRE = REPO / 'llvm/bins-9.0/bin'
dest = OUT / 'results/optimized-handler-regression'
dest.mkdir(exist_ok=True)
state = {'analyzer_sha256': hashlib.sha256((REPO / 'pass/build/KSym/KSym.so').read_bytes()).hexdigest(),
         'cases': {}, 'scope': 'integration test on renamed LLVM blocks, not a kernel vulnerability'}
for case, expected in (('direct-positive', 1), ('interprocedural-negative', 0)):
    original = ROOT / 'paper/micro' / case
    work = ROOT / 'paper/optimized-handler-regression' / case
    work.mkdir(parents=True, exist_ok=True)
    ir = (original / 'module.ll').read_text()
    assert 'handler.' in ir
    # Label-only changes preserve the control flow and every instruction.
    (work / 'renamed.ll').write_text(ir.replace('handler.', 'repro_merged.'))
    commands = [[NATIVE / 'opt', '-verify', work / 'renamed.ll', '-o', work / 'module.bc'],
        [PRE / 'opt', '-load', REPO / 'pass/build/KSym/KSym.so', '-KSym',
         '-cgf', original / 'cg.txt', '-outf', work / 'result.txt',
         '-taintf', original / 'taint.txt', '-usrinputf', original / 'user.txt',
         '-entryf', original / 'entry.txt', '-disable-output', work / 'module.bc']]
    (work / 'result.txt').unlink(missing_ok=True)
    with (dest / (case + '.log')).open('w') as log:
        for command in commands:
            subprocess.run(list(map(str, command)), stdout=log, stderr=subprocess.STDOUT,
                           env=os.environ, check=True, timeout=60)
    raw = (work / 'result.txt').read_text()
    count = len(re.findall(r'^confirmed UB:', raw, re.M))
    warnings = (dest / (case + '.log')).read_text().count('WARN: can not find sanitizer branch')
    false_count = len(re.findall(r'^false UB:', raw, re.M))
    passed = count == expected and warnings == 0 and (expected > 0 or false_count > 0)
    state['cases'][case] = {'confirmed_records': count, 'false_records': false_count,
                            'branch_warnings': warnings, 'passed': passed}
    (dest / (case + '-result.txt')).write_text(raw)
    (dest / (case + '-renamed.ll')).write_text((work / 'renamed.ll').read_text())
    print(case, 'PASS' if passed else 'FAIL', flush=True)
state['passed'] = all(c['passed'] for c in state['cases'].values())
# Verify a real extra unconditional block, not just its name. The division
# positive and caller-guarded negative must both retain their classifications.
state['forwarding_cases'] = {}
for case, expected in (('direct-positive', 1), ('interprocedural-negative', 0)):
    original = ROOT / 'paper/micro' / case
    work = ROOT / 'paper/optimized-handler-regression' / (case + '-forward')
    work.mkdir(parents=True, exist_ok=True)
    ir = (original / 'module.ll').read_text().replace('handler.', 'repro_merged.')
    labels = re.findall(r'^(repro_merged\.[\w.]+):', ir, re.M)
    assert labels
    for label in labels:
        forward = 'repro_forward.' + label
        ir = re.sub(r'(^  br i1 [^\n]*label %)' + re.escape(label) + r'(?=[,\s])',
                    lambda m: m[1] + forward, ir, flags=re.M)
        ir = ir.replace(label + ':', forward + ':\n  br label %' + label + '\n\n' + label + ':', 1)
    (work / 'forward.ll').write_text(ir)
    (work / 'result.txt').unlink(missing_ok=True)
    with (dest / (case + '-forward.log')).open('w') as log:
        subprocess.run(list(map(str,[NATIVE/'opt','-verify',work/'forward.ll','-o',work/'module.bc'])),
                       stdout=log,stderr=subprocess.STDOUT,check=True,timeout=60)
        subprocess.run(list(map(str,[PRE/'opt','-load',REPO/'pass/build/KSym/KSym.so','-KSym',
            '-cgf',original/'cg.txt','-outf',work/'result.txt','-taintf',original/'taint.txt',
            '-usrinputf',original/'user.txt','-entryf',original/'entry.txt','-disable-output',work/'module.bc'])),
            stdout=log,stderr=subprocess.STDOUT,check=True,timeout=60)
    raw = (work/'result.txt').read_text()
    count = len(re.findall(r'^confirmed UB:',raw,re.M))
    false_count = len(re.findall(r'^false UB:',raw,re.M))
    warnings = (dest/(case+'-forward.log')).read_text().count('WARN: can not find sanitizer branch')
    passed = count==expected and warnings==0 and (expected>0 or false_count>0)
    state['forwarding_cases'][case] = {'confirmed_records':count,'false_records':false_count,
                                      'branch_warnings':warnings,'passed':passed}
    (dest/(case+'-forward.ll')).write_text(ir)
    (dest/(case+'-forward-result.txt')).write_text(raw)
    print(case,'forwarding','PASS' if passed else 'FAIL',flush=True)
state['passed'] = state['passed'] and all(c['passed'] for c in state['forwarding_cases'].values())
(dest / 'validation.json').write_text(json.dumps(state, indent=2) + '\n')
raise SystemExit(0 if state['passed'] else 1)
