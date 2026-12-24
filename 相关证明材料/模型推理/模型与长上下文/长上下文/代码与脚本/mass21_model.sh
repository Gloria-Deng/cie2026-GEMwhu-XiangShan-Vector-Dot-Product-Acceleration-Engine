#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -euo pipefail
src=$(realpath "$(dirname "$0")")
cd "$gemwhu_assets"/gemwhu-final20/smol/block32
for n in "$@";do
    stem="../mass21-$n"
    gcc -O3 -march=native -fno-math-errno -ffp-contract=off -DFAST_Q4 -DCAPACITY="$((n+32))" "$src/mass21_model.c" -lm -o "$stem"
    /usr/bin/time -f "%e %M" -o "$stem.cost" "$stem" "$n" 32 < "../kv$n.ids" > "$stem.pred"
    awk '$7==0{print $1,$2,$3,$4,$5,$6}' "$stem.pred" |cmp "../kv$n-2.pred" -
    echo "full history matches $n" "$(wc -l < "$stem.pred")" "$(cat "$stem.cost")"
done
