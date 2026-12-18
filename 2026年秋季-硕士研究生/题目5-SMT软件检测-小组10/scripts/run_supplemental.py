"""Re-run all four algorithms on tasks with a swap warning, without touching formal results."""

from concurrent.futures import ThreadPoolExecutor, as_completed
import csv
from datetime import datetime
import hashlib
import json
from pathlib import Path
from queue import Queue
import random
import sys

import run_experiment as runner


WARNING = "System has swapped during benchmarking"
RESULT_FIELDS = [
    "task_id", "path", "expected", "algorithm", "verdict", "category",
    "cpu_seconds", "wall_seconds", "memory_bytes", "termination_reason",
    "mathsat_seen", "cpu_ids", "wrapper_exit",
]


def swap_counters():
    values = {}
    for line in Path("/proc/vmstat").read_text(encoding="utf-8").splitlines():
        name, _, value = line.partition(" ")
        if name in {"pswpin", "pswpout"}:
            values[name] = int(value)
    return values


def main():
    root = Path(__file__).resolve().parents[1]
    tasks = runner.read_manifest(root)
    runner.check_inputs(root, tasks)
    formal = root / "outputs/formal"
    if not (formal / "RUN_FINISHED").exists():
        raise ValueError("the original formal run is not marked finished")
    runner.assert_no_active_formal_processes(root)

    with (root / "outputs/results.csv").open(encoding="utf-8", newline="") as source:
        old_rows = list(csv.DictReader(source))
    old_pairs = {(row["task_id"], row["algorithm"]) for row in old_rows}
    expected_pairs = {(task["id"], algorithm)
                      for task in tasks for algorithm in runner.CONFIGS}
    if len(old_rows) != 120 or old_pairs != expected_pairs:
        raise ValueError("the original results.csv is not a complete 120-run set")

    warning_dirs = {
        path.parent.name for path in formal.glob("*/measurements.txt")
        if WARNING in path.read_text(encoding="utf-8", errors="replace")
    }
    warning_pairs = set()
    for directory in warning_dirs:
        task_id, separator, algorithm = directory.partition("-")
        pair = (task_id, algorithm)
        if not separator or pair not in expected_pairs:
            raise ValueError(f"unexpected warning directory: {directory}")
        warning_pairs.add(pair)
    task_ids = sorted({task_id for task_id, _ in warning_pairs})
    if len(warning_pairs) != 38 or len(task_ids) != 22:
        raise ValueError(
            f"expected 38 warning pairs on 22 tasks, found {len(warning_pairs)} "
            f"pairs on {len(task_ids)} tasks"
        )

    by_id = {task["id"]: task for task in tasks}
    selected = [by_id[task_id] for task_id in task_ids]
    jobs = [(task, algorithm) for task in selected for algorithm in runner.CONFIGS]
    random.Random(20261210).shuffle(jobs)

    output = root / "outputs/formal-swap-rerun-clean"
    output.mkdir(parents=True, exist_ok=False)
    started = datetime.now().isoformat(timespec="seconds")
    start_swap = swap_counters()
    metadata = {
        "started": started,
        "source_results_sha256": hashlib.sha256(
            (root / "outputs/results.csv").read_bytes()
        ).hexdigest(),
        "warning_pairs": sorted(f"{task}-{algorithm}" for task, algorithm in warning_pairs),
        "selected_tasks": task_ids,
        "algorithms": list(runner.CONFIGS),
        "planned_runs": len(jobs),
        "workers": 2,
        "cpu_slots": list(runner.SLOTS[:2]),
        "vmstat_swap_start": start_swap,
    }
    (output / "metadata.json").write_text(
        json.dumps(metadata, ensure_ascii=False, indent=2) + "\n", encoding="utf-8"
    )
    (output / "RUN_STARTED").write_text(started + "\n", encoding="utf-8")
    selection_rows = ["task_id,algorithm,original_swap_warning"]
    selection_rows.extend(
        f"{task['id']},{algorithm},{str((task['id'], algorithm) in warning_pairs).lower()}"
        for task, algorithm in jobs
    )
    (output / "selection.csv").write_text("\n".join(selection_rows) + "\n", encoding="utf-8")
    print("SUPPLEMENT_STARTED 22 tasks 88 runs workers=2", flush=True)

    available_slots = Queue()
    for slot in runner.SLOTS[:2]:
        available_slots.put(slot)

    def worker(task, algorithm):
        slot = available_slots.get()
        try:
            run_dir = output / f"{task['id']}-{algorithm}"
            return runner.execute_one(root, task, algorithm, slot, run_dir)
        finally:
            available_slots.put(slot)

    records = []
    failures = []
    completed_by_task = {}
    with ThreadPoolExecutor(max_workers=2) as executor:
        futures = [executor.submit(worker, task, algorithm) for task, algorithm in jobs]
        for future in as_completed(futures):
            try:
                record = future.result()
                records.append(record)
                task_id = record["task_id"]
                completed_by_task[task_id] = completed_by_task.get(task_id, 0) + 1
                if completed_by_task[task_id] == len(runner.CONFIGS):
                    print(f"SUPPLEMENT_TASK_DONE {task_id}", flush=True)
            except Exception as error:  # preserve other results if one pair fails
                failures.append(repr(error))
                print("SUPPLEMENT_ERROR", flush=True)

    records.sort(key=lambda row: (row["task_id"], row["algorithm"]))
    with (output / "results.csv").open("w", encoding="utf-8", newline="") as destination:
        writer = csv.DictWriter(destination, fieldnames=RESULT_FIELDS)
        writer.writeheader()
        writer.writerows(records)

    expected_selected_pairs = {(task_id, algorithm)
                               for task_id in task_ids for algorithm in runner.CONFIGS}
    actual_pairs = {(row["task_id"], row["algorithm"]) for row in records}
    incomplete = [row for row in records
                  if row.get("termination_reason") in {"killed", "failed"}
                  or not row.get("mathsat_seen")]
    if failures or actual_pairs != expected_selected_pairs or incomplete:
        (output / "FAILURES.json").write_text(
            json.dumps({"exceptions": failures, "incomplete": incomplete,
                        "missing_pairs": sorted(expected_selected_pairs - actual_pairs)},
                       ensure_ascii=False, indent=2) + "\n", encoding="utf-8"
        )
        raise SystemExit("supplemental run has incomplete pairs; RUN_FINISHED was not written")

    totals = runner.summarize(records)
    summary_fields = ["algorithm", "total", "correct_safe", "correct_bug", "timeout",
                      "out_of_memory", "unknown", "error", "false_alarm", "wrong_proof",
                      "median_solved_cpu_seconds"]
    with (output / "summary.csv").open("w", encoding="utf-8", newline="") as destination:
        writer = csv.DictWriter(destination, fieldnames=summary_fields)
        writer.writeheader()
        for algorithm in runner.CONFIGS:
            writer.writerow({"algorithm": algorithm, **totals[algorithm]})

    solved = {
        algorithm: {row["task_id"] for row in records
                    if row["algorithm"] == algorithm
                    and row["category"] in {"correct_safe", "correct_bug"}}
        for algorithm in runner.CONFIGS
    }
    common = set.intersection(*solved.values())
    with (output / "common_solved.csv").open("w", encoding="utf-8", newline="") as destination:
        writer = csv.DictWriter(destination, fieldnames=["task_id", *runner.CONFIGS])
        writer.writeheader()
        for task_id in sorted(common):
            writer.writerow({"task_id": task_id, **{
                row["algorithm"]: row["cpu_seconds"] for row in records
                if row["task_id"] == task_id
            }})

    metadata["finished"] = datetime.now().isoformat(timespec="seconds")
    metadata["vmstat_swap_end"] = swap_counters()
    (output / "metadata.json").write_text(
        json.dumps(metadata, ensure_ascii=False, indent=2) + "\n", encoding="utf-8"
    )
    (output / "RUN_FINISHED").write_text(metadata["finished"] + "\n", encoding="utf-8")
    print("SUPPLEMENT_FINISHED 88/88", flush=True)


if __name__ == "__main__":
    try:
        main()
    except (OSError, ValueError) as error:
        raise SystemExit(f"Cannot continue: {error}") from error
