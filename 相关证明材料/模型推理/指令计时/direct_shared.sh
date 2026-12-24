#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
src="$PWD/相关证明材料/决赛研究/24"
base=$gemwhu_assets/gemwhu-final24
d="$base/direct-model"
cd "$d"
v=/usr/share/verilator/include
verilator --cc --top-module DotWord -DPACKED_OUTER -Mdir obj-foldtable -CFLAGS "-fPIC" DotWord.sv "$src/DotControl.sv" "$base/foldtable/VDotAccUnit.sv"
make -j1 -C obj-foldtable -f VDotWord.mk VDotWord__ALL.a >make-foldtable.txt 2>&1 || { tail -20 make-foldtable.txt;exit 1; }
g++ -std=c++17 -Iobj-foldtable -I"$v" -I"$v/vltstd" -O2 -fPIC -shared -DFOLDTABLE_24 \
   "$src/direct_model.cpp" obj-foldtable/VDotWord__ALL.a verilated.o verilated_threads.o -pthread -o foldtable.so
ls -l foldtable.so
