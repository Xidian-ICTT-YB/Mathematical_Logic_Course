#!/usr/bin/env bash
# 【我们补写的脚本 · 标注改动 · 非官方行为】
# 背景：xd-zzf 是 Ubuntu 18.04（glibc 2.27），而官方预编译的 full_solver / asymexe
#       要求 GLIBC_2.28 与 GLIBC_2.29，直接执行会报 "version `GLIBC_2.29' not found"。
# 做法：只在 /home/zzf/cjw/LIG-MM/glibc 下解包一份 Ubuntu 20.04 的 libc6（glibc 2.31），
#       不装进系统、不需要 sudo、不写公共目录；只对「副本」做 patchelf，
#       官方原二进制保持原样。所有结果如实留档，不预写任何成功。
set -u
SRV=/home/zzf/cjw/LIG-MM
GLIBC=$SRV/glibc
LIBDIR=$GLIBC/root/lib/x86_64-linux-gnu
mkdir -p "$GLIBC" "$SRV/logs"
cd "$GLIBC" || exit 1

DEB=libc6_2.31-0ubuntu9.18_amd64.deb
URL=https://mirrors.tuna.tsinghua.edu.cn/ubuntu/pool/main/g/glibc/$DEB
if [ ! -s "$DEB" ]; then
  echo "=== 下载 $URL ==="
  wget -q --timeout=30 --tries=2 "$URL" || { echo DEB_DOWNLOAD_FAIL; exit 1; }
fi
echo "DEB_SIZE=$(stat -c%s "$DEB") bytes"
echo "=== 解包（不安装到系统）==="
dpkg-deb -x "$DEB" root
echo "DPKG_DEB_RC=$?"
echo "=== 解包出的运行库 ==="
ls -l "$LIBDIR"/libc.so.6 "$LIBDIR"/libm.so.6 "$LIBDIR"/libpthread.so.0 \
      "$LIBDIR"/libdl.so.2 "$LIBDIR"/ld-linux-x86-64.so.2 2>&1

echo ""
echo "=== [标注改动] 仅对副本做 patchelf；官方原二进制不动 ==="
for n in full_solver key_solver; do
  src=$SRV/solver/$n; dst=$SRV/solver/$n.glibc231
  cp -f "$src" "$dst"
  patchelf --set-interpreter "$LIBDIR/ld-linux-x86-64.so.2" --set-rpath "$LIBDIR" "$dst" 2>&1
  echo "[$n.glibc231] interpreter: $(patchelf --print-interpreter "$dst" 2>&1)"
  echo "[$n.glibc231] rpath:       $(patchelf --print-rpath "$dst" 2>&1)"
  echo "[$n.glibc231] ldd:"; ldd "$dst" 2>&1 | head -10
  echo "[$n.glibc231] 官方原文件 sha256（应与副本不同）: $(sha256sum "$src" | cut -d' ' -f1)"
done
src=$SRV/symbolic/asymexe; dst=$SRV/symbolic/asymexe.glibc231
cp -f "$src" "$dst"
patchelf --set-interpreter "$LIBDIR/ld-linux-x86-64.so.2" --set-rpath "$LIBDIR" "$dst" 2>&1
echo "[asymexe.glibc231] interpreter: $(patchelf --print-interpreter "$dst" 2>&1)"
echo "[asymexe.glibc231] ldd:"; ldd "$dst" 2>&1 | head -10

echo ""
echo "=== [1] 兼容副本 + 官方自带示例 sol_input.txt → full_solver ==="
cd "$SRV/solver" || exit 1
timeout 60 ./full_solver.glibc231 ./sol_input.txt \
  > "$SRV/logs/glibc_full_solver_official.stdout.txt" \
  2> "$SRV/logs/glibc_full_solver_official.stderr.txt"
echo "GLIBC_FULL_SOLVER_OFFICIAL_RC=$?"
echo "--- stdout ---"; cat "$SRV/logs/glibc_full_solver_official.stdout.txt"
echo "--- stderr ---"; cat "$SRV/logs/glibc_full_solver_official.stderr.txt"

echo ""
echo "=== [2] 兼容副本 + 主案例（固定候选 + 官方 split.py 分段结果）→ full_solver ==="
timeout 60 ./full_solver.glibc231 ./sol_input_iterator.txt \
  > "$SRV/logs/glibc_full_solver_iterator.stdout.txt" \
  2> "$SRV/logs/glibc_full_solver_iterator.stderr.txt"
echo "GLIBC_FULL_SOLVER_ITERATOR_RC=$?"
echo "--- stdout ---"; cat "$SRV/logs/glibc_full_solver_iterator.stdout.txt"
echo "--- stderr ---"; cat "$SRV/logs/glibc_full_solver_iterator.stderr.txt"

echo ""
echo "=== [3] 兼容副本 + 官方符号执行示例 sym_input.txt → asymexe ==="
cd "$SRV/symbolic" || exit 1
timeout 60 ./asymexe.glibc231 ./sym_input.txt \
  > "$SRV/logs/glibc_asymexe_official.stdout.txt" \
  2> "$SRV/logs/glibc_asymexe_official.stderr.txt"
echo "GLIBC_ASYMEXE_OFFICIAL_RC=$?"
echo "--- stdout ---"; cat "$SRV/logs/glibc_asymexe_official.stdout.txt"
echo "--- stderr ---"; cat "$SRV/logs/glibc_asymexe_official.stderr.txt"

echo ""
echo "=== 新增日志清单 ==="
ls -la "$SRV/logs" | grep glibc
