#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
work=$gemwhu_assets/gemwhu-final20
function early_output {
    local stem=$1 n=$2 prompt
    shift 2
    prompt=$(cat "$work/stream-$stem-grouped-vocab/prompt.txt")
    bash 相关证明材料/决赛研究/20/build_model.sh "$prompt" "$n" "early-$stem" --early-output --tokens-only --vocab-aligned --stream-vocab --grouped-vocab "$@"
    bash 相关证明材料/决赛研究/20/verify_model.sh "early-$stem"
}
early_output bos5 5
early_output opening14 16
early_output dialogue78 12
early_output ending106 8 --single-story
early_output near_limit121 8
