#!/usr/bin/env python3
"""Parse the saved upstream eval.sh transcript without filling in missing results."""

import argparse
import json
from pathlib import Path
import re


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("log", type=Path)
    parser.add_argument("--output", type=Path, required=True)
    args = parser.parse_args()
    root = Path(__file__).resolve().parent.parent
    expected = dict(re.findall(
        r"expected\[([^\]]+)\]=(sat|unsat)",
        (root / "source/eval.sh").read_text(encoding="utf-8"),
    ))
    transcript = args.log.read_text(encoding="utf-8")
    rows = re.findall(
        r"Running DrvHorn on ([\w]+)\.\.\s*"
        r"(sat|unsat|unknown|timeout) \(expected: (sat|unsat)\) ([✓✗])",
        transcript,
    )
    seen = [name for name, *_ in rows]
    if len(set(seen)) != len(seen) or set(seen) != set(expected):
        parser.exit(1, f"Incomplete/duplicate transcript. Found {len(rows)} of {len(expected)} drivers.\n")
    results = []
    for name, actual, exp, marker in rows:
        if exp != expected[name] or (marker == "✓") != (actual == exp):
            parser.exit(1, f"Inconsistent output for {name}\n")
        results.append({"driver": name, "actual": actual, "expected": exp})

    payload = {
        "log": str(args.log.name),
        "upstream_commit": "e0fc1580329ec9851b40fa02e8ccdd43ca4ce5a9",
        "driver_count": len(results),
        "matching": sum(row["actual"] == row["expected"] for row in results),
        "sat": sum(row["actual"] == "sat" for row in results),
        "unsat": sum(row["actual"] == "unsat" for row in results),
        "timeout": sum(row["actual"] == "timeout" for row in results),
        "unknown": sum(row["actual"] == "unknown" for row in results),
        "results": results,
    }
    args.output.write_text(json.dumps(payload, indent=2, ensure_ascii=False) + "\n", encoding="utf-8")
    print(json.dumps({k: v for k, v in payload.items() if k != "results"}, ensure_ascii=False, indent=2))


if __name__ == "__main__":
    main()
