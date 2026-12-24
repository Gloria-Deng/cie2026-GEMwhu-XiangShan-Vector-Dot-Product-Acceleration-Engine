#!/usr/bin/env bash
set -euo pipefail
work="$1"
design="$2"
origin="$work/physical-cugr-$design"
target="$work/physical-cugr-direct-$design"
mkdir -p "$target"
cd "$target"
ln -sf "$origin/global-initial.odb" global.odb
ln -sf "$origin/route-initial.guide" route.guide
ln -sf "$origin/macro-types.txt" macro-types.txt
sed '/^    read_guides route.guide$/d' "$work/physical-control-split/physical.tcl" > physical.tcl
export VDOT_PLATFORM="$work/route-portable/flow/platforms/nangate45"
export VDOT_SIDE=6020
for phase in detailed final; do
    export VDOT_PHYS_PHASE="$phase"
    /usr/bin/time -v "$work/route-portable26/openroad" -threads "$SLURM_CPUS_PER_TASK" \
        -no_init -no_splash -exit -log "$phase.openroad.txt" physical.tcl > "$phase.txt" 2>&1
    printf '%s completed\n' "$phase"
done
