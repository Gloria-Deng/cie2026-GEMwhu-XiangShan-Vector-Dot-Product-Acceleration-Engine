#!/usr/bin/env bash
set -euo pipefail
base=/tmp02/$USER/gemwhu-mixed-09-20261127
d=$base/task14
windows=$d/windows/confirmation
pair=$d/outputs/confirmation-priority
export OPENBLAS_NUM_THREADS=1
for try in {1..12}; do
    if [[ -s "$windows/mix_12-windows.csv" && -s "$windows/mix_35-windows.csv" ]] \
       && [[ $(wc -l < "$windows/mix_12-windows.csv") -eq 1569 && $(wc -l < "$windows/mix_35-windows.csv") -eq 1569 ]]; then
        mkdir -p "$pair"
        for model in mix_35 mix_12; do
            cp "$windows/$model.csv" "$windows/$model-windows.csv" "$pair/"
            cat "$pair/$model.csv"
        done
        cp "$base/quality-confirmation/work/f32-confirmation.txt" "$pair/"
        python3 -B "$d/app/paired_quality.py" pairs --windows "$pair" --reference-report "$pair/f32-confirmation.txt" \
            --pair mix_35 mix_12 --out "$pair/intervals.csv"
        cat "$pair/intervals.csv"
        tar -czf "$d/outputs/confirmation-priority.tar.gz" -C "$pair" .
        exit 0
    fi
    state=$(squeue -r -h -j 4662743_0 -o "%T" 2>/dev/null || true)
    if [[ -z "$state" ]]; then
        sacct -X -j 4662743 -n -P -o JobID,State,Elapsed,ExitCode
        exit 1
    fi
    if (( try < 12 )); then sleep 25; fi
done
squeue -r -j 4662743 -h -o "%i %T %R %M %C"
find "$windows" -maxdepth 1 -name "*.csv" -type f -printf "%f %s\n" | sort
