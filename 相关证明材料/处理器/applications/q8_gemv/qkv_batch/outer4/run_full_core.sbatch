#!/usr/bin/env bash
set -euo pipefail

control="$PWD/physical_split.tcl"
work=$(realpath "$1")
openroad=$(realpath "$2")
threads=${VDOT_OPENROAD_THREADS:-$SLURM_CPUS_PER_TASK}
export VDOT_PLATFORM
VDOT_PLATFORM=$(realpath "$3")
export VDOT_SIDE="$4"
shift 4

cd "$work"
for phase in "$@"; do
    export VDOT_PHYS_PHASE="$phase"
    /usr/bin/time -v "$openroad" -threads "$threads" \
        -no_init -no_splash -exit "$control" > "$phase.txt" 2>&1
    printf '%s completed\n' "$phase"
done
