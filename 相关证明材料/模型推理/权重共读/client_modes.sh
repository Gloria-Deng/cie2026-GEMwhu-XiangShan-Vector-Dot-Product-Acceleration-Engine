#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
work=$gemwhu_assets/gemwhu-final20
export CCACHE_DIR="$work/ccache"
flags=(--prefix "$work/ccache-tools/riscv-none-elf-" --pack-input --history20 --value-rvv three --vector-norm --vector-aux)
if [[ $1 == joint || $1 == tile ]]; then flags+=(--decode-batch20); fi
if [[ $1 == tile ]]; then flags+=(--tile20); fi
if [[ $1 == soft ]]; then flags+=(--tile20 --decode-batch20 --soft20); fi
bash 相关证明材料/决赛研究/20/clients.sh "$1" "${flags[@]}"
python3 -B 相关证明材料/决赛研究/20/clients.py "$1"
python3 -B 相关证明材料/决赛研究/19/clients.py "$1"
