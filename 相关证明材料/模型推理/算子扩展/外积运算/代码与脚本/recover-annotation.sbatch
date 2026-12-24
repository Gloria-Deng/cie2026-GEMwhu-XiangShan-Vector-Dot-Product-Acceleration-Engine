#!/usr/bin/env bash
set -euo pipefail
root="$1"
variant="$2"
phase="$3"
case "$phase" in
    pack) trace=packing ;;
    repeat) trace=projection ;;
esac
prefix="$root/activity/$variant-$phase"
if [[ -s "$prefix.activities.gz" && -s "$prefix.pins" ]]; then
    exit
fi
grep -q 'Exit status: 0$' "$prefix.opensta.txt"
pins=$(sed -n 's/^Annotated \([0-9][0-9]*\) pin activities\.$/\1/p' "$prefix.opensta.txt")
[[ "$pins" =~ ^[1-9][0-9]*$ && $(wc -l < "$prefix.activities") == "$pins" ]]
gzip -t "$root/traces/$variant-$trace.vcd.gz"
gzip -1 -c "$prefix.activities" > "$prefix.activities.gz.part"
mv -f -- "$prefix.activities.gz.part" "$prefix.activities.gz"
printf '%s\n' "$pins" > "$prefix.pins"
printf '%s %s: %s annotated pins\n' "$variant" "$phase" "$pins"
