#!/usr/bin/env bash
set -euo pipefail

# Download independent byte ranges because the source is slow on one connection.
# Verify the complete bzip2 stream before unpacking anything.
url=https://www.sosy-lab.org/research/k-ind-compare/supplements-vstte.tar.bz2
size=138287971
parts=16
chunk_size=$(((size + parts - 1) / parts))
mkdir -p downloads/parts
pids=()

for ((i=0; i<parts; i++)); do
    start=$((i * chunk_size))
    end=$((start + chunk_size - 1))
    (( end < size )) || end=$((size - 1))
    printf -v part 'downloads/parts/%02d' "$i"
    (
        curl -fLsS --retry 2 --connect-timeout 20 --max-time 1200 \
            --range "$start-$end" "$url" -o "$part.tmp"
        actual=$(stat -c '%s' "$part.tmp")
        expected=$((end - start + 1))
        [[ "$actual" -eq "$expected" ]] || { echo "Range $i has incorrect length" >&2; exit 1; }
        mv "$part.tmp" "$part"
        echo "Range $i complete"
    ) &
    pids+=("$!")
done

failed=0
for pid in "${pids[@]}"; do
    wait "$pid" || failed=1
done
(( failed == 0 )) || { echo 'At least one range failed' >&2; exit 1; }

cat downloads/parts/[0-1][0-9] > downloads/supplements-vstte.complete.tar.bz2.tmp
[[ $(stat -c '%s' downloads/supplements-vstte.complete.tar.bz2.tmp) -eq "$size" ]]
bzip2 -t downloads/supplements-vstte.complete.tar.bz2.tmp
mv downloads/supplements-vstte.complete.tar.bz2.tmp downloads/supplements-vstte.complete.tar.bz2
tar -xjf downloads/supplements-vstte.complete.tar.bz2 -C artifact
echo 'Artifact downloaded, verified, and extracted.'
