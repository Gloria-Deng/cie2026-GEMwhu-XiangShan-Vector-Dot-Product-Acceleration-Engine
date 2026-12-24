#!/usr/bin/env bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../../.." && pwd)/本机依赖}
source "$(dirname "${BASH_SOURCE[0]}")/../../archive.sh"
set -eu
base=("$GEMWHU_ARCHIVE"/codex-gemwhu-07/kunshan-portable)
cd "$gemwhu_assets"/gemwhu-final20/smol/block32/parts
for task in "$@";do
    if [ -s "$task.usage" ] && grep -a -q "HIT GOOD TRAP" "$task.txt";then continue;fi
    /usr/bin/time -f "%e %M" -o "$task.usage" stdbuf -oL -eL "$base/emu" --ram-size=128MB --diff="$base/nemu.so" -i "$PWD/$task.bin" >"$task.txt" 2>&1
    grep -aE 'Difftest enabled|HIT .*TRAP|Core-0 .*instrCnt' "$task.txt" |tail -3
done
