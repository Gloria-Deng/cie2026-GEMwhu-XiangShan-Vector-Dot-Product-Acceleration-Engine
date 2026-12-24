#!/usr/bin/env bash
set -euo pipefail
repo=$PWD
assets=/mnt/e/cie-mixed-14/long-decode
models=$assets/quality-fast
app=$repo/相关证明材料/applications/mixed_precision
llama=$assets/llama.cpp-77026f6e6184730c060727c52dd0fe306cd77f2e
gcc=$assets/xpack-riscv-none-elf-gcc-14.2.0-3/bin/riscv-none-elf-
export OPENBLAS_NUM_THREADS=1 OMP_NUM_THREADS=1
if [[ ! -x "$assets/python/bin/python3.11" ]]; then
    tar -xzf /mnt/e/cie-stories15m/portable-python.tar.gz -C "$assets"
fi
python=$assets/python/bin/python3.11
"$python" -m pip install --disable-pip-version-check --no-index --find-links /mnt/e/cie-mixed-09/wheels numpy==1.26.4 gguf==0.18.0
tar -xzf /mnt/e/cie-mixed-14/inputs.tar.gz -C "$assets" \
    quality-fast/q8_0.csv quality-fast/mix_30.csv quality-fast/models/q8_0.gguf quality-fast/models/mix_30.gguf
prompt=$(< "$app/results/deployment/decode-prefix-128.txt")
build_model() {
    model=$1
    common=(--model "$models/models/$model.gguf" --manifest "$models/$model.csv")
    for context in 64 128; do
        folder="$assets/images/$context/$model"
        if [[ ! -s "$folder/sections.txt" ]]; then
            "$python" -B "$app/deploy.py" build "${common[@]}" --llama "$llama" --prefix "$gcc" \
                --out "$folder" --prompt "$prompt" --fixed-decode --at-context "$context"
        fi
        "$python" -B "$app/deploy.py" inspect-image "${common[@]}" --prefix "$gcc" \
            --program "$folder" --out "$folder/input-comparison.csv"
        printf '%s %s %s\n' "$model" "$context" "$(< "$folder/expected-token.txt")"
    done
    folder="$assets/images/reference/$model"
    if [[ ! -s "$folder/sections.txt" ]]; then
        "$python" -B "$app/deploy.py" build "${common[@]}" --llama "$llama" --prefix "$gcc" \
            --out "$folder" --prompt "$prompt" --new 0 --positions 63 127
    fi
}
build_model q8_0 & q8=$!
build_model mix_30 & mixed=$!
wait "$q8"
wait "$mixed"
cd "$assets"
find images -type f \( -name inference.bin -o -name execution.csv -o -name expected-token.txt -o -name input-comparison.csv \) -print0 \
    | tar --null --files-from=- -czf images-for-supercomputer.tar.gz
tar -tzf images-for-supercomputer.tar.gz | tail -9
