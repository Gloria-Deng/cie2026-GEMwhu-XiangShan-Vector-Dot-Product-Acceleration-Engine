#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
source "$(dirname "${BASH_SOURCE[0]}")/../archive.sh"
set -eu
work=$gemwhu_assets/gemwhu-final20
ccdir="$work/ccache-tools"
export CCACHE_DIR="$work/ccache"
mode=$1
name=$2
length=$3
shift 3
out="$mode-$name"
case "$mode" in
    norm) flags=(--vector-norm) ;;
    quant) flags=(--vector-aux) ;;
    softslim) flags=(--tile20 --vector-norm --vector-aux --small-table --soft20) ;;
    softhalf) flags=(--tile20 --vector-norm --vector-aux --vocab16 --soft20) ;;
    tileslim) flags=(--tile20 --vector-norm --vector-aux --small-table) ;;
    tilehalf) flags=(--tile20 --vector-norm --vector-aux --vocab16) ;;
    slim) flags=(--vector-norm --vector-aux --small-table) ;;
    half) flags=(--vector-norm --vector-aux --vocab16) ;;
esac
bash 相关证明材料/决赛研究/20/build_model.sh "$(cat "$work/reuse-$name/prompt.txt")" "$length" "$out" --prefix "$ccdir/riscv-none-elf-" --pack-input --value-rvv three --history20 "${flags[@]}" "$@"
bash 相关证明材料/决赛研究/20/verify_model.sh "$out"
ccache -s
