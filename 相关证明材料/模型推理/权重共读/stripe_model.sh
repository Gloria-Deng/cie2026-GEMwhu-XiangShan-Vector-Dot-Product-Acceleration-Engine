#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
work=$gemwhu_assets/gemwhu-final20
tag=stripe
option=--stripe-layers
if [[ ${1:-} == --stripe-qkv ]];then tag=allstripe; option=--stripe-qkv;fi
function evaluate_stripe {
    local stem=$1 n=$2 prompt
    shift 2
    prompt=$(cat "$work/stream-$stem-dense-four/prompt.txt")
    bash 相关证明材料/决赛研究/20/build_model.sh "$prompt" "$n" "$tag-$stem" "$option" "$@"
    bash 相关证明材料/决赛研究/20/verify_model.sh "$tag-$stem"
}
evaluate_stripe opening14 16 &
a=$!
evaluate_stripe dialogue78 12 &
b=$!
evaluate_stripe ending106 8 --single-story &
c=$!
wait "$a"
evaluate_stripe near_limit121 8
wait "$b"
wait "$c"
