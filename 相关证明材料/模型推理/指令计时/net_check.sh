#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
src=$(realpath "$(dirname "$0")")
work=$gemwhu_assets/gemwhu-final24
export PATH=$gemwhu_assets/gemwhu-selection-202612/eda:$PATH
export NANGATE45="$work/platform"
for name in "$@";do
    cd "$work/$name"
    /usr/bin/time -f "%e %M" -o net-check.cost sta -exit "$src/net_check.tcl" >net-check.txt 2>&1
    grep 'unannotated drivers' net-check.txt
done
