#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -euo pipefail
here=$(realpath "$(dirname "$0")")
ref=$(realpath "$here/../24")
root=$PWD
work=$gemwhu_assets/gemwhu-final24
lib="$work/platform/lib/NangateOpenCellLibrary_typical.lib"
export PATH=$gemwhu_assets/gemwhu-selection-202612/eda:$PATH
for mode in "$@";do
    python3 -B "$here/mx48_vectors.py" "$mode"
    cd "$work/$mode"
    control=../mx48/DotControl.sv
    if [[ "$mode" == mxpair ]];then control=../mx48/PairControl.sv;fi
    common=(-g2012 -DSYNTHESIS -DPACKED_OUTER -DEIGHT_COLUMNS -DDUAL_POS)
    sed 's/VDotAccUnit/CompareUnit/g;s/DotControl/CompareDot/g' VDotAccUnit.sv "$control" >compare.sv
    iverilog "${common[@]}" -s WideMixed -o mixed ../pairedgap/VDotAccUnit.sv "$ref/DotControl.sv" compare.sv "$ref/mix48.sv" 2>mixed-build.txt || { tail -12 mixed-build.txt; exit 1; }
    vvp mixed >mixed-result.txt || { tail -4 mixed-result.txt; exit 1; }
    head -1 mixed-result.txt
    iverilog "${common[@]}" -s MXProjection -o qkv VDotAccUnit.sv "$control" "$here/mx48_verify.sv" 2>qkv-build.txt || { tail -12 qkv-build.txt;exit 1; }
    vvp qkv >qkv-result.txt || { tail -4 qkv-result.txt;exit 1; }
    head -1 qkv-result.txt
    /usr/bin/time -f '%e %M' -o mapped.cost yosys -Q -T -l synthesis.txt -p "
       read_verilog -sv -DSYNTHESIS -DPACKED_OUTER -DEIGHT_COLUMNS -DDUAL_POS VDotAccUnit.sv $control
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
    cd "$root"
    bash "$ref/paths.sh" mapped "$mode"
done
