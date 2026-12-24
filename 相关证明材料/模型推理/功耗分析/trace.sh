#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
source "$(dirname "${BASH_SOURCE[0]}")/../archive.sh"
set -eu
src=("$GEMWHU_ARCHIVE"/cie-task11/threaded)
cd "$gemwhu_assets"/gemwhu-final20/scale_window
if [[ $1 == rvv-* ]]; then cd "$gemwhu_assets"/gemwhu-final21/target; case "${4:-shared}" in shared|value-tile) cd "${4:-shared}";; esac; fi
name=$1
begin=$2
end=$3
out="$name-$begin-$end"
ulimit -c 0
/usr/bin/time -f "%e %M" -o "$out.time" stdbuf -oL -eL "$src/mt16/emu" --ram-size=128MB --diff="$src/nemu.so" -b "$begin" -e "$end" --dump-wave --wave-path="$PWD/$out.fst" -i "$PWD/$name.bin" > "$out.txt" 2>&1
grep -aqE 'HIT GOOD TRAP at pc = 0x800000(20|1c)' "$out.txt"
grep -aE 'Difftest enabled|HIT .*TRAP|Core-0 .*instrCnt' "$out.txt" |tail -3
