"""Freeze the 30-task sample from the authors' original BMC result XML."""

import csv
import sys

from experiment import load_original_tasks, select_tasks


ANCHORS = [
    "ldv-linux-3.0/module_get_put-drivers-block-drbd-drbd.ko_false-unreach-call.cil.out.i.pp.i",
    "ldv-linux-3.4-simple/32_7_cilled_false-unreach-call_const_ok_linux-32_1-drivers--scsi--libfc--libfc.ko-ldv_main5_sequence_infinite_withcheck_stateful.cil.out.c",
]

if len(sys.argv) != 3:
    raise SystemExit("usage: python scripts/select_tasks.py ORIGINAL_XML OUTPUT_CSV")

tasks = select_tasks(load_original_tasks(sys.argv[1]), ANCHORS, 18, 12, 20261209)
with open(sys.argv[2], "x", encoding="utf-8", newline="") as output:
    writer = csv.DictWriter(output, fieldnames=["id", "path", "expected", "selection"])
    writer.writeheader()
    for index, task in enumerate(tasks, 1):
        writer.writerow({"id": f"T{index:02}", **task,
                         "selection": "historical_case" if task["path"] in ANCHORS else "seeded_sample"})
print(f"Saved {len(tasks)} tasks: 18 TRUE, 12 FALSE, including {len(ANCHORS)} historical cases.")
