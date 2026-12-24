#!/usr/bin/env bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
base="$PWD/相关证明材料/赛题工程/synth"
work=$gemwhu_assets/gemwhu-final24
export PATH=$gemwhu_assets/gemwhu-selection-202612/eda:$PATH
export NANGATE45="$work/platform" MODULE=DotControl
mode=${1:-foldtable}
cd "$work/$mode"
cmp unit.sdc ../old/unit.sdc
/usr/bin/time -f "%e %M" -o route.cost openroad -exit -threads "${THREADS:-2}" "$base/route_vector_unit.tcl" >route.txt 2>&1
/usr/bin/time -f "%e %M" -o sta.cost sta -exit "$base/sta_vector_unit.tcl" >timing.txt 2>&1
/usr/bin/time -f "%e %M" -o sweep.cost sta -exit ../sweep.tcl >sweep.txt 2>&1
grep -E 'Design area|peak =|Number of violations|violations = 0|Total violations' route.txt|tail -5
grep -E 'worst slack|tns ' timing.txt|tail -4
