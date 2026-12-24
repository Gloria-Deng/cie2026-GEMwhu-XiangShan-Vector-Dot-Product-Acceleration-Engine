#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
work=$gemwhu_assets/gemwhu-final20
export OPENBLAS_NUM_THREADS=1
export CCACHE_DIR="$work/ccache"
export PYTHONPATH=$gemwhu_assets/gemwhu-selection-202612/python
common=(--ellipsoid17 "$work/../gemwhu-final17/prefix160.npz")
    for spec in bos5:5 opening14:16 dialogue78:12 ending106:8 near_limit121:8;do
        name=${spec%:*}
        count=${spec#*:}
        opts=("${common[@]}")
        if [[ $name == ending106 ]];then opts+=(--single-story);fi
        if [[ ! -e "$work/prefix160-$name-verified/execution.csv" ]];then
            bash 相关证明材料/决赛研究/17/dict_model.sh "$(cat "$work/reuse-$name/prompt.txt")" "$count" "prefix160-$name" "${opts[@]}"
        fi
        diff "$work/prefix160-$name-verified/generated.txt" "$work/ellipsoid-$name-verified/generated.txt"
    done
