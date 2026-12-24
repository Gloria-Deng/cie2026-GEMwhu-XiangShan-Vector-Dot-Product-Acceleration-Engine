#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
source "$(dirname "${BASH_SOURCE[0]}")/../archive.sh"
set -eu
base="$PWD/相关证明材料/赛题工程/synth"
here="$PWD/相关证明材料/决赛研究/24"
work=$gemwhu_assets/gemwhu-final24
export PATH=$gemwhu_assets/gemwhu-selection-202612/eda:$PATH
platform=("$GEMWHU_ARCHIVE"/gemwhu-vdot03-physical-tools/ORFS/flow/platforms/nangate45)
export NANGATE45="${platform[0]}" MODULE=DotControl
cd "$work"
ln -sfn "$NANGATE45" platform
lib="$work/platform/lib/NangateOpenCellLibrary_typical.lib"
for mode in old direct; do
  mkdir -p "$work/$mode"
  cd "$work/$mode"
  defs=""
  if [[ $mode == direct ]];then defs=-DPACKED_OUTER;fi
  yosys -Q -T -l synthesis.txt -p "
    read_verilog -sv -DSYNTHESIS $defs ../VDotAccUnit.sv $here/DotControl.sv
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
  sed -n '/^create_clock/,/^set_load/p' "$base/route_vector_units.sh" >unit.sdc
done
for mode in old direct; do
  cd "$work/$mode"
  openroad -exit -threads 6 "$base/route_vector_unit.tcl" >route.txt 2>&1
  sta -exit "$base/sta_vector_unit.tcl" >timing.txt 2>&1
done
