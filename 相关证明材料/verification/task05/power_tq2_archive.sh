#!/usr/bin/env bash
set -euo pipefail
lib=$(realpath "${1:?Liberty file}")
mapped=$(realpath "${2:?synthesis directory}")
archive=$(realpath "${3:?original VCD directory}")
out=$(realpath -m "${4:?output directory}")
mkdir -p "$out"
cd "$out"
for model in tq2_multiply tq2_bypass; do
    # The original Verilator bench advances five ticks per half-cycle without
    # a timescale. Restore 10 ns periods and omit its two artificial final inputs.
    sed '2s/1ps/1ns/' "$archive/$model.vcd" | gzip -1 >"$model.vcd.gz"
    cat >"$model.tcl" <<EOF
read_liberty {$lib}
read_verilog {$mapped/$model/mapped.v}
link_design VDotAccUnit
create_clock -name core_clock -period 10 [get_ports clock]
set timed_inputs [lsearch -inline -all -not -exact [all_inputs] [get_ports clock]]
set_input_delay 0 -clock core_clock \$timed_inputs
set_output_delay 0 -clock core_clock [all_outputs]
set_input_transition 0.05 [all_inputs]
set_load 5.0 [all_outputs]
read_vcd -scope vdot_lowbit_tb/dut -begin_time 20 -end_time 15380 {$model.vcd.gz}
report_activity_annotation
report_power -digits 8
report_checks -path_delay max -group_path_count 3 -digits 4
exit
EOF
    sta -exit "$model.tcl" | tee "$model.txt"
done
