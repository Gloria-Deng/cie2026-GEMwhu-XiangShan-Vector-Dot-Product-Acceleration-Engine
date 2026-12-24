#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -euo pipefail
src=$(realpath "$(dirname "$0")")
source "$src/../archive.sh"
apps="$PWD/相关证明材料/赛题工程/applications/q8_gemv"
methods=(greedy equal)
if [[ ${1:-} = small ]];then methods=(small);fi
cc="$GEMWHU_ARCHIVE/cie-mixed-14/long-decode/xpack-riscv-none-elf-gcc-14.2.0-3/bin/riscv-none-elf-"
for prefix in "" partial/;do
    dst="$gemwhu_assets/gemwhu-final21/${prefix}target/mass21"
    options=(-DAXIS21 -DSHARE21 -DVALUE_TILE21 -DSELECT21=0)
    if [[ -n $prefix ]];then options+=(-DPARTIAL21);fi
    mkdir -p "$dst"
    cd "$dst"
    sed 's|^lut: .*|lut: .incbin "'"$gemwhu_assets"'/gemwhu-final17/scales.bin"|' ../value-tile/cache.S >cache.S
    for method in "${methods[@]}";do
        id=1
        if [[ $method == equal ]];then id=2;fi
        if [[ $method == small ]];then id=3;fi
        "${cc}gcc" "${options[@]}" -DMASS21=$id -O3 -ffp-contract=off -fno-tree-vectorize -fno-math-errno -march=rv64gcv -mabi=lp64d -mcmodel=medany \
           -ffunction-sections -fdata-sections -nostdlib -Wl,--gc-sections,--no-relax -T "$apps/transformer_layer/link.ld" \
           -I"$apps" "$src/target.c" cache.S -Wl,--start-group -lm -lc -lgcc -Wl,--end-group -o "$method.elf"
        "${cc}objcopy" -O binary "$method.elf" "$method.bin"
    done
done
python3 -B "$src/mass21_rv.py" "$@"
