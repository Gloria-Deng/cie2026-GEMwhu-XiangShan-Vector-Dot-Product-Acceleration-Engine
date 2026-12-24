#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
d=$gemwhu_assets/gemwhu-final23
rows=${ROWS23:-256}
name=timed
if [ "$rows" != 256 ]; then name=timed$rows;fi
here=$(realpath "$(dirname "$0")")
bin=$d/llvm/usr/lib/llvm-18/bin
proj="$here/../../赛题工程/llvm/projection"
export LD_LIBRARY_PATH=$d/llvm/usr/lib/x86_64-linux-gnu
mkdir -p "$d/timed$rows" "$d/outer/$name"
cd "$d/outer/$name"
python3 -B "$here/timed.py" "$rows"
cat >weights.S <<EOF
.section .weights,"a",@progbits
.balign 64
.global factors,stripes,scales,input17,expected
factors: .incbin "../../../gemwhu-final20/full.bin",0,$((rows*36))
stripes: .incbin "../../../gemwhu-final20/full.bin",1152000,$((rows*288))
scales: .incbin "../../../gemwhu-final17/scales.bin"
EOF
sed -n '/^input17:/,$p' sample.S >> weights.S
gcc=riscv64-unknown-elf-gcc
$gcc -march=rv64gcv -mabi=lp64d -c weights.S -o weights.o
$gcc -O2 -mcmodel=medany -march=rv64gcv -mabi=lp64d -I"$proj" -DROWS23=$rows -c "$here/timed.c" -o timed.o
"$bin/clang" --target=riscv64-unknown-elf -march=rv64gcv -mabi=lp64d -O2 -ffreestanding -DTIMED23 -DROWS23=$rows \
    -ffp-contract=off -fno-fast-math -fno-vectorize -fno-slp-vectorize -fno-unroll-loops -mcmodel=medany \
    -ffunction-sections -fdata-sections -mrvv-vector-bits=128 -S -emit-llvm "$here/outer.c" -o input.ll
for mode in outer4 outer4-block; do
    "$bin/opt" -load-pass-plugin ../outer.so -passes="gemwhu-$mode,verify" -S input.ll -o "$mode.ll"
    "$bin/llc" -O2 -filetype=obj -mattr=+m,+a,+f,+d,+c,+v -target-abi=lp64d -code-model=medium -relocation-model=static "$mode.ll" -o "$mode.o"
    $gcc -march=rv64gcv -mabi=lp64d -nostdlib \
        -Wl,--gc-sections,--no-relax,--defsym,entry23=project23,--defsym,output=scores \
        -T "$here/../../赛题工程/applications/q8_gemv/transformer_layer/link.ld" "$mode.o" weights.o timed.o -o "$d/timed$rows/$mode.elf"
    riscv64-unknown-elf-objcopy -O binary "$d/timed$rows/$mode.elf" "$d/timed$rows/$mode.bin"
    riscv64-unknown-elf-nm "$d/timed$rows/$mode.elf" | grep -E 'done23|entry23|project23|output|scores'
done
