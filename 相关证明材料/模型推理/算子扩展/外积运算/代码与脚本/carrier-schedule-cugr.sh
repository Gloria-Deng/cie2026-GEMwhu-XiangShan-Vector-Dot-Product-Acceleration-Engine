set -euo pipefail
work="$HOME/gemwhu-outer4-07-20261127"
cd "$work"
bash -n inputs/carrier-route-cugr.sbatch
for design in ordinary outer4; do
    jobfile="carrier-route-cugr-$design.job"
    if [[ ! -s "$jobfile" ]]; then
        sbatch --parsable -p fat1 -J "gemwhu07-cugr-$design" -c 16 \
            --mem=700000M -t 1-12:00:00 -o "$work/carrier-cugr-$design-%j.txt" \
            inputs/carrier-route-cugr.sbatch "$work" "$design" > "$jobfile"
    fi
    job=$(cut -d';' -f1 "$jobfile")
    squeue -j "$job" -h -o '%i %T %M %R'
done
