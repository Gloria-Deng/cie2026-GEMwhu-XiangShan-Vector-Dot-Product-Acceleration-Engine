#!/bin/bash
#SBATCH --job-name=vdot08-multiplier-power
#SBATCH --partition=hpxg
#SBATCH --cpus-per-task=4
#SBATCH --mem=12000M
#SBATCH --time=00:40:00
#SBATCH --output=multiplier-power-%j.txt
set -euo pipefail

power=$(realpath "$1")
lib=$(realpath "$2")
mapped=$(realpath "$3")
prior=$(realpath "$4")
out=$(realpath -m "$5")
mkdir -p "$out/dadda"
sed 's/^module VDotIssueBaughWooley(/module VDotAccUnit(/' \
    "$mapped/baugh_wooley/mapped.v" > "$out/dadda/mapped.v"

# 96 rows (18 half-blocks each) and one cycle to drain the final result.
awk 'NR <= 1728 {print} NR == 1728 {sub(/^1 /, "0 "); print; exit}' \
    "$prior/q4-dense.txt" > "$out/q4-96.input"
cp "$prior/iq4-dense.txt" "$out/iq4-96.input"

replay_variant() {
    local variant=$1 netlist=$2 workload
    for workload in q4-96 iq4-96; do
        bash "$power" "$lib" "$netlist" "$out/$workload.input" \
            "$out/$variant/$workload" integer "$out/build-$variant"
        grep -q '^Total ' "$out/$variant/$workload/power.txt"
        rm "$out/$variant/$workload/wave.vcd"
    done
}

if (( SLURM_CPUS_PER_TASK == 1 )); then
    replay_variant original "$mapped/original"
    replay_variant dadda "$out/dadda"
else
    export SLURM_CPUS_PER_TASK=$((SLURM_CPUS_PER_TASK / 2))
    replay_variant original "$mapped/original" &
    original=$!
    replay_variant dadda "$out/dadda" &
    dadda=$!
    status=0
    wait "$original" || status=1
    wait "$dadda" || status=1
    exit "$status"
fi
