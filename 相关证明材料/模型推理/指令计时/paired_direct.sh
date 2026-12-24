#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
src="$PWD/相关证明材料/决赛研究/24"
base=$gemwhu_assets/gemwhu-final24/paired-eight
export PAIR48="${PAIR48:-pairedquiet}"
dir="$base/direct-$PAIR48"
if [ ! -e "$dir/decoder.so" ];then bash "$src/decoder48.sh";fi
export NEMU_HOME="$dir/NEMU"
if [ ! -e "$NEMU_HOME/Makefile" ];then
    cp -a "$base/NEMU" "$NEMU_HOME"
fi
python3 -B "$src/direct_model.py" "$PAIR48"
(
    cd "$NEMU_HOME"
    touch src/cpu/cpu-exec.c
    LIBS="$dir/decoder.so" make -j1 SHARE=1 >../build.txt 2>&1 || { tail -20 ../build.txt; exit 1; }
    readelf -d build/riscv64-nemu-interpreter-so | grep -F decoder.so
)
GEMWHU_CAPTURE=1 GEMWHU_WIDE=decoder GEMWHU_STREAM=1 python3 -B "$src/direct_check.py" "$@"
