#!/bin/bash
#SBATCH --job-name=gemwhu-lowbit-synth
#SBATCH --partition=kshctest
#SBATCH --cpus-per-task=3
#SBATCH --mem=8000M
#SBATCH --time=01:00:00
#SBATCH --output=lowbit-synth-%j.txt
set -euo pipefail

liberty=$(realpath "${1:?Nangate45 Liberty file}")
sv2v=$(realpath "${2:?sv2v executable}")
out=$(realpath -m "${3:-lowbit-synth-$SLURM_JOB_ID}")
root=$PWD
gen="$root/gen/chisel"
mkdir -p "$out" "$gen"

cd rtl/chisel/vdot
emit() {
    local file=$1
    shift
    mill -i -Djvm-xmx=4G vdot.runMain vdot.VDotAccMain "$gen/$file.sv" \
        --early-pair-sum --carry-save "$@"
}
emit VDotAccPackedCompare --packed-q4
emit VDotAccIQ4Compare --packed-q4 --packed-iq4
emit VDotAccTQ2Multiply --ternary-multiply
emit VDotAccTQ2Bypass --ternary-bypass
cd "$root"

python3 -B synth/synthesize.py --out "$out/mapped" --liberty "$liberty" --sv2v "$sv2v" \
    --clock-ns 10 --timeout 900 --target q4_compare_packed iq4_compare_packed tq2_multiply tq2_bypass
