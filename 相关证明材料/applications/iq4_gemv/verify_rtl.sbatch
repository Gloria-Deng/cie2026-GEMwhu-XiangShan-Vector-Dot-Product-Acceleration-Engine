#!/bin/bash
#SBATCH --job-name=gemwhu-lowbit-rtl
#SBATCH --partition=kshctest
#SBATCH --cpus-per-task=4
#SBATCH --mem=10000M
#SBATCH --time=01:30:00
#SBATCH --output=lowbit-rtl-%j.txt
set -euo pipefail

liberty=$(realpath "${1:?Nangate45 Liberty file}")
mapped=$(realpath "${2:?mapped synthesis directory}")
iq4=$(realpath "${3:?IQ4_NL stimulus}")
tq2=$(realpath "${4:?TQ2_0 stimulus}")
out=$(realpath -m "${5:-lowbit-rtl-$SLURM_JOB_ID}")
mkdir -p "$out"

verilate() {
    local name=$1
    shift
    verilator --binary --timing --top-module vdot_lowbit_tb -j "$SLURM_CPUS_PER_TASK" \
        --Mdir "$out/obj-$name" "$@" tb/vdot_lowbit_tb.sv >"$out/$name-build.txt" 2>&1
}
verilate iq4 gen/chisel/VDotAccIQ4Compare.sv
"$out/obj-iq4/Vvdot_lowbit_tb" "+input=$iq4" | tee "$out/iq4.txt"

yosys -Q -T -p "read_liberty -ignore_miss_func \"$liberty\"; write_verilog -noattr \"$out/cells.v\"" \
    >"$out/cells.txt" 2>&1
for name in tq2_multiply tq2_bypass; do
    # Yosys emits per-bit aliases of buses that Verilator analyzes as a whole.
    verilate "$name" -DTERNARY --trace --trace-underscore -Wno-PINMISSING -Wno-UNOPTFLAT \
        "$out/cells.v" "$mapped/$name/mapped.v"
    "$out/obj-$name/Vvdot_lowbit_tb" "+input=$tq2" "+trace=$out/$name.vcd" | tee "$out/$name.txt"
done
python3 -B applications/iq4_gemv/activity.py --mapped "$mapped" "$out/tq2_multiply.vcd" "$out/tq2_bypass.vcd" \
    | tee "$out/activity.csv"
