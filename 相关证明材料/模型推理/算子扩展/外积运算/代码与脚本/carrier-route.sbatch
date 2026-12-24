#!/usr/bin/env bash
set -euo pipefail
work="$1"
design="$2"
shift 2
archive="$work/inputs/$design-spread.odb.zst"
mapped="$work/physical-split-$design"
export VDOT_PLATFORM="$work/route-portable/flow/platforms/nangate45"
export VDOT_SIDE=6020
cd "$mapped"
if [[ ! -s spread.odb ]]; then
    zstd -d -q -f "$archive" -o spread.odb.part
    mv spread.odb.part spread.odb
fi
for phase in "$@"; do
    export VDOT_PHYS_PHASE="$phase"
    /usr/bin/time -v "$work/route-portable/openroad" -threads 8 -no_init -no_splash -exit \
        "$work/physical-control-split/physical.tcl" > "$phase.txt" 2>&1
    printf '%s completed\n' "$phase"
done