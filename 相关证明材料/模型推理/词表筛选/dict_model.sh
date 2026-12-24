#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
work=$gemwhu_assets/gemwhu-final20
export CCACHE_DIR="$work/ccache"
function project_tied {
    local input=$1 count=$2 name=$3
    shift 3
    bash 相关证明材料/决赛研究/20/build_model.sh "$input" "$count" "$name" --prefix "$work/ccache-tools/riscv-none-elf-" \
        --identical17 --tile20 --history20 --value-rvv three --vector-norm --vector-aux --soft20 "$@"
    bash 相关证明材料/决赛研究/20/verify_model.sh "$name"
}
function check_bos {
    local options=(--ahead-vocab 6 --ahead-wide 6 --ahead-down 6)
    project_tied bos 1 dict17-first "${options[@]}" --verify-bos20
    options+=(--ahead-prefill 6 --expect-tokens20 9038,2501,263)
    project_tied bos 3 dict17-serial "${options[@]}"
    project_tied bos 3 dict17-paired "${options[@]}" --pairs18 "$work/pairsteacher.h" --tilepair18
}
if [[ "$1" == "bos" ]]; then
    check_bos
else
    project_tied "$@"
fi
