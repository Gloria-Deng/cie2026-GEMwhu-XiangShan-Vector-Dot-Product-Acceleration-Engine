#!/bin/bash
set -eu
src=$(realpath "$(dirname "$0")")
source "$src/cross.sh"
clang --target=riscv64-linux-gnu --sysroot="$rv" $flags -fuse-ld=lld -O2 -Iclean/ggml/include "$src/standalone.c" \
    -Lrv-original/bin -lggml -lggml-cpu -lggml-base -o standalone
python3 -B "$src/compare_rvv.py" standalone rv-original/bin rv-shared/bin --qemu rv/usr/bin/qemu-riscv64-static --sysroot rv/usr/riscv64-linux-gnu --out independent
cp independent/comparison.csv "$src/independent.csv"
