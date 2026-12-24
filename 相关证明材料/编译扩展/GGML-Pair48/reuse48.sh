#!/bin/bash
set -eu
src=$(realpath "$(dirname "$0")")
out=$(realpath "$1")
bin=${LLVM_BINDIR:-$(llvm-config-18 --bindir)}
so=${OUTER_PLUGIN:-"$out/dot48.so"}
cd "$out"
rv=(-march=rv64gcv -mabi=lp64d -mcmodel=medany -ffreestanding -O3 -nostdlib -fno-tree-vectorize)
riscv64-unknown-elf-gcc "${rv[@]}" -I. -DREUSE48 -c "$src/bench48.c" -o reuse48.o
opts=(-O2 -mattr=+m,+a,+f,+d,+c,+v -target-abi=lp64d -code-model=medium -relocation-model=static)
for groups in 1 4 8;do
    mode=tile$((groups*4))
    "$bin/clang" -O3 -ffp-contract=off -fno-fast-math -fno-vectorize -fno-slp-vectorize \
       --target=riscv64-unknown-elf -march=rv64gcv -mabi=lp64d -mcmodel=medany -ffreestanding \
       -mrvv-vector-bits=128 -DGROUPS48=$groups -S -emit-llvm "$src/project48.c" -o "$mode.in.ll"
    "$bin/opt" -load-pass-plugin "$so" -passes=gemwhu-dot48,verify -S "$mode.in.ll" -o "$mode.ll"
    "$bin/llc" "${opts[@]}" "$mode.ll" -o "$mode.s"
    "$bin/llc" "${opts[@]}" -filetype=obj "$mode.ll" -o "$mode.o"
    riscv64-unknown-elf-gcc "${rv[@]}" -Wl,--no-relax -T "$src/example.ld" reuse48.o data48.o "$mode.o" -o "$mode.elf"
    riscv64-unknown-elf-objcopy -O binary "$mode.elf" "$mode.bin"
done
