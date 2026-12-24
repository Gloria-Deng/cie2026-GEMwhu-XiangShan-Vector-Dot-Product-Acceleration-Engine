set -euo pipefail
w="$HOME/gemwhu-outer4-07-20261127"
cd "$w"
mkdir -p rvv-input
bash -n inputs/carrier-rvv-build.sbatch inputs/carrier-rvv-measure.sbatch
if [[ ! -s carrier-rvv-build.job ]]; then
    sbatch --parsable -p batch -J gemwhu07-rvv-build -c 4 --mem=8000M -t 00:30:00 \
        -o "$w/carrier-rvv-build-%j.txt" inputs/carrier-rvv-build.sbatch "$w" > carrier-rvv-build.job
fi
build=$(cut -d';' -f1 carrier-rvv-build.job)
if [[ ! -s carrier-rvv-measure.job ]]; then
    sbatch --parsable -p batch -J gemwhu07-rvv-raw -c 1 --mem=5000M -t 06:00:00 \
        --dependency="afterok:$build" --array=0-8 -o "$w/carrier-rvv-measure-%A_%a.txt" \
        inputs/carrier-rvv-measure.sbatch "$w" > carrier-rvv-measure.job
fi
printf 'Build %s\nMeasure %s\n' "$build" "$(cat carrier-rvv-measure.job)"
