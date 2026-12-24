#!/usr/bin/env bash
set -euo pipefail
root="$1"
export VDOT_PLATFORM="$2"
variant="$3"
phase="$4"
case "$phase" in
  pack) trace=packing ;;
  repeat) trace=projection ;;
esac
trace="$root/traces/$variant-$trace.vcd.gz"
export TCL_LIBRARY="$root/runtime/share/tcl8.6"
mkdir -p "$root/activity"
prefix="$root/activity/$variant-$phase"
input_dir="$root/activity/work/$variant-$phase"
mkdir -p "$input_dir"
cd "$input_dir"
for file in routed.v routed.sdc; do ln -sfn "$root/$variant/activity-gates/$file" "$file"; done
ln -sfn "$root/$variant/macro-types.txt" macro-types.txt
export GEMWHU_VCD_ACTIVITY="$prefix.activities"
temporary=$(mktemp -d "$input_dir/vcd.XXXXXX")
fifo="$temporary/workload.vcd"
trap 'rm -f -- "$fifo"; rmdir -- "$temporary"' EXIT
mkfifo "$fifo"
(gzip -dc "$trace" | /usr/bin/perl "$root/control/normalize-vcd.pl") > "$fifo" &
decoder=$!
export VDOT_ACTIVITY="$fifo"
/usr/bin/time -v "$root/runtime/lib/ld-linux-x86-64.so.2" --inhibit-cache \
  --library-path "$root/runtime/lib" "$root/sta-activity" -no_init -no_splash -exit \
  "$root/control/routed_power.tcl" > "$prefix.opensta.txt" 2>&1
wait "$decoder"
sed -n 's/^Annotated \([0-9][0-9]*\) pin activities\.$/\1/p' "$prefix.opensta.txt" > "$prefix.pins"
read -r pins < "$prefix.pins"
gzip -1 -c "$prefix.activities" > "$prefix.activities.gz.part"
mv -f "$prefix.activities.gz.part" "$prefix.activities.gz"
printf '%s %s: %s annotated pins\n' "$variant" "$phase" "$pins"
