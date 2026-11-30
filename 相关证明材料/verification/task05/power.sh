#!/usr/bin/env bash
set -euo pipefail
here=$(cd "$(dirname "$0")" && pwd)
lib=$(realpath "${1:?Liberty file}")
mapped=$(realpath "${2:?directory containing mapped.v}")
stimulus=$(realpath "${3:?cycle stimulus}")
out=$(realpath -m "${4:?output directory}")
kind=${5:-integer}
build=$(realpath -m "${6:-$out}")
mkdir -p "$out" "$build"

yosys -Q -T -p "read_liberty -ignore_miss_func \"$lib\"; write_verilog -noattr \"$build/cells.v\"" \
    >"$build/cells.txt" 2>&1
defines=()
if [[ $kind == ternary ]]; then defines+=(-DTERNARY); fi
if [[ ! -x $build/obj/Vactivity_tb || $mapped/mapped.v -nt $build/obj/Vactivity_tb ||
      $here/activity_tb.sv -nt $build/obj/Vactivity_tb ]]; then
    verilator --binary --timing --top-module activity_tb --trace --trace-underscore \
        --output-split 12000 -CFLAGS -O0 \
        -j "${SLURM_CPUS_PER_TASK:-2}" --Mdir "$build/obj" -Wno-PINMISSING -Wno-UNOPTFLAT \
        -Wno-TIMESCALEMOD "${defines[@]}" \
        "$here/activity_tb.sv" "$build/cells.v" "$mapped/mapped.v" >"$build/build.txt" 2>&1
fi
"$build/obj/Vactivity_tb" "+input=$stimulus" "+wave=$out/wave.vcd" | tee "$out/replay.txt"
# The simulator opens the VCD at the first input and closes it at the final result.
cat >"$out/power.tcl" <<EOF
read_liberty {$lib}
read_verilog {$mapped/mapped.v}
link_design VDotAccUnit
create_clock -name core_clock -period 10 [get_ports clock]
set timed_inputs [lsearch -inline -all -not -exact [all_inputs] [get_ports clock]]
set_input_delay 0 -clock core_clock \$timed_inputs
set_output_delay 0 -clock core_clock [all_outputs]
set_input_transition 0.05 [all_inputs]
set_load 5.0 [all_outputs]
read_vcd -scope activity_tb/dut {$out/wave.vcd}
report_activity_annotation
report_power -digits 8
report_checks -path_delay max -group_path_count 3 -digits 4
exit
EOF
sta -exit "$out/power.tcl" | tee "$out/power.txt"
grep -E 'nom_(process|temperature|voltage)|capacitive_load_unit' "$lib" >"$out/library.txt"
