#!/usr/bin/env bash
set -euo pipefail
image=$(realpath "${1:?directory from build_program.sh}")
runner=$(realpath "${2:?run_image executable}")
library=$(realpath "${3:?NEMU library}")
emu=${4:-}
ok=$(awk '$3 == "OK" {print "0x" $1}' "$image/grouped.symbols")
bad=$(awk '$3 == "BAD" {print "0x" $1}' "$image/grouped.symbols")
printf 'NEMU grouped\n'
"$runner" "$library" "$image/grouped.bin" "$ok" "$bad" 0
if [[ -n "$emu" ]]; then
    printf 'XiangShan grouped\n'
    "$emu" -i "$image/grouped.bin" --diff "$library" -I 10000 >"$image/xiangshan.txt" 2>&1
    grep -Ei 'Difftest enabled|hit .*trap|instrCnt' "$image/xiangshan.txt"
    grep -iq 'Difftest enabled' "$image/xiangshan.txt"
    printf -v pc '%x' "$ok"
    grep -Eiq "hit good trap at pc = 0x0*$pc([^0-9a-f]|$)" "$image/xiangshan.txt"
fi
