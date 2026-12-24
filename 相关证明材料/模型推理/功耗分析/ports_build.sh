#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
src=$(realpath "$(dirname "$0")")
root=$gemwhu_assets/gemwhu-final25/real-xs
cache=/tmp/gemwhu-trace25
mkdir -p "$cache"
cd "$cache"
if [[ ! -s VSimTop___024root.h ]];then tar xzf "$root/trace-code.tar.gz";fi
python3 -B "$src/trace_ports.py"
if [[ ! -s VSimTop__ALL.a ]];then cp "$root"/obj/{VSimTop__ALL.a,*.o} .;fi
inc=$root/obj/include
g++ -std=c++17 -O3 -march=native -I. -I"$inc" -I"$inc/vltstd" -DVM_TRACE=1 -DVM_TRACE_FST=1 -DVM_TRACE_VCD=0 -DVM_TRACE_SAIF=0 -DVM_TIMING=0 -c "$src/capture_ports.cpp" -o capture_ports.o
objs=()
for o in *.o;do if [[ $o != online.o && $o != dual.o ]];then objs+=("$o");fi;done
g++ -no-pie -Wl,--wrap=_ZN7VSimTop9eval_stepEv "${objs[@]}" VSimTop__ALL.a -lz -lzstd -llz4 -ldl -pthread -latomic -o ports_cpu
cp ports_cpu "$root/ports_cpu"
