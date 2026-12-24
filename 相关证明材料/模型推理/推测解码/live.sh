#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
work=$gemwhu_assets/gemwhu-final20
function tokens_only {
    local stem=$1 mode=$2 n=$3 name=live-$1-$2 prompt
    shift 3
    if [[ $stem == bos5 ]]; then prompt=bos
    else prompt=$(cat "$work/$stem-cost/prompt.txt"); fi
    if [[ $mode == grouped ]]; then set -- "$@" --grouped-vocab; else set -- "$@" --cost-margin 1.5; fi
    if [[ ! -f $work/$name/programs.csv ]]; then
        bash 相关证明材料/决赛研究/20/build_model.sh "$prompt" "$n" "$name" --tokens-only "$@"
    fi
    bash 相关证明材料/决赛研究/20/verify_model.sh "$name"
}
function pair {
    tokens_only "$1" cost "${@:2}"
    tokens_only "$1" grouped "${@:2}"
}
pair bos5 5 &
a=$!
pair opening14 16 &
b=$!
pair dialogue78 12 &
c=$!
pair ending106 8 --single-story &
d=$!
pair near_limit121 8 &
e=$!
wait "$a"
wait "$b"
wait "$c"
wait "$d"
wait "$e"
