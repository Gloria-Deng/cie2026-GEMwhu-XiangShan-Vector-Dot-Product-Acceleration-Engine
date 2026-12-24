#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
src=$(realpath "$(dirname "$0")")
work=$gemwhu_assets/gemwhu-final25
stage=$1;shift
cd "$work/../gemwhu-final24"
if [ ! -s cells.v ];then
    yosys -Q -p "read_liberty -ignore_miss_func platform/lib/NangateOpenCellLibrary_typical.lib; write_verilog -noattr cells.v" >cells.txt
fi
for mode in "$@";do
    echo "$mode $stage"
    label="$mode-$stage"
    dest="$work/$label-actual-model"
    if [ "$label" = old-routed ];then dest="$work/actual-model";fi
    if [ ! -x "$dest" ] || [ "$mode/$stage.v" -nt "$dest" ] || [ "$src/actual_activity.cpp" -nt "$dest" ];then
        cp "$src/actual_activity.cpp" "$label-drive.cpp"
        /usr/bin/time -f "%e %M" -o "$label-build.cost" \
          verilator --trace --trace-depth 3 --trace-underscore --timescale 1ns/1ns --cc --exe --build \
          -j 1 --Mdir "$label-build" --top-module DotControl -Wno-fatal "$mode/$stage.v" cells.v \
          "$label-drive.cpp" -o "$dest" > "$label-build.txt" 2>&1
    fi
    if [ "${BUILD_ONLY:-0}" -eq 1 ];then continue;fi
    python3 -B "$src/actual_power.py" --stage "$stage" --variant "$mode" ahead6
    python3 -B "$src/actual_energy.py" --stage "$stage" --variant "$mode"
done
