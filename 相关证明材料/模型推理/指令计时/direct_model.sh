#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
src="$PWD/相关证明材料/决赛研究/24"
base=$gemwhu_assets/gemwhu-final24
d="$base/direct-model"
mkdir -p "$d"
export NEMU_HOME="$d/NEMU"
if ! test -e "$NEMU_HOME/Makefile";then
    mkdir -p "$NEMU_HOME"
    (cd "$base/NEMU" && tar cf - --exclude=./build .) | (cd "$NEMU_HOME" && tar xf -)
fi
python3 -B "$src/direct_model.py"
if [ "$1" = capture ];then
    cd "$d"
    v=/usr/share/verilator/include
    g++ -std=c++17 -Iobj -I"$v" -I"$v/vltstd" -O2 -fPIC -shared "$src/direct_model.cpp" obj/VDotWord__ALL.a \
       verilated.o verilated_threads.o -pthread -o capture.so
elif [ "$1" = nemu ];then
    cd "$NEMU_HOME"
    LIBS="$d/rtl.so" make -j1 SHARE=1 >../make-out.txt 2>&1 || { tail -20 ../make-out.txt;exit 1; }
    ls -l build/riscv64-nemu-interpreter-so
else
    cd "$d"
    v=/usr/share/verilator/include
    cp "$src/direct_model.cpp" "$d/direct.cpp"
    cp "$src/DotControl.sv" "$d/DotControl.sv"
    test -e "$d/obj" || mkdir "$d/obj"
    verilator --cc --top-module DotWord -DPACKED_OUTER -Mdir obj -CFLAGS "-fPIC" DotWord.sv DotControl.sv "$base/VDotAccUnit.sv"
    make -j1 -C obj -f VDotWord.mk VDotWord__ALL.a >verilate-out.txt 2>&1 || { tail -25 verilate-out.txt;exit 1; }
    for x in verilated verilated_threads; do
        if ! test -e "$x.o";then
            g++ -std=c++17 -O1 -fPIC -c -I"$v" -I"$v/vltstd" "$v/$x.cpp" -o "$x.o"
        fi
    done
    g++ -std=c++17 -Iobj -I"$v" -I"$v/vltstd" -O2 -fPIC -shared direct.cpp obj/VDotWord__ALL.a \
       verilated.o verilated_threads.o -pthread -o rtl.so
    ls -l rtl.so
fi
