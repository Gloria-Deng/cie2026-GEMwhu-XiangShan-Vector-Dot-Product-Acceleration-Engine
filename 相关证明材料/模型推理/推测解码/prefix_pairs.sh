#!/usr/bin/env bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
work=$gemwhu_assets/gemwhu-final20
export OPENBLAS_NUM_THREADS=1
base=(--ellipsoid17 "$work/../gemwhu-final17/prefix160.npz" --ahead-vocab 6 --ahead-wide 6 --ahead-down 6 --ahead-prefill 6)
for sample in accepted rejected; do
    if [[ "$sample" == accepted ]];then
        prompt=1; tokens=9038,2501,263; name=prefix160
    else
        prompt=1,2259,471,385; tokens=17623,332,681; name=prefix160-reject
    fi
    for mode in serial paired share;do
        if [[ -s "$work/$name-$mode-verified/speculative.csv" ]];then continue;fi
        opt=()
        if [[ "$mode" != serial ]]; then opt=(--pairs18 "$work/pairsteacher.h" --tilepair18); fi
        if [[ "$mode" == share ]];then opt+=(--share-prefix160);fi
        bash 相关证明材料/决赛研究/17/dict_model.sh "$prompt" 3 "$name-$mode" "${base[@]}" --expect-tokens20 "$tokens" "${opt[@]}"
    done
done
python3 -B 相关证明材料/决赛研究/18/prefix_pairs.py
