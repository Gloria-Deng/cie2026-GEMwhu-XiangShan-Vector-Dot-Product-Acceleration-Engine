#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
src="$PWD/相关证明材料/决赛研究/24"
base=$gemwhu_assets/gemwhu-final24
d="$base/four-eight"
export NEMU_HOME="$d/NEMU"
if ! test -e "$NEMU_HOME/Makefile";then
    mkdir -p "$NEMU_HOME"
    (cd "$base/NEMU" && tar cf - --exclude=./build .) | (cd "$NEMU_HOME" && tar xf -)
fi
python3 -B "$src/eight_columns.py" "$base/NEMU" "$NEMU_HOME"
cd "$NEMU_HOME"
make -j1 SHARE=1 >../compile.txt 2>&1 || { tail -20 ../compile.txt;exit 1; }
ls -l build/riscv64-nemu-interpreter-so
