#!/usr/bin/env bash
set -euo pipefail
w="$1"
design="$2"
export VDOT_PLATFORM="$w/route-portable/flow/platforms/nangate45"
exec {activity_fd}< <(python3 -B "$w/inputs/activity_window.py" opensta "$w/inputs/$design.vcd.gz")
activity_pid=$!
export VDOT_ACTIVITY="/dev/fd/$activity_fd"
cd "$w/physical-split-$design"
"$w/route-portable/openroad" -threads 1 -no_init -no_splash -exit "$w/inputs/carrier-annotation.tcl"
exec {activity_fd}<&-
wait "$activity_pid"