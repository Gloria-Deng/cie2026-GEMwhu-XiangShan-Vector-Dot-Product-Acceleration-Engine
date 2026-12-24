#!/bin/bash
set -eu
src=$(realpath "$(dirname "$0")")
source "$src/cross.sh"
(cd rv-shared && python3 -B "$src/hint_build.py" --group)
python3 -B "$src/compare_rvv.py" standalone rv-original/bin rv-group/bin --qemu rv/usr/bin/qemu-riscv64-static --sysroot rv/usr/riscv64-linux-gnu --out group-comparison
cp group-comparison/comparison.csv "$src/group-independent.csv"
python3 -B "$src/graph.py" rv-group

python3 -B "$src/rvstory.py" --group
