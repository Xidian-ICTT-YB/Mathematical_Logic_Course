#!/usr/bin/env bash
set -euo pipefail
source "$(dirname -- "${BASH_SOURCE[0]}")/env.sh"
PREFIX=$TMP/toolchain
export TMPDIR=$TMP/tmp XDG_CACHE_HOME=$TMP/cache
export PATH=$PREFIX/bin:$PATH
export OCAMLFIND_CONF=$PREFIX/etc/findlib.conf
for name in dune findlib zarith; do
  if [ ! -d "$TMP/build/$name" ]; then mkdir -p "$TMP/build/$name"; tar -xzf "$TMP/downloads/$name.tar.gz" --strip-components=1 -C "$TMP/build/$name"; fi
done
ocamlc -version
if [ ! -x "$PREFIX/bin/dune" ]; then
  cd "$TMP/build/dune"
  ocaml boot/bootstrap.ml
  ./_boot/dune.exe build dune.install --release --profile dune-bootstrap
  ./_boot/dune.exe install --prefix "$PREFIX" dune
fi
if [ ! -x "$PREFIX/bin/ocamlfind" ]; then
  cd "$TMP/build/findlib"
  ./configure -bindir "$PREFIX/bin" -sitelib "$PREFIX/lib/ocaml/site-lib" -config "$PREFIX/etc/findlib.conf"
  touch src/findlib/fl_meta.mll
  make all
  make opt
  make install
fi
if [ ! -d "$PREFIX/lib/ocaml/site-lib/zarith" ]; then
  mkdir -p "$TMP/downloads/debs" "$TMP/sysroot"
  cd "$TMP/downloads/debs"
  apt-get download libgmp-dev libgmpxx4ldbl libgmp10
  for pkg in *.deb; do dpkg-deb -x "$pkg" "$TMP/sysroot"; done
  cd "$TMP/build/zarith"
  CPPFLAGS="-I$TMP/sysroot/usr/include/x86_64-linux-gnu" LDFLAGS="-L$TMP/sysroot/usr/lib/x86_64-linux-gnu" ./configure
  make -j4
  make install
fi
echo 'DEPENDENCIES READY'
