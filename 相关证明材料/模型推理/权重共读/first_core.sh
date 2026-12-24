#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
source "$(dirname "${BASH_SOURCE[0]}")/../archive.sh"
set -eu
base=("$GEMWHU_ARCHIVE"/codex-gemwhu-07/kunshan-portable)
cd "$gemwhu_assets"/gemwhu-final20
mkdir -p modelcore
function first_core {
    local name=$1
    /usr/bin/time -f "%e %M" -o "modelcore/$name.usage" stdbuf -oL -eL "$base/emu" --ram-size=128MB --diff="$base/nemu.so" -i "$PWD/first20-$name/f32_dot.bin" >"modelcore/$name.txt" 2>&1
    grep -aE 'Difftest enabled|HIT .*TRAP|Core-0 .*instrCnt' "modelcore/$name.txt" | tail -3
}
if (( $# )); then
    first_core "$1"
    exit
fi
first_core original &
pid=$!
first_core allstripe
wait "$pid"
