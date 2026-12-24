#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
source "$(dirname "${BASH_SOURCE[0]}")/../archive.sh"
set -eu
base=("$GEMWHU_ARCHIVE"/codex-gemwhu-07/kunshan-portable)
cd "$gemwhu_assets"/gemwhu-final20/scale_window
function run_window {
    local name=$1
    /usr/bin/time -f "%e %M" -o "$name.usage" stdbuf -oL -eL "$base/emu" --ram-size=128MB --diff="$base/nemu.so" -i "$PWD/$name.bin" >"$name.txt" 2>&1
    grep -aE 'Difftest enabled|HIT .*TRAP|Core-0 .*instrCnt' "$name.txt" | tail -3
}
if [[ ${1:-} == compact ]]; then
    run_window lookup6 &
    pid=$!
    run_window shift6
    wait "$pid"
    exit
fi
if [[ ${1:-} == ahead ]]; then
    run_window ahead2 &
    pid=$!
    run_window ahead6
    wait "$pid"
    exit
fi
if [[ ${1:-} == lookup ]]; then run_window lookup; exit; fi
run_window float32 &
a=$!
run_window lookup &
b=$!
run_window shift
wait "$a"
wait "$b"
