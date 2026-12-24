#!/usr/bin/env bash
set -euo pipefail
images=$(realpath "${1:?directory from build_projection.sh}")
runner=$(realpath "${2:?run_image executable}")
library=$(realpath "${3:?NEMU library}")
emu=$(realpath "${4:?XiangShan emu}")
ok=$(awk '$3 == "OK" {print "0x" $1}' "$images/reference.symbols")
bad=$(awk '$3 == "BAD" {print "0x" $1}' "$images/reference.symbols")
"$runner" "$library" "$images/reference.bin" "$ok" "$bad" 0
for variant in grouped-first rvv-first; do
    for seed in 1 2 3; do
        printf '%s %s\n' "$variant" "$seed"
    done
done | xargs -n 2 -P "${VDOT_PROJECTION_JOBS:-1}" bash -c '
    "$1" -i "$2/$4.bin" --diff "$3" -s "$5" -I 150000 >"$2/$4-$5.txt" 2>&1
' _ "$emu" "$images" "$library"

printf 'order,seed,pack_cycles,grouped_cycles,rvv_cycles\n' >"$images/cycles.csv"
for variant in grouped-first rvv-first; do
    ok=$(awk '$3 == "OK" {print $1}' "$images/$variant.symbols")
    ok=${ok#"${ok%%[!0]*}"}
    for seed in 1 2 3; do
        output="$images/$variant-$seed.txt"
        grep -iq 'Difftest enabled' "$output"
        grep -Eiq "hit good trap at pc = 0x0*$ok([^0-9a-f]|$)" "$output"
        pack=$(grep -oE 'pack=0x[0-9a-f]+' "$output" | cut -d= -f2)
        grouped=$(grep -oE 'grouped=0x[0-9a-f]+' "$output" | cut -d= -f2)
        rvv=$(grep -oE 'rvv=0x[0-9a-f]+' "$output" | cut -d= -f2)
        printf '%s,%s,%d,%d,%d\n' "$variant" "$seed" "$pack" "$grouped" "$rvv" >>"$images/cycles.csv"
    done
done
cat "$images/cycles.csv"
