#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
source "$(dirname "${BASH_SOURCE[0]}")/../archive.sh"
set -eu
src=("$GEMWHU_ARCHIVE"/cie-task11/threaded)
dir=$gemwhu_assets/gemwhu-final21/target/shared
ulimit -c 0
for mode in dump-wave dump-wave-full;do
    out="$dir/$mode"
    stdbuf -oL -eL "$src/mt16/emu" --ram-size=128MB --diff="$src/nemu.so" -b 200 -e 240 -C 300 "--$mode" --wave-path="$out.fst" -i "$dir/rvv-128.bin" > "$out.txt" 2>&1 || grep -i 'limit\|exceed\|max cycles' "$out.txt"
    bash 相关证明材料/决赛研究/25/activity.sh "$out.fst" > "相关证明材料/决赛研究/25/$mode.csv"
    cat "相关证明材料/决赛研究/25/$mode.csv"
done
