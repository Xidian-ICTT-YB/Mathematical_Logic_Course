#!/usr/bin/env python3
"""Run the five hand-written SMT-LIB models with a local Z3 executable."""

import argparse
from datetime import datetime, timezone
from pathlib import Path
import platform
import shutil
import subprocess
import sys
from time import monotonic


CASES = (
    ("edma-before", (("Bad", "sat"),)),
    ("edma-after", (("Bad", "unsat"),)),
    ("ged", (("FailedReturn", "sat"), ("Bad", "unsat"))),
    ("acer-sliced", (("Bad", "sat"),)),
    ("acer-correlated", (("Bad", "unsat"),)),
)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--z3", default="z3", help="Path or name of the Z3 executable")
    parser.add_argument("--logs", type=Path, help="Save per-model raw output in this directory")
    args = parser.parse_args()
    z3 = shutil.which(args.z3)
    if z3 is None:
        parser.exit(2, f"Z3 executable not found: {args.z3}\n")
    if args.logs:
        args.logs.mkdir(parents=True, exist_ok=True)

    root = Path(__file__).resolve().parent.parent
    version = subprocess.check_output([z3, "--version"], text=True, timeout=10).strip()
    run_time = datetime.now(timezone.utc).isoformat(timespec="seconds")
    system = f"{platform.system()} {platform.release()} {platform.machine()}"
    print("Local teaching models (Z3 fixedpoint / Spacer)")
    print(f"Solver: {version}")
    print(f"Host:   {system}")
    print(f"UTC:    {run_time}")
    print()

    passed = 0
    for case, queries in CASES:
        model = f"models/{case}.smt2"
        start = monotonic()
        try:
            result = subprocess.run(
                [z3, "-smt2", model], cwd=root, capture_output=True, text=True, timeout=30
            )
        except subprocess.TimeoutExpired:
            print(f"{case:<18} timeout", file=sys.stderr)
            continue

        elapsed = monotonic() - start
        if args.logs:
            log = f"$ z3 -smt2 {model}\n{version}\n{system}\nUTC: {run_time}\n"
            log += f"Exit: {result.returncode}; elapsed: {elapsed:.3f} s\n\n"
            log += f"[stdout]\n{result.stdout}\n[stderr]\n{result.stderr}"
            (args.logs / f"{case}.log").write_text(log, encoding="utf-8")

        answers = [line for line in result.stdout.splitlines() if line in {"sat", "unsat", "unknown"}]
        expected = [value for _, value in queries]
        if result.returncode != 0 or answers != expected:
            print(
                f"{case:<18} exit={result.returncode}, got {answers}, expected {expected}",
                file=sys.stderr,
            )
            if result.stderr:
                print(result.stderr, file=sys.stderr, end="")
            continue

        summary = "  ".join(f"{name}={answer}" for (name, _), answer in zip(queries, answers))
        print(f"{case:<18} {summary}")
        passed += 1

    print(f"\n{passed}/{len(CASES)} models matched their expected query results.")
    return 0 if passed == len(CASES) else 1


if __name__ == "__main__":
    sys.exit(main())
