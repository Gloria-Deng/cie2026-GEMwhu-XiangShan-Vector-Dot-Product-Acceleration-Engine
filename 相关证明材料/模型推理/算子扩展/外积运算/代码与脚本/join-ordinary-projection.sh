#!/usr/bin/env bash
set -euo pipefail
cd "$HOME/gemwhu-outer4-07-20261201/traces"
base=ordinary-projection.vcd.gz
total=23929185989
if [[ -f "$base" ]]; then
    [[ $(stat -c %s "$base") == "$total" ]]
    exit 0
fi
for spec in 01:2946858304:9940967532 02:9940967532:16935076760 03:16935076760:23929185989; do
    IFS=: read -r number first next <<< "$spec"
    current=$(stat -c %s "$base.part")
    if (( current >= next )); then
        continue
    fi
    piece="$base.segment-$number"
    [[ -f "$piece" ]] || exit 0
    [[ $(stat -c %s "$piece") == $((next - first)) && "$current" -ge "$first" ]]
    tail -c "+$((current - first + 1))" "$piece" >> "$base.part"
    [[ $(stat -c %s "$base.part") == "$next" ]]
    printf 'Joined ordinary projection through byte %s of %s\n' "$next" "$total"
done
[[ $(stat -c %s "$base.part") == "$total" ]]
mv -T -- "$base.part" "$base"
