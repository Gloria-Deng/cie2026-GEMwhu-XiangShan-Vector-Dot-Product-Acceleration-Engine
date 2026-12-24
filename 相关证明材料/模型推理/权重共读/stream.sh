#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
work=$gemwhu_assets/gemwhu-final20
function compare_head {
    local stem=$1 n=$2 prompt
    shift 2
    if [[ $stem == bos5 ]]; then prompt=bos
    else prompt=$(cat "$work/$stem-cost/prompt.txt"); fi
    for kind in dense-four grouped-vocab; do
        local name=stream-$stem-$kind
        bash 相关证明材料/决赛研究/20/build_model.sh "$prompt" "$n" "$name" --tokens-only --vocab-aligned --stream-vocab "--$kind" "$@"
        bash 相关证明材料/决赛研究/20/verify_model.sh "$name"
    done
}
compare_head "$@"
