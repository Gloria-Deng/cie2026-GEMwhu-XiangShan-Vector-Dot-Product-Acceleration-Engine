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
c="$run/scalar-build"
out="$run/scalar"
test -s "$c/bin/libllama.so.1.0.0"
z="$run/zlib-1.3.1"
target=(--target=riscv64-linux-gnu --sysroot="$rv" --gcc-toolchain="$rv/usr" -march=rv64gc -mabi=lp64d -ffp-contract=off -O3)
clang "${target[@]}" -I"$z" -c "$z/crc32.c" -o "$out/crc32.o"
clang++ "${target[@]}" -std=c++17 -Wno-deprecated-declarations -fuse-ld=lld -I"$z" -I"$src/src" -I"$src/include" -I"$src/ggml/include" -I"$stage/openelm" \
  -DGEMWHU_OPENELM -DGEMWHU_CHAT -DGEMWHU_CHAT_BATCH -DGEMWHU_BLOCK_HEAD -DGEMWHU_CHECK_BOUNDS -DGEMWHU_RESIDENT \
  "$app/openelm-ranks.cpp" "$out/crc32.o" -L"$c/bin" -Wl,-rpath,"$c/bin" -lllama -lggml-cpu -lggml -lggml-base -o "$out/openelm-top"
readelf -A "$out/openelm-top"|grep Tag_RISCV_arch|cut -c1-125
model="$d/../gemwhu-final27/openelm/openelm.gguf"
unset LD_LIBRARY_PATH
/usr/bin/time -f '%e %M' -o "$out/first2.usage" python3 -B "$run/package-check/unpacked/generate.py" openelm "$model" "Once upon a time" --build "$out" --index "$run/rv-128/openelm-center4.idx" --runner "$qemu -cpu rv64,v=false -L $sys" --scores "$out/first2.csv" --tokens --steps 2 > "$out/first2.txt"
cat "$out/first2.txt" "$out/first2.csv" "$out/first2.usage"
