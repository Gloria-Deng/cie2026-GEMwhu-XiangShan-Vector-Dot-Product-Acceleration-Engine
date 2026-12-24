#!/usr/bin/env bash
set -euo pipefail
work="$1"
design="$2"
phase="$3"
flow="${4:-split}"
transfer="$work/physical-transfer"
results="$work/physical-power"
if [[ $flow != split ]]; then
    transfer="$transfer/$flow"
    results="$results/$flow"
fi
mapped="$work/physical-$flow-$design"
prefix="$transfer/pin-activity/$design-$phase"
result="$results/$phase/$design"
mkdir -p "$result"
if [[ -e "$prefix.early" ]]; then
    for f in routed.v routed.sdc; do
        cmp "$transfer/gate-early/$design/$f" "$mapped/$f"
    done
    printf 'netlist and clock constraints identical before and after detailed routing\n' > "$prefix.compare"
fi
export VDOT_PLATFORM="$work/route-portable/flow/platforms/nangate45"
export GEMWHU_PIN_COUNT
GEMWHU_PIN_COUNT=$(cat "$prefix.pins")
export GEMWHU_PIN_ACTIVITY="$result/activities.txt"
zstd -q -d -f "$prefix.zst" -o "$GEMWHU_PIN_ACTIVITY"
cd "$mapped"
/usr/bin/time -v "$work/opensta-install/bin/sta-activity" -no_init -no_splash -exit \
    "$work/inputs/routed_power.tcl" > "$result/power.txt" 2>&1
