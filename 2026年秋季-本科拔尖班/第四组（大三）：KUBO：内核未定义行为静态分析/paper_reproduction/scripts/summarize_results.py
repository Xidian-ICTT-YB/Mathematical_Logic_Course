#!/usr/bin/env python3
"""Audit actual pipeline artifacts; never interpret a clean exit as bug detection."""
import hashlib
import json
from pathlib import Path
import re

OUT = Path(__file__).resolve().parents[1]


def summarize(variant):
    state = json.loads((OUT / f"results/{variant}-pipeline.json").read_text())
    assert state["status"] == "complete"
    assert len(state["steps"]) == 8
    assert all(step["exit_code"] == 0 for step in state["steps"].values())
    for filename in ("result.txt", "built-in-readable.ll", "cg_pex.txt", "taint.txt"):
        data = (OUT / f"results/{variant}-{filename}").read_bytes()
        assert hashlib.sha256(data).hexdigest() == state["artifacts"][filename]["sha256"]
    log = (OUT / f"logs/{variant}/kubo-analysis.log").read_text()
    assert "WARN: can not find sanitizer branch" not in log
    result = (OUT / f"results/{variant}-result.txt").read_text()
    classified = {}
    current = None
    for line in result.splitlines():
        if line.startswith("[info]dealing with func:"):
            current = line.split("func:", 1)[1]
        match = re.match(r"(true|unsure|false) UB:", line)
        if match:
            counts = classified.setdefault(current, {"true": 0, "unsure": 0, "false": 0})
            counts[match[1]] += 1
    ir = (OUT / f"results/{variant}-built-in-readable.ll").read_text()
    locations = dict(re.findall(r"^!(\d+) = !DILocation\(line: (\d+),", ir, re.M))
    sites = []
    function = None
    for line in ir.splitlines():
        if line.startswith("define "):
            function = re.search(r"@([^ (]+)\(", line)[1]
        if "call void @__ubsan_handle_divrem_overflow" in line:
            dbg = re.search(r"!dbg !(\d+)", line)
            sites.append({"function": function, "line": int(locations[dbg[1]]) if dbg else None})
    assert classified, "No classified seeds: check preserved block names and sanitizer metadata"
    cg = (OUT / f"results/{variant}-cg_pex.txt").read_text()
    edges = sum(len(re.findall(r"\d+::", line)) for line in cg.splitlines() if line.startswith("Callees:"))
    return {"steps_passed": 8, "functions_analyzed": int(re.search(r"totalFunCount:(\d+)", result)[1]),
            "division_handler_sites": sites, "classified_ub_records_by_function": classified,
            "pex_indirect_call_sites": len(re.findall(r"^CS:", cg, re.M)), "pex_candidate_edges": edges,
            "confirmed_ub_records": sum(c["true"] for c in classified.values()),
            "kubo_seconds": state["steps"]["kubo-analysis"]["seconds"]}


variants = {v: summarize(v) for v in ("old", "fixed")}
old = json.loads((OUT / "results/old-pipeline.json").read_text())
fixed = json.loads((OUT / "results/fixed-pipeline.json").read_text())
assert old["analyzer_sha256"] == fixed["analyzer_sha256"]
assert old["runner_sha256"] == fixed["runner_sha256"]
assert old["source_sha256"] != fixed["source_sha256"]
smt = json.loads((OUT / "results/smt-results.json").read_text())
assert len(smt["checks"]) == 8 and all(c["passed"] for c in smt["checks"])
summary = {"scope": "Linux 5.2 floppy translation unit; division sanitizer only",
           "variants": variants, "smt_checks_passed": 8,
           "same_analyzer_and_runner": True,
           "automatic_target_detection_reproduced": False,
           "interpretation": "Both pipelines complete. KUBO labels redo_format seeds false in this setup; no confirmed UB. Independent SMT is separate evidence, not a KUBO witness."}
(OUT / "results/comparison.json").write_text(json.dumps(summary, indent=2) + "\n")
print(json.dumps(summary, indent=2))
