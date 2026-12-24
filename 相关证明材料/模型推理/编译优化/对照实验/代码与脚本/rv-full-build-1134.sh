#!/usr/bin/env bash
set -euo pipefail
export OPENBLAS_NUM_THREADS=1 OMP_NUM_THREADS=1
root=$PWD
source "$root/相关证明材料/决赛研究/23/cross.sh"
run="$d/rv-selected-1222"
stage="$run/demo"
build="$run/build"
app="$run/app"
src="$run/source"
qemu="$rv/usr/bin/qemu-riscv64-static"
sys="$rv/usr/riscv64-linux-gnu"
export RV_SYSROOT="$rv"
export CC=clang CXX=clang++ JOBS=1
cd "$run/package-check/unpacked"
bash -n selected_rvv.sh
/usr/bin/time -f '%e %M' -o "$run/release-build.usage" bash selected_rvv.sh "$d/llama.tar.gz" "$run/zlib-1.3.1.tar.gz" "$run/independent" >"$run/release-build.txt" 2>&1
tail -3 "$run/release-build.txt"
cat "$run/release-build.usage"
for family in openelm qwen;do
 file "$run/independent/$family-top"
 readelf -d "$run/independent/$family-top" |grep -iE 'RUNPATH|RPATH'
done
readelf -d "$run/independent/build/bin/libllama.so.1" |grep -iE 'RUNPATH|RPATH'