#!/usr/bin/env python3
"""Resolve output directories for an optional isolated experiment run tag.

With no tag, all paths are unchanged.  With a tag, every output artifact is
placed under ``experiment_runs/<tag>/`` so an existing run is never touched.
"""
import re
from pathlib import Path

from prepare import ROOT

TAG_RE = re.compile(r"^[A-Za-z0-9][A-Za-z0-9._-]*$")


def validate_run_tag(run_tag):
    tag = (run_tag or "").strip()
    if tag and not TAG_RE.fullmatch(tag):
        raise ValueError(
            f"Invalid run tag {tag!r}; use letters, digits, '.', '_' or '-' "
            "and start with a letter or digit"
        )
    return tag


def output_base(run_tag=""):
    tag = validate_run_tag(run_tag)
    if not tag:
        return ROOT
    return ROOT / "experiment_runs" / tag


def raw_dir(phase, run_tag=""):
    return output_base(run_tag) / "raw" / phase


def logs_dir(phase, run_tag=""):
    return output_base(run_tag) / ("runs" if phase == "formal" else "smoke")


def results_dir(phase, run_tag=""):
    return output_base(run_tag) / ("results" if phase == "formal" else "smoke")


def env_dir(run_tag=""):
    return output_base(run_tag) / "env"


def smoke_gate(run_tag=""):
    return env_dir(run_tag) / "smoke-passed.txt"
