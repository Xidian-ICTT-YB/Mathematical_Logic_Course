#!/usr/bin/env python3
"""Regenerate the paper-level and per-task tables from the complete runs CSV."""

from collections import Counter
from decimal import Decimal

from parse_results import csv_rows, write_csv
from prepare import ALGORITHMS, ROOT
from run_paths import results_dir, validate_run_tag

CATEGORIES = ("correct_proof", "correct_alarm", "false_alarm", "timeout", "memory", "inconclusive")
STATUSES = ("TRUE", "FALSE", "FALSE_ALARM", "TIMEOUT_SOFT", "TIMEOUT_HARD", "OOM",
            "JAVA_OOM", "ERROR_RECURSION", "ERROR_OTHER", "ERROR_START", "UNKNOWN")


def main(run_tag=""):
    run_tag = validate_run_tag(run_tag)
    directory = results_dir("formal", run_tag)
    rows = csv_rows(directory / "runs.csv")
    tasks = csv_rows(ROOT / "tasks/manifest.csv")
    plan = {(a, t["task_id"]): t["expected"] for a in ALGORITHMS for t in tasks}
    indexed = {(r["algorithm"], r["task_id"]): r for r in rows}
    if len(rows) != 160 or len(indexed) != 160 or indexed.keys() != plan.keys():
        raise ValueError("Expected 160 unique results in the plan")
    if any(indexed[k]["expected"] != expected for k, expected in plan.items()):
        raise ValueError("Expected verdict in results differs from staged manifest")
    summary, tally, matrix = [], [], []
    for algorithm in ALGORITHMS:
        matches = [r for r in rows if r["algorithm"] == algorithm]
        cats = Counter(r["category"] for r in matches)
        statuses = Counter(r["status"] for r in matches)
        if any(c not in (*CATEGORIES, "wrong_proof") for c in cats):
            raise ValueError(f"Unrecognized category: {cats}")
        if any(s not in STATUSES for s in statuses):
            raise ValueError(f"Unrecognized status: {statuses}")
        correct = [r for r in matches if r["category"] in ("correct_proof", "correct_alarm")]
        times = [Decimal(r["cpu_s"]) for r in correct if r["cpu_s"]]
        total = sum(times, Decimal(0))
        summary.append(dict(algorithm=algorithm, runs=len(matches),
                            **{c: cats[c] for c in CATEGORIES}, wrong_proof=cats["wrong_proof"],
                            correct=len(correct), correct_cpu_samples=len(times),
                            correct_cpu_total_s=str(total) if times else "",
                            correct_cpu_mean_s=f"{total / len(times):.6f}" if times else ""))
        tally.append(dict(algorithm=algorithm, **{s: statuses[s] for s in STATUSES}))
    for task in tasks:
        tid = task["task_id"]
        matrix.append(dict(task_id=tid, expected=task["expected"],
                           **{f"{a}_{field}": indexed[a, tid][field]
                              for a in ALGORITHMS for field in ("status", "cpu_s")}))
    for name, table in (("summary", summary), ("task_matrix", matrix), ("status_summary", tally)):
        write_csv(directory / f"{name}.csv", list(table[0]), table)
    print("Summary reconciles to 160 raw runs and 40 tasks.", flush=True)


if __name__ == "__main__":
    import argparse

    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--run-tag", default="",
                        help="read results under experiment_runs/<tag>/")
    args = parser.parse_args()
    main(args.run_tag)
