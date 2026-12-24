#!/usr/bin/env bash
set -euo pipefail
base=/tmp02/$USER/gemwhu-mixed-09-20261127
d=$base/task14
scores=$d/windows/final
report=$base/final-quality/work/f32-final.txt
if [[ $1 = all ]]; then
    models=(q8_0 mix_30 mix_21 mix_12 mix_35 q4_0 iq4_nl llama_iq4_nl)
    pairs=(--pair mix_35 mix_12 --pair mix_30 q8_0 --pair llama_iq4_nl mix_21)
else
    models=(q8_0 mix_30)
    pairs=(--pair mix_30 q8_0)
fi
out=$d/outputs/final-$1
mkdir -p "$out"
for model in "${models[@]}"; do
    [[ $(wc -l < "$scores/$model-windows.csv") = 1881 ]]
    cp "$scores/$model.csv" "$scores/$model-windows.csv" "$out/"
done
OPENBLAS_NUM_THREADS=1 python3 -B "$d/app/paired_quality.py" pairs --windows "$out" \
    --reference-report "$report" "${pairs[@]}" --out "$out/intervals.csv"
tar -czf "$d/outputs/final-$1.tar.gz" -C "$out" .
grep ',50,20000,' "$out/intervals.csv"
