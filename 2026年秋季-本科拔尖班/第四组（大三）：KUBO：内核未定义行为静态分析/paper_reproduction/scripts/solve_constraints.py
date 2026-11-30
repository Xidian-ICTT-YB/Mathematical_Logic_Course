#!/usr/bin/env python3
"""Independent, explicitly bounded reconstruction of the floppy bug constraints.

This is a source-derived SMT experiment, not a KUBO-generated bug report and
not an ioctl reproducer. It never executes the division or kernel code.
"""
import json
from pathlib import Path
import z3

OUT = Path(__file__).resolve().parents[1]
SOURCE = OUT / "sources/floppy-v5.2.c"
source = SOURCE.read_text()
assert "F_SECT_PER_TRACK = _floppy->sect << 2 >> F_SIZECODE;" in source
assert "(_floppy->sect << 2) % (1 << FD_SIZECODE(_floppy))" in source
assert "    % F_SECT_PER_TRACK;" in source
assert "(unsigned char)((g->sect << 2) >> FD_SIZECODE(g)) == 0" not in source

sect, heads, tracks, stretch = z3.BitVecs("sect heads tracks stretch", 32)
rate, fmt_gap = z3.BitVecs("rate fmt_gap", 8)
request_track, request_head = z3.BitVecs("request_track request_head", 32)
drive_tracks = z3.BitVec("drive_tracks", 32)
k = z3.URem(z3.LShR(z3.ZeroExt(24, rate) & 0x38, 3) + 2, z3.BitVecVal(8, 32))
shifted = sect << 2
quotient = z3.LShR(shifted, k)
denominator = z3.Extract(7, 0, quotient)
geometry_guard = z3.And(z3.UGT(sect, 0), z3.UGT(heads, 0), z3.UGT(tracks, 0), z3.ULE(tracks, z3.LShR(drive_tracks, stretch & 1)), (stretch & ~0x3FF) == 0)
format_guard = z3.And(z3.ULE(tracks, drive_tracks), z3.ULT(request_track, tracks), z3.ULT(request_head, heads), z3.URem(shifted, z3.BitVecVal(1, 32) << k) == 0, fmt_gap != 0)
context = z3.And(heads == 2, tracks == 80, stretch == 0, drive_tracks == 80, fmt_gap == 0x54, request_track == 0, request_head == 0)
ub = denominator == 0
records = []


def check(name, formula, expected):
    solver = z3.Solver()
    solver.set(timeout=10000)
    solver.add(context, formula)
    answer = str(solver.check())
    entry = {"name": name, "expected": expected, "result": answer, "passed": answer == expected}
    if answer == "sat":
        model = solver.model()
        entry["model"] = {str(symbol): model.eval(symbol, model_completion=True).as_long() for symbol in [sect, rate, heads, tracks, stretch, fmt_gap, request_track, request_head, drive_tracks]}
        entry["derived"] = {key: model.eval(value, model_completion=True).as_long() for key, value in {"sizecode": k, "sect_shifted_u32": shifted, "quotient_u32": quotient, "denominator_u8": denominator}.items()}
    smt = "; Source-derived independent model, not KUBO output.\n(set-logic QF_BV)\n" + solver.sexpr() + "\n(check-sat)\n"
    (OUT / "results" / (name + ".smt2")).write_text(smt)
    records.append(entry)
    print(json.dumps(entry, ensure_ascii=False), flush=True)
    assert entry["passed"], entry


check("old-path-sat", z3.And(geometry_guard, format_guard, ub, rate == 0), "sat")
check("old-witness-256-0", z3.And(geometry_guard, format_guard, ub, sect == 256, rate == 0), "sat")
check("fixed-path-unsat", z3.And(geometry_guard, denominator != 0, format_guard, ub), "unsat")
check("local-candidate-1-8", z3.And(geometry_guard, ub, sect == 1, rate == 8), "sat")
check("full-path-rejects-1-8", z3.And(geometry_guard, format_guard, ub, sect == 1, rate == 8), "unsat")
check("normal-18-0-no-bug", z3.And(geometry_guard, format_guard, ub, sect == 18, rate == 0), "unsat")
check("normal-18-0-reachable", z3.And(geometry_guard, format_guard, sect == 18, rate == 0), "sat")
check("wrong-width-model-256-0", z3.And(geometry_guard, format_guard, quotient == 0, sect == 256, rate == 0), "unsat")

result = {
    "tool": "independent Z3 source-derived QF_BV model",
    "z3_version": z3.get_version_string(),
    "kernel": "Linux 5.2",
    "driver": "drivers/block/floppy.c",
    "case": "CVE-2019-14284",
    "limitations": [
        "Models parameter guards and exact integer widths on the selected type=0 geometry/format path.",
        "Device availability, write permission, exclusive open, successful user copies and controller lock, retained geometry and callback scheduling are assumed, not proved by SMT.",
        "No driver is loaded, no ioctl is issued, no undefined operation is executed.",
        "These results must not be described as a KUBO automatically generated witness."
    ],
    "checks": records,
}
(OUT / "results/smt-results.json").write_text(json.dumps(result, indent=2, ensure_ascii=False) + "\n")
