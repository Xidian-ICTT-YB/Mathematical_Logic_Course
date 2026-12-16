#!/usr/bin/env python3
"""Audit the smoke run and gate the formal run on the historical toolchain."""

import argparse
import re

from parse_results import csv_rows
from prepare import ALGORITHMS, ROOT
from run_paths import results_dir, smoke_gate, validate_run_tag

parser = argparse.ArgumentParser(description=__doc__)
parser.add_argument("--run-tag", default="",
                    help="check smoke results under experiment_runs/<tag>/")
args = parser.parse_args()
run_tag = validate_run_tag(args.run_tag)
smoke_results = results_dir("smoke", run_tag) / "runs.csv"
rows = csv_rows(smoke_results)
if len(rows) != 8 or {row["algorithm"] for row in rows} != set(ALGORITHMS):
    raise SystemExit("Smoke batch is incomplete")
for row in rows:
    log = (ROOT / row["log_path"]).read_text(errors="replace")
    if (not re.search(r"CPAchecker 1\.6\.1-svn\s*23022\b", log)
            or not re.search(r"MathSAT5 version 5\.3\.12\b", log)
            or row["status"] == "ERROR_START"):
        raise SystemExit(f"Version or launch check failed: {row['log_path']}")
correct = sorted({row["expected"] for row in rows if row["status"] == row["expected"]})
for verdict in ("TRUE", "FALSE"):
    if verdict not in correct:
        raise SystemExit(f"No confirmed {verdict} in smoke batch. See {smoke_results}.")
note = "Eight new smoke runs checked. Both labels confirmed. CPAchecker svn23022 and MathSAT5 5.3.12 observed."
gate = smoke_gate(run_tag)
gate.parent.mkdir(parents=True, exist_ok=True)
gate.write_text(note + "\n")
print(note)
