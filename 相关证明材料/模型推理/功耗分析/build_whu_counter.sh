#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
src=$(realpath "$(dirname "$0")")
root=$gemwhu_assets/gemwhu-final25/real-xs
cd "$root/obj"
mkdir -p "$root/whu"
g++ -std=c++17 -O3 -march=x86-64-v3 -I. -Iinclude -Iinclude/vltstd -I"$src" \
    -DVM_TRACE=1 -DVM_TRACE_FST=1 -DVM_TRACE_VCD=0 -DVM_TRACE_SAIF=0 -DVM_TIMING=0 \
    -c online.cpp -o "$root/whu/node.o"
objs=()
for f in *.o; do
    case "$f" in online.o|dual.o|verilated_fst_c.o|capture_ports.o) continue;; esac
    objs+=("$f")
done
g++ -no-pie -static-libstdc++ -Wl,--no-keep-memory -Wl,-s "${objs[@]}" "$root/whu/node.o" VSimTop__ALL.a \
    -lz -lzstd -llz4 -ldl -pthread -latomic -o "$root/whu/counter"
readelf -V "$root/whu/counter" |grep -oE "GLIBC(X{0,2})_[0-9.]+" |sort -uV|tail -5
