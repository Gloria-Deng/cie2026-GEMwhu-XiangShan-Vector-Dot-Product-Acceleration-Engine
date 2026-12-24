#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
work=$gemwhu_assets/gemwhu-final20
export OPENBLAS_NUM_THREADS=1
common=(--ellipsoid17 "$work/../gemwhu-final17/ellipsoid.npz" --ahead-vocab 6 --ahead-wide 6 --ahead-down 6 --ahead-prefill 6)
common+=(--expect-tokens20 17623,332,681)
for mode in serial paired; do
    if test -s "$work/ellipsoid-reject-$mode-verified/speculative.csv"; then continue; fi
    opt=()
    if test "$mode" = paired; then opt=(--pairs18 "$work/pairsteacher.h" --tilepair18); fi
    bash 相关证明材料/决赛研究/17/dict_model.sh 1,2259,471,385 3 "ellipsoid-reject-$mode" "${common[@]}" "${opt[@]}"
done
python3 -B 相关证明材料/决赛研究/18/rejection.py
