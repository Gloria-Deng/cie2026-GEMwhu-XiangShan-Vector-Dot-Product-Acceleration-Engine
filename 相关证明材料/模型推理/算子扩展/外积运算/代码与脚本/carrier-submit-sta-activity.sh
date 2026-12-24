set -euo pipefail
w="$HOME/gemwhu-outer4-07-20261127"
cd "$w"
if [[ ! -s "carrier-build-sta-activity.job" ]]; then
    sbatch --parsable -p batch -J gemwhu07-sta-activity -c 16 --mem=50000M -t 01:00:00 \
        -o "$w/carrier-build-sta-activity-%j.txt" inputs/carrier-build-sta-activity.sbatch "$w" > carrier-build-sta-activity.job
fi
cat carrier-build-sta-activity.job
