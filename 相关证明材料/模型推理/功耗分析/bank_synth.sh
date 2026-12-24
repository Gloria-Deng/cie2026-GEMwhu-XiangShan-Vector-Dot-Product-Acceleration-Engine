#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
here="$PWD/相关证明材料/决赛研究/25"
base=$gemwhu_assets
work="$base/gemwhu-final25/bank"
rtl=${BANK_RTL:-$base/gemwhu-final25/xs-archive/build/rtl}
platform=$base/gemwhu-final24/platform
export PATH=$base/gemwhu-selection-202612/eda:$PATH
mkdir -p "$work/rtl"
for unit in DataSRAMBank SRAMTemplate_84 SRAMTemplate_86 MbistClockGateCell sram_array_1p256x72m72s1h0l1b_dcsh_dat array_7;do
    cp "$rtl/$unit.sv" "$work/rtl/"
done
cp "$here/memory_cell.sv" "$work/rtl/"
sed -n '/^create_clock/,/^set_load/p' 相关证明材料/赛题工程/synth/route_vector_units.sh >"$work/bank.sdc"
cd "$work"
lib="$platform/lib/NangateOpenCellLibrary_typical.lib"
mem="$platform/lib/fakeram45_256x95.lib"
yosys -Q -T -l synthesis.txt -p "
  read_liberty -lib $lib
  read_liberty -lib $mem
  read_verilog -sv -DSYNTHESIS rtl/*.sv
  hierarchy -check -top DataSRAMBank
  synth -top DataSRAMBank -flatten -noabc
  dfflibmap -liberty $lib
  abc -liberty $lib -D 10000
  hilomap -singleton -hicell LOGIC1_X1 Z -locell LOGIC0_X1 Z
  clean
  check -assert
  stat -liberty $lib
  write_verilog -noattr -noexpr mapped.v
" > /dev/null
grep -E 'fakeram45_256x95|Chip area|CLKGATETST_X1' synthesis.txt | tail -6
