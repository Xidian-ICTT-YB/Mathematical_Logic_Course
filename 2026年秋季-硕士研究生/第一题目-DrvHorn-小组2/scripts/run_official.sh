#!/usr/bin/env bash
set -euo pipefail

# Usage:
#   bash scripts/run_official.sh [path-to-drvhorn-repo-or-eval.sh] [image-reference]
# Defaults to using the bundled source/eval.sh and the pinned upstream image digest.

script_dir=$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" && pwd)
default_eval="$script_dir/../source/eval.sh"
default_image="docker.io/joehattori/drvhorn@sha256:536168e391d7c08c8247276dafc4a518ac68a1a5fcea44068f5c03b5b345f80c"

if [[ $# -gt 2 ]]; then
    printf 'Usage: bash scripts/run_official.sh [path-to-drvhorn-or-eval.sh] [image-reference]\n' >&2
    exit 2
fi
if (( BASH_VERSINFO[0] < 4 )); then
    printf 'The upstream eval.sh uses associative arrays. Use Bash 4 or later.\n' >&2
    exit 2
fi
if ! command -v docker >/dev/null; then
    printf 'Docker CLI is unavailable. Run from a Linux x86-64 host with Docker.\n' >&2
    exit 2
fi

repo=""
if [[ $# -eq 0 ]]; then
    eval_script="$default_eval"
elif [[ -d "$1" ]]; then
    repo=$(cd -- "$1" && pwd)
    eval_script="$repo/scripts/eval.sh"
else
    eval_script="$1"
fi

export DRVHORN_IMAGE=${2:-$default_image}
if [[ ! -r "$eval_script" ]]; then
    printf 'Missing upstream script: %s\n' "$eval_script" >&2
    exit 2
fi

log=$(mktemp "$PWD/drvhorn-official.XXXXXX")
printf 'Saving official evaluation to %s\n' "$log"
{
    date -u '+UTC %Y-%m-%dT%H:%M:%SZ'
    uname -sm
    bash --version | sed -n '1p'
    docker version --format 'Docker client {{.Client.Version}} / server {{.Server.Version}}'
    if [[ -n "$repo" && -e "$repo/.git" ]]; then
        printf 'Upstream source commit: '
        git -C "$repo" rev-parse HEAD
    fi
    if ! docker image inspect "$DRVHORN_IMAGE" >/dev/null 2>&1; then
        docker pull "$DRVHORN_IMAGE"
    fi
    docker image inspect --format '{{.Os}}/{{.Architecture}} {{.Id}} {{json .RepoDigests}}' \
        "$DRVHORN_IMAGE"
    docker() {
        if [[ ${1-} != run || ${2-} != --rm || ${3-} != joehattori/drvhorn ]]; then
            printf 'Unexpected invocation in the upstream eval.sh\n' >&2
            return 2
        fi
        shift 3
        command docker run --rm "$DRVHORN_IMAGE" "$@"
    }
    export -f docker
    bash "$eval_script"
} 2>&1 | tee "$log"
