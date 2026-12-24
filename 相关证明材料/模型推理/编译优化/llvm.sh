#!/usr/bin/env bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
d=$gemwhu_assets/gemwhu-final23
src=$(realpath "$(dirname "$0")")
proj="$src/../../赛题工程/llvm/projection"
bin=$d/llvm/usr/lib/llvm-18/bin
export LD_LIBRARY_PATH=$d/llvm/usr/lib/x86_64-linux-gnu
cd "$d"
sed 's/F.getParent()->getTargetTriple().getArch()/Triple(F.getParent()->getTargetTriple()).getArch()/;s/uint64_t{0}/B.getInt64(0)/' "$proj/GemwhuDot.cpp" >Dot18.cpp
c++ $("$bin/llvm-config" --cxxflags) -fPIC -shared -O2 Dot18.cpp -o pass.so
cat >data.S <<'EOF'
.section .weights,"a",@progbits
.balign 64
.global weights, qkv_scale, input17
weights: .incbin "../gemwhu-final17/original.bin"
qkv_scale: .incbin "../gemwhu-final17/scales.bin"
input17: .space 306
EOF
gcc=riscv64-unknown-elf-gcc
$gcc -march=rv64gcv -mabi=lp64d -c data.S -o data.o
for mode in rvv competition8 competition16 general8 general16; do
    opt=()
    if [[ $mode != rvv ]]; then opt=(-mrvv-vector-bits=128); fi
    "$bin/clang" --target=riscv64-unknown-elf -march=rv64gcv -mabi=lp64d -O2 -ffreestanding -ffp-contract=off -fno-fast-math -fno-vectorize -fno-slp-vectorize -fno-unroll-loops -mcmodel=medany -ffunction-sections -fdata-sections "${opt[@]}" -I"$proj" -S -emit-llvm "$src/four.c" -o generic.ll
    if [[ $mode != rvv ]]; then
        "$bin/opt" -load-pass-plugin ./pass.so -passes="gemwhu-$mode,verify" -S generic.ll -o "$mode.ll"
    else cp generic.ll "$mode.ll"; fi
    "$bin/llc" -O2 -filetype=obj -mattr=+m,+a,+f,+d,+c,+v -target-abi=lp64d -code-model=medium -relocation-model=static "$mode.ll" -o "$mode.o"
    $gcc -march=rv64gcv -mabi=lp64d -nostdlib -Wl,--gc-sections,--no-relax -T "$proj/../../applications/q8_gemv/transformer_layer/link.ld" "$mode.o" data.o -o "$mode.elf"
    riscv64-unknown-elf-objcopy -O binary "$mode.elf" "$mode.bin"
    riscv64-unknown-elf-objdump -d "$mode.elf" | python3 "$proj/disassemble.py" "$mode" > "$src/$mode.dis"
done
