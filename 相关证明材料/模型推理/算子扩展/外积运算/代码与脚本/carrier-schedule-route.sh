set -euo pipefail
w="$HOME/gemwhu-outer4-07-20261127"
cd "$w"
sed 's/-threads 8 /-threads "$SLURM_CPUS_PER_TASK" /' carrier-route.sbatch > carrier-route-stage.sbatch
bash -n carrier-route-stage.sbatch
for design in ordinary outer4; do
    if [[ ! -s "carrier-place-$design.job" ]]; then
        sbatch --parsable -p batch --hold -J "gemwhu07-place-$design" -c 8 --mem=65536M -t 10:00:00 \
            -o "$w/carrier-place-$design-%j.txt" carrier-route-stage.sbatch "$w" "$design" place cts > "carrier-place-$design.job"
    fi
    place=$(cut -d';' -f1 "carrier-place-$design.job")
    if [[ ! -s "carrier-route-$design.job" ]]; then
        sbatch --parsable -p batch -J "gemwhu07-route-$design" -c 16 --mem=90000M -t 20:00:00 \
            --dependency="afterok:$place" -o "$w/carrier-route-$design-%j.txt" \
            carrier-route-stage.sbatch "$w" "$design" global detailed final > "carrier-route-$design.job"
    fi
    route=$(cut -d';' -f1 "carrier-route-$design.job")
    if [[ ! -s "carrier-package-$design.job" ]]; then
        sbatch --parsable -p batch -J "gemwhu07-package-$design" -c 4 --mem=6000M -t 03:00:00 \
            --dependency="afterok:$route" -o "$w/carrier-package-$design-%j.txt" \
            carrier-package.sbatch "$w" "$design" > "carrier-package-$design.job"
    fi
    package=$(cut -d';' -f1 "carrier-package-$design.job")
    printf '%s|%s|%s|%s\n' "$design" "$place" "$route" "$package"
    squeue -j "$place,$route,$package" -h -o '%i|%t|%C|%r'
done
