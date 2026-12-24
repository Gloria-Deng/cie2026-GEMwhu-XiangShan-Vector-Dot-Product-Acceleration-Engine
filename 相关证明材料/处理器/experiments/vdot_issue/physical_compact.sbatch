#!/bin/bash
#SBATCH --job-name=vdot03-compact-physical
#SBATCH --partition=hpxg
#SBATCH --cpus-per-task=16
#SBATCH --mem=90000M
#SBATCH --time=24:00:00
#SBATCH --output=physical-%j.txt
set -euo pipefail
script=$PWD
tools=$(realpath "$1")
source_odb=$(realpath "$2")
mkdir -p "$3"
work=$(realpath "$3")
phase=$4
if [[ $source_odb == "$work" ]]; then
    printf 'Use a separate output directory for compact route guides\n' >&2
    exit 1
fi

export VDOT_PLATFORM="$tools/flow/platforms/nangate45"
node_tools=$(mktemp -d "/tmp/vdot-compact-${SLURM_JOB_ID:-manual}.XXXXXX")
trap 'rm -r -- "$node_tools"' EXIT
cp -a -- "$VDOT_OPENROAD_RUNTIME" "$node_tools/cugr"
cp -- "$VDOT_JEMALLOC" "$node_tools/libjemalloc.so.2"
run="$node_tools/cugr"
if [[ -n ${VDOT_ROUTE_CONFIG:-} ]]; then
    cp -- "$VDOT_ROUTE_CONFIG" "$node_tools/vdotrouteconfig.so"
    export VDOT_ROUTE_CONFIG="$node_tools/vdotrouteconfig.so"
fi
export TCL_LIBRARY="$run/share/tcl8.6"
export MALLOC_CONF=narenas:2,dirty_decay_ms:500,muzzy_decay_ms:0
openroad=("$run/lib/ld-linux-x86-64.so.2" --inhibit-cache --library-path "$run/lib"
    --preload "$node_tools/libjemalloc.so.2" "$run/openroad.bin")
cd "$work"

case "$phase" in
    global-after-pin-access)
        cp -- "$source_odb/macro-types.txt" macro-types.txt
        export VDOT_PIN_ACCESS="$source_odb/pin-access.odb"
        export VDOT_PHYS_PHASE="$phase"
        /usr/bin/time -v stdbuf -oL -eL "${openroad[@]}" -threads "${SLURM_CPUS_PER_TASK:-4}" \
            -no_init -no_splash -exit "$script/physical.tcl" > global-route.txt 2>&1
        ;;
    prepare)
        export VDOT_PIN_ACCESS="$source_odb/pin-access.odb"
        g++ -O3 -std=c++17 "$script/physical_compact_guides.cc" -o "$node_tools/compact-guides"
        guide_work=$(mktemp -d "$work/guides-${SLURM_JOB_ID:-manual}.XXXXXX")
        cd "$guide_work"
        VDOT_GUIDE_PHASE=export "${openroad[@]}" -no_init -no_splash -exit "$script/physical_compact_guides.tcl"
        "$node_tools/compact-guides" original.guide compact.guide | tee guide-counts.txt
        VDOT_GUIDE_PHASE=apply "${openroad[@]}" -no_init -no_splash -exit "$script/physical_compact_guides.tcl"
        mv -- pin-access.odb guide-counts.txt "$work/"
        rm -- original.guide compact.guide
        ;;
    detailed-after-reset|final|extract|timing)
        cp -- "$source_odb/macro-types.txt" macro-types.txt
        export VDOT_PHYS_PHASE="$phase"
        threads=${SLURM_CPUS_PER_TASK:-4}
        if [[ $phase == detailed-after-reset && -n ${VDOT_ROUTE_THREADS:-} ]]; then
            threads=$VDOT_ROUTE_THREADS
        elif [[ $threads -gt 4 ]]; then
            threads=4
        fi
        /usr/bin/time -v stdbuf -oL -eL "${openroad[@]}" -threads "$threads" \
            -no_init -no_splash -exit "$script/physical.tcl" > "$phase.txt" 2>&1
        ;;
    *)
        printf 'Choose global-after-pin-access, prepare, detailed-after-reset, final, extract or timing\n' >&2
        exit 1
        ;;
esac
