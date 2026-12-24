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
    rmm) flags=(--vector-norm --rmm20) ;;
    norm) flags=(--vector-norm) ;;
    quant) flags=(--vector-aux) ;;
    soft) flags=(--vector-norm --vector-aux --tile20 --soft20) ;;
    silu) flags=(--vector-norm --vector-aux --tile20 --silu20) ;;
    tile) flags=(--vector-norm --vector-aux --tile20) ;;
    flex) flags=(--vector-norm --vector-aux --flex20) ;;
    prefetch4) flags=(--vector-norm --vector-aux --ahead-prefill 6) ;;
    combined) flags=(--vector-norm --vector-aux) ;;
esac
bash 相关证明材料/决赛研究/20/build_model.sh "$(cat "$work/reuse-$name/prompt.txt")" "$length" "$out" --prefix "$ccdir/riscv-none-elf-" --pack-input --value-rvv three --history20 "${flags[@]}" "$@"
bash 相关证明材料/决赛研究/20/verify_model.sh "$out"
ccache -s
