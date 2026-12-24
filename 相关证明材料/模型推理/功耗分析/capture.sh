#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
src=$(realpath "$(dirname "$0")")
work=$gemwhu_assets/gemwhu-final25
mkdir -p "$work"
export NEMU_HOME="$work/operands-nemu" OPENBLAS_NUM_THREADS=1
python3 -B "$src/capture_operands.py"
cd "$NEMU_HOME"
make riscv64-xs-vdot_sdtrig_defconfig > "$work/compile.txt" 2>&1
make -j2 SHARE=1 >> "$work/compile.txt" 2>&1
python3 -B "$src/capture_model.py"
