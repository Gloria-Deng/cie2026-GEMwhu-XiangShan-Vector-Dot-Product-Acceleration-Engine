#!/bin/bash
#SBATCH --job-name=vdot-recover-check
#SBATCH --partition=hpxg
#SBATCH --nodes=1
#SBATCH --ntasks=1
#SBATCH --cpus-per-task=3
#SBATCH --mem=2G
#SBATCH --time=00:04:00
#SBATCH --output=recover-check-%j.txt
set -euo pipefail
pids=()
for variant in greedy full-draft fixed-shortlist; do
    (
        checkpoint=(decode/"$variant"/*.dmtcp.temp)
        test -s "$checkpoint"
        gzip -t -- "$checkpoint"
        printf '%s %s\n' "$variant" "$checkpoint"
    ) &
    pids+=("$!")
done
failure=0
for pid in "${pids[@]}"; do
    wait "$pid" || failure=1
done
exit "$failure"
