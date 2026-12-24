#!/bin/bash
set -eu
src=$(realpath "$(dirname "$0")")
out=$(realpath -m "$1")
mkdir -p "$out"
shift
cd "$out"
bin=${LLVM_BINDIR:-$(llvm-config-18 --bindir)}
so=${OUTER_PLUGIN:-"$out/dot48.so"}
if [ -z "${OUTER_PLUGIN:-}" ];then
    "$bin/clang++" $("$bin/llvm-config" --cxxflags) -O1 -fPIC -shared "$src/OuterPass.cpp" -o "$so"
fi
c=(-O3 -ffp-contract=off -fno-fast-math -fno-vectorize -fno-slp-vectorize)
"$bin/clang" "${c[@]}" -Wno-psabi -shared -fPIC "$src/project48.c" -o host48.so
python3 -B "$src/sample48.py" "$@"
target=(--target=riscv64-unknown-elf -march=rv64gcv -mabi=lp64d -mcmodel=medany -ffreestanding)
rv=(-march=rv64gcv -mabi=lp64d -mcmodel=medany -ffreestanding -O3 -nostdlib -fno-tree-vectorize)
riscv64-unknown-elf-gcc "${rv[@]}" -I. -c "$src/bench48.c" -o bench48.o
riscv64-unknown-elf-gcc "${rv[@]}" -c data48.S -o data48.o
for target_name in rvv48 dot48 portable;do
    if [ "$target_name" != portable ];then
        flags=(-mrvv-vector-bits=128)
    else
        flags=()
    fi
    "$bin/clang" "${c[@]}" "${target[@]}" "${flags[@]}" -S -emit-llvm "$src/project48.c" -o input.ll
    pipe=gemwhu-dot48,verify
    if [ "$target_name" = rvv48 ];then pipe=verify;fi
    "$bin/opt" -load-pass-plugin "$so" -passes="$pipe" -S input.ll -o "$target_name.ll"
    if [ "$target_name" = dot48 ];then
        grep -q '.insn r 11, 2, 49' dot48.ll
    elif grep -q '.insn r 11,' "$target_name.ll";then
        echo "unexpected instruction in $target_name" >&2
        exit 1
    fi
    if [ "$target_name" = portable ];then continue;fi
    opts=(-O2 -mattr=+m,+a,+f,+d,+c,+v -target-abi=lp64d -code-model=medium -relocation-model=static)
    "$bin/llc" "${opts[@]}" "$target_name.ll" -o "$target_name.s"
    "$bin/llc" "${opts[@]}" -filetype=obj "$target_name.ll" -o "$target_name.o"
    riscv64-unknown-elf-gcc "${rv[@]}" -Wl,--no-relax -T "$src/example.ld" bench48.o data48.o "$target_name.o" -o "$target_name.elf"
    riscv64-unknown-elf-objcopy -O binary "$target_name.elf" "$target_name.bin"
done
