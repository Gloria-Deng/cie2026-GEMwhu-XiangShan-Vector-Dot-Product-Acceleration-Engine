#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
work=$gemwhu_assets/gemwhu-final20
export OPENBLAS_NUM_THREADS=1 CCACHE_DIR="$work/ccache"
bash 相关证明材料/决赛研究/20/clients.sh radius17 --prefix "$work/ccache-tools/riscv-none-elf-" --identical17 --radius17 --history20 --value-rvv three --vector-norm --vector-aux --tile20 --decode-batch20 --soft20
python3 -B 相关证明材料/决赛研究/20/clients.py radius17
python3 -B 相关证明材料/决赛研究/19/clients.py radius17
