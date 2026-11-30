#!/usr/bin/env bash
#SBATCH --job-name=stories15m-formats
#SBATCH --cpus-per-task=8
#SBATCH --mem=16G
#SBATCH --time=02:00:00
#SBATCH --output=mixed-quality-%j.txt
set -euo pipefail

source_dir=$(realpath "$1")
model=$(realpath "$2")
corpus=$(realpath "$3")
out=$(realpath -m "$4")
shift 4
app=$(dirname "$(realpath "$0")")
# Slurm copies submitted scripts, so callers may pass the original app directory.
app=${MIXED_APP:-$app}
build=${MIXED_LLAMA_BUILD:-"$out/build"}
mkdir -p "$out"
if [[ ! -x "$build/bin/llama-perplexity" || ! -x "$build/bin/llama-quantize" ]]; then
    cmake -S "$source_dir" -B "$build" -DCMAKE_BUILD_TYPE=Release \
        -DBUILD_SHARED_LIBS=ON \
        -DLLAMA_CURL=OFF -DLLAMA_BUILD_TESTS=OFF -DLLAMA_BUILD_EXAMPLES=OFF \
        -DLLAMA_BUILD_SERVER=OFF -DGGML_NATIVE=OFF -DGGML_BLAS=OFF -DGGML_OPENMP=OFF
    cmake --build "$build" --target llama-quantize llama-perplexity -j "$SLURM_CPUS_PER_TASK"
fi
"$build/bin/llama-quantize" --help > "$out/quantize-help.txt" 2>&1 ||
    grep -q -- --tensor-type-file "$out/quantize-help.txt"
export OPENBLAS_NUM_THREADS=1 PYTHONPATH="${MIXED_GGUF_PY:-$source_dir/gguf-py}${PYTHONPATH:+:$PYTHONPATH}"
threads=${MIXED_THREADS:-1}
runners=$((SLURM_CPUS_PER_TASK / threads))
"${MIXED_PYTHON:-python3}" -B "$app/select_formats.py" --bin "$build/bin" --model "$model" \
    --corpus "$corpus" --out "$out" --threads "$threads" --jobs "$runners" "$@"
