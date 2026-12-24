#!/bin/bash
#SBATCH --job-name=gemwhu-q4-init-synth
#SBATCH --partition=hpxg
#SBATCH --cpus-per-task=1
#SBATCH --mem=3500M
#SBATCH --time=00:35:00
#SBATCH --output=q4-init-synth-%j.txt
set -euo pipefail

unit=$(realpath "${1:?Give the existing Q4_0 VDotAccUnit SystemVerilog}")
lib=$(realpath "${2:?Give the Nangate45 Liberty file}")
sv2v=$(realpath "${3:?Give the sv2v executable}")
out=$(realpath -m "${4:?Give an output directory}")
tools=${VDOT_TOOLS:-"/project/$USER/vdot/tools"}
export PATH="$tools/bin:$tools/mamba-yosys/bin:$PATH"
mkdir -p "$out"
cd "$out"

"$sv2v" -DSYNTHESIS "$unit" "$SLURM_SUBMIT_DIR/applications/q4_gemv/q4_init_modes.sv" > combined.v
yosys -V
sta -version
for mode in 0 1 2; do
    cat >"mode$mode.ys" <<EOF
read_verilog -sv combined.v
chparam -set CONTROL_MODE $mode Q4InitModes
hierarchy -check -top Q4InitModes
proc
flatten
opt
synth -top Q4InitModes -noabc
read_liberty -lib "$lib"
dfflibmap -liberty "$lib"
abc -liberty "$lib" -D 10000
clean
stat -liberty "$lib"
write_verilog -noattr -noexpr -norename mode$mode.v
EOF
    yosys -s "mode$mode.ys" >"mode$mode-synthesis.txt"
    cat >"mode$mode.tcl" <<EOF
read_liberty {$lib}
read_verilog {mode$mode.v}
link_design Q4InitModes
create_clock -name core_clock -period 10 [get_ports clock]
set inputs {}
foreach port [all_inputs] { if {[get_full_name \$port] ne "clock"} { lappend inputs \$port } }
set_input_delay 0 -clock core_clock \$inputs
set_output_delay 0 -clock core_clock [all_outputs]
report_checks -path_delay max -group_path_count 5 -format full_clock_expanded -digits 4
exit
EOF
    sta -exit "mode$mode.tcl" >"mode$mode-timing.txt"
done
