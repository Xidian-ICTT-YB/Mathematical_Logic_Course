#!/usr/bin/env python3
"""Exercise actual KUBO on synthetic positive/negative fixtures, without execution."""
import hashlib
import json
import os
from pathlib import Path
import re
import shlex
import subprocess
import time
from datetime import datetime, timezone

OUT = Path(__file__).resolve().parents[1]
ROOT = Path.home() / "kubo-repro"
REPO = ROOT / "kubo"
NATIVE = REPO / "llvm/kubo-bins-9.0/build/bin"
PRE = REPO / "llvm/bins-9.0/bin"
ENV = os.environ.copy()
ENV["LD_LIBRARY_PATH"] = ":".join([str(ROOT / "compat/lib/x86_64-linux-gnu"), str(ROOT / "compat/usr/lib/x86_64-linux-gnu"), str(ROOT / "venv/lib/python3.10/site-packages/z3/lib"), ENV.get("LD_LIBRARY_PATH", "")])
CASES = {"direct-positive": True, "guarded-negative": False,
         "interprocedural-positive": True, "constant-negative": False,
         "interprocedural-negative": False}
summary = {"kind": "synthetic functional validation, not real kernel CVE detection",
           "started_utc": datetime.now(timezone.utc).isoformat(),
           "status": "running",
           "execution": "compile and static analysis only; fixtures never executed",
           "analyzer_sha256": hashlib.sha256((REPO / "pass/build/KSym/KSym.so").read_bytes()).hexdigest(),
           "cases": {}}


def run(name, command, cwd):
    log = logs / (name + ".log")
    start = time.monotonic()
    with log.open("w") as stream:
        stream.write("COMMAND: " + shlex.join(list(map(str, command))) + "\n")
        stream.flush()
        result = subprocess.run(list(map(str, command)), cwd=cwd, env=ENV,
                                stdout=stream, stderr=subprocess.STDOUT, timeout=60)
    record["steps"][name] = {"exit_code": result.returncode, "seconds": round(time.monotonic() - start, 3)}
    if result.returncode:
        summary["status"] = "failed"
        (OUT / "results/microbenchmarks.json").write_text(json.dumps(summary, indent=2) + "\n")
        print(log.read_text(errors="replace")[-5000:])
        result.check_returncode()


for case, expected in CASES.items():
    print("START", case, flush=True)
    work = ROOT / "paper/micro" / case
    work.mkdir(parents=True, exist_ok=True)
    logs = OUT / "logs/micro" / case
    logs.mkdir(parents=True, exist_ok=True)
    dest = OUT / "results/micro" / case
    dest.mkdir(parents=True, exist_ok=True)
    source = OUT / "sources/micro" / (case + ".c")
    record = {"expected_confirmed": expected, "source_sha256": hashlib.sha256(source.read_bytes()).hexdigest(), "steps": {}}
    summary["cases"][case] = record
    run("compile", [NATIVE / "clang", "-O1", "-gline-tables-only", "-fno-discard-value-names", "-fsanitize=integer-divide-by-zero", "-emit-llvm", "-c", source, "-o", work / "module.bc"], work)
    run("verify", [NATIVE / "opt", "-verify", "-disable-output", work / "module.bc"], work)
    run("disassemble", [NATIVE / "llvm-dis", work / "module.bc", "-o", work / "module.ll"], work)
    run("entry", [REPO / "deps/entry_analysis/build/entry_analysis", work / "module.bc", work / "entry.txt"], work)
    (work / "user.txt").write_text("module:synthetic fixture\n")
    run("callgraph", ["bash", REPO / "deps/pex/exe.sh", PRE / "opt", REPO / "deps/pex/build/gatlin/libgatlin.so", work / "module.bc", work / "cg.txt"], REPO / "deps/pex")
    run("taint", [PRE / "opt", "-load", REPO / "deps/taintSummary/build/SoundyAliasAnalysis/libSoundyAliasAnalysis.so", "-dr_checker", f"-callgraphFile={work}/cg.txt", "-disable-output", f"-outputFile={work}/taint.txt", work / "module.bc"], work)
    (work / "result.txt").unlink(missing_ok=True)
    run("kubo", [PRE / "opt", "-load", REPO / "pass/build/KSym/KSym.so", "-KSym", "-cgf", work / "cg.txt", "-outf", work / "result.txt", "-taintf", work / "taint.txt", "-usrinputf", work / "user.txt", "-entryf", work / "entry.txt", "-disable-output", work / "module.bc"], work)
    result = (work / "result.txt").read_text()
    ir = (work / "module.ll").read_text()
    record["confirmed_records"] = len(re.findall(r"^confirmed UB:", result, re.M))
    record["handler_sites"] = len(re.findall(r"call void @__ubsan_handle_divrem_overflow", ir))
    record["caller_propagation_observed"] = "[info]begin to check:" in result
    record["false_records"] = len(re.findall(r"^false UB:", result, re.M))
    record["passed"] = (record["confirmed_records"] > 0) == expected
    if case == "interprocedural-positive":
        record["passed"] = record["passed"] and record["caller_propagation_observed"]
    if case == "interprocedural-negative":
        record["passed"] = (record["passed"] and record["caller_propagation_observed"]
                            and record["handler_sites"] > 0 and record["false_records"] > 0)
    record["reports"] = []
    function = None
    for line in result.splitlines():
        if line.startswith("[info]dealing with func:"):
            function = line.split("func:", 1)[1]
        if line.startswith("confirmed UB:"):
            indices = line.split(":", 1)[1].split(",")
            filename = f"source-report-{len(record['reports'])}.txt"
            run("source-map-" + str(len(record["reports"])),
                [REPO / "deps/print_func/build/print_func", work / "module.bc", work / filename, function, *indices], work)
            mapped = (work / filename).read_text().splitlines()[1].split("|")
            assert len(mapped) == 3, mapped
            source_line = int(mapped[2])
            assert source.name in mapped[0]
            assert "numerator / denominator" in source.read_text().splitlines()[source_line - 1]
            record["reports"].append({"function": function, "line": source_line, "source": str(source), "artifact": filename})
    analysis_log = (logs / "kubo.log").read_text()
    record["passed"] = record["passed"] and "WARN: can not find sanitizer branch" not in analysis_log
    record["artifacts"] = {}
    for filename in ["module.ll", "entry.txt", "cg.txt", "taint.txt", "user.txt", "result.txt", *[r["artifact"] for r in record["reports"]]]:
        data = (work / filename).read_bytes()
        (dest / filename).write_bytes(data)
        record["artifacts"][filename] = hashlib.sha256(data).hexdigest()
    (OUT / "results/microbenchmarks.json").write_text(json.dumps(summary, indent=2) + "\n")
    print(case, "PASS" if record["passed"] else "FAIL", record["confirmed_records"], flush=True)

summary["passed"] = all(c["passed"] for c in summary["cases"].values())
summary["status"] = "complete" if summary["passed"] else "failed"
(OUT / "results/microbenchmarks.json").write_text(json.dumps(summary, indent=2) + "\n")
raise SystemExit(0 if summary["passed"] else 1)
