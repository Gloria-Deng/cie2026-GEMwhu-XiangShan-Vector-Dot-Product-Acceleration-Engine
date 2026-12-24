#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
work=$gemwhu_assets/gemwhu-final20
export PYTHONPATH=$gemwhu_assets/gemwhu-selection-202612/python
export CCACHE_DIR="$work/ccache"
export OPENBLAS_NUM_THREADS=1
if [[ "$1" == "long" ]]; then
    python3 -B 相关证明材料/决赛研究/20/stories64.py radius17
elif [[ "$1" == "bos" ]]; then
    for mode in first serial;do
        if [[ $mode == first ]]; then
            args=(1 1 radius17-first --verify-bos20)
        else
            args=(1 3 radius17-serial --ahead-prefill 6 --expect-tokens20 9038,2501,263)
        fi
        if [[ ! -e "$work/radius17-$mode-verified/execution.csv" ]]; then
            bash 相关证明材料/决赛研究/17/dict_model.sh "${args[@]}" --radius17 --ahead-vocab 6 --ahead-wide 6 --ahead-down 6
        fi
    done
else
    for spec in bos5:5 opening14:16 dialogue78:12 ending106:8 near_limit121:8; do
        name=${spec%:*}
        length=${spec#*:}
        opts=(--radius17)
        if [[ $name == ending106 ]]; then opts+=(--single-story); fi
        if [[ ! -e "$work/radius17-$name-verified/execution.csv" ]]; then
            bash 相关证明材料/决赛研究/17/dict_model.sh "$(cat "$work/reuse-$name/prompt.txt")" "$length" "radius17-$name" "${opts[@]}"
        fi
    done
fi
