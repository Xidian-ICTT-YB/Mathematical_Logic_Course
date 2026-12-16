import csv
import sys
from pathlib import Path


def read_table(path):
    with path.open(newline="", encoding="utf-8-sig") as f:
        return list(csv.DictReader(f, delimiter="\t"))


batch = Path(sys.argv[1])
records = read_table(batch / "results.tsv")
summaries = read_table(batch / "summary.tsv")
algorithms = ["bmc", "k-induction", "predicate", "impact"]
required = {(f"T{i:02}", a) for i in range(1, 29) for a in algorithms}
if len(records) != 112 or {(r["id"], r["algorithm"]) for r in records} != required:
    sys.exit(f"Incomplete results in {batch}")
if len(summaries) != 4 or any(r["tasks"] != "28" for r in summaries):
    sys.exit(f"Incomplete algorithm summary in {batch}")

print(f"[3090 batch] {batch}/results.tsv")
print("T02           status     wall_s   cpu_s")
for row in records:
    if row["id"] == "T02":
        print(f"{row['algorithm']:13} {row['status']:8} {row['wall_s']:>6} {row['cpu_s']:>7}")
print(f"\n[3090 batch] {batch}/summary.tsv | 28 tasks x 4 configurations")
fields = ["algorithm", "safe", "unsafe", "timeout", "unknown", "oom", "other", "wrong", "all_wall_median_s"]
print(f"{'algorithm':13} {'safe':>4} {'unsafe':>6} {'timeout':>7} {'unknown':>7} {'oom':>3} {'other':>5} {'wrong':>5} {'median_s':>8}")
for row in summaries:
    print("{:13} {:>4} {:>6} {:>7} {:>7} {:>3} {:>5} {:>5} {:>8}".format(*(row[k] for k in fields)))
