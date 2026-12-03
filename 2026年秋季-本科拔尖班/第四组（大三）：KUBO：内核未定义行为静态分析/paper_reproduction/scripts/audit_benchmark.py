#!/usr/bin/env python3
"""Inventory the pinned upstream benchmark without assigning detection labels."""
import hashlib
import json
from pathlib import Path
import subprocess

repo = Path.home() / "kubo-repro/kubo"
out = Path(__file__).resolve().parents[1]
files = sorted((repo / "benchmark/FN/S_eval").glob("CVE-*"))
records = [{"cve": p.name, "upstream_path": str(p.relative_to(repo)),
            "references": p.read_text().splitlines(), "sha256": hashlib.sha256(p.read_bytes()).hexdigest(),
            "expected_detection": "unresolved; directory FN alone does not establish an individual expected result"}
           for p in files if p.is_file()]
result = {"kubo_commit": subprocess.check_output(["git", "rev-parse", "HEAD"], cwd=repo, text=True).strip(),
          "paper_evaluation_case_count": 19, "repository_reference_file_count": len(records),
          "case_set_matches_paper": False, "cases": records}
(out / "results/benchmark-inventory.json").write_text(json.dumps(result, indent=2) + "\n")
print(f"Inventoried {len(records)} repository references; reconcile against 19 paper cases before scoring.")
