set -euo pipefail
gemm='./相关证明材料/applications/gemm'
results="$gemm/measured_20261128"
records=$(mktemp -d)
tar -xf "$results/gemm15-runs.tar.gz" -C "$records"
cp "$records"/measured-pack4/*.txt "$records/measured/"
python3 -B "$gemm/acc16_benchmark.py" analyze \
  --programs "$records/final" --results "$records/measured" --out "$records/analysis"
for name in comparison.csv measurements.csv summary.csv reuse_slopes.csv reuse_thresholds.csv; do
  cmp "$records/analysis/$name" "$results/$name"
done
printf 'Archived output reproduces all five final tables.\n'
