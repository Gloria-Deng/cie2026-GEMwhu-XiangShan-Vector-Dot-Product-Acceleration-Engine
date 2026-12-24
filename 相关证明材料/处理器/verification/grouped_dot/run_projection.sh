#!/usr/bin/env bash
set -euo pipefail
here=$(cd "$(dirname "$0")" && pwd)
images=$(realpath "${1:?directory from build_projection.sh}")
runner=$(realpath "${2:?run_image executable}")
library=$(realpath "${3:?NEMU library}")
emu=$(realpath "${4:?XiangShan emu}")
read -r -a seeds <<<"${VDOT_PROJECTION_SEEDS:-1 2 3}"
ok=$(awk '$3 == "OK" {print "0x" $1}' "$images/reference.symbols")
bad=$(awk '$3 == "BAD" {print "0x" $1}' "$images/reference.symbols")
"$runner" "$library" "$images/reference.bin" "$ok" "$bad" 0
for variant in grouped-first rvv-first; do
    for seed in "${seeds[@]}"; do
        printf '%s %s\n' "$variant" "$seed"
    done
done | xargs -n 2 -P "${VDOT_PROJECTION_JOBS:-1}" bash -c '
    "$1" -i "$2/$4.bin" --diff "$3" -s "$5" -I 150000 >"$2/$4-$5.txt" 2>&1
' _ "$emu" "$images" "$library"

python3 -B "$here/collect_projection.py" "$images" "${seeds[@]}"
