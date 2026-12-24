#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
work=$gemwhu_assets/gemwhu-final20
function compare_vocab {
    local stem=$1 n=$2 mode=$3 prompt name=word-$1-$3
    shift 3
    if [[ $stem == bos5 ]]; then prompt=bos
    else prompt=$(cat "$work/$stem-cost/prompt.txt"); fi
    if [[ $mode == grouped ]]; then set -- "$@" --grouped-vocab; else set -- "$@" --dense-four; fi
    if [[ $mode == dense && ${FAST_DENSE:-0} == 1 ]]; then
        name=fast-$stem-dense
        set -- "$@" --vocab-unroll
    fi
    if [[ ! -f $work/$name/programs.csv ]]; then
        bash 相关证明材料/决赛研究/20/build_model.sh "$prompt" "$n" "$name" --tokens-only --vocab-aligned "$@"
    fi
    bash 相关证明材料/决赛研究/20/verify_model.sh "$name"
}
pids=()
for mode in dense grouped; do
    if [[ $1 == bos ]]; then
        compare_vocab bos5 5 "$mode" &
        pids+=($!)
    else
        compare_vocab opening14 16 "$mode" &
        pids+=($!)
        compare_vocab dialogue78 12 "$mode" &
        pids+=($!)
        compare_vocab ending106 8 "$mode" --single-story &
        pids+=($!)
        compare_vocab near_limit121 8 "$mode" &
        pids+=($!)
    fi
done
for p in "${pids[@]}"; do wait "$p"; done
