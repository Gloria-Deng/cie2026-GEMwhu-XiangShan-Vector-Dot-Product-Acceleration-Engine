#!/usr/bin/env bash
set -euo pipefail
work="$1"
design="$2"
route="$work/physical-cugr-reset-$design"
openroad="$work/route-portable26/openroad"
cd "$route"
export VDOT_PLATFORM="$work/route-portable/flow/platforms/nangate45"
export VDOT_SIDE=6020
for phase in detailed final export; do
    export VDOT_PHYS_PHASE="$phase"
    /usr/bin/time -v "$openroad" -threads "$SLURM_CPUS_PER_TASK" \
        -no_init -no_splash -exit -log "$phase.openroad.txt" physical.tcl > "$phase.txt" 2>&1
    printf '%s completed\n' "$phase"
done
