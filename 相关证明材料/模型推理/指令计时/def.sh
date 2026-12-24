#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
root="$PWD/相关证明材料/决赛研究/24"
base="$gemwhu_assets"
export PATH="$base/gemwhu-selection-202612/eda:$PATH"
cp "$base/gemwhu-final24/platform/lef/NangateOpenCellLibrary.macro.mod.lef" "$base/gemwhu-final24/cell.def.lef"
for mode in old foldtable foldside; do
    cd "$base/gemwhu-final24/$mode"
    /usr/bin/time -f "%e %M" -o def.cost openroad -exit -threads 1 "$root/def.tcl"
done
