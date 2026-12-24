#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
src=$(realpath "$(dirname "$0")")
root=$gemwhu_assets/gemwhu-final25/real-xs
cache=/tmp/gemwhu-fast25
trace=/tmp/gemwhu-trace25
mkdir -p "$cache" "$trace"
cd "$trace"
if [[ ! -s VSimTop___024root.h ]];then tar xzf "$root/trace-code.tar.gz"; fi
if [[ ! -s read_dot.hpp ]];then python3 -B "$src/trace_ports.py";fi
cd "$cache"
if [[ ! -s VSimTop___024root.h ]];then tar xzf "$root/fast.tar.gz"; fi
cp "$trace/read_dot.hpp" .
inc=$root/obj/include
g++ -std=c++17 -O2 -march=native -I. -I"$inc" -I"$inc/vltstd" -DVM_TRACE=0 -DVM_TRACE_FST=0 -DVM_TRACE_VCD=0 -DVM_TRACE_SAIF=0 -DVM_TIMING=0 -c "$src/capture_ports.cpp" -o capture_ports.o
g++ -no-pie -Wl,--wrap=_ZN7VSimTop9eval_stepEv *.o VSimTop__ALL.a -lz -lzstd -llz4 -ldl -pthread -latomic -o fast_ports
cp fast_ports "$root/fast_ports"
