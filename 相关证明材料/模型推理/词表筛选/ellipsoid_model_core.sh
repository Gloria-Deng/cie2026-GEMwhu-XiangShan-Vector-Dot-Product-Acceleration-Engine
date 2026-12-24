#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
source "$(dirname "${BASH_SOURCE[0]}")/../archive.sh"
set -eu
base=("$GEMWHU_ARCHIVE"/codex-gemwhu-07/kunshan-portable)
cd "$gemwhu_assets"/gemwhu-final20
mkdir -p ellipsoid
cmp "$base/nemu.so" nemu.so
for name in "$@"; do
    if [[ -s "ellipsoid/$name.usage" ]] && grep -aq 'HIT GOOD TRAP' "ellipsoid/$name.txt";then continue;fi
    /usr/bin/time -f "%e %M" -o "ellipsoid/$name.usage" stdbuf -oL -eL "$base/emu" --ram-size=128MB --diff="$base/nemu.so" -i "$PWD/ellipsoid-$name/f32_dot.bin" >"ellipsoid/$name.txt" 2>&1
    grep -aE 'Difftest enabled|HIT .*TRAP|Core-0 .*instrCnt' "ellipsoid/$name.txt" | tail -3
done
