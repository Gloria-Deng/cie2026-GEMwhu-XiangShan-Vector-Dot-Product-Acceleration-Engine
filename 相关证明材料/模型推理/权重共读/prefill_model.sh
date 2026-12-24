#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
work=$gemwhu_assets/gemwhu-final20
function prompt_batch {
    local name=$1 prompt
    prompt=$(cat "$work/allstripe-$name/prompt.txt")
    bash 相关证明材料/决赛研究/20/build_model.sh "$prompt" "$2" "reuse-$name" --share-qkv "${@:3}"
    bash 相关证明材料/决赛研究/20/verify_model.sh "reuse-$name"
}
prompt_batch opening14 16
prompt_batch near_limit121 8 &
pid=$!
prompt_batch dialogue78 12
prompt_batch ending106 8 --single-story
wait "$pid"
