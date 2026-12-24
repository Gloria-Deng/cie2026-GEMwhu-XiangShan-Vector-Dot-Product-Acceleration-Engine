#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
work=$gemwhu_assets/gemwhu-final20
prompt=$(cat "$work/stream-near_limit121-dense-four/prompt.txt")
for width in 1 4; do
    bash 相关证明材料/决赛研究/20/build_model.sh "$prompt" 8 "requests-$width-$1" --clients20 "$width" "${@:2}"
done
