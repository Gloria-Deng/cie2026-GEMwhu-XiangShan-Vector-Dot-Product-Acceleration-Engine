#!/usr/bin/env bash
set -euo pipefail
image=$(realpath "${1:?directory from build_program.sh}")
runner=$(realpath "${2:?run_image executable}")
library=$(realpath "${3:?NEMU library}")
emu=${4:-}
program=${5:-grouped}
ok=$(awk '$3 == "OK" {print "0x" $1}' "$image/$program.symbols")
bad=$(awk '$3 == "BAD" {print "0x" $1}' "$image/$program.symbols")
printf 'NEMU %s\n' "$program"
"$runner" "$library" "$image/$program.bin" "$ok" "$bad" 0
if [[ -n "$emu" ]]; then
    printf 'XiangShan %s\n' "$program"
    output="$image/$program-xiangshan.txt"
    "$emu" -i "$image/$program.bin" --diff "$library" -I 10000 >"$output" 2>&1
    grep -Ei 'Difftest enabled|hit .*trap|instrCnt' "$output"
    grep -iq 'Difftest enabled' "$output"
    printf -v pc '%x' "$ok"
    grep -Eiq "hit good trap at pc = 0x0*$pc([^0-9a-f]|$)" "$output"
fi
