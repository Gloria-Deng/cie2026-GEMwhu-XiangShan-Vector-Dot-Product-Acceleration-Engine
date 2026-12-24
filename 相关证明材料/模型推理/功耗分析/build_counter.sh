#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
src=$(realpath "$(dirname "$0")")
cd "$gemwhu_assets"/gemwhu-final25/real-xs/obj
python3 -B "$src/build_counter.py"
g++ -std=c++17 -O3 -march=native -I. -Iinclude -Iinclude/vltstd -I"$src" -DVM_TRACE=1 -DVM_TRACE_FST=1 -DVM_TRACE_VCD=0 -DVM_TRACE_SAIF=0 -DVM_TIMING=0 -c online.cpp -o online.o
objs=()
for o in *.o;do if [[ $o != verilated_fst_c.o && $o != dual.o ]];then objs+=("$o");fi; done
g++ -no-pie "${objs[@]}" VSimTop__ALL.a -lz -lzstd -llz4 -ldl -pthread -latomic -o ../counter
