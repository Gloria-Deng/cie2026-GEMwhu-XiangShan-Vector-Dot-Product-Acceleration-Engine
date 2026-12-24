#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
source "$(dirname "${BASH_SOURCE[0]}")/../archive.sh"
set -eu
src=$(realpath "$(dirname "$0")")
work=$gemwhu_assets/gemwhu-final21/target
opts=()
lut="../../gemwhu-final17/scales.bin"
if [[ ${1:-} == --partial ]];then
    work=$gemwhu_assets/gemwhu-final21/partial/target
    lut="../$lut"
    opts=(-DPARTIAL21)
fi
if [[ $* == *--value-tile* ]];then
    mkdir -p "$work/value-tile"
    cp "$work"/case-* "$work/value-tile/"
    work="$work/value-tile"
    lut="../$lut"
    opts+=(-DSHARE21 -DAXIS21 -DVALUE_TILE21)
elif [[ $* == *--axis* ]];then
    mkdir -p "$work/axis"
    cp "$work"/case-* "$work/axis/"
    work="$work/axis"
    lut="../$lut"
    opts+=(-DSHARE21 -DAXIS21)
elif [[ $* == *--shared* ]];then
    mkdir -p "$work/shared"
    cp "$work"/case-* "$work/shared/"
    work="$work/shared"
    lut="../$lut"
    opts+=(-DSHARE21)
fi
apps="$PWD/相关证明材料/赛题工程/applications/q8_gemv"
base=("$GEMWHU_ARCHIVE"/cie-mixed-14/long-decode)
cc="$base/xpack-riscv-none-elf-gcc-14.2.0-3/bin/riscv-none-elf-"
cd "$work"
cat >cache.S <<EOF
.section .weights,"aw",@progbits
.balign 64
.global cache,previous,incoming,reference,sample,lut
lut: .incbin "$lut"
cache: .space 282628
previous: .space 512
incoming: .space 132
reference: .space 832
sample: .word 0
EOF
for method in all rvv dot;do
    flags=(-DSELECT21=1)
    if [[ $method == all ]];then flags=(-DSELECT21=0);fi
    if [[ $method == dot ]];then flags+=(-DUSE_DOT);fi
    "${cc}gcc" "${opts[@]}" -O3 -ffp-contract=off -fno-tree-vectorize -fno-math-errno -march=rv64gcv -mabi=lp64d -mcmodel=medany \
      -ffunction-sections -fdata-sections -nostdlib -Wl,--gc-sections,--no-relax -T "$apps/transformer_layer/link.ld" \
      -I"$apps" "${flags[@]}" "$src/target.c" cache.S -Wl,--start-group -lm -lc -lgcc -Wl,--end-group -o "$method.elf"
    "${cc}objcopy" -O binary "$method.elf" "$method.bin"
done
python3 -B "$src/target.py"
