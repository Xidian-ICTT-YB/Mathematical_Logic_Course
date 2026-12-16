#!/usr/bin/env python3
"""Normalize newly measured runs from BenchExec XML and original logs."""

import argparse
import bz2
import csv
from pathlib import Path
import re
from xml.etree import ElementTree as ET
from zipfile import ZipFile

from prepare import ALGORITHMS, ROOT
from run_paths import logs_dir, raw_dir, results_dir, validate_run_tag

FIELDS = ("algorithm", "task_id", "expected", "status", "category", "cpu_s", "wall_s",
          "memory_kib", "exit_code", "witness", "log_path", "note")
VERDICT = re.compile(r"^\s*Verification result:\s*(TRUE|FALSE|UNKNOWN)\b", re.M)
JAVA_OOM = re.compile(r"^\s*(?:(?:Exception in thread\s+\"[^\"]+\"|Caused by:)\s*)?"
                      r"java\.lang\.OutOfMemoryError\b", re.M)
RECURSION = re.compile(r"Unsupported feature\s*\(recursion\)|"
                       r"Analysis not completed due to recursion", re.I)
SOFT = re.compile(r"(?:Shutdown requested|Shutdown request|Analysis interrupted).*"
                  r"(?:CPU.time|timelimit)|CPU.time limit of \S+ reached", re.I)
ERROR = re.compile(r"^\s*Error:|SEVERE", re.M)


def csv_rows(path):
    with path.open(newline="", encoding="utf-8-sig") as stream:
        return list(csv.DictReader(stream))


def write_csv(path, fields, rows):
    pending = path.with_suffix(".pending")
    with pending.open("w", newline="", encoding="utf-8") as stream:
        writer = csv.DictWriter(stream, fieldnames=fields)
        writer.writeheader()
        writer.writerows(rows)
    pending.replace(path)


def classify(log, cols, expected):
    verdicts = VERDICT.findall(log)
    final = verdicts[-1] if verdicts else ""
    reason = cols.get("terminationreason", "")
    adapter_status = cols.get("status", "").lower()
    if reason in ("walltime", "cputime"):
        return "TIMEOUT_HARD", "timeout"
    if reason in ("cputime-soft", "softcputime") or SOFT.search(log):
        return "TIMEOUT_SOFT", "timeout"
    if reason == "memory":
        return "OOM", "memory"
    if JAVA_OOM.search(log):
        return "JAVA_OOM", "memory"
    if "out of memory" in adapter_status:
        return "OOM", "memory"
    if final == "TRUE":
        return "TRUE", "correct_proof" if expected == "TRUE" else "wrong_proof"
    if final == "FALSE":
        return ("FALSE", "correct_alarm") if expected == "FALSE" else ("FALSE_ALARM", "false_alarm")
    if RECURSION.search(log):
        return "ERROR_RECURSION", "inconclusive"
    if ERROR.search(log) or not final:
        if not re.search(r"^CPAchecker \d", log, re.M):
            return "ERROR_START", "inconclusive"
        return "ERROR_OTHER", "inconclusive"
    return "UNKNOWN", "inconclusive"


def measurements(raw, algorithm):
    seen = {}
    # BenchExec also emits per-task-block XMLs. Read only its complete run set.
    files = sorted(raw.glob(f"*.results.{algorithm}.xml.bz2"))
    files = files or sorted(raw.glob(f"*.results.{algorithm}.xml"))
    if len(files) > 1:
        raise ValueError(f"Multiple batches in {raw}")
    for path in files:
        with (bz2.open(path, "rb") if path.suffix == ".bz2" else path.open("rb")) as stream:
            document = ET.parse(stream).getroot()
        for run in document.findall("run"):
            ids = re.findall(r"(?<![A-Za-z0-9])T\d{3}(?=[/\\.]|$)", run.get("name", ""))
            if not ids:
                continue
            cols = {col.attrib["title"].lstrip("@"): col.get("value", "")
                    for col in run.findall("column")}
            if cols.get("status") and cols.get("status") != "not started":
                if ids[-1] in seen:
                    raise ValueError(f"Duplicate XML result for {ids[-1]} in {raw}")
                seen[ids[-1]] = cols
    return seen


