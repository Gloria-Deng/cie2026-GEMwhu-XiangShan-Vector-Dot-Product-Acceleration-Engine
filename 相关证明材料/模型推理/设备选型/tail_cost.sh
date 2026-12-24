#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
work=$gemwhu_assets/gemwhu-final20
export CCACHE_DIR="$work/ccache"
function measure_tail {
    local n=$1 prompt
    prompt=$(cut -d, -f1-"$n" "$work/allstripe-near_limit121/prompt.txt")
    bash 相关证明材料/决赛研究/20/build_model.sh "$prompt" 6 "forecast-$n-tile" --prefix "$work/ccache-tools/riscv-none-elf-" --tile20 --history20 --value-rvv three --vector-norm --vector-aux
    bash 相关证明材料/决赛研究/20/verify_model.sh "forecast-$n-tile"
}
for n in 3 33 64 32 34 35 36 63 65; do
    measure_tail "$n"
done
