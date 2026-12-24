#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
here="$PWD/相关证明材料/决赛研究/25"
base=$gemwhu_assets
work="$base/gemwhu-final25/bank"
export PATH=$base/gemwhu-selection-202612/eda:$PATH
export NANGATE45=$base/gemwhu-final24/platform
export TIES="$PWD/相关证明材料/赛题工程/applications/q8_gemv/qkv_batch/outer4/physical_ties.tcl"
for name in "$@"; do
    IFS=- read -r FACING GAP fraction <<<"$name"
    export GAP FACING DENSITY="0.$fraction"
    mkdir -p "$work/global-$name"
    cd "$work/global-$name"
    sed '/^detailed_route/,$d' "$here/bank_route.tcl" >global.tcl
    printf 'write_db global.odb\nexit\n' >>global.tcl
    /usr/bin/time -f "%e %M" -o cost.txt openroad -exit -no_init -threads 2 global.tcl >route.txt 2>&1
    echo "$name"
    grep -E 'Total wirelength|Routability final weighted congestion|^Total ' route.txt|tail -4
done
