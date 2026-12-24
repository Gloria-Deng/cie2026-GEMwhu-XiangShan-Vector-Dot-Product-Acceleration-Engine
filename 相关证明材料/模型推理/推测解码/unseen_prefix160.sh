#!/usr/bin/env bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
work=$gemwhu_assets/gemwhu-final20
export OPENBLAS_NUM_THREADS=1
for mode in p160serial p160pairs p160share;do
    if [[ ! -s "$work/pairs18-14600-$mode-verified/execution.csv" ]];then
        bash 相关证明材料/决赛研究/18/pair_run.sh 14600 "$mode"
    fi
done
python3 -B 相关证明材料/决赛研究/18/unseen_compare.py --prefix160
