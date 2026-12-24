#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
here="$PWD/相关证明材料/决赛研究/24"
work=$gemwhu_assets/gemwhu-final24
cd "$work"
lib="$work/platform/lib/NangateOpenCellLibrary_typical.lib"
for mode in "$@";do
  cd "$work/$mode"
  sed 's/VDotAccUnit/CompareUnit/g;s/DotControl/CompareDot/g' VDotAccUnit.sv "$here/DotControl.sv" >compare.sv
  iverilog -g2012 -s Mixed -DSYNTHESIS -o mixed ../VDotAccUnit.sv "$here/DotControl.sv" compare.sv "$here/mix.sv" 2>mixed-build.txt
  echo 'checked,grouped,iq4,idle' >"$here/$mode-mixed.csv"
  vvp mixed |head -1 >>"$here/$mode-mixed.csv"
  tail -1 "$here/$mode-mixed.csv"
  grep -q '^[0-9]' "$here/$mode-mixed.csv"
  /usr/bin/time -f '%e %M' -o mapped.cost yosys -Q -T -l synthesis.txt -p "
    read_verilog -sv -DSYNTHESIS VDotAccUnit.sv $here/DotControl.sv
    synth -top DotControl -flatten -noabc
    read_liberty -lib $lib
    dfflibmap -liberty $lib
    abc -liberty $lib -D 10000
    hilomap -singleton -hicell LOGIC1_X1 Z -locell LOGIC0_X1 Z
    clean
    check -assert
    stat -liberty $lib
    write_verilog -noattr -noexpr mapped.v
  " > /dev/null
  grep 'Chip area' synthesis.txt
  cp ../old/unit.sdc .
done
