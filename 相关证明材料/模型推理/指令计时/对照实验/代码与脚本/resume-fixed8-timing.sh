#!/usr/bin/env bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)}
set -euo pipefail
export OPENBLAS_NUM_THREADS=1 OMP_NUM_THREADS=1
work=$gemwhu_assets/gemwhu-final24
kit="$work/portable-timing-kit"
out="$work/portable-timing"
for n in 1 3; do
    /usr/bin/time -f "%e %M" -o "$out/measure-resume-$n.usage" python3 -B 相关证明材料/决赛研究/24/fixed8_timing.py --measure --runtime "$kit" --out "$out" --repeat "$n"
    cp "$out/fixed8-timing-fit.csv" "$work/fixed8-fit-$n.csv"
done