#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
d=$gemwhu_assets/gemwhu-final23
here=$(realpath "$(dirname "$0")")
mkdir -p "$d/outer"
cd "$d/outer"
bin=$d/llvm/usr/lib/llvm-18/bin
export LD_LIBRARY_PATH=$d/llvm/usr/lib/x86_64-linux-gnu
if [[ ! -e outer.so || "$here/OuterPass.cpp" -nt outer.so ]]; then
    /usr/bin/time -f "%e %M" -o compile.cost "$bin/clang++" $("$bin/llvm-config" --cxxflags) -O1 -fPIC -shared "$here/OuterPass.cpp" -o outer.so
fi
"$bin/clang" --target=riscv64-unknown-elf -march=rv64gcv -mabi=lp64d -O2 -ffreestanding \
    -ffp-contract=off -fno-fast-math -fno-vectorize -fno-slp-vectorize -fno-unroll-loops -mcmodel=medany \
    -ffunction-sections -fdata-sections -mrvv-vector-bits=128 -S -emit-llvm "$here/outer.c" -o input.ll
"$bin/opt" -load-pass-plugin ./outer.so -passes="gemwhu-outer4,verify" -S input.ll -o selected.ll
"$bin/opt" -load-pass-plugin ./outer.so -passes="gemwhu-outer4-block,verify" -S input.ll -o combined.ll
cat >outer_weights.S <<'EOF'
.section .weights,"a",@progbits
.global factors,stripes,scales,input17
.balign 64
factors: .incbin "../../gemwhu-final20/full.bin",0,1152000
stripes: .incbin "../../gemwhu-final20/full.bin",1152000
scales: .incbin "../../gemwhu-final17/scales.bin"
input17: .space 306
EOF
gcc=riscv64-unknown-elf-gcc
$gcc -march=rv64gcv -mabi=lp64d -c outer_weights.S -o outer_weights.o
if [[ $# -eq 0 ]];then set -- selected input combined;fi
for mode in "$@";do
    "$bin/llc" -O2 -filetype=obj -mattr=+m,+a,+f,+d,+c,+v -target-abi=lp64d -code-model=medium -relocation-model=static "$mode.ll" -o "$mode.o"
    $gcc -march=rv64gcv -mabi=lp64d -nostdlib -Wl,--gc-sections,--no-relax -T "$here/../../赛题工程/applications/q8_gemv/transformer_layer/link.ld" "$mode.o" outer_weights.o -o "$mode.elf"
    riscv64-unknown-elf-objcopy -O binary "$mode.elf" "$mode.bin"
    riscv64-unknown-elf-objdump -d "$mode.elf" > "$mode.dis"
done
