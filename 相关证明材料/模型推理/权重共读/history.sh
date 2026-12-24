#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
source "$(dirname "${BASH_SOURCE[0]}")/../archive.sh"
set -eu
work=$gemwhu_assets/gemwhu-final20
ccdir="$work/ccache-tools"
export CCACHE_DIR="$work/ccache"
name=$1
out="history-$name"
bash 相关证明材料/决赛研究/20/build_model.sh "$(cat "$work/reuse-$name/prompt.txt")" "$2" "$out" --prefix "$ccdir/riscv-none-elf-" --pack-input --value-rvv three --history20 "${@:3}"
bash 相关证明材料/决赛研究/20/verify_model.sh "$out"
ccache -s
