set -euo pipefail
w="$HOME/gemwhu-outer4-07-20261127"
cd "$w"
if [[ ! -s "carrier-test-sta-activity.job" ]]; then
    sbatch --parsable -p batch -J gemwhu07-sta-activity-check -c 2 --mem=65000M -t 01:00:00 \
        --dependency=afterok:1784705 -o "$w/carrier-test-sta-activity-%j.txt" \
        inputs/carrier-test-sta-activity.sbatch "$w" > carrier-test-sta-activity.job
fi
cat carrier-test-sta-activity.job
