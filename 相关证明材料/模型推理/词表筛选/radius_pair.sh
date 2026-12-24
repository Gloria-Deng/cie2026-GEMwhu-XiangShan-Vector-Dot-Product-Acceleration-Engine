#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
work=$gemwhu_assets/gemwhu-final20
flags=(--radius17 --ahead-vocab 6 --ahead-wide 6 --ahead-down 6 --ahead-prefill 6 --expect-tokens20 9038,2501,263)
if [[ $1 == compare ]]; then
    bash 相关证明材料/决赛研究/17/dict_model.sh 1 3 radius17-refactor "${flags[@]}"
    diff "$work/radius17-refactor-verified/generated.txt" "$work/radius17-serial-verified/generated.txt"
else
    bash 相关证明材料/决赛研究/17/dict_model.sh 1 3 radius17-paired "${flags[@]}" --pairs18 "$work/pairsteacher.h" --tilepair18
fi
