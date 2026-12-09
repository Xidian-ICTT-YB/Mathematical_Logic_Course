#!/usr/bin/env bash
set -euo pipefail

# Usage:
#   bash scripts/run_apple_container.sh [path-to-drvhorn-repo-or-eval.sh] [image-reference]
# Defaults to using the bundled source/eval.sh and the pinned upstream image digest.

script_dir=$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" && pwd)
default_eval="$script_dir/../source/eval.sh"
default_image="docker.io/joehattori/drvhorn@sha256:536168e391d7c08c8247276dafc4a518ac68a1a5fcea44068f5c03b5b345f80c"

if [[ $# -gt 2 ]]; then
    printf 'Usage: bash scripts/run_apple_container.sh [path-to-drvhorn-or-eval.sh] [image-reference]\n' >&2
    exit 2
fi

if [[ $# -eq 0 ]]; then
    eval_script="$default_eval"
elif [[ -d "$1" ]]; then
    eval_script="$1/scripts/eval.sh"
else
    eval_script="$1"
fi

image=${2:-$default_image}
if [[ ! -r "$eval_script" ]]; then
    printf 'Missing upstream script: %s\n' "$eval_script" >&2
    exit 2
fi

printf 'UTC %s\n' "$(date -u '+%Y-%m-%dT%H:%M:%SZ')"
container --version
printf 'Image: %s\n' "$image"
printf 'Upstream eval.sh SHA-256: '
shasum -a 256 "$eval_script" | cut -d ' ' -f 1

{
    cat <<'PREAMBLE'
printf 'Guest architecture: %s\n' "$(uname -m)"
printf 'Guest Bash: %s\n' "$BASH_VERSION"
printf 'SeaHorn executable SHA-256: '
sha256sum /drvhorn/build/run/bin/seahorn | cut -d ' ' -f 1
printf 'Kernel bitcode SHA-256: '
sha256sum /drvhorn/simple_kernel.bc | cut -d ' ' -f 1
if [ -x /opt/z3-4.8.9/bin/z3 ]; then
    /opt/z3-4.8.9/bin/z3 --version
fi
if [[ -d /drvhorn/.git ]]; then
    printf 'Image source commit: '
    git -C /drvhorn rev-parse HEAD
fi
printf '\n'

# Execute the upstream script's exact SeaHorn commands in this single guest.
docker() {
    if [[ ${1-} != run || ${2-} != --rm || ${3-} != joehattori/drvhorn ]]; then
        printf 'Unexpected invocation in the upstream eval.sh\n' >&2
        return 2
    fi
    shift 3
    "$@"
}
PREAMBLE
    cat "$eval_script"
} | container run --rm --interactive --rosetta --platform linux/amd64 --network none \
    --progress none \
    --cpus 3 --memory 8g --entrypoint /bin/bash "$image" -s
