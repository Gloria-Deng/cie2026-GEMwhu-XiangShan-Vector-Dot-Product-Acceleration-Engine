#!/usr/bin/env bash
#SBATCH --job-name=stories15m-nemu
#SBATCH --cpus-per-task=1
#SBATCH --mem=2G
#SBATCH --time=00:45:00
#SBATCH --output=stories15m-nemu-%j.txt
set -euo pipefail
export OPENBLAS_NUM_THREADS=1

script=$(realpath "$1")
shift
python3 -B "$script" verify "$@"
