set -euo pipefail
w="$HOME/gemwhu-outer4-07-20261127"
cd "$w"
for design in ordinary outer4; do
    route_package=$(cut -d';' -f1 "carrier-package-net-$design.job")
    if [[ ! -s "carrier-transfer-netlist-$design.job" ]]; then
        sbatch --parsable -p batch -J "gemwhu07-gate-netlist-$design" -c 4 --mem=5000M -t 02:00:00 \
            --dependency="afterok:$route_package" -o "$w/carrier-transfer-netlist-$design-%j.txt" \
            inputs/carrier-transfer-netlist.sbatch "$w" "$design" > "carrier-transfer-netlist-$design.job"
    fi
    printf '%s export package=%s\n' "$design" "$(cat "carrier-transfer-netlist-$design.job")"
done
