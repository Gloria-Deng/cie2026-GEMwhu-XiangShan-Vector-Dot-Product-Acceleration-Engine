#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
src=$(realpath "$(dirname "$0")")
work=$gemwhu_assets/gemwhu-final25
cd "$work/../gemwhu-final24/old-gate"
g++ -O2 -I. -I/usr/share/verilator/include -I/usr/share/verilator/include/vltstd -DVM_TRACE=1 -DVM_TRACE_VCD=1 "$src/actual_activity.cpp" verilated.o verilated_threads.o verilated_vcd_c.o VDotControl__ALL.a -pthread -latomic -o "$work/actual-model"
for folder in "$@";do
    for index in 0 1;do
        "$work/actual-model" "$work/real-xs/$folder/ports.bin" "$index" verify
    done
done
