#!/usr/bin/env bash
set -euo pipefail
export OPENBLAS_NUM_THREADS=1 OMP_NUM_THREADS=1
root=$PWD
source "$root/相关证明材料/决赛研究/23/cross.sh"
run="$d/rv-selected-1222"
stage="$run/demo"
build="$run/build"
app="$run/app"
src="$run/source"
qemu="$rv/usr/bin/qemu-riscv64-static"
sys="$rv/usr/riscv64-linux-gnu"
python3 -B -u "$run/compare.py" rv-128 0 1 2 3