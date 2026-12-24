#!/usr/bin/env bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -euo pipefail
src=$(realpath "$(dirname "$0")")
cd "$gemwhu_assets"/gemwhu-final20/smol/block32
n=$1
tag=${2:-all}
stem="../mean21-$n-$tag"
gcc -O3 -march=native -fno-math-errno -ffp-contract=off -DFAST_Q4 -DCAPACITY="$((n+32))" "$src/mean21_model.c" -lm -o "$stem"
if [[ $tag == pilot ]];then
    sed -n '1p;7p' "../kv$n.ids" >"$stem.ids"
else
    cp "../kv$n.ids" "$stem.ids"
fi
/usr/bin/time -f "%e %M" -o "$stem.cost" "$stem" "$n" 32 <"$stem.ids" >"$stem.pred"
python3 -B "$src/mean21_quality.py" "$n" "$tag"
