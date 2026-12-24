#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
source "$(dirname "${BASH_SOURCE[0]}")/../archive.sh"
set -eu
base=("$GEMWHU_ARCHIVE"/codex-gemwhu-07/kunshan-portable)
cd "$gemwhu_assets"/gemwhu-final20/prefill
function run_projection {
    local name=$1
    /usr/bin/time -f "%e %M" -o "$name.usage" stdbuf -oL -eL "$base/emu" --ram-size=128MB --diff="$base/nemu.so" -i "$PWD/$name.bin" >"$name.txt" 2>&1
    grep -aE 'Difftest enabled|HIT .*TRAP|Core-0 .*instrCnt' "$name.txt" | tail -3
}
if [[ $1 == ahead6 ]]; then run_projection ahead6; exit; fi
run_projection "serial$1" &
pid=$!
run_projection "shared$1"
wait "$pid"
