#!/usr/bin/env bash
set -euo pipefail
root="$1"
platform="$2"
variant="$3"
phase="$4"
work="$root/$variant"
activity="$root/activity/$variant-$phase"
result="$work/power-$phase"
mkdir -p "$result"
for file in routed.v routed.sdc; do
  cmp "$work/activity-gates/$file" "$work/$file"
done
gzip -dc "$activity.activities.gz" > "$result/activities.txt"
export VDOT_PLATFORM="$platform"
export GEMWHU_PIN_ACTIVITY="$result/activities.txt"
read -r GEMWHU_PIN_COUNT < "$activity.pins"
export GEMWHU_PIN_COUNT
export TCL_LIBRARY="$root/runtime/share/tcl8.6"
cd "$work"
/usr/bin/time -v "$root/runtime/lib/ld-linux-x86-64.so.2" --inhibit-cache \
  --library-path "$root/runtime/lib" "$root/sta-activity" -no_init -no_splash -exit \
  "$root/control/routed_power.tcl" > "$result/power.txt" 2>&1
