#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
source "$(dirname "${BASH_SOURCE[0]}")/../archive.sh"
set -eu
base=("$GEMWHU_ARCHIVE"/codex-gemwhu-07/kunshan-portable)
cd "$gemwhu_assets"/gemwhu-final20
mkdir -p three18
cmp "$base/nemu.so" nemu.so
function measure_three {
    local name=$1
    /usr/bin/time -f "%e %M" -o "three18/$name.usage" stdbuf -oL -eL "$base/emu" --ram-size=128MB --diff="$base/nemu.so" -i "$PWD/three18-$name/f32_dot.bin" >"three18/$name.txt" 2>&1
    grep -aE 'Difftest enabled|HIT .*TRAP|Core-0 .*instrCnt' "three18/$name.txt" | tail -3
}
if (( $# )); then
    measure_three "$1"
else
    measure_three serial &
    pid=$!
    measure_three paired
    wait "$pid"
fi
