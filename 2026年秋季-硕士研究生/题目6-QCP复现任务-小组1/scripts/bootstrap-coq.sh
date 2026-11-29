#!/usr/bin/env bash
set -euo pipefail
source "$(dirname -- "${BASH_SOURCE[0]}")/env.sh"
PREFIX=$TMP/toolchain
export TMPDIR=$TMP/tmp
export XDG_CACHE_HOME=$TMP/cache
export PATH=$PREFIX/bin:$PATH
export OCAMLFIND_CONF=$PREFIX/etc/findlib.conf
mkdir -p "$TMPDIR" "$XDG_CACHE_HOME" "$PREFIX" "$TMP/build" "$TMP/downloads"
fetch() {
  local name=$1 url=$2
  if ! tar -tzf "$TMP/downloads/$name.tar.gz" >/dev/null 2>&1; then curl -fsSL --retry 3 --connect-timeout 20 --max-time 1800 "$url" -o "$TMP/downloads/$name.tar.gz"; fi
  if [ ! -d "$TMP/build/$name" ]; then mkdir -p "$TMP/build/$name"; tar -xzf "$TMP/downloads/$name.tar.gz" --strip-components=1 -C "$TMP/build/$name"; fi
}
fetch ocaml https://codeload.github.com/ocaml/ocaml/tar.gz/refs/tags/4.14.2
fetch dune https://codeload.github.com/ocaml/dune/tar.gz/refs/tags/3.16.1
fetch findlib https://download.camlcity.org/download/findlib-1.9.6.tar.gz
fetch zarith https://codeload.github.com/ocaml/Zarith/tar.gz/refs/tags/release-1.14
fetch coq https://codeload.github.com/coq/coq/tar.gz/refs/tags/V8.20.1
if [ ! -x "$PREFIX/bin/ocamlc" ]; then
  cd "$TMP/build/ocaml"
  ./configure --prefix="$PREFIX"
  make -j4 world.opt
  make install
fi
bash "$SCRIPT_DIR/build-deps.sh"
if [ ! -x "$PREFIX/bin/coqc" ]; then
  cd "$TMP/build/coq"
  ./configure -prefix "$PREFIX" -native-compiler no
  make dunestrap DUNEOPT="-j ${QCP_JOBS:-4}"
  dune build -j "${QCP_JOBS:-4}" -p coq-core,coq-stdlib
  dune install --prefix "$PREFIX" coq-core coq-stdlib
fi
coqc --version
