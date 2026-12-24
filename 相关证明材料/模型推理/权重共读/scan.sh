#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
work=$gemwhu_assets/gemwhu-final20
function scan_output {
    local stem=$1 n=$2 prompt
    shift 2
    prompt=$(cat "$work/stream-$stem-grouped-vocab/prompt.txt")
    bash 相关证明材料/决赛研究/20/build_model.sh "$prompt" "$n" "scan-$stem" --compact-scan --tokens-only --vocab-aligned --stream-vocab --grouped-vocab "$@"
    bash 相关证明材料/决赛研究/20/verify_model.sh "scan-$stem"
}
scan_output bos5 5
scan_output opening14 16 &
a=$!
scan_output dialogue78 12 &
b=$!
scan_output ending106 8 --single-story &
c=$!
wait "$a"
scan_output near_limit121 8
wait "$b"
wait "$c"
