#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
here=$(realpath "$(dirname "$0")")
base="$gemwhu_assets"
d="$base/gemwhu-final23"
proj="$here/../../赛题工程/llvm/projection"
bin="$d/llvm/usr/lib/llvm-18/bin"
export LD_LIBRARY_PATH="$d/llvm/usr/lib/x86_64-linux-gnu"
cd "$base/gemwhu-final27/batch"
for w in 8 16; do
    "$bin/clang" --target=riscv64-unknown-elf -march=rv64gcv -mabi=lp64d -O2 -ffreestanding -ffp-contract=off \
      -fno-fast-math -fno-vectorize -fno-slp-vectorize -fno-unroll-loops -mcmodel=medany -ffunction-sections \
      -fdata-sections -mrvv-vector-bits=128 -DKERNEL=fixed$w -DPROJECTION_NAME=unused$w -I"$proj" \
      -S -emit-llvm "$here/batch_fixed.c" -o fixed$w.ll
    "$bin/opt" -load-pass-plugin "$d/pass.so" -passes="gemwhu-competition$w,verify" -S "fixed$w.ll" -o "selected$w.ll"
    "$bin/llc" -O2 -function-sections -data-sections -filetype=obj -mattr=+m,+a,+f,+d,+c,+v \
      -target-abi=lp64d -code-model=medium -relocation-model=static "selected$w.ll" -o "fixed$w.o"
done
