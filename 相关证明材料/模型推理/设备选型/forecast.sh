#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
work=$gemwhu_assets/gemwhu-final20
function new_story {
    local n=$1 tag=$2 opt=$3 prompt
    prompt=$(cut -d, -f1-"$n" "$work/allstripe-near_limit121/prompt.txt")
    bash 相关证明材料/决赛研究/20/build_model.sh "$prompt" 6 "forecast-$n-$tag" "$opt"
    bash 相关证明材料/决赛研究/20/verify_model.sh "forecast-$n-$tag"
}
for n in 3 33 64;do
    new_story "$n" allstripe --stripe-qkv &
    a=$!
    new_story "$n" short --vocab16
    wait "$a"
done
