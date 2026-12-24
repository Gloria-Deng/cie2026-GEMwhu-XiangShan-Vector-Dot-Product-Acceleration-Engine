#!/usr/bin/env bash
set -euo pipefail
w="$1"
export VDOT_PLATFORM="$w/route-portable/flow/platforms/nangate45"
export GEMWHU_VCD_ACTIVITY="$w/physical-transfer/ordinary-sample-activities.txt"
exec {activity_fd}< <(python3 -B "$w/inputs/activity_window.py" opensta "$w/inputs/ordinary.vcd.gz")
activity_pid=$!
export VDOT_ACTIVITY="/dev/fd/$activity_fd"
cd "$w/physical-split-ordinary"
sta="$w/opensta-install/bin/sta-activity"
"$sta" -no_init -no_splash -exit "$w/inputs/carrier-annotation-net.tcl"
exec {activity_fd}<&-
wait "$activity_pid"
"$sta" -no_init -no_splash -exit "$w/inputs/carrier-test-sta-activity.tcl" > "$w/physical-transfer/ordinary-sample-power.txt"
reference=$(grep -m1 '^Total ' "$w/carrier-power-layout-sample-1784540.txt")
exchanged=$(grep -m1 '^Total ' "$w/physical-transfer/ordinary-sample-power.txt")
test "$reference" = "$exchanged"
printf 'Total power agrees at the reported precision.\n'
stat -c "%n %s" "$GEMWHU_VCD_ACTIVITY"
zstd -q -f -2 -T2 "$GEMWHU_VCD_ACTIVITY" -o "$GEMWHU_VCD_ACTIVITY.zst"
stat -c "%n %s" "$GEMWHU_VCD_ACTIVITY.zst"