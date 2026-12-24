#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
src=$(realpath "$(dirname "$0")")
work=$gemwhu_assets/gemwhu-final24
export OPENBLAS_NUM_THREADS=1
cd "$work/old-gate"
g++ -O2 -I. -I/usr/share/verilator/include -I/usr/share/verilator/include/vltstd -DVM_TRACE=1 -DVM_TRACE_VCD=1 "$src/../24/four.cpp" verilated.o verilated_threads.o verilated_vcd_c.o VDotControl__ALL.a -pthread -latomic -o "$work/ordered-old"
for arg in "$@"; do
    name=${arg%:*}
    position=${arg#*:}
    output="$src/control/stream-old-$position-1"
    if [[ $name != full ]]; then output="$output-$name"; fi
    if ! grep -q '^elapsed ' "$output.txt" 2>/dev/null; then
        python3 -B "$src/stream_gate.py" old 1 "$position" "$name"
    fi
done
