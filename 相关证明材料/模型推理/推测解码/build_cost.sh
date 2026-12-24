#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
work=$gemwhu_assets/gemwhu-final20
function run_cost {
    local name=$1 prompt=$2 count=$3
    shift 3
    bash 相关证明材料/决赛研究/20/build_model.sh "$prompt" "$count" "$name" --cost-margin 1.5 "$@"
    local ref="original${count}clean"
    if [[ "$name" == *profile ]]; then ref="original${count}profile"; fi
    if cmp -s "$work/$ref/f32_dot.bin" "$work/$name/f32_dot.bin" &&
       test -f "$work/$ref-verified/f32_dot.txt"; then
        mkdir -p "$work/$name-verified"
        cp "$work/$ref-verified/f32_dot."{bin,txt} "$work/$name-verified/"
    fi
    bash 相关证明材料/决赛研究/20/verify_model.sh "$name"
}
run_cost cost65clean story 65 &
a=$!
run_cost cost65profile story 65 --batch-profile &
b=$!
run_cost cost16clean bos 16 &
c=$!
wait "$a"
wait "$b"
wait "$c"