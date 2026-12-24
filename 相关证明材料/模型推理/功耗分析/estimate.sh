#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
base="$PWD/相关证明材料/赛题工程/synth"
here="$PWD/相关证明材料/决赛研究/25"
work=$gemwhu_assets/gemwhu-final24
export NANGATE45="$work/platform" MODULE=DotControl
sta=$gemwhu_assets/gemwhu-selection-202612/eda/sta
sed 's/^foreach period .*/foreach period {10.0 3.20 3.10 3.00 2.95 2.90 2.86 2.85 2.84 2.83 2.82 2.81 2.80 2.79 2.78 2.77 2.76 2.75 2.70 2.65 2.60 2.55 2.50 2.45 2.40 2.35 2.30 2.20 2.16 2.15 2.14 2.13 2.10 2.00 1.90 1.85 1.80} {/' "$base/sta_vector_unit_period_sweep.tcl" > "$work/sweep.tcl"
for mode in "$@";do
    cd "$work/$mode"
    "$sta" -exit ../sweep.tcl > sweep.txt 2>&1
    for input in full nibble paired;do
        if [[ $mode == old && $input != full ]];then continue;fi
        ACTIVITY="$input" "$sta" -exit "$here/port_power.tcl" > "power-$input.txt" 2>&1
    done
done
