#!/bin/bash
#SBATCH --job-name=gemwhu-lowbit-data
#SBATCH --partition=kshctest
#SBATCH --cpus-per-task=4
#SBATCH --mem=8000M
#SBATCH --time=00:15:00
#SBATCH --output=lowbit-data-%j.txt
set -euo pipefail

quality=$(realpath "${1:?quality job output directory}")
model=$(realpath "${2:?high-precision Stories15M GGUF}")
upstream=$(realpath "${3:?pinned upstream RISC-V quants.c}")
prefix=${4:-riscv-none-elf-}
out=$(realpath -m "${5:-lowbit-data-$SLURM_JOB_ID}")
app=applications/iq4_gemv
mkdir -p "$out"

for mode in timed functional; do
    options=()
    if [[ $mode == functional ]]; then options=(--functional); fi
    python3 -B "$app/bench.py" build --out "$out/$mode" --model "$quality/iq4_nl.gguf" \
        --upstream "$upstream" --prefix "$prefix" "${options[@]}"
done

"$quality/build/bin/llama-quantize" --pure "$model" "$out/tq2_0.gguf" TQ2_0 \
    "$SLURM_CPUS_PER_TASK" >"$out/quantize-tq2_0.txt" 2>&1
python3 -B "$app/stimulus.py" iq4 "$quality/iq4_nl.gguf" "$out/timed/activation.q8" "$out/iq4.txt"
python3 -B "$app/stimulus.py" tq2 "$out/tq2_0.gguf" "$out/timed/activation.q8" "$out/tq2.txt"
