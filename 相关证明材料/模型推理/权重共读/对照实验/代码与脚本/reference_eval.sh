#!/usr/bin/env bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../../.." && pwd)/本机依赖}
set -eu
src=$(realpath "$(dirname "$0")")
home=$gemwhu_assets/gemwhu-final20/smol
cd "$home"
gcc -O3 -march=native -fno-math-errno -ffp-contract=off "$src/reference_eval.c" -lm -o reference_eval
for k in "$@";do
    cd "$home/$k"
    /usr/bin/time -f "%e %M" -o "../fresh-ref-$k.cost" ../reference_eval <../fresh.ids >"../fresh-ref-$k.pred"
    wc -l "../fresh-ref-$k.pred"
done
