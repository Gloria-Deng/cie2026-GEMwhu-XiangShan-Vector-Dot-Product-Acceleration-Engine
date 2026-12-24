#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
here="$PWD/相关证明材料/决赛研究/24"
work=$gemwhu_assets/gemwhu-final24
lib="$work/platform/lib/NangateOpenCellLibrary_typical.lib"
for mode in "$@";do
  cd "$work/$mode"
  dual=""
  extra=""
  if [[ $mode = paired* ]];then dual="-DDUAL_POS"; extra=",dual";fi
  {
    echo '`define EIGHT_COLUMNS'
    if [ -n "$dual" ];then echo '`define DUAL_POS';fi
    sed 's/VDotAccUnit/CompareUnit/g;s/DotControl/CompareDot/g' VDotAccUnit.sv "$here/DotControl.sv"
  } >compare.sv
  iverilog -g2012 -s WideMixed -DSYNTHESIS -DPACKED_OUTER -o mixed ../VDotAccUnit.sv "$here/DotControl.sv" compare.sv "$here/mix48.sv" 2>mixed-build.txt
  vvp mixed >mixed-result.txt || { tail -4 mixed-result.txt; exit 1; }
  echo "checked,eight,direct,classic,idle$extra" >"$here/$mode-mixed.csv"
  head -1 mixed-result.txt >>"$here/$mode-mixed.csv"
  tail -1 "$here/$mode-mixed.csv"
  /usr/bin/time -f '%e %M' -o mapped.cost yosys -Q -T -l synthesis.txt -p "
    read_verilog -sv -DSYNTHESIS -DPACKED_OUTER -DEIGHT_COLUMNS $dual VDotAccUnit.sv $here/DotControl.sv
    synth -top DotControl -flatten -noabc
    read_liberty -lib $lib
    dfflibmap -liberty $lib
    abc -liberty $lib -D 10000
    hilomap -singleton -hicell LOGIC1_X1 Z -locell LOGIC0_X1 Z
    clean
    check -assert
    stat -liberty $lib
    write_verilog -noattr -noexpr mapped.v
  " >/dev/null
  grep 'Chip area' synthesis.txt
  cp ../old/unit.sdc .
done
