#!/bin/bash
set -eu
src=$(realpath "$(dirname "$0")")
source "$src/cross.sh"
(cd rv-shared && python3 -B "$src/hint_build.py")
python3 -B "$src/compare_rvv.py" standalone rv-original/bin rv-hint/bin --qemu rv/usr/bin/qemu-riscv64-static --sysroot rv/usr/riscv64-linux-gnu --out hint-comparison
cp hint-comparison/comparison.csv "$src/hint-independent.csv"
python3 -B "$src/graph.py" rv-hint
