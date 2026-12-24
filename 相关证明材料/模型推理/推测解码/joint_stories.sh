#!/usr/bin/env bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -euo pipefail
work=$gemwhu_assets/gemwhu-final20
export OPENBLAS_NUM_THREADS=1
modes=(p4serial p4pairs j4serial j4pairs)
if [[ ${1:-} == --balanced ]];then modes=(j4pairs b4serial b4pairs);fi
if [[ ${1:-} == --spectral ]];then modes=(b4pairs s4serial s4pairs);fi
for mode in "${modes[@]}";do
    if [[ ! -s "$work/pairs18-14600-$mode-verified/execution.csv" ]];then
        bash 相关证明材料/决赛研究/18/pair_run.sh 14600 "$mode"
    fi
done
python3 -B 相关证明材料/决赛研究/18/joint_stories.py "$@"
