set -euo pipefail
w="$HOME/gemwhu-outer4-07-20261127"
cd "$w"
build=$(cut -d';' -f1 carrier-build-opensta-retry.job)
for design in ordinary outer4; do
    test -s "physical-split-$design/spread-physical.v"
    if [[ ! -s "carrier-annotation-net-$design.job" ]]; then
        sbatch --parsable -p batch -J "gemwhu07-net-$design" -c 2 --mem=84000M -t 02:00:00 \
            --dependency="afterok:$build" -o "$w/carrier-annotation-net-$design-%j.txt" \
            inputs/carrier-annotation-net.sbatch "$w" "$design" > "carrier-annotation-net-$design.job"
    fi
    printf '%s %s\n' "$design" "$(cat "carrier-annotation-net-$design.job")"
done
