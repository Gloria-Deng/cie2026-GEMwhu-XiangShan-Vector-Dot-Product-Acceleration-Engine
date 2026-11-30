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
shards=${OUTER4_SHARDS:-1}
shard=${SLURM_ARRAY_TASK_ID:-0}
shift 3

# Keep the first four-token comparison together within the initial allocation.
{
    for path in "$@"; do
        programs=$(realpath "$path")
        awk -F, -v programs="$programs" '
            BEGIN { qkv[0]=0; qkv[4]=0; qkv[3]=1; qkv[1]=2; qkv[2]=3; qkv[8]=5; qkv[16]=6 }
            NR>1 {
                tokens=$3+0
                if ($7==864 && $8==288) rank=(tokens in qkv ? qkv[tokens] : 7)
                else rank=($7==19 || tokens==4 ? 4 : 8)
                printf "%d\t%d\t%s\n", rank, NR-2, programs
            }
        ' "$programs/programs.csv"
    done
} | sort -s -k1,1n |
    awk -v shards="$shards" -v shard="$shard" 'shards == 1 || (NR - 1) % shards == shard' |
    while IFS=$'\t' read -r rank index programs; do
        printf '%s\0%s\0' "$index" "$programs"
    done |
    xargs -0 -r -P "$SLURM_CPUS_PER_TASK" -n 2 bash -c '
        SLURM_ARRAY_TASK_ID="$1" bash "$OUTER4_MEASURE" "$2" "$OUTER4_EMU" \
            "$OUTER4_REFERENCE" "$OUTER4_RESULTS/$(basename "$2")"
    ' _
