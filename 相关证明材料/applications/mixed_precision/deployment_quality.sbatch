#!/usr/bin/env bash
#SBATCH --job-name=stories15m-deployment-windows
#SBATCH --cpus-per-task=16
#SBATCH --mem=10G
#SBATCH --time=01:30:00
#SBATCH --array=0-1
#SBATCH --output=stories15m-deployment-windows-%A_%a.txt
set -euo pipefail

app=$1
study=$2
confirmation_tokens=$3
final_tokens=$4
out=$5
shift 5
models=("$@")
if (( ${#models[@]} == 0 )); then
    models=(mix_35 mix_12 q8_0 mix_30 mix_21 llama_iq4_nl q4_0 iq4_nl)
fi
splits=(confirmation final)
tokens=("$confirmation_tokens" "$final_tokens")
directory="$out/${splits[SLURM_ARRAY_TASK_ID]}"
mkdir -p "$directory"
export OPENBLAS_NUM_THREADS=1 OMP_NUM_THREADS=1
for model in "${models[@]}"; do
    "${MIXED_PYTHON:-python3}" -B "$app/deploy.py" score --model "$study/models/$model.gguf" \
        --manifest "$study/$model.csv" --tokens "${tokens[SLURM_ARRAY_TASK_ID]}" \
        --context 128 --workers "$SLURM_CPUS_PER_TASK" \
        --out "$directory/$model.csv" --windows-out "$directory/$model-windows.csv"
    cat "$directory/$model.csv"
done
