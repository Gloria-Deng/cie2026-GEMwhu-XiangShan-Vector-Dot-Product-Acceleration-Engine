#!/bin/bash
#SBATCH --job-name=gemwhu-q4-synth
#SBATCH --partition=hpxg
#SBATCH --cpus-per-task=2
#SBATCH --mem=8000M
#SBATCH --time=01:00:00
#SBATCH --output=vdotq4-synth-%j.txt
set -euo pipefail

project=$PWD
liberty=$(realpath "${1:?Give the Nangate45 Liberty file}")
sv2v=$(realpath "${2:?Give the sv2v executable}")
tools=${VDOT_TOOLS:-"/project/$USER/vdot/tools"}
export PATH="$tools/bin:$tools/verilator/bin:$tools/mamba-yosys/bin:$PATH"
export CHISEL_FIRTOOL_PATH="$tools/firtool/bin"
export XDG_CACHE_HOME=${VDOT_MILL_CACHE:-"/tmp02/$USER/environment_recorded_20261108/cache"}
export COURSIER_CACHE="$XDG_CACHE_HOME/coursier/v1"
out="$project/q4-synth-$SLURM_JOB_ID"
gen="$project/gen/chisel"
mkdir -p "$out" "$gen"

cd "$project/rtl/chisel/vdot"
flags=(--early-pair-sum --carry-save)
mill -i -Djvm-xmx=4G vdot.runMain vdot.VDotAccMain "$gen/VDotAccInt8Compare.sv" "${flags[@]}"
mill -i -Djvm-xmx=4G vdot.runMain vdot.VDotAccMain "$gen/VDotAccPackedCompare.sv" "${flags[@]}" --packed-q4
cd "$project"
for kind in Int8 Packed; do
    defines=()
    if [[ $kind == Packed ]]; then defines=(-DPACKED_Q4); fi
    verilator --binary --timing --top-module vdotacc_unit_tb --Mdir "$out/obj-$kind" \
        "${defines[@]}" "$gen/VDotAcc${kind}Compare.sv" tb/vdotacc_unit_tb.sv >"$out/$kind-build.txt" 2>&1
    "$out/obj-$kind/Vvdotacc_unit_tb" | tee "$out/$kind-function.txt"
done
python3 -B synth/synthesize.py --out "$out/mapped" --liberty "$liberty" --sv2v "$sv2v" \
    --clock-ns 10 --timeout 900 --target q4_compare_int8 q4_compare_packed
