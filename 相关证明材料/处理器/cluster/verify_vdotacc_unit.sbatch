#!/bin/bash
#SBATCH --job-name=vdotacc-unit
#SBATCH --partition=hpxg
#SBATCH --cpus-per-task=1
#SBATCH --mem=8000M
#SBATCH --time=01:00:00
#SBATCH --output=vdotacc-unit-%j.txt
set -euo pipefail

project=$PWD
tools="/project/$USER/vdot/tools"
export PATH="$tools/bin:$tools/verilator/bin:$PATH"
export CHISEL_FIRTOOL_PATH="$tools/firtool/bin"
export XDG_CACHE_HOME="${VDOT_MILL_CACHE:-/tmp02/$USER/environment_recorded_20261108/cache}"
export COURSIER_CACHE="$XDG_CACHE_HOME/coursier/v1"
out="$project/unit-$SLURM_JOB_ID"
mkdir "$out"

cd "$project/rtl/chisel/vdot"
mill -i -Djvm-xmx=4G vdot.runMain vdot.VDotAccMain "$out/VDotAccUnit.sv" "$@"
verilator --binary --timing --top-module vdotacc_unit_tb --Mdir "$out/obj" \
    "$out/VDotAccUnit.sv" "$project/tb/vdotacc_unit_tb.sv"
"$out/obj/Vvdotacc_unit_tb"
