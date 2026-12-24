#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
src="$PWD/相关证明材料/决赛研究/24"
base=$gemwhu_assets/gemwhu-final24
d="$base/four-eight/direct-model"
mkdir -p "$d"
export NEMU_HOME="$d/NEMU"
if ! test -e "$NEMU_HOME/Makefile";then
    mkdir -p "$NEMU_HOME"
    (cd "$base/four-eight/NEMU" && tar cf - --exclude=./build .) | (cd "$NEMU_HOME" && tar xf -)
fi
v=/usr/share/verilator/include
for mode in "$@"; do
    if [ "$mode" = nemu ];then
        cd "$NEMU_HOME"
        LIBS="$d/widesplit.so" make -j1 SHARE=1 >../make-out.txt 2>&1 || { tail -10 ../make-out.txt;exit 1; }
        ls -l build/riscv64-nemu-interpreter-so
    else
        python3 -B "$src/direct_model.py" "$mode"
        cd "$d"
        obj="obj-$mode"
        verilator --cc --top-module DotWord -DPACKED_OUTER -DEIGHT_COLUMNS -Mdir "$obj" -CFLAGS "-fPIC" DotWord.sv "$src/DotControl.sv" "$base/$mode/VDotAccUnit.sv"
        make -j1 -C "$obj" -f VDotWord.mk VDotWord__ALL.a >"$mode-make.txt" 2>&1 || { tail -20 "$mode-make.txt";exit 1; }
        g++ -std=c++17 -I"$obj" -I"$v" -I"$v/vltstd" -O2 -fPIC -shared -DWIDE_NAME=\""$mode"\" "$src/direct_model.cpp" "$obj/VDotWord__ALL.a" \
            "$base/direct-model/verilated.o" "$base/direct-model/verilated_threads.o" -pthread -o "$mode.so"
        ls -l "$mode.so"
    fi
done
