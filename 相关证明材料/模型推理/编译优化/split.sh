#!/bin/bash
set -eu
src=$(realpath "$(dirname "$0")")
source "$src/cross.sh"
(cd rv-shared && python3 -B "$src/hint_build.py" --noslp)
python3 -B "$src/compare_rvv.py" standalone rv-original/bin rv-noslp/bin --qemu rv/usr/bin/qemu-riscv64-static --sysroot rv/usr/riscv64-linux-gnu --out noslp-comparison
cp noslp-comparison/comparison.csv "$src/noslp-independent.csv"
python3 -B "$src/graph.py" rv-noslp

python3 -B "$src/rvstory.py" --noslp
