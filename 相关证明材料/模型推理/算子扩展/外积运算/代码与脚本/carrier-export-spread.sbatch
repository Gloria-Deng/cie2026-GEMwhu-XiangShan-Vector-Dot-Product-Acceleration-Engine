#!/usr/bin/env bash
set -euo pipefail
w="$1"
design="$2"
export VDOT_PLATFORM="$w/route-portable/flow/platforms/nangate45"
cd "$w/physical-split-$design"
"$w/route-portable/openroad" -threads "$SLURM_CPUS_PER_TASK" -no_init -no_splash -exit "$w/inputs/carrier-export-spread.tcl"