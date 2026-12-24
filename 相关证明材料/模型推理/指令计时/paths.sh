#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
root="$PWD/相关证明材料/决赛研究/24"
base="$gemwhu_assets"
work="$base/gemwhu-final24"
export PATH="$base/gemwhu-selection-202612/eda:$PATH"
export NANGATE45="$work/platform"
export ANALYSIS=routed
suffix=""
if [ "$1" = mapped ];then
    ANALYSIS=mapped
    suffix="-mapped"
    shift
fi
for mode in "$@"; do
    cd "$work/$mode"
    cmp ../old/unit.sdc unit.sdc
    /usr/bin/time -f "%e %M" -o "paths$suffix.cost" sta -exit "$root/paths.tcl" >"paths$suffix.txt" 2>&1
    grep -E 'Startpoint: |Endpoint: |slack \(' "paths$suffix.txt"
done
