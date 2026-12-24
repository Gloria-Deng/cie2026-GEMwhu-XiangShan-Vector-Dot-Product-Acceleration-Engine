#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
here="$PWD/相关证明材料/决赛研究/25"
data="$PWD/相关证明材料/决赛研究/17/positions.csv"
work=$gemwhu_assets/gemwhu-final24
export NANGATE45="$work/platform" MODULE=DotControl
sta=$gemwhu_assets/gemwhu-selection-202612/eda/sta
cd "$work"
for ctx in 110 124;do
    index=$(awk -F, -v pos=$ctx '$2=="story65" && $3==pos {print NR-2}' "$data")
    for mode in old direct;do
        for i in 0 1 2 3; do
            if [[ $mode == old && $i != 0 ]];then continue;fi
            ./"$mode-gate/VDotControl" "$index" "$i" 500 >"$mode/sample-$ctx-$i.csv"
            (cd "$mode"; "$sta" -exit "$here/gate.tcl" >"gate-$ctx-$i.txt" 2>&1)
        done
    done
done
