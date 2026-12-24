#!/usr/bin/env bash
set -euo pipefail

scripts=$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" && pwd)
rtl=$(realpath "$1")
output=$(realpath -m "$2")
export NANGATE45=$(realpath "$3")
liberty="$NANGATE45/lib/NangateOpenCellLibrary_typical.lib"
for module in VDotU VIMacU; do
    export MODULE="$module"
    mkdir -p "$output/$module"
    cd "$output/$module"
    sv2v -DSYNTHESIS "$rtl/$module/"*.sv > input.v
    yosys -Q -T -l synthesis.txt -p "
        read_verilog input.v
        synth -top $module -flatten -noabc
        read_liberty -lib $liberty
        dfflibmap -liberty $liberty
        abc -liberty $liberty -D 10000
        hilomap -singleton -hicell LOGIC1_X1 Z -locell LOGIC0_X1 Z
        clean
        check -assert
        stat -liberty $liberty
        write_verilog -noattr -noexpr mapped.v
    " > /dev/null
    cat > unit.sdc <<'SDC'
create_clock -name clk -period 10.0 [get_ports clock]
set data_inputs [lsearch -all -inline -not -exact [all_inputs] [lindex [get_ports clock] 0]]
set_input_delay -clock clk -max 0.2 $data_inputs
set_input_delay -clock clk -min 0.0 $data_inputs
set_input_delay -clock clk -max 1.0 [get_ports reset]
set_input_delay -clock clk -min 0.6 [get_ports reset]
set_output_delay -clock clk -max 0.2 [all_outputs]
set_output_delay -clock clk -min 0.0 [all_outputs]
set_input_transition 0.05 $data_inputs
set_load 5.0 [all_outputs]
SDC
    openroad -exit -threads 6 "$scripts/route_vector_unit.tcl" > route.txt 2>&1
    sta -exit "$scripts/sta_vector_unit.tcl" > timing.txt 2>&1
done
