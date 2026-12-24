#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
here="$PWD/相关证明材料/决赛研究/24"
index=$(awk -F, '$2=="bos16" && $3==1 {print NR-2}' 相关证明材料/决赛研究/17/positions.csv)
work=$gemwhu_assets/gemwhu-final24
export NANGATE45="$work/platform" MODULE=DotControl
cd "$work"
mode=$1
yosys -Q -p "read_liberty -ignore_miss_func platform/lib/NangateOpenCellLibrary_typical.lib; write_verilog -noattr cells.v" >cells.txt
cp "$here/four.cpp" gate.cpp
verilator --trace --trace-depth 3 --trace-underscore --timescale 1ns/1ns --cc --exe --build -j 4 --Mdir "$mode-gate" --top-module DotControl -Wno-fatal "$mode/routed.v" cells.v gate.cpp >"gate-$mode.txt" 2>&1
for i in "${@:2}";do
    ./"$mode-gate/VDotControl" "$index" "$i" 500 > "$mode/sample-$i.csv"
    (cd "$mode"; "$gemwhu_assets"/gemwhu-selection-202612/eda/sta -exit "$here/../25/gate.tcl" >"gate-$i.txt" 2>&1)
done
