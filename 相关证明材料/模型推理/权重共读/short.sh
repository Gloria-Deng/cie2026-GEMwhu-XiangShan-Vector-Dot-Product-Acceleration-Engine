#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
work=$gemwhu_assets/gemwhu-final20
tag=short; opt=--vocab16
if [[ ${1:-} == --small-table ]]; then tag=tiny; opt=--small-table; fi
function short_case {
    local name=$1 prompt
    prompt=$(cat "$work/allstripe-$name/prompt.txt")
    bash 相关证明材料/决赛研究/20/build_model.sh "$prompt" "$2" "$tag-$name" "$opt" "${@:3}"
    bash 相关证明材料/决赛研究/20/verify_model.sh "$tag-$name"
}
if [[ ${1:-} == ending106 ]];then short_case ending106 8 --single-story; exit; fi
short_case near_limit121 8 &
a=$!
short_case ending106 8 --single-story &
b=$!
short_case dialogue78 12 &
c=$!
short_case opening14 16
wait "$a"
wait "$b"
wait "$c"
variants=(stripe allstripe short)
if [[ $tag == tiny ]]; then variants+=(tiny); fi
python3 -B 相关证明材料/决赛研究/20/stripe_compare.py "${variants[@]}"
