#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
work=$gemwhu_assets/gemwhu-final20
function evaluate_input {
    local mode=$1 name=$2 count=$3
    shift 3
    local out="$mode-$name"
    if [[ ! -f "$work/$out/programs.csv" ]]; then
        bash 相关证明材料/决赛研究/20/build_model.sh "$(cat "$work/reuse-$name/prompt.txt")" "$count" "$out" "$@"
    fi
    bash 相关证明材料/决赛研究/20/verify_model.sh "$out"
}
evaluate_input ungrouped opening14 16 --share-qkv --value-rvv three
evaluate_input valuethree ending106 8 --pack-input --value-rvv three --single-story
evaluate_input valuethree dialogue78 12 --pack-input --value-rvv three
evaluate_input valuethree near_limit121 8 --pack-input --value-rvv three
