#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
source "$(dirname "${BASH_SOURCE[0]}")/../archive.sh"
set -eu
base=("$GEMWHU_ARCHIVE"/codex-gemwhu-07/kunshan-portable)
cd "$gemwhu_assets"/gemwhu-final20
mkdir -p radius17
cmp "$base/nemu.so" nemu.so
for name in "$@"; do
    /usr/bin/time -f "%e %M" -o "radius17/$name.usage" stdbuf -oL -eL "$base/emu" --ram-size=128MB --diff="$base/nemu.so" -i "$PWD/radius17-$name/f32_dot.bin" >"radius17/$name.txt" 2>&1
    grep -aE 'Difftest enabled|HIT .*TRAP|Core-0 .*instrCnt' "radius17/$name.txt" | tail -3
done
