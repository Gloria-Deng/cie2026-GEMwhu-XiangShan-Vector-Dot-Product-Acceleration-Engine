#!/usr/bin/env bash
#SBATCH --job-name=gemwhu07-batch
#SBATCH --cpus-per-task=8
#SBATCH --mem=17G
#SBATCH --time=24:00:00
#SBATCH --output=outer4-batch-%j.txt
set -euo pipefail

export OUTER4_MEASURE=$(realpath "${OUTER4_MEASURE:?Set OUTER4_MEASURE to measure_outer4.sbatch}")
export OUTER4_EMU=$(realpath "$1")
export OUTER4_REFERENCE=$(realpath "$2")
export OUTER4_RESULTS=$(realpath -m "$3")
shift 3

for path in "$@"; do
    export OUTER4_PROGRAMS=$(realpath "$path")
    export OUTER4_OUTPUT="$OUTER4_RESULTS/$(basename "$path")"
    awk -F, 'NR>1 { print NR-2 }' "$OUTER4_PROGRAMS/programs.csv" |
        xargs -r -P "$SLURM_CPUS_PER_TASK" -I % bash -c '
            SLURM_ARRAY_TASK_ID="$1" bash "$OUTER4_MEASURE" "$OUTER4_PROGRAMS" \
                "$OUTER4_EMU" "$OUTER4_REFERENCE" "$OUTER4_OUTPUT"
        ' _ %
done
