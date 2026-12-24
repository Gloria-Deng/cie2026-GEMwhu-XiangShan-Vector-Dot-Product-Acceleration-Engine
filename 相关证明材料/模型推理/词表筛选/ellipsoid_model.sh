#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
work=$gemwhu_assets/gemwhu-final20
export OPENBLAS_NUM_THREADS=1
export CCACHE_DIR="$work/ccache"
export PYTHONPATH=$gemwhu_assets/gemwhu-selection-202612/python
common=(--ellipsoid17 "$work/../gemwhu-final17/ellipsoid.npz")
short=("${common[@]}" --ahead-vocab 6 --ahead-wide 6 --ahead-down 6)
case "$1" in
bos)
    if [[ ! -e "$work/ellipsoid-first-verified/execution.csv" ]];then
        bash 相关证明材料/决赛研究/17/dict_model.sh 1 1 ellipsoid-first "${short[@]}" --verify-bos20
    fi
    short+=(--ahead-prefill 6 --expect-tokens20 9038,2501,263)
    bash 相关证明材料/决赛研究/17/dict_model.sh 1 3 ellipsoid-serial "${short[@]}"
    bash 相关证明材料/决赛研究/17/dict_model.sh 1 3 ellipsoid-paired "${short[@]}" --pairs18 "$work/pairsteacher.h" --tilepair18
    python3 -B 相关证明材料/决赛研究/17/dict_check.py ellipsoid
    ;;
long) python3 -B 相关证明材料/决赛研究/20/stories64.py ellipsoid ;;
cases)
    for spec in bos5:5 opening14:16 dialogue78:12 ending106:8 near_limit121:8;do
        name=${spec%:*}
        count=${spec#*:}
        opts=("${common[@]}")
        if [[ $name == ending106 ]];then opts+=(--single-story);fi
        if [[ ! -e "$work/ellipsoid-$name-verified/execution.csv" ]];then
            bash 相关证明材料/决赛研究/17/dict_model.sh "$(cat "$work/reuse-$name/prompt.txt")" "$count" "ellipsoid-$name" "${opts[@]}"
        fi
        diff "$work/ellipsoid-$name-verified/generated.txt" "$work/radius17-$name-verified/generated.txt"
    done
    ;;
esac
