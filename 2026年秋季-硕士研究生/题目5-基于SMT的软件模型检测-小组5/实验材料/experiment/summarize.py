"""Summarize a complete run, and count status matches against the authors' XML."""
from collections import Counter
import csv
from pathlib import Path
from statistics import median
import sys


def rows(path):
    with path.open(encoding="utf-8-sig", newline="") as f:
        return list(csv.DictReader(f, delimiter="\t"))


def normalize(raw):
    status = raw.lower()
    if status.startswith("false"):
        return "false"
    if status.startswith("timeout"):
        return "timeout"
    if status in {"out of memory", "out of java memory"}:
        return "out-of-memory"
    return status


def write(path, records):
    with path.open("w", encoding="utf-8", newline="") as f:
        writer = csv.DictWriter(f, records[0], delimiter="\t")
        writer.writeheader()
        writer.writerows(records)


def main(result_dir):
    root = Path(__file__).resolve().parents[1]
    tasks = rows(root / "datasets/manifest.tsv")
    algorithms = ("bmc", "k-induction", "predicate", "impact")
    keys = {(task["id"], alg) for task in tasks for alg in algorithms}
    measured = rows(result_dir / "results.tsv")
    reference = rows(root / "reference/paper-results.tsv")
    for records in (measured, reference):
        assert len(records) == len(keys) and {(r["id"], r["algorithm"]) for r in records} == keys
    original = {(r["id"], r["algorithm"]): r for r in reference}
    common = {t["id"] for t in tasks}
    for r in measured:
        if r["status"] != r["expected"]:
            common.discard(r["id"])
    summaries = []
    for alg in algorithms:
        rr = [r for r in measured if r["algorithm"] == alg]
        counts = Counter(r["status"] for r in rr)
        determined = [r for r in rr if r["status"] in ("true", "false")]
        agreements = sum(r["status"] == normalize(original[r["id"], alg]["status"]) for r in rr)
        paired = [float(r["wall_s"]) for r in rr if r["id"] in common]
        summaries.append(dict(algorithm=alg, tasks=len(rr), safe=counts["true"], unsafe=counts["false"],
            timeout=counts["timeout"], unknown=counts["unknown"],
            oom=counts["out-of-memory"],
            other=len(rr)-len(determined)-counts["timeout"]-counts["unknown"]-counts["out-of-memory"],
            wrong=sum(r["status"] != r["expected"] for r in determined),
            total_wall_s=round(sum(float(r["wall_s"]) for r in rr), 2),
            total_cpu_s=round(sum(float(r["cpu_s"]) for r in rr), 2),
            all_wall_median_s=round(median(float(r["wall_s"]) for r in rr),2),
            common_correct=len(paired), common_wall_median_s=round(median(paired),2) if paired else "",
            reference_status_matches=agreements))
    write(result_dir / "summary.tsv", summaries)
    print((result_dir / "summary.tsv").read_text())


if __name__ == "__main__":
    main(Path(sys.argv[1]))
