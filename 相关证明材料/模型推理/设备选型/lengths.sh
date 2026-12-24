#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
work=$gemwhu_assets/gemwhu-final20
export CCACHE_DIR="$work/ccache"
measure_length() {
    local n=$1 mode=$2 prompt
    shift 2
    prompt=$(cut -d, -f1-"$n" "$work/allstripe-near_limit121/prompt.txt")
    bash 相关证明材料/决赛研究/20/build_model.sh "$prompt" 6 "forecast-$n-$mode" --prefix "$work/ccache-tools/riscv-none-elf-" --pack-input --value-rvv three --history20 --vector-norm --vector-aux "$@"
    bash 相关证明材料/决赛研究/20/verify_model.sh "forecast-$n-$mode"
}
if [[ ${1:-} == --soft ]];then
    for n in 34 3 32 33 35 36 63 64 65;do
        measure_length "$n" soft --tile20 --soft20 &
        pid=$!
        if [[ $n == 34 ]];then
            measure_length "$n" softpair --tilepair18 --soft20
        fi
        wait "$pid"
    done
    exit
fi
for n in 3 33 64;do
    measure_length "$n" combined &
    pid=$!
    measure_length "$n" half --vocab16
    wait "$pid"
    measure_length "$n" slim --small-table &
    pid=$!
    measure_length "$n" tilehalf --tile20 --vocab16
    wait "$pid"
    measure_length "$n" tileslim --tile20 --small-table
done
