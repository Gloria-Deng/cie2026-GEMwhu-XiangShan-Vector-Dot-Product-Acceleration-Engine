#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
d=$gemwhu_assets/gemwhu-final23
src=$(realpath "$(dirname "$0")")
proj="$src/../../赛题工程/llvm/projection"
bin=$d/llvm/usr/lib/llvm-18/bin
export LD_LIBRARY_PATH=$d/llvm/usr/lib/x86_64-linux-gnu
group=route
flags=()
objects=(../data.o)
if [[ $# -gt 0 ]];then
    group=timed$1
    flags=(-DTIMED23 -DROWS23=$1)
    objects=()
fi
mkdir -p "$d/$group"
cd "$d/$group"
if [[ $# -gt 0 ]];then
    python3 "$src/timed.py" "$1"
    riscv64-unknown-elf-gcc -march=rv64gcv -mabi=lp64d -c sample.S -o sample.o
    riscv64-unknown-elf-gcc -O2 -mcmodel=medany -march=rv64gcv -mabi=lp64d -I"$proj" -DROWS23=$1 -c "$src/timed.c" -o timed.o
fi
function compile_kernel {
    local k=$1 mode=$2
    shift 2
    "$bin/clang" --target=riscv64-unknown-elf -march=rv64gcv -mabi=lp64d -O2 -ffreestanding -ffp-contract=off -fno-fast-math -fno-vectorize -fno-slp-vectorize -fno-unroll-loops -mcmodel=medany -ffunction-sections -fdata-sections "$@" "${flags[@]}" -DPROJECTION_NAME=unused_$k -I"$proj" -S -emit-llvm "$src/route.c" -o "$k.ll"
    if [[ $mode != rvv ]];then
        "$bin/opt" -load-pass-plugin ../pass.so -passes="gemwhu-$mode,verify" -S "$k.ll" -o "$k.out.ll"
        mv "$k.out.ll" "$k.ll"
    fi
    "$bin/llc" -O2 -function-sections -data-sections -filetype=obj -mattr=+m,+a,+f,+d,+c,+v -target-abi=lp64d -code-model=medium -relocation-model=static "$k.ll" -o "$k.o"
}
compile_kernel route rvv
for w in 1 2 4 8;do compile_kernel standard$w rvv -DKERNEL=standard$w -DWIDTH=$w -DSTANDARD; done
for w in 8 16;do compile_kernel fixed$w competition$w -DKERNEL=fixed$w -DWIDTH=4 -mrvv-vector-bits=128; done
for entry in standard1 standard2 standard4 standard8 fixed8 fixed16 select23; do
    riscv64-unknown-elf-gcc -march=rv64gcv -mabi=lp64d -nostdlib -Wl,--gc-sections,--no-relax,--defsym,entry23=$entry -T "$proj/../../applications/q8_gemv/transformer_layer/link.ld" *.o "${objects[@]}" -o "$entry.elf"
    riscv64-unknown-elf-objcopy -O binary "$entry.elf" "$entry.bin"
done
if [[ $# -gt 0 ]];then python3 "$src/capabilities.py"; fi