def read_log(raw, tid):
    name = f"{tid}.yml.log"
    direct = [p for p in raw.rglob("*.log") if p.name == name or p.name.endswith("." + name)]
    if len(direct) == 1:
        return direct[0].read_bytes()
    for archive in raw.glob("*.logfiles.zip"):
        with ZipFile(archive) as logzip:
            members = [p for p in logzip.namelist() if Path(p).name.endswith(name)]
            if len(members) == 1:
                return logzip.read(members[0])
    return None


def number(value, suffix):
    return value.removesuffix(suffix).strip()


def normalize(phase, run_tag=""):
    validate_run_tag(run_tag)
    tasks = csv_rows(ROOT / "tasks/manifest.csv")
    if phase == "smoke":
        tasks = [r for r in tasks if r["task_id"] in ("T016", "T032")]
    rows = []
    for algo in ALGORITHMS:
        raw = raw_dir(phase, run_tag) / algo
        marker = raw / "scheduler_exit"
        if not marker.exists():
            continue
        scheduler_exit = marker.read_text().strip()
        units = measurements(raw, algo)
        for task in tasks:
            tid, expected = task["task_id"], task["expected"]
            dest = logs_dir(phase, run_tag) / algo / tid
            dest.mkdir(parents=True, exist_ok=True)
            console = dest / "console.log"
            log = read_log(raw, tid)
            cols = units.get(tid, {})
            if not cols and (scheduler_exit == "0" or log):
                raise ValueError(f"Missing BenchExec measurements for {algo}/{tid}: {raw}")
            if not cols:
                status, category = "ERROR_START", "inconclusive"
                console.write_bytes((raw / "scheduler.log").read_bytes())
            else:
                if log is None:
                    raise ValueError(f"Missing tool log for {algo}/{tid}: {raw}")
                console.write_bytes(log)
                status, category = classify(log.decode(errors="replace"), cols, expected)
            code = cols.get("returnvalue", "")
            if cols.get("exitsignal"):
                code = "-" + cols["exitsignal"]
            (dest / "exit_code").write_text(code + "\n")
            (dest / "resources.txt").write_text(
                "".join(f"{k}={v}\n" for k, v in cols.items()) or f"scheduler_exit={scheduler_exit}\n"
            )
            memory = number(cols.get("memory", ""), "B")
            agreement = ("yes" if status == expected else "no"
                         if status in ("TRUE", "FALSE", "FALSE_ALARM") else "inconclusive")
            note = [f"matches_expected={agreement}", task["note"]]
            if cols.get("terminationreason"):
                note.append("terminationreason=" + cols["terminationreason"])
            if cols.get("status"):
                note.append("BenchExec=" + cols["status"])
            if not cols:
                note.append(f"BenchExec startup failed (scheduler exit {scheduler_exit})")
            rows.append(dict(algorithm=algo, task_id=tid, expected=expected, status=status,
                             category=category, cpu_s=number(cols.get("cputime", ""), "s"),
                             wall_s=number(cols.get("walltime", ""), "s"),
                             memory_kib=f"{int(memory) / 1024:.2f}" if memory else "",
                             exit_code=code, witness="", log_path=console.relative_to(ROOT).as_posix(),
                             note="; ".join(filter(None, note))))
    return rows, len(ALGORITHMS) * len(tasks)


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--phase", choices=("formal", "smoke"), default="formal")
    parser.add_argument("--partial", action="store_true")
    parser.add_argument("--run-tag", default="",
                        help="write results under experiment_runs/<tag>/")
    args = parser.parse_args()
    run_tag = validate_run_tag(args.run_tag)
    rows, expected = normalize(args.phase, run_tag)
    if not args.partial and len(rows) != expected:
        raise SystemExit(f"Found {len(rows)} completed records of {expected}")
    directory = results_dir(args.phase, run_tag)
    directory.mkdir(parents=True, exist_ok=True)
    name = "progress.csv" if args.partial else "runs.csv"
    write_csv(directory / name, FIELDS, rows)
    print(f"{args.phase}: {len(rows)}/{expected} records verified from raw artifacts", flush=True)
