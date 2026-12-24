#!/bin/bash
set -euo pipefail
root=$1
result=$2
threads=$3
mkdir -p "$result/$threads"
cd "$result/$threads"
if [[ $threads == 1 ]]; then
    simulator=("$root/runtime/ld-linux-x86-64.so.2" --library-path "$root/runtime" "$root/emu")
else
    simulator=("$root/runtime/ld-linux-x86-64.so.2" --library-path "$root/runtime" "$root/mt$threads/emu")
fi
for pair in ggml_rvv:0x80003844 ggml_vdotacc:0x800034ec; do
    method=${pair%%:*}
    stop=${pair##*:}
    raw="$result/$threads/$method.txt"
    "${simulator[@]}" -i "$root/32x288_$method.bin" --diff="$root/nemu.so" \
        --ram-size=256MB --no-squash -s 1 -C 10000000 > "$raw" 2>&1
    grep -Fq 'Difftest enabled' "$raw"
    grep -Fq "HIT GOOD TRAP at pc = $stop" "$raw"
    printf 'threads=%s method=%s pc=%s ' "$threads" "$method" "$stop"
    grep -E 'Guest cycle spent|Host time spent' "$raw" | sed -E 's/.*(Guest cycle spent|Host time spent): ([0-9,]+).*/\1=\2/' | paste -sd ' ' -
done
