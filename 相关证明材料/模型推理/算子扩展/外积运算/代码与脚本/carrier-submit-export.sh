set -euo pipefail
w="$HOME/gemwhu-outer4-07-20261127"
cd "$w"
for design in ordinary outer4; do
    if [[ ! -s "carrier-export-$design.job" ]]; then
        sbatch --parsable -p batch -J "gemwhu07-export-$design" -c 2 --mem=50000M -t 02:00:00 \
            -o "$w/carrier-export-$design-%j.txt" inputs/carrier-export-spread.sbatch "$w" "$design" > "carrier-export-$design.job"
    fi
    printf '%s %s\n' "$design" "$(cat "carrier-export-$design.job")"
done
