#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
source "$(dirname "${BASH_SOURCE[0]}")/../archive.sh"
set -eu
base=("$GEMWHU_ARCHIVE"/codex-gemwhu-07/kunshan-portable)
cd "$gemwhu_assets"/gemwhu-final20
root=$PWD
function measure_variant {
    local name=$1 image=$2
    /usr/bin/time -f "%e %M" -o "$name.usage" stdbuf -oL -eL "$base/emu" --ram-size=128MB --diff="$base/nemu.so" -i "$image" >"$name.txt" 2>&1
    grep -aE 'Difftest enabled|HIT .*TRAP|Core-0 .*instrCnt' "$name.txt" | tail -3
}
case "$1" in
    pack)
        cd prefill
        measure_variant pack0 "$PWD/pack0.bin"
        measure_variant pack6 "$PWD/pack6.bin" ;;
    first)
        mkdir -p modelcore
        cd modelcore
        measure_variant "$2" "$root/first20-$2/f32_dot.bin" ;;
    story)
        cd hint124
        cmp "$base/nemu.so" ../nemu.so
        measure_variant full "$PWD/full.img" ;;
    odd|ahead)
        if [[ $1 == odd ]]; then
            cd odd20
            measure_variant serial1 "$PWD/serial1.bin"
            widths=(3)
        else
            cd "hint${2}20"
            widths=(2 4)
        fi
        for w in "${widths[@]}"; do
            measure_variant "serial$w" "$PWD/serial$w.bin" &
            pid=$!
            measure_variant "shared$w" "$PWD/shared$w.bin"
            wait "$pid"
        done ;;
esac
