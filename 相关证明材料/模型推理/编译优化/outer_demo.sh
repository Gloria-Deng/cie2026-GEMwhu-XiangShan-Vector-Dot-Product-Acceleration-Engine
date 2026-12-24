#!/bin/bash
# Linux, LLVM 18 (clang, opt, llc, llvm-config, and development headers), Python 3.
set -eu
src=$(realpath "$(dirname "$0")")
mkdir -p "$1"
out=$(realpath "$1")
cd "$out"
bin=${LLVM_BINDIR:-$(llvm-config-18 --bindir)}
so=${OUTER_PLUGIN:-"$out/outer.so"}
if [[ -z "${OUTER_PLUGIN:-}" ]]; then
    "$bin/clang++" $("$bin/llvm-config" --cxxflags) -O1 -fPIC -shared "$src/OuterPass.cpp" -o "$so"
fi
python3 -B "$src/outer_sample.py" >sample.c
args=(-O2 -DROWS23=16 -I"$src" -ffp-contract=off -fno-fast-math -fno-vectorize -fno-slp-vectorize)
"$bin/clang" "${args[@]}" -DLIBRARY23 -Wno-psabi "$src/outer.c" sample.c -o sample
./sample
echo "Host reference: 16 scores agree"
rv=(--target=riscv64-unknown-elf -march=rv64gcv -mabi=lp64d -mcmodel=medany -ffreestanding -DTIMED23 -DUNROLL23)
"$bin/clang" "${args[@]}" "${rv[@]}" -mrvv-vector-bits=128 -c sample.c -o sample.o
for target in rvv reuse unsigned variable;do
    flags=()
    if test "$target" != variable;then flags+=(-mrvv-vector-bits=128);fi
    if test "$target" = unsigned;then flags+=(-DUNSIGNED23);fi
    "$bin/clang" "${args[@]}" "${rv[@]}" "${flags[@]}" -S -emit-llvm "$src/outer.c" -o "$target-input.ll"
    pipe=gemwhu-outer4-reuse,verify
    if test "$target" = rvv;then pipe=verify;fi
    "$bin/opt" -load-pass-plugin "$so" -passes="$pipe" -S "$target-input.ll" -o "$target.ll"
    if test "$target" = reuse;then
        grep -q '.insn r 11,' "$target.ll"
    elif grep -q '.insn r 11,' "$target.ll";then
        echo "Unexpected custom op in $target" >&2
        exit 1
    fi
    echo "$target: $(grep -c '.insn r 11,' "$target.ll" || true) blocks"
    if test "$target" = unsigned || test "$target" = variable;then continue;fi
    opts=(-O2 -mattr=+m,+a,+f,+d,+c,+v -target-abi=lp64d -code-model=medium -relocation-model=static)
    "$bin/llc" "${opts[@]}" "$target.ll" -o "$target.s"
    "$bin/llc" "${opts[@]}" -filetype=obj "$target.ll" -o "$target.o"
    if command -v riscv64-unknown-elf-gcc >/dev/null;then
        riscv64-unknown-elf-gcc -nostdlib -march=rv64gcv -mabi=lp64d -Wl,--no-relax -T "$src/example.ld" "$target.o" sample.o -o "$target.elf"
        riscv64-unknown-elf-objcopy -O binary "$target.elf" "$target.bin"
        riscv64-unknown-elf-nm "$target.elf" | grep -E 'done23|bad23'
    fi
done
