#!/usr/bin/env bash
#SBATCH --job-name=stories15m-kv-group
#SBATCH --cpus-per-task=4
#SBATCH --mem=8G
#SBATCH --time=18:00:00
#SBATCH --output=stories15m-kv-%j.txt
set -euo pipefail

export measure=$(realpath "$1") programs=$(realpath "$2") emu=$(realpath "$3")
export reference=$(realpath "$4") results=$(realpath -m "$5")
shift 5
printf '%s\n' "$@" |
    xargs -r -n1 -P "$SLURM_CPUS_PER_TASK" bash -c '
        SLURM_ARRAY_TASK_ID=$1 bash "$measure" "$programs" "$emu" "$reference" "$results"
    ' _
