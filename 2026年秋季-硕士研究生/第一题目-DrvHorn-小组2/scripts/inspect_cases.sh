#!/usr/bin/env bash
set -u

# Run inside the author image with the material evidence folder at /evidence.
for driver in edma_driver ged_driver acpi_wmi_driver; do
    log="/evidence/$driver.log"
    {
        printf 'UTC start %s\n' "$(date -u '+%Y-%m-%dT%H:%M:%SZ')"
        printf '$ timeout 500 sea kernel --platform-driver=%s --out-ll=/evidence/%s.preprocessed.ll --oll=/evidence/%s.ll -o /evidence/%s.smt2 /drvhorn/simple_kernel.bc\n' \
            "$driver" "$driver" "$driver" "$driver"
        timeout 500 /drvhorn/build/run/bin/sea kernel \
            --platform-driver="$driver" \
            --out-ll="/evidence/$driver.preprocessed.ll" \
            --oll="/evidence/$driver.ll" \
            -o "/evidence/$driver.smt2" /drvhorn/simple_kernel.bc
        result=$?
        printf 'Exit code %s\n' "$result"
        printf 'UTC end %s\n' "$(date -u '+%Y-%m-%dT%H:%M:%SZ')"
    } > "$log" 2>&1
    printf '%s\n' "$driver"
    tail -5 "$log"
done
