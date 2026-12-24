#!/usr/bin/env bash
set -euo pipefail
base=/tmp02/$USER/gemwhu-mixed-09-20261127
d=$base/task14
source=$d/windows/confirmation
out=$d/outputs/confirmation-complete
for try in {1..18}; do
    if [[ -s "$source/q4_0-windows.csv" && -s "$source/iq4_nl-windows.csv" ]] \
       && [[ $(wc -l < "$source/q4_0-windows.csv") = 1569 && $(wc -l < "$source/iq4_nl-windows.csv") = 1569 ]]; then
        mkdir -p "$out"
        for model in q8_0 mix_30 mix_21 mix_12 mix_35 q4_0 iq4_nl llama_iq4_nl; do
            cp "$source/$model.csv" "$source/$model-windows.csv" "$out/"
        done
        cp "$base/quality-confirmation/work/f32-confirmation.txt" "$out/"
        OPENBLAS_NUM_THREADS=1 python3 -B "$d/app/paired_quality.py" pairs --windows "$out" \
            --reference-report "$out/f32-confirmation.txt" --pair mix_35 mix_12 --pair mix_30 q8_0 \
            --pair llama_iq4_nl mix_21 --out "$out/intervals.csv"
        tar -czf "$d/outputs/confirmation-complete.tar.gz" -C "$out" .
        grep ',50,20000,' "$out/intervals.csv"
        exit 0
    fi
    if ! squeue -r -h -j 4662743_0 -o '%T' | grep -qx RUNNING; then
        sacct -X -j 4662743 -n -P -o JobID,State,Elapsed,ExitCode
        exit 1
    fi
    if (( try < 18 )); then sleep 25; fi
done
squeue -r -j 4662743 -h -o "%i %T %R %M %C"
find "$source" -maxdepth 1 -name "*.csv" -type f -printf "%f %s\n" | sort
