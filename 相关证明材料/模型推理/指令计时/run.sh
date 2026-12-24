#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
here="$PWD/相关证明材料/决赛研究/24"
index=$(awk -F, '$2=="bos16" && $3==1 {print NR-2}' 相关证明材料/决赛研究/17/positions.csv)
cd "$gemwhu_assets"/gemwhu-final24
cp "$here/four.cpp" "$here/DotControl.sv" .
for mode in direct old; do
    flags=()
    start=0
    if [[ $mode == direct ]];then flags=(-DPACKED_OUTER); start=3;fi
    verilator --trace --cc --exe --build -j 4 --Mdir "$mode-sim" "${flags[@]}" --top-module DotControl DotControl.sv VDotAccUnit.sv four.cpp >"verilate-$mode.txt" 2>&1
    ./"$mode-sim/VDotControl" "$index" "$start" >"$here/rtl-$mode.csv"
    if [[ $mode == direct ]];then cp four.vcd "$here/bos-first.vcd"; fi
done
