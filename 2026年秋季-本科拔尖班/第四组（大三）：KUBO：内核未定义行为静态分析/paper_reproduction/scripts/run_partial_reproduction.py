#!/usr/bin/env python3
"""One entry point for the bounded partial reproduction in the prepared WSL env."""
import argparse
import hashlib
from datetime import datetime, timezone
import json
import os
from pathlib import Path
import shlex
import subprocess
import sys
import time

OUT = Path(__file__).resolve().parents[1]
parser = argparse.ArgumentParser()
parser.add_argument("--prepare-kernel", action="store_true", help="also prepare/recompile the historical driver")
parser.add_argument('--reuse-analyzer', action='store_true', help='validate the already built analyzer without rebuilding it')
parser.add_argument('--no-package', action='store_true', help='defer report/archive generation until other runs finish')
args = parser.parse_args()
root = Path.home() / "kubo-repro"
repo = root / "kubo"
if sys.platform != "linux" or not (repo / "pass/build/KSym/KSym.so").exists():
    raise SystemExit("Run in prepared Ubuntu-22.04 WSL after sourcing ~/kubo-repro/env.sh")
logs = OUT / "logs/partial"
logs.mkdir(parents=True, exist_ok=True)
status = {"started_utc": datetime.now(timezone.utc).isoformat(), "status": "running", "stages": {}}
status['analyzer_reused'] = args.reuse_analyzer
status['analyzer_sha256_at_start'] = hashlib.sha256((repo / 'pass/build/KSym/KSym.so').read_bytes()).hexdigest()


def stage(name, command):
    print("START", name, flush=True)
    start = time.monotonic()
    log = logs / (name + ".log")
    with log.open("w") as stream:
        stream.write("COMMAND: " + shlex.join(list(map(str, command))) + "\n")
        stream.flush()
        proc = subprocess.run(list(map(str, command)), cwd=OUT, env=os.environ,
                              stdout=stream, stderr=subprocess.STDOUT)
    status["stages"][name] = {"exit_code": proc.returncode, "seconds": round(time.monotonic() - start, 2)}
    status["status"] = "running" if proc.returncode == 0 else "failed"
    (OUT / "results/partial-run.json").write_text(json.dumps(status, indent=2) + "\n")
    if proc.returncode:
        print(log.read_text(errors="replace")[-5000:])
        raise SystemExit(proc.returncode)
    print("PASS", name, flush=True)


def script(name, filename, *extra):
    stage(name, [sys.executable, OUT / "scripts" / filename, *extra])


if args.prepare_kernel:
    script("prepare-kernel", "prepare_kernel.py")
if not args.reuse_analyzer:
    script("patch-analyzer", "patch_analyzer.py")
    stage("build-analyzer", ["cmake", "--build", repo / "pass/build", "--parallel", "2"])
script("parser-regression", "check_callgraph_parser.py")
script("microbenchmarks", "run_microbenchmarks.py")
script("optimized-handler-regression", "check_optimized_handler.py")
script("old-driver", "run_driver_analysis.py", "--variant", "old", "--kubo-timeout", "120")
script("fixed-driver", "run_driver_analysis.py", "--variant", "fixed", "--kubo-timeout", "120")
script("independent-smt", "solve_constraints.py")
script("compare-drivers", "summarize_results.py")
stage("environment-smoke", [sys.executable, OUT.parent / "reproduction/scripts/smoke_check.py"])
script("benchmark-inventory", "audit_benchmark.py")
status["status"] = "complete"
status["completed_utc"] = datetime.now(timezone.utc).isoformat()
(OUT / "results/partial-run.json").write_text(json.dumps(status, indent=2) + "\n")
if not args.no_package:
    script("report-and-package", "finalize_partial.py")
    status["status"] = "complete"
    (OUT / "results/partial-run.json").write_text(json.dumps(status, indent=2) + "\n")
    # Repackage after recording the final stage so the archive contains final status.
    subprocess.run([sys.executable, OUT / "scripts/finalize_partial.py"], check=True)
print("COMPLETE: partial validation" + ("; packaging deferred" if args.no_package else " and reviewable archive"), flush=True)
