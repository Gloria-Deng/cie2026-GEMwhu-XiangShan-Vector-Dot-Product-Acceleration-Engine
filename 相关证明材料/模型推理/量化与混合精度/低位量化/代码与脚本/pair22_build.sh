#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -euo pipefail
here=$(realpath "$(dirname "$0")")
src=$gemwhu_assets/gemwhu-final24/paired-eight/NEMU
dst=$gemwhu_assets/gemwhu-final22/pair22
export NEMU_HOME="$dst/NEMU"
if ! test -e "$NEMU_HOME/Makefile";then
    mkdir -p "$NEMU_HOME"
    (cd "$src" && tar cf - --exclude=./build --exclude=./.git .) | (cd "$NEMU_HOME" && tar xf -)
fi
python3 -B "$here/mx48_nemu.py" "$src" "$NEMU_HOME"
python3 -B "$here/pair22_nemu.py" "$NEMU_HOME"
cd "$NEMU_HOME"
make -j1 SHARE=1 > ../compile.txt 2>&1 || { tail -25 ../compile.txt; exit 1; }
ls -l build/riscv64-nemu-interpreter-so
