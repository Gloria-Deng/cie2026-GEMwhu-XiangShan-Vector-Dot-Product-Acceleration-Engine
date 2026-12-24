#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -euo pipefail
src=$(realpath "$(dirname "$0")")
cd "$gemwhu_assets"/gemwhu-final20/smol/block32
for n in "$@";do
    stem="../mass21-recall-$n"
    gcc -O3 -march=native -fno-math-errno -ffp-contract=off -DFAST_Q4 -DCAPACITY="$n" "$src/mass21_recall.c" -lm -o "$stem"
    /usr/bin/time -f "%e %M" -o "$stem.cost" "$stem" < "$stem.ids" > "$stem.pred"
    echo "$n" "$(wc -l < "$stem.pred")" "$(cat "$stem.cost")"
done
