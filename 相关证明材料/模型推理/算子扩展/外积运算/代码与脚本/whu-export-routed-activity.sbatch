#!/usr/bin/env bash
set -euo pipefail
work="$1"
physical="$2"
design="$3"
mapped="$work/physical-split-$design"
archive="$work/routed-from-ks/$design-export.tar.zst"
out="$work/pin-activity"
mkdir -p "$out"
cd "$mapped"
if [[ ! -s routed.v || ! -s routed.sdc ]]; then
    tar --zstd -xf "$archive" routed.v routed.sdc
fi
export VDOT_PLATFORM="$physical/physical-tools/flow/platforms/nangate45"
for phase in pack repeat; do
    if [[ $phase == pack ]]; then trace=packing; else trace=projection; fi
    prefix="$out/$design-$phase"
    if [[ -s "$prefix.zst" && -s "$prefix.pins" ]]; then continue; fi
    export GEMWHU_VCD_ACTIVITY="$prefix.txt"
    exec {activity_fd}< <(python3 -B "$work/physical-tools/activity_window-opensta.py" opensta \
        "$work/$trace-activity/$design/$trace.vcd.gz")
    activity_pid=$!
    export VDOT_ACTIVITY="/dev/fd/$activity_fd"
    /usr/bin/time -v "$work/physical-tools/sta-activity" -no_init -no_splash -exit \
        "$work/physical-tools/routed_power.tcl" > "$prefix-opensta.txt" 2>&1
    exec {activity_fd}<&-
    wait "$activity_pid"
    sed -n 's/^Annotated \([0-9][0-9]*\) pin activities\.$/\1/p' "$prefix-opensta.txt" > "$prefix.pins"
    zstd -q -2 -T"$SLURM_CPUS_PER_TASK" --rm -f "$prefix.txt" -o "$prefix.part"
    mv -f "$prefix.part" "$prefix.zst"
    printf '%s %s pins\n' "$phase" "$(cat "$prefix.pins")"
done