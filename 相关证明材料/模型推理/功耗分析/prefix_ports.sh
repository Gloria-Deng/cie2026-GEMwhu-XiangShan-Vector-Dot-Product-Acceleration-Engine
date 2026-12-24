#!/usr/bin/env bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -euo pipefail
root=$gemwhu_assets
kit="$root/gemwhu-final25/real-xs"
model="$root/gemwhu-final20"
cmp "$kit/nemu.so" "$model/nemu.so"
for tag in "$@";do
    folder="$kit/fast/$tag"
    mkdir -p "$folder"
    image="$model/$tag-first/f32_dot.bin"
    GEMWHU_PORTS="$folder/ports.bin" /usr/bin/time -f "%e %M" -o "$folder/cost.txt" \
        stdbuf -oL -eL "$kit/fast_ports" --ram-size=128MB --diff="$kit/nemu.so" -i "$image" >"$folder/report.txt" 2>&1
    grep -aE 'Difftest enabled|HIT .*TRAP|Core-0 .*instrCnt' "$folder/report.txt" | tail -3
done
