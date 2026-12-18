"""Reproducible sampling and outcome classification for the course experiment."""

from collections import defaultdict
from pathlib import PurePosixPath
import random
import re
import statistics
import xml.etree.ElementTree as ET


def load_original_tasks(xml_path):
    """Read task identities and filename labels from the authors' result XML."""
    prefix = "test/programs/benchmarks/"
    tasks = []
    for run in ET.parse(xml_path).getroot().findall(".//run"):
        name = run.get("name", "")
        if not name.startswith(prefix):
            raise ValueError(f"unexpected task path: {name}")
        path = name[len(prefix):]
        labels = [label for label in ("true", "false") if f"_{label}-unreach-call" in path]
        if len(labels) != 1 or ".." in PurePosixPath(path).parts:
            raise ValueError(f"missing or ambiguous task label: {name}")
        tasks.append({"path": path, "expected": labels[0].upper()})
    return tasks


def select_tasks(tasks, anchors, safe_count, unsafe_count, seed):
    """Select a frozen, directory-balanced sample, including documented anchors."""
    by_path = {}
    for task in tasks:
        path, expected = task["path"], task["expected"]
        if path in by_path or expected not in {"TRUE", "FALSE"}:
            raise ValueError(f"duplicate task or invalid label: {path}")
        by_path[path] = {"path": path, "expected": expected}

    if len(set(anchors)) != len(anchors) or any(path not in by_path for path in anchors):
        raise ValueError("anchors must be distinct tasks from the pool")
    selected = [by_path[path] for path in sorted(anchors)]
    rng = random.Random(seed)

    for expected, quota in (("TRUE", safe_count), ("FALSE", unsafe_count)):
        needed = quota - sum(task["expected"] == expected for task in selected)
        groups = defaultdict(list)
        for path, task in sorted(by_path.items()):
            if task["expected"] == expected and path not in anchors:
                group = PurePosixPath(path).parts[0]
                groups[group].append(task)
        if needed < 0 or sum(map(len, groups.values())) < needed:
            raise ValueError(f"insufficient tasks for {expected} quota")
        for group in sorted(groups):
            rng.shuffle(groups[group])
        while needed:
            for group in sorted(groups):
                if groups[group] and needed:
                    selected.append(groups[group].pop())
                    needed -= 1

    return sorted(selected, key=lambda task: task["path"])


def classify(expected, verdict, termination_reason):
    """Separate correct answers, wrong answers, and inconclusive resource limits."""
    if expected not in {"TRUE", "FALSE"}:
        raise ValueError(f"invalid expected result: {expected}")
    reason = termination_reason.lower().strip()
    if reason in {"cputime", "cputime-soft", "walltime", "timeout"}:
        return "timeout"
    if reason in {"memory", "outofmemory", "out_of_memory"}:
        return "out_of_memory"
    if reason:
        return "error"
    if verdict == "UNKNOWN":
        return "unknown"
    if verdict == "TRUE":
        return "correct_safe" if expected == "TRUE" else "wrong_proof"
    if verdict == "FALSE":
        return "correct_bug" if expected == "FALSE" else "false_alarm"
    return "error"


def parse_run(verifier_log, measurements):
    """Extract CPAchecker verdict and BenchExec measurements without guessing."""
    verdicts = re.findall(r"(?m)^Verification result:\s*(TRUE|FALSE|UNKNOWN)\b", verifier_log)
    fields = {}
    for line in measurements.splitlines():
        if "=" in line:
            key, value = line.split("=", 1)
            fields[key.strip()] = value.strip()

    def seconds(key):
        value = fields.get(key, "")
        return float(value[:-1]) if re.fullmatch(r"[0-9]+(?:\.[0-9]+)?s", value) else None

    memory = fields.get("memory", "")
    reason = fields.get("terminationreason", "")
    if not reason and re.search(r"OutOfMemoryError|OutOfMemoryException|Could not reserve enough space for object heap",
                                verifier_log, re.IGNORECASE):
        reason = "outofmemory"
    return {"verdict": verdicts[-1] if verdicts else "",
            "wall_seconds": seconds("walltime"), "cpu_seconds": seconds("cputime"),
            "memory_bytes": int(memory[:-1]) if re.fullmatch(r"[0-9]+B", memory) else None,
            "termination_reason": reason}


def summarize(records):
    """Count all outcomes and compute CPU median only for correct results."""
    categories = ("correct_safe", "correct_bug", "timeout", "out_of_memory",
                  "unknown", "error", "false_alarm", "wrong_proof")
    grouped = defaultdict(list)
    for record in records:
        if record["category"] not in categories:
            raise ValueError(f"unknown outcome: {record['category']}")
        grouped[record["algorithm"]].append(record)
    result = {}
    for algorithm, rows in grouped.items():
        counts = {category: sum(row["category"] == category for row in rows) for category in categories}
        times = [row["cpu_seconds"] for row in rows
                 if row["category"] in {"correct_safe", "correct_bug"} and row["cpu_seconds"] is not None]
        result[algorithm] = {"total": len(rows), **counts,
                             "median_solved_cpu_seconds": statistics.median(times) if times else None}
    return result
