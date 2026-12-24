#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -euo pipefail
source "$(dirname "$0")/../archive.sh"
base="$GEMWHU_ARCHIVE/codex-gemwhu-07/kunshan-portable"
cd "$gemwhu_assets"/gemwhu-final27
cmp "$base/nemu.so" ../gemwhu-final20/nemu.so
for name in "$@"; do
    image="$PWD/$name.bin.rv"
    if [[ -s "$name.usage" ]] && grep -aq 'HIT GOOD TRAP' "$name.txt";then continue;fi
    echo "$name" "$(date -Is)"
    /usr/bin/time -f "%e %M" -o "$name.usage" stdbuf -oL -eL "$base/emu" --ram-size=128MB --diff="$base/nemu.so" -i "$image" >"$name.txt" 2>&1
    grep -aE 'Difftest enabled|HIT .*TRAP|Core-0 .*instrCnt' "$name.txt"|tail -3
done
