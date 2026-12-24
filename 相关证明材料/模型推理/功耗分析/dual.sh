#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
src=$(realpath "$(dirname "$0")")
work=$gemwhu_assets/gemwhu-final25
t=$work/real-xs
cache=/tmp/gemwhu-trace25
bash "$src/fst_tools.sh" activity
cd "$cache"
python3 -B "$src/build_counter.py" --dual
inc=$t/obj/include
g++ -std=c++17 -O3 -march=native -I"$t/obj" -I"$inc" -I"$inc/vltstd" -I"$src" -DVM_TRACE=1 -DVM_TRACE_FST=1 -DVM_TRACE_VCD=0 -DVM_TRACE_SAIF=0 -DVM_TIMING=0 -c "$t/obj/dual.cpp" -o dual.o
objs=()
for o in *.o;do if [[ $o != verilated_fst_c.o && $o != online.o && $o != capture_ports.o ]];then objs+=("$o");fi;done
g++ -no-pie "${objs[@]}" VSimTop__ALL.a -lz -lzstd -llz4 -ldl -pthread -latomic -o dual
mkdir -p "$t/dual"
cd "$t/dual"
export GEMWHU_EVENTS=1 GEMWHU_MAP=$t/signal-map.bin
stdbuf -oL -eL "$cache/dual" --ram-size=128MB --diff="$t/nemu.so" -b 0 -e 4200 -C 4000 --dump-wave --wave-path="$cache/dual.fst" -i "$work/../gemwhu-final20/scale_window/ahead6.bin" > report.txt 2>&1
"$work/activity" "$cache/dual.fst" ref-scope.csv ref-map.bin ref-counts.bin >ref-total.csv
cmp counts.bin ref-counts.bin
cmp scope.csv ref-scope.csv
cmp "$GEMWHU_MAP" ref-map.bin
