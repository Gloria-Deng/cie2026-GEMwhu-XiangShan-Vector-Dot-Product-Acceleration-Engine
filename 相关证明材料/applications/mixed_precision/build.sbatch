#!/usr/bin/env bash
#SBATCH --job-name=stories15m-mixed-build
#SBATCH --cpus-per-task=4
#SBATCH --mem=5G
#SBATCH --time=01:00:00
#SBATCH --output=mixed-build-%j.txt
set -euo pipefail
export OPENBLAS_NUM_THREADS=1
app=$(realpath "$1")
llama=$(realpath "$2")
prefix=$3
model=$(realpath "$4")
out=$(realpath -m "$5")
shift 5
mkdir -p "$(dirname "$out")"
manifest="${MIXED_MANIFEST:-$out-formats.csv}"
python="${MIXED_PYTHON:-python3}"
if [[ ! -f "$manifest" ]]; then
    "$python" -B "$app/deploy.py" manifest "$model" "$manifest"
fi
"$python" -B "$app/deploy.py" build --model "$model" --manifest "$manifest" \
    --llama "$llama" --prefix "$prefix" --out "$out" "$@"
