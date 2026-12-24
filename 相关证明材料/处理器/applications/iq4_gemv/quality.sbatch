#!/bin/bash
#SBATCH --job-name=gemwhu-iq4-quality
#SBATCH --partition=kshctest
#SBATCH --cpus-per-task=8
#SBATCH --mem=8000M
#SBATCH --time=01:00:00
#SBATCH --output=iq4-quality-%j.txt
set -euo pipefail

src=$(realpath "${1:?llama.cpp source directory}")
model=$(realpath "${2:?Stories15M high-precision GGUF}")
corpus=$(realpath "${3:?TinyStories-valid.txt}")
out=$(realpath -m "${4:-quality-$SLURM_JOB_ID}")
mkdir -p "$out"
cmake -S "$src" -B "$out/build" -DCMAKE_BUILD_TYPE=Release \
    -DLLAMA_CURL=OFF -DLLAMA_BUILD_TESTS=OFF -DLLAMA_BUILD_EXAMPLES=OFF \
    -DLLAMA_BUILD_SERVER=OFF -DGGML_NATIVE=OFF -DGGML_BLAS=OFF -DGGML_OPENMP=OFF
cmake --build "$out/build" --target llama-quantize llama-perplexity -j "$SLURM_CPUS_PER_TASK"

python3 - "$corpus" "$out/validation.txt" <<'PY'
from pathlib import Path
import sys

corpus = Path(sys.argv[1]).read_text(encoding="utf-8")
stories = corpus.split("<|endoftext|>")
Path(sys.argv[2]).write_text("\n\n".join(s.strip() for s in stories[:128]) + "\n", encoding="utf-8")
PY

printf 'format,context,bytes,perplexity_report\n' > "$out/quality.csv"
for format in Q4_0 IQ4_NL; do
    name=${format,,}
    "$out/build/bin/llama-quantize" --pure "$model" "$out/$name.gguf" "$format" \
        "$SLURM_CPUS_PER_TASK" > "$out/quantize-$name.txt" 2>&1
    for context in 128 256; do
        result="$out/perplexity-$name-$context.txt"
        "$out/build/bin/llama-perplexity" -m "$out/$name.gguf" -f "$out/validation.txt" \
            -c "$context" -b "$context" -ub "$context" -t "$SLURM_CPUS_PER_TASK" -ngl 0 >"$result" 2>&1
        report=$(grep 'Final estimate:' "$result" | tail -1)
        printf '%s,%s,%s,"%s"\n' "$format" "$context" "$(wc -c < "$out/$name.gguf")" "$report" \
            >> "$out/quality.csv"
    done
done
