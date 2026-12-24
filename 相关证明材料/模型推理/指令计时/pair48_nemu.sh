#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
src="$PWD/相关证明材料/决赛研究/24"
base=$gemwhu_assets/gemwhu-final24
old="$base/four-eight/NEMU"
out="$base/paired-eight"
export NEMU_HOME="$out/NEMU"
if ! test -e "$NEMU_HOME/Makefile";then
    mkdir -p "$NEMU_HOME"
    (cd "$old" && tar cf - --exclude=./build .) | (cd "$NEMU_HOME" && tar xf -)
fi
python3 -B "$src/pair48_nemu.py" "$old" "$NEMU_HOME"
cd "$NEMU_HOME"
make -j1 SHARE=1 >../compile.txt 2>&1 || { tail -20 ../compile.txt;exit 1; }
ls -l build/riscv64-nemu-interpreter-so
