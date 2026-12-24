set -euo pipefail
w="$HOME/gemwhu-outer4-07-20261127"
cd "$w"
for design in ordinary outer4; do
    test -s "physical-split-$design/spread.odb"
    test -s "inputs/$design.vcd.gz"
    if [[ ! -s "carrier-annotation-normalized-$design.job" ]]; then
        sbatch --parsable -p batch -J "gemwhu07-annotation-$design" -c 1 --mem=50000M -t 01:00:00 \
            -o "$w/carrier-annotation-normalized-$design-%j.txt" inputs/carrier-annotation-normalized.sbatch "$w" "$design" > "carrier-annotation-normalized-$design.job"
    fi
    printf '%s %s\n' "$design" "$(cat "carrier-annotation-normalized-$design.job")"
done
