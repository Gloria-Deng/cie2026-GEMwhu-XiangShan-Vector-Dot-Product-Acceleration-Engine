#!/usr/bin/env bash
set -euo pipefail
images=$(realpath "${1:?image directory}")
runner=$(realpath "${2:?run_image executable}")
legacy=$(realpath "${3:?competition reference library}")
general=$(realpath "${4:?general reference library}")
legacy_emu=${5:-}
general_emu=${6:-}

exercise() {
    local profile=$1 library=$2 emu=$3
    local ok bad pc
    ok=$(awk '$3 == "OK" { print "0x" $1 }' "$images/$profile.symbols")
    bad=$(awk '$3 == "BAD" { print "0x" $1 }' "$images/$profile.symbols")
    printf -v pc '%x' "$ok"
    printf '%s NEMU\n' "$profile"
    "$runner" "$library" "$images/$profile.bin" "$ok" "$bad" 0
    if [[ -n $emu ]]; then
        printf '%s XiangShan\n' "$profile"
        local output="$images/$profile-xiangshan.txt"
        "$emu" -i "$images/$profile.bin" --diff "$library" -I 1000 >"$output" 2>&1
        grep -Ei 'Difftest enabled|hit .*trap|instrCnt|exceeding' "$output"
        grep -iq 'Difftest enabled' "$output"
        grep -Eiq "hit good trap at pc = 0x0*$pc([^0-9a-f]|$)" "$output"
    fi
}
exercise competition "$legacy" "$legacy_emu"
exercise general "$general" "$general_emu"
