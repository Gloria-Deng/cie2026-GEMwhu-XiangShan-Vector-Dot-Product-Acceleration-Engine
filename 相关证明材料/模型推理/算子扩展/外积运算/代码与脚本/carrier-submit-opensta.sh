set -euo pipefail
w="$HOME/gemwhu-outer4-07-20261127"
cd "$w"
bash -n inputs/carrier-build-opensta.sbatch
if [[ ! -s carrier-build-opensta.job ]]; then
    sbatch --parsable -p batch -J gemwhu07-opensta-build -c 24 --mem=64000M -t 02:00:00 \
        -o "$w/carrier-build-opensta-%j.txt" inputs/carrier-build-opensta.sbatch "$w" > carrier-build-opensta.job
fi
cat carrier-build-opensta.job
