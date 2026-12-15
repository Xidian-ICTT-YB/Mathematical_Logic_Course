#!/usr/bin/env bash
set -euo pipefail
root=$(cd "$(dirname "$0")/.." && pwd)
cpa="$root/supplements-vstte/CPAchecker"
benchexec="$root/tools/benchexec-current/bin/benchexec"
export JAVA="${VSTTE_JAVA8:-$HOME/gx-tools/jre-8/bin/java}"
export PATH="$(dirname "$JAVA"):$root/tools/c-frontend/bin:$PATH"
export PYTHONDONTWRITEBYTECODE=1 LC_ALL=C
mode=${1:-formal}
case "$mode" in
  smoke|formal) ;;
  *) echo "Usage: [VSTTE_RUN_TAG=<tag>] bash scripts/run_all.sh [smoke|formal] [--resume]" >&2; exit 2 ;;
esac
run_tag="${VSTTE_RUN_TAG:-}"
if [[ -n "$run_tag" && ! "$run_tag" =~ ^[A-Za-z0-9][A-Za-z0-9._-]*$ ]]; then
  echo "Invalid VSTTE_RUN_TAG: $run_tag" >&2
  exit 2
fi
out_root="$root"
if [[ -n "$run_tag" ]]; then
  out_root="$root/experiment_runs/$run_tag"
fi
raw_root="$out_root/raw/$mode"
env_root="$out_root/env"
cd "$root"
test -x "$JAVA"
if [[ "$mode" == formal ]]; then
  if [[ ! -f "$env_root/smoke-passed.txt" && ! -f "$root/env/smoke-passed.txt" ]]; then
    echo "Smoke gate has not passed for $out_root" >&2
    exit 2
  fi
  mkdir -p "$env_root"
  {
    echo "Formal launch $(date -u +%FT%TZ)"
    free -g
    swapon --show
    grep -E "^pswp(in|out) " /proc/vmstat
  } >> "$env_root/environment.txt"
fi
exec 9>"$root/env/runner.lock"
flock -n 9 || { echo "An experiment is already running" >&2; exit 2; }
if [[ "${2:-}" == "--resume" ]]; then
  test -d "$raw_root"
elif [[ -e "$raw_root" ]]; then
  echo "Run directory already exists: $raw_root" >&2
  echo "Use a new VSTTE_RUN_TAG or --resume." >&2
  exit 3
else
  mkdir -p "$raw_root"
fi
args=()
if [[ "$mode" == smoke ]]; then
  args=(--tasks T016 --tasks T032 --walltimelimit 75s)
fi
for algorithm in bmc k-induction predicate impact; do
  dest="$raw_root/$algorithm"
  if [[ -f "$dest/scheduler_exit" ]]; then
    if [[ "$mode" == smoke ]]; then test "$(cat "$dest/scheduler_exit")" = 0; fi
    continue
  fi
  mkdir -p "$dest"
  echo "$(date -u +%FT%TZ) $mode $algorithm"
  code=0
  (
    cd "$cpa"
    # Only two CPUs are exposed by this VM. Its user scope cannot limit cpusets.
    systemd-run --user --scope -p Delegate=yes \
      python3 "$benchexec" --no-container --tool-directory "$cpa" \
      --limitCores -1 --numOfThreads 1 --maxLogfileSize -1 \
      --outputpath "$dest/" "${args[@]}" "$root/configs/$algorithm.xml"
  ) >"$dest/scheduler.log" 2>&1 || code=$?
  printf '%s\n' "$code" > "$dest/scheduler_exit"
  tail -n 5 "$dest/scheduler.log"
  parse_cmd=(python3 "$root/scripts/parse_results.py" --phase "$mode")
  if [[ -n "$run_tag" ]]; then parse_cmd+=(--run-tag "$run_tag"); fi
  "${parse_cmd[@]}" --partial
  if [[ "$mode" == smoke && "$code" != 0 ]]; then exit "$code"; fi
done
parse_cmd=(python3 "$root/scripts/parse_results.py" --phase "$mode")
if [[ -n "$run_tag" ]]; then parse_cmd+=(--run-tag "$run_tag"); fi
"${parse_cmd[@]}"
if [[ "$mode" == smoke ]]; then
  check_cmd=(python3 "$root/scripts/check_smoke.py")
  if [[ -n "$run_tag" ]]; then check_cmd+=(--run-tag "$run_tag"); fi
  "${check_cmd[@]}"
else
  recompute_cmd=(python3 "$root/scripts/recompute_summary.py")
  if [[ -n "$run_tag" ]]; then recompute_cmd+=(--run-tag "$run_tag"); fi
  "${recompute_cmd[@]}"
fi
