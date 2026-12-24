#!/usr/bin/env bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -euo pipefail
work=$gemwhu_assets/gemwhu-final20
export OPENBLAS_NUM_THREADS=1
modes=(s4pairs v4serial v4pairs)
if [[ ${1:-} == --route ]];then modes=(v4pairs r4serial r4pairs);fi
if [[ ${1:-} == --merge2 ]];then modes=(r4pairs m4serial m4pairs);fi
for mode in "${modes[@]}";do
    if [[ ! -s "$work/pairs18-14600-$mode-verified/execution.csv" ]];then
        bash 相关证明材料/决赛研究/18/pair_run.sh 14600 "$mode"
    fi
done
python3 -B 相关证明材料/决赛研究/18/sections_stories.py "$@"
