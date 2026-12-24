#!/bin/bash
#SBATCH --job-name=gemwhu03-core-physical
#SBATCH --partition=hpxg
#SBATCH --cpus-per-task=8
#SBATCH --mem=44000M
#SBATCH --time=08:00:00
#SBATCH --output=physical-%j.txt
set -euo pipefail
script=$PWD
tools=$(realpath "$1")
work=$(realpath "$2")
shift 2
ref=$(realpath "$1")
late=$(realpath "$2")
shift 2
export VDOT_PLATFORM="$tools/flow/platforms/nangate45"
node_tools=$(mktemp -d "/tmp/vdot-openroad-${SLURM_JOB_ID:-manual}.XXXXXX")
trap 'rm -r -- "$node_tools"' EXIT
openroad="$node_tools/openroad-package"
cp -a -- "$tools/openroad-package" "$openroad"
if [[ -n ${VDOT_OPENROAD_RUNTIME:-} ]]; then
    cp -a -- "$VDOT_OPENROAD_RUNTIME" "$node_tools/cugr"
fi
export LD_LIBRARY_PATH="$openroad/opt/or-tools/lib:$openroad/usr/lib/x86_64-linux-gnu"
export TCLLIBPATH="$openroad/usr/lib/tcltk/x86_64-linux-gnu/tclreadline2.3.8"
cd "$work"

if [[ $1 == inventory ]]; then
    python3 -B "$script/physical_netlist.py" mapped.v mapped-openroad.v
else
    VDOT_SIDE=$(python3 -B - "$ref" "$late" <<'PY'
import csv, math, sys
from pathlib import Path

def area(folder):
    with (Path(folder) / "inventory.csv").open() as f:
        row = next(csv.DictReader(f))
    return float(row["standard_area_um2"]) / 0.33 + 1.30 * float(row["macro_area_um2"])

print(int(math.ceil((math.sqrt(max(map(area, sys.argv[1:]))) + 160) / 20) * 20))
PY
    )
    export VDOT_SIDE
    printf 'Common die side = %s um\n' "$VDOT_SIDE"
fi
run_phase() {
    local phase=$1 threads=$SLURM_CPUS_PER_TASK
    if [[ $phase == legalize && $threads -gt 11 ]]; then
        threads=11
    fi
    if [[ ( $phase == place || $phase == cts-tree || $phase == cts-place || $phase == reset-routes ) && $threads -gt 5 ]]; then
        threads=5
    fi
    if [[ $phase == route-ties && $threads -gt 3 ]]; then
        threads=3
    fi
    if [[ $phase == detailed-after-reset ]]; then
        if [[ $threads -gt 4 ]]; then
            threads=4
        fi
        local -x GLIBC_TUNABLES=glibc.malloc.arena_max=2:glibc.malloc.mmap_threshold=131072:glibc.malloc.trim_threshold=131072
    fi
    export VDOT_PHYS_PHASE="$phase"
    local -a executable=("$openroad/usr/bin/openroad")
    if [[ -n ${VDOT_OPENROAD_RUNTIME:-} ]]; then
        case "$phase" in
            global-route|global-route-only|global-repair|route-ties|reset-routes|pin-access|detailed|detailed-from-global-route|detailed-after-reset|final|power)
                executable=(env -u LD_LIBRARY_PATH -u TCLLIBPATH "$node_tools/cugr/openroad")
                ;;
        esac
    fi
    /usr/bin/time -v stdbuf -oL -eL "${executable[@]}" -threads "$threads" \
        -no_init -no_splash -exit "$script/physical.tcl" \
        > "$phase.txt" 2>&1
    printf '%s completed\n' "$phase"
}

for phase in "$@"; do
    case "$phase" in
        place)
            run_phase place
            run_phase legalize
            ;;
        place-only)
            run_phase place
            ;;
        *)
            run_phase "$phase"
            ;;
    esac
done
