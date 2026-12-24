set -euo pipefail
work="$HOME/gemwhu-outer4-07-20261127"
cd "$work"
bash -n inputs/carrier-route-cugr-reset.sbatch
for design in ordinary outer4; do
    test -s "physical-cugr-ties-$design/global.odb"
    jobfile="carrier-route-cugr-reset-$design.job"
    if [[ ! -s "$jobfile" ]]; then
        sbatch --parsable -p fat1 -J "gemwhu07-cugr-reset-$design" -c 24 \
            --mem=900000M -t 1-12:00:00 -o "$work/carrier-cugr-reset-$design-%j.txt" \
            inputs/carrier-route-cugr-reset.sbatch "$work" "$design" > "$jobfile"
    fi
    job=$(cut -d';' -f1 "$jobfile")
    squeue -j "$job" -h -o '%i %T %M %R'
done
