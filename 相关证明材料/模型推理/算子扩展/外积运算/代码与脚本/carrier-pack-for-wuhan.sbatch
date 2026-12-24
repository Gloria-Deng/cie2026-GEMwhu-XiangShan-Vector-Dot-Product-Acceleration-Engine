#!/usr/bin/env bash
set -euo pipefail
work="$1"
design="$2"
cd "$work"
mkdir -p whu-migration
archive="whu-migration/$design.tar.zst"

if [[ $design == runtime ]]; then
    files=(route-portable26 route-portable/flow/platforms/nangate45
           opensta-install inputs/routed_power.tcl)
else
    route="physical-cugr-reset-$design"
    transfer="physical-transfer/cugr-reset"
    files=("$route/global.odb" "$route/route.guide" "$route/macro-types.txt" "$route/physical.tcl"
           "physical-split-$design/inventory.csv" "$transfer/$design-early-export.tar.zst")
    for phase in pack repeat; do
        prefix="$transfer/pin-activity/$design-$phase"
        files+=("$prefix.zst" "$prefix.pins" "$prefix.early")
    done
fi

tar -chf - "${files[@]}" | zstd -q -3 -T"$SLURM_CPUS_PER_TASK" -c > "$archive.part"
mv -f "$archive.part" "$archive"
stat -c '%n %s' "$archive"
