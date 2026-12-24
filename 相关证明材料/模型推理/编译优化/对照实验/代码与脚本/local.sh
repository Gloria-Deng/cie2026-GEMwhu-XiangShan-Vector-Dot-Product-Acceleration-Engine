#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../../.." && pwd)/本机依赖}
set -euo pipefail
lab=$(realpath "$(dirname "$0")")
source "$lab/../../archive.sh"
work=$gemwhu_assets/gemwhu-final23/lab23
comp="$GEMWHU_ARCHIVE/codex-gemwhu-07/kunshan-portable"
mkdir -p "$work"
tar xOf "$GEMWHU_ARCHIVE/cie-task12/portable-run.tar.gz" nemu-1779845/build/riscv64-nemu-interpreter-so >"$work/grouped.so"
cp "$comp/nemu.so" "$work/competition.so"
cp "$gemwhu_assets"/gemwhu-selection-202612/delivery-09/runtime/run_image "$work/"
bash "$lab/build.sh" "$work"
cd "$work"
python3 -B "$lab/compare.py" --runtime "$work" --out "$work/sample"
python3 -B "$lab/compare.py" --runtime "$work" --out "$work/alternate" --old 0x7fffffff 0x80000000 1000 -1000 --b 1 0 0 0 -1 0 0 0 -1 0 0 0 -1 0 0 0
for test in sample alternate; do
    /usr/bin/time -f "%e %M" -o "$test/competition.usage" "$comp/emu" --ram-size=128MB --diff="$work/competition.so" -i "$test/competition.bin" -I 5000 >"$test/xs.txt" 2>&1
    grep -aE "Difftest enabled|HIT .*TRAP|Core-0 .*instrCnt" "$test/xs.txt"
done
