#!/usr/bin/env bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
work=$gemwhu_assets/gemwhu-final20
export OPENBLAS_NUM_THREADS=1 PYTHONPATH=$gemwhu_assets/gemwhu-selection-202612/python
base=(--ellipsoid17 "$work/../gemwhu-final17/prefix160.npz" --ahead-vocab 6 --ahead-wide 6 --ahead-down 6)
run_model(){
    bash 相关证明材料/决赛研究/17/dict_model.sh 1 "$@"
}
case "$1" in
first) run_model 1 prefix160-first "${base[@]}" --verify-bos20 ;;
serial|paired)
    args=("${base[@]}" --ahead-prefill 6 --expect-tokens20 9038,2501,263)
    if [[ "$1" = paired ]]; then args+=(--pairs18 "$work/pairsteacher.h" --tilepair18); fi
    run_model 3 "prefix160-$1" "${args[@]}" ;;
check) python3 -B 相关证明材料/决赛研究/17/dict_check.py prefix160 ;;
esac
