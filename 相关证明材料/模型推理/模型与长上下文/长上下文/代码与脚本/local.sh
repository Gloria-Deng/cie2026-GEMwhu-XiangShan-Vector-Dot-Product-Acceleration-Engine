#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
source "$(dirname "${BASH_SOURCE[0]}")/../archive.sh"
set -eu
base=("$GEMWHU_ARCHIVE"/codex-gemwhu-07/kunshan-portable)
cd "$gemwhu_assets"/gemwhu-final21/target
if [[ ${2:-} == --shared ]]; then cd shared; fi
function attention_core {
    local name=$1
    /usr/bin/time -f "%e %M" -o "$name.usage" stdbuf -oL -eL "$base/emu" --ram-size=128MB --diff="$base/nemu.so" -i "$PWD/$name.bin" >"$name.txt" 2>&1
    grep -aE 'Difftest enabled|HIT .*TRAP|Core-0 .*instrCnt' "$name.txt" | tail -3
}
if [[ ${2:-} == --axis || ${2:-} == --value-tile ]];then
    cd "${2#--}"
    attention_core rvv-$1 &
    axis_pid=$!
    attention_core all-$1
    wait "$axis_pid"
    exit
fi
attention_core all-$1 &
a=$!
attention_core rvv-$1 &
b=$!
attention_core dot-$1
wait "$a"
wait "$b"
