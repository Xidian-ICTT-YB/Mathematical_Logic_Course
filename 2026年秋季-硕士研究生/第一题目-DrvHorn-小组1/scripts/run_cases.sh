#!/usr/bin/env bash
set -euo pipefail

command -v docker >/dev/null 2>&1 || {
  echo "Docker is required." >&2
  exit 1
}

image="joehattori/drvhorn@sha256:536168e391d7c08c8247276dafc4a518ac68a1a5fcea44068f5c03b5b345f80c"
output_dir="${1:-rerun-results}"
# Keep the archived experiment logs intact.
project_root="$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")/.." && pwd)"
mkdir -p -- "$output_dir"
resolved_output="$(cd -- "$output_dir" && pwd)"
if [[ "$resolved_output" == "$project_root/results" ]]; then
  echo "Choose another output directory; results/ contains archived logs." >&2
  exit 1
fi

names=(acpi-fan ns2-led wmi)
drivers=(acpi_fan_driver ns2_led_driver acpi_wmi_driver)
for i in "${!names[@]}"; do
  echo "Running ${drivers[$i]}..."
  docker run --rm "$image" /drvhorn/build/run/bin/sea kernel \
    "--platform-driver=${drivers[$i]}" /drvhorn/simple_kernel.bc \
    > "$output_dir/${names[$i]}.log" 2>&1
  cat -- "$output_dir/${names[$i]}.log"
done
