#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
work=$gemwhu_assets/gemwhu-final20
export OPENBLAS_NUM_THREADS=1
kind=$1
for n in 3 32 33 34 35 36 63 64 65; do
    name=forecast-$n-$kind
    if [[ ! -e "$work/$name/programs.csv" ]]; then
        prompt=$(cut -d, -f1-"$n" "$work/allstripe-near_limit121/prompt.txt")
        flags=()
        if [[ "$kind" == ellipsoid ]]; then flags+=(--ellipsoid17 "$work/../gemwhu-final17/ellipsoid.npz"); fi
        if [[ "$kind" == radius17 ]]; then flags+=(--radius17); fi
        bash 相关证明材料/决赛研究/17/dict_model.sh "$prompt" 6 "$name" "${flags[@]}"
    elif [[ ! -e "$work/$name-verified/execution.csv" ]]; then
        bash 相关证明材料/决赛研究/20/verify_model.sh "$name"
    fi
done
python3 -B 相关证明材料/决赛研究/19/tail_measure.py "--$kind"
