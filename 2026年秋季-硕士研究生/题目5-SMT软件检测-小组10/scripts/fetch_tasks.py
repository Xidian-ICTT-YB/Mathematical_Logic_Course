"""Fetch only the frozen tasks from the SV-COMP 2016 snapshot."""

from concurrent.futures import ThreadPoolExecutor, as_completed
import csv
import hashlib
import os
from pathlib import Path, PurePosixPath
import sys
from urllib.parse import quote
from urllib.request import Request, urlopen


BASE_URL = "https://raw.githubusercontent.com/sosy-lab/sv-benchmarks/dbb9372541d3c068d970a2b76a92d8fa8f9a9d48/c"


def fetch_one(base_url, relative_path, destination_root):
    """Download one immutable task path and return its size and SHA-256."""
    relative = PurePosixPath(relative_path)
    if relative.is_absolute() or not relative.parts or ".." in relative.parts:
        raise ValueError(f"invalid task path: {relative_path}")
    destination = Path(destination_root).joinpath(*relative.parts)
    destination.parent.mkdir(parents=True, exist_ok=True)
    if not destination.exists():
        temporary = destination.with_name(destination.name + ".download")
        request = Request(base_url.rstrip("/") + "/" + quote(relative_path, safe="/"),
                          headers={"User-Agent": "smt-coursework-reproduction"})
        with urlopen(request, timeout=120) as response, temporary.open("wb") as output:
            expected_length = response.headers.get("Content-Length")
            downloaded = 0
            while True:
                chunk = response.read(1024 * 1024)
                if not chunk:
                    break
                output.write(chunk)
                downloaded += len(chunk)
        if expected_length is not None and downloaded != int(expected_length):
            raise IOError(f"incomplete download: {relative_path}")
        os.replace(temporary, destination)
    digest = hashlib.sha256()
    with destination.open("rb") as source:
        for chunk in iter(lambda: source.read(1024 * 1024), b""):
            digest.update(chunk)
    return {"path": relative_path, "size": destination.stat().st_size, "sha256": digest.hexdigest()}


if __name__ == "__main__":
    if len(sys.argv) != 4:
        raise SystemExit("usage: python scripts/fetch_tasks.py MANIFEST TASK_ROOT HASH_CSV")
    with open(sys.argv[1], encoding="utf-8", newline="") as source:
        paths = [row["path"] for row in csv.DictReader(source)]
    results, errors = [], []
    with ThreadPoolExecutor(max_workers=12) as executor:
        futures = {executor.submit(fetch_one, BASE_URL, path, sys.argv[2]): path for path in paths}
        for future in as_completed(futures):
            try:
                result = future.result()
                results.append(result)
                print(f"Downloaded {len(results)}/{len(paths)}: {result['path']}", flush=True)
            except Exception as error:
                errors.append((futures[future], str(error)))
    if errors:
        for path, error in errors:
            print(f"Failed: {path}: {error}", file=sys.stderr)
        raise SystemExit(1)
    with open(sys.argv[3], "w", encoding="utf-8", newline="") as output:
        writer = csv.DictWriter(output, fieldnames=["path", "size", "sha256"])
        writer.writeheader()
        writer.writerows(sorted(results, key=lambda result: result["path"]))
