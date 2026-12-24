set -euo pipefail
w="$HOME/gemwhu-outer4-07-20261127"
cd "$w"
for design in ordinary outer4; do
    bash -n inputs/carrier-package-net.sbatch
    route=$(cut -d';' -f1 "carrier-route-$design.job")
    if [[ ! -s "carrier-package-net-$design.job" ]]; then
        sbatch --parsable -p batch -J "gemwhu07-gate-package-$design" -c 4 --mem=50000M -t 03:00:00 \
            --dependency="afterok:$route" -o "$w/carrier-package-net-$design-%j.txt" \
            inputs/carrier-package-net.sbatch "$w" "$design" > "carrier-package-net-$design.job"
    fi
    fallback=$(cut -d';' -f1 "carrier-package-$design.job")
    if [[ "$(squeue -j "$fallback" -h -o %t)" == PD ]]; then scontrol hold "$fallback"; fi
    printf '%s gate package=%s\n' "$design" "$(cat "carrier-package-net-$design.job")"
done
