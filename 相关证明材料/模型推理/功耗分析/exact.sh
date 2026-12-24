#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
src=$(realpath "$(dirname "$0")")
work=$gemwhu_assets/gemwhu-final24
export NANGATE45="$work/platform" MODULE=DotControl
cd "$work/direct-gate"
g++ -O2 -I. -I/usr/share/verilator/include -I/usr/share/verilator/include/vltstd -DVM_TRACE=1 -DVM_TRACE_VCD=1 "$src/exact.cpp" verilated.o verilated_threads.o verilated_vcd_c.o VDotControl__ALL.a -pthread -latomic -o "$work/exact"
tmp=$(mktemp -d)
trap 'rm -f "$tmp/four.vcd" "$tmp/activity.tcl" "$tmp/gemwhu-final17"; rmdir "$tmp/sim" "$tmp"' EXIT
mkdir "$tmp/sim"
ln -s "$work/../gemwhu-final17" "$tmp/gemwhu-final17"
sed "s|../four.vcd|$tmp/four.vcd|" "$src/gate.tcl" >"$tmp/activity.tcl"
cd "$tmp/sim"
mapfile -t args < <(python3 -B "$src/exact_args.py")
report="$src/control/exact-124.txt"
"$work/exact" "${args[@]}" >"$report"
mv four.vcd "$tmp/four.vcd"
(cd "$work/direct" && "$gemwhu_assets"/gemwhu-selection-202612/eda/sta -exit "$tmp/activity.tcl" >>"$report" 2>&1)
tail -3 "$report"
