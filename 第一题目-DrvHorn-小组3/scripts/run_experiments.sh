#!/usr/bin/env bash
# DrvHorn course reproduction wrapper. Upstream tool and kernel remain third-party work.
set -u
set -o pipefail
export MSYS_NO_PATHCONV=1
export MSYS2_ARG_CONV_EXCL='*'
ROOT="$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")/.." && pwd)"
IMAGE='joehattori/drvhorn@sha256:536168e391d7c08c8247276dafc4a518ac68a1a5fcea44068f5c03b5b345f80c'
MODE="${1:-all}"
case "$MODE" in
  all|selected|lightweight|tpm|ged|wmi|check) ;;
  -h|--help) echo 'Usage: bash auxiliary_scripts/run_experiments.sh [check|selected|lightweight|tpm|ged|wmi|all]'; exit 0 ;;
  *) echo "Unknown mode: $MODE" >&2; exit 2 ;;
esac
command -v docker >/dev/null || { echo 'Docker is required in PATH.' >&2; exit 1; }
docker info >/dev/null 2>&1 || { echo 'Start Docker Engine or Docker Desktop first.' >&2; exit 1; }
if [[ "$MODE" == check ]]; then
  if docker image inspect "$IMAGE" >/dev/null 2>&1; then
    echo 'Docker and the pinned image are available.'
  else
    echo 'Docker is available. The pinned image is absent; a run will pull it.'
  fi
  exit 0
fi
OUT="$ROOT/reruns/$(date +%Y%m%d-%H%M%S)-$$"
mkdir -p "$OUT" || exit 1
MOUNT="$OUT"
case "$(uname -s)" in MINGW*|MSYS*|CYGWIN*) MOUNT="$(cygpath -m "$OUT")" ;; esac
docker image inspect "$IMAGE" >/dev/null 2>&1 || docker pull "$IMAGE" || exit 1
printf 'driver\tactual\texpected\texit_code\n' > "$OUT/summary.tsv"
drivers=(platform_driver acpi_wmi_driver ns2_led_driver gti_wdt_driver stm32_iwdg_driver hisi_thermal_driver ptp_qoriq_driver ptp_dte_driver xvtc_driver xtpg_driver xvip_composite_driver i8042_driver unimac_mdio_driver apple_nvme_driver edma_driver acpi_fan_driver ged_driver)
declare -A expected
for d in "${drivers[@]}"; do expected[$d]=unsat; done
for d in hisi_thermal_driver xtpg_driver xvip_composite_driver apple_nvme_driver edma_driver acpi_fan_driver; do expected[$d]=sat; done
failures=0
if [[ "$MODE" == all || "$MODE" == lightweight ]]; then
for d in "${drivers[@]}"; do
  docker run --rm "$IMAGE" timeout 500 /drvhorn/build/run/bin/sea kernel "--platform-driver=$d" /drvhorn/simple_kernel.bc >"$OUT/$d.log" 2>&1
  rc=$?
  actual=$(tr -d '\r' <"$OUT/$d.log" | grep -E '^(sat|unsat)$' | tail -n 1)
  if [[ $rc -eq 124 ]]; then actual=timeout; elif [[ $rc -ne 0 ]]; then actual=error; elif [[ -z "$actual" ]]; then actual=unknown; fi
  printf '%s\t%s\t%s\t%s\n' "$d" "$actual" "${expected[$d]}" "$rc" | tee -a "$OUT/summary.tsv"
  if [[ "$actual" != "${expected[$d]}" && !( "$d" == acpi_wmi_driver && "$actual" == sat ) ]]; then failures=$((failures+1)); fi
done
fi
cases=()
case "$MODE" in all|selected) cases=(tpm ged wmi);; tpm|ged|wmi) cases=("$MODE");; esac
printf 'case\tactual\texpected_output\texit_code\n' > "$OUT/detailed-summary.tsv"
for c in "${cases[@]}"; do
  case "$c" in tpm) selector='--file-operations=tpm_bios_measurements_ops'; want=sat;; ged) selector='--platform-driver=ged_driver'; want=unsat;; wmi) selector='--platform-driver=acpi_wmi_driver'; want=sat;; esac
  mkdir -p "$OUT/$c"
  docker run --rm --mount "type=bind,source=$MOUNT,target=/results" "$IMAGE" timeout 500 /drvhorn/build/run/bin/sea kernel "$selector" "--out-ll=/results/$c/$c.ll" "--out-dir=/results/$c" "--cex=/results/$c/$c-cex.xml" --log=cex /drvhorn/simple_kernel.bc >"$OUT/$c/run.log" 2>&1
  rc=$?
  actual=$(tr -d '\r' <"$OUT/$c/run.log" | grep -E '^(sat|unsat)$' | tail -n 1)
  if [[ $rc -eq 124 ]]; then actual=timeout; elif [[ $rc -ne 0 ]]; then actual=error; elif [[ -z "$actual" ]]; then actual=unknown; fi
  printf '%s\t%s\t%s\t%s\n' "$c" "$actual" "$want" "$rc" >> "$OUT/detailed-summary.tsv"
  printf '%s detailed: %s, exit=%s\n' "$c" "${actual:-unknown}" "$rc"
  [[ $rc -eq 0 && "$actual" == "$want" ]] || failures=$((failures+1))
done
printf 'Saved new results to %s\n' "$OUT"
printf 'WMI sat is the known false positive; the author label remains unsat.\n'
[[ $failures -eq 0 ]]
