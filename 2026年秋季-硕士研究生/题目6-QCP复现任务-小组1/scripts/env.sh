#!/usr/bin/env bash
# Shared paths for both direct WSL commands and scripted reproduction.
SCRIPT_DIR=$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" && pwd)
ROOT=$(cd -- "$SCRIPT_DIR/.." && pwd -P)
TMP=$(realpath -m -- "$ROOT/.lingling-tmp")
case "$TMP" in "$ROOT"/*) ;; *) echo 'Temporary directory must be inside the project directory.' >&2; return 2 ;; esac
export ROOT TMP
export PYTHONDONTWRITEBYTECODE=1
export TMPDIR="$TMP/tmp" XDG_CACHE_HOME="$TMP/cache"
export PATH="$TMP/toolchain/bin:$PATH"
export OCAMLFIND_CONF="$TMP/toolchain/etc/findlib.conf"
mkdir -p "$TMPDIR" "$XDG_CACHE_HOME" "$TMP/logs" "$TMP/results"
