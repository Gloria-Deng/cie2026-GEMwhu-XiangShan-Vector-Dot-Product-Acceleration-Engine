#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
source "$(dirname "${BASH_SOURCE[0]}")/../archive.sh"
set -eu
base=("$GEMWHU_ARCHIVE"/codex-gemwhu-07/kunshan-portable)
cd "$gemwhu_assets"/gemwhu-final22
cmp "$base/nemu.so" ../gemwhu-final20/nemu.so
for name in quad-expanded quad-nibbles quad-expanded-ahead quad-nibbles-ahead; do
    if [[ -s "$name.usage" ]] && grep -aq 'HIT GOOD TRAP' "$name.txt"; then continue; fi
    /usr/bin/time -f "%e %M" -o "$name.usage" stdbuf -oL -eL "$base/emu" --ram-size=128MB --diff="$base/nemu.so" -i "$PWD/$name.image" >"$name.txt" 2>&1
    grep -aE 'Difftest enabled|HIT .*TRAP|Core-0 .*instrCnt' "$name.txt"|tail -3
done
