#!/bin/bash
set -eu
src=$(realpath "$(dirname "$0")")
dir=$(realpath "$1")
cd "$dir"
bin=${LLVM_BINDIR:-$(llvm-config-18 --bindir)}
so=${PAIR_PLUGIN:-"$dir/pair48.so"}
if [ -z "${PAIR_PLUGIN:-}" ];then
    "$bin/clang++" $("$bin/llvm-config" --cxxflags) -DGEMWHU_PAIR_PASS -O1 -fPIC -shared "$src/OuterPass.cpp" -o "$so"
fi
rv=(-march=rv64gcv -mabi=lp64d -mcmodel=medany -ffreestanding -O3 -nostdlib -fno-tree-vectorize)
riscv64-unknown-elf-gcc "${rv[@]}" -I. -DPAIR48 -c "$src/bench48.c" -o bench-pair.o
opts=(-O2 -mattr=+m,+a,+f,+d,+c,+v -target-abi=lp64d -code-model=medium -relocation-model=static)
clang=(-O3 -ffp-contract=off -fno-fast-math -fno-vectorize -fno-slp-vectorize
       --target=riscv64-unknown-elf -march=rv64gcv -mabi=lp64d -mcmodel=medany -ffreestanding)
for groups in 1 2 4 8 portable;do
    mode=portable-pair
    flags=(-mrvv-vector-bits=128)
    if [ "$groups" = portable ];then groups=4;flags=();else mode=pair$((groups*4));fi
    if [ "${VECTOR_PACK:-0}" = 1 ];then flags+=(-DPAIR_PACK_VECTOR);mode=vec$mode;fi
    if [ "${WIDE_SUM:-0}" = 1 ];then flags+=(-DPAIR_WIDE_SUM);mode=wide$mode;fi
    "$bin/clang" "${clang[@]}" "${flags[@]}" -DPAIR_GROUPS=$groups -S -emit-llvm "$src/pair48.c" -o "$mode.in.ll"
    "$bin/opt" -load-pass-plugin "$so" -passes=gemwhu-pair48,gemwhu-dot48,verify -S "$mode.in.ll" -o "$mode.ll"
    if [[ "$mode" = *portable-pair ]];then
        if grep -q '.insn r 11,' "$mode.ll";then exit 1;fi
        continue
    fi
    grep -q '.insn r 11, 2, 55,' "$mode.ll"
    "$bin/llc" "${opts[@]}" "$mode.ll" -o "$mode.s"
    "$bin/llc" "${opts[@]}" -filetype=obj "$mode.ll" -o "$mode.o"
    riscv64-unknown-elf-gcc "${rv[@]}" -Wl,--no-relax -T "$src/example.ld" bench-pair.o data48.o "$mode.o" -o "$mode.elf"
    riscv64-unknown-elf-objcopy -O binary "$mode.elf" "$mode.bin"
done
