#!/usr/bin/env bash
#SBATCH --job-name=stories15m-decode-quality
#SBATCH --cpus-per-task=13
#SBATCH --mem=8G
#SBATCH --time=01:00:00
#SBATCH --output=decode-quality-%j.txt
set -euo pipefail

export study=$(realpath "$1") model=$(realpath "$2") corpus=$(realpath "$3")
export tokenizer=$(realpath "$4") results=$(realpath -m "$5") windows=$6
export OPENBLAS_NUM_THREADS=1 OMP_NUM_THREADS=1
export PYTHONPATH="$(dirname "$study")${PYTHONPATH:+:$PYTHONPATH}"
python3 -B -c 'from experiment import STUDY_VARIANTS; print("\n".join(STUDY_VARIANTS))' |
    xargs -n1 -P "$SLURM_CPUS_PER_TASK" bash -c '
        python3 -B "$study" score --model "$model" --corpus "$corpus" --tokenizer "$tokenizer" \
            --windows "$windows" --out "$results" --variant "$1"
    ' _
python3 -B "$study" summarize "$results"
