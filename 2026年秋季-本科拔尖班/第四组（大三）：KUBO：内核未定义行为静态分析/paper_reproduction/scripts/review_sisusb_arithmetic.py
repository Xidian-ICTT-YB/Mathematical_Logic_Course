#!/usr/bin/env python3
"""Independent source-derived arithmetic review; not a KUBO witness or exploit."""
import hashlib
import json
from pathlib import Path
import re
import z3

OUT = Path(__file__).resolve().parents[1]
SRC = Path.home() / 'kubo-repro/paper/linux-5.6.13/drivers/usb/misc/sisusbvga'
DEST = OUT / 'results/extended/sisusb-arithmetic-review'
DEST.mkdir(exist_ok=True)
header = (SRC / 'sisusb.h').read_text()
names = ['SISUSB_PCI_IOPORTBASE', 'SISUSB_PCI_PSEUDO_IOPORTBASE',
         'SISUSB_PCI_MEMBASE', 'SISUSB_PCI_PSEUDO_MEMBASE']
constants = {name: int(re.search(r'^#define\s+' + name + r'\s+(0x[0-9a-fA-F]+)', header, re.M)[1], 16)
             for name in names}
(DEST / 'sisusb.h').write_text(header)
(DEST / 'sisusb.c').write_bytes((SRC / 'sisusb.c').read_bytes())
x = z3.BitVec('user_data3', 32)
io_base = constants[names[0]]
io_pseudo = constants[names[1]]
mem_base = constants[names[2]]
mem_pseudo = constants[names[3]]
checks = {}


def check(name, constraints, expected):
    solver = z3.Solver()
    solver.add(*constraints)
    result = str(solver.check())
    model = solver.model() if result == 'sat' else None
    checks[name] = {'result': result, 'expected': expected, 'passed': result == expected,
        'data3_example': model.eval(x, model_completion=True).as_long() if model is not None else None}
    (DEST / (name + '.smt2')).write_text(solver.to_smt2())
    assert result == expected


check('io_final_result_differs_from_input', [(x-io_pseudo+io_base) != x], 'unsat')
check('io_intermediate_subtraction_can_wrap', [z3.ULT(x, io_pseudo)], 'sat')
check('io_guard_excludes_subtraction_wrap', [z3.UGE(x, io_pseudo), z3.ULT(x, io_pseudo)], 'unsat')
check('mem_subtraction_can_wrap', [z3.ULT(x, mem_pseudo)], 'sat')
check('mem_guard_excludes_subtraction_wrap', [z3.UGE(x, mem_pseudo), z3.ULT(x, mem_pseudo)], 'unsat')
check('mem_addition_can_wrap_even_with_lower_guard', [z3.UGE(x, mem_pseudo),
    z3.UGT(z3.ZeroExt(1, x-mem_pseudo)+mem_base, z3.BitVecVal(0xffffffff,33))], 'sat')
state = {'scope': 'independent 32-bit arithmetic review of source expressions, not device or reachability proof',
    'z3_version': z3.get_version_string(), 'header_sha256': hashlib.sha256((SRC/'sisusb.h').read_bytes()).hexdigest(),
    'constants': constants, 'checks': checks, 'passed': all(v['passed'] for v in checks.values()),
    'conclusions': ['Two I/O arithmetic records have an exactly cancelling pair of constants modulo 2^32.',
        'Intermediate unsigned wrap does not by itself establish a bad final address or C undefined behavior.',
        'A lower-bound guard does not validate the full memory-mapping range.',
        'The experimental patch is not proven complete or appropriate for production.'],
    'assumptions': ['Model only y->data3 and unsigned 32-bit arithmetic.',
        'Does not model assignment to signed int port or later narrowing.',
        'Does not model USB hardware, locks, permissions, copy success or register accesses.'],
    'kubo_generated': False, 'runtime_validated': False}
(DEST / 'review.json').write_text(json.dumps(state, indent=2) + '\n')
print('PASS: 6 independent source-derived arithmetic checks; no exploitability claim')
