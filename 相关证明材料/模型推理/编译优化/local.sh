#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
source "$(dirname "${BASH_SOURCE[0]}")/../archive.sh"
set -eu
base=("$GEMWHU_ARCHIVE"/codex-gemwhu-07/kunshan-portable)
cd "$gemwhu_assets/gemwhu-final23/timed$1"
shift
for entry in "$@";do
    echo "$entry"
    /usr/bin/time -f "%e %M" -o "$entry.usage" stdbuf -oL -eL "$base/emu" --ram-size=128MB --diff="$base/nemu.so" -i "$PWD/$entry.bin" >"$entry.txt" 2>&1
    grep -aE 'V23=|Difftest enabled|HIT .*TRAP|Core-0 .*instrCnt' "$entry.txt" | tail -4
done
