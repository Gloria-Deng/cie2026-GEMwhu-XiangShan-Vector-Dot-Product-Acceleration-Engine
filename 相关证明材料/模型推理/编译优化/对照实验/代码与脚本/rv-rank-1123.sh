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
z="$run/zlib-1.3.1"
target=(--target=riscv64-linux-gnu --sysroot="$rv" --gcc-toolchain="$rv/usr" -march=rv64gcv -mabi=lp64d -ffp-contract=off -O3)
for family in openelm qwen;do
 declare macro=GEMWHU_OPENELM
 if [[ "$family" == qwen ]];then macro=GEMWHU_QWEN25;fi
 /usr/bin/time -f '%e %M' -o "$app/$family-rank.usage" clang++ "${target[@]}" -std=c++17 -Wno-deprecated-declarations \
   -I"$z" -I"$src/src" -I"$src/include" -I"$src/ggml/include" \
   -DGEMWHU_CHAT -DGEMWHU_CHAT_BATCH -DGEMWHU_BLOCK_HEAD -DGEMWHU_CHECK_BOUNDS -DGEMWHU_RESIDENT \
   -D"$macro" -I"$stage/$family" -c "$app/$family-ranks.cpp" -o "$app/$family-ranks.o"
 cat "$app/$family-rank.usage"
done