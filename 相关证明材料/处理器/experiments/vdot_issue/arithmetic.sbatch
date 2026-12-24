#!/bin/bash
#SBATCH --job-name=gemwhu03-arithmetic
#SBATCH --partition=hpxg
#SBATCH --cpus-per-task=4
#SBATCH --mem=12000M
#SBATCH --time=00:35:00
#SBATCH --output=arithmetic-%j.txt
set -euo pipefail

experiment=$PWD
source_root=$(realpath "$1")
liberty=$(realpath "$2")
sv2v=$(realpath "$3")
out=$(realpath -m "$4")
tools=${VDOT_TOOLS:-"/project/$USER/vdot/tools"}
export PATH="$tools/bin:$tools/verilator/bin:$tools/mamba-yosys/bin:$PATH"
export CHISEL_FIRTOOL_PATH=${CHISEL_FIRTOOL_PATH:-"$tools/firtool/bin"}
export XDG_CACHE_HOME=${VDOT_MILL_CACHE:-"/tmp02/$USER/environment_recorded_20261108/cache"}
export COURSIER_CACHE="$XDG_CACHE_HOME/coursier/v1"

mkdir -p "$out"
python3 -B "$experiment/emit.py" "$source_root/rtl/chisel/vdot" "$out/rtl"
for name in original baugh_wooley late; do
    flags=()
    case "$name" in
        original) module=VDotAccUnit ;;
        baugh_wooley) module=VDotIssueBaughWooley ;;
        late) module=VDotIssueLate; flags+=(-DLATE) ;;
    esac
    verilator --binary --timing --top-module arithmetic_tb -Wno-TIMESCALEMOD \
        -j "$SLURM_CPUS_PER_TASK" --Mdir "$out/obj-$name" "-DDUT=$module" "${flags[@]}" \
        "$out/rtl/$name.sv" "$experiment/arithmetic_tb.sv" > "$out/$name-build.txt" 2>&1
    "$out/obj-$name/Varithmetic_tb" | tee "$out/$name-check.txt"
done
python3 -B "$experiment/synthesize.py" "$source_root/synth/synthesize.py" \
    "$out/rtl" "$liberty" "$sv2v" "$out/mapped"
