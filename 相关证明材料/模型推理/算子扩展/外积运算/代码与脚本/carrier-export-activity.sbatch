#!/usr/bin/env bash
set -euo pipefail
work="$1"
design="$2"
phase="$3"
source_stage="$4"
flow="${5:-split}"
transfer="$work/physical-transfer"
if [[ $flow != split ]]; then transfer="$transfer/$flow"; fi
if [[ $source_stage == auto ]]; then
    if [[ -s "$transfer/$design.tar.zst" ]]; then
        source_stage=final
    else
        source_stage=early
    fi
fi
if [[ $source_stage == early ]]; then
    mapped="$transfer/gate-early/$design"
else
    mapped="$work/physical-$flow-$design"
fi
case $phase in pack) trace=packing;; repeat) trace=projection;; esac
vcd="$work/physical-transfer/vcd/$design/$trace.vcd.gz"
out="$transfer/pin-activity"
mkdir -p "$out"
cd "$mapped"
prefix="$out/$design-$phase"
export VDOT_PLATFORM="$work/route-portable/flow/platforms/nangate45"
export GEMWHU_VCD_ACTIVITY="$prefix.txt"
exec {activity_fd}< <(python3 -B "$work/inputs/activity_window.py" opensta "$vcd")
activity_pid=$!
export VDOT_ACTIVITY="/dev/fd/$activity_fd"
/usr/bin/time -v "$work/opensta-install/bin/sta-activity" -no_init -no_splash -exit \
    "$work/inputs/routed_power.tcl" > "$prefix-opensta.txt" 2>&1
exec {activity_fd}<&-
wait "$activity_pid"
sed -n 's/^Annotated \([0-9][0-9]*\) pin activities\.$/\1/p' "$prefix-opensta.txt" > "$prefix.pins"
zstd -q -2 -T"$SLURM_CPUS_PER_TASK" --rm -f "$prefix.txt" -o "$prefix.part"
if [[ $source_stage == early ]]; then touch "$prefix.early"; fi
mv -f "$prefix.part" "$prefix.zst"
printf '%s %s pins\n' "$phase" "$(cat "$prefix.pins")"
