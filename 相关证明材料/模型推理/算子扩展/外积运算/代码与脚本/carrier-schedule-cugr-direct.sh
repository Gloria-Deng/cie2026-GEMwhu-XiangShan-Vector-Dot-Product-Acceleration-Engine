set -euo pipefail
work="$HOME/gemwhu-outer4-07-20261127"
cd "$work"
bash -n inputs/carrier-route-cugr-direct.sbatch
for design in ordinary outer4; do
    test -s "physical-cugr-$design/global-initial.odb"
    test -s "physical-cugr-$design/route-initial.guide"
    jobfile="carrier-route-cugr-direct-$design.job"
    if [[ ! -s "$jobfile" ]]; then
        sbatch --parsable -p fat1 -J "gemwhu07-cugr-direct-$design" -c 24 \
            --mem=1000000M -t 1-12:00:00 -o "$work/carrier-cugr-direct-$design-%j.txt" \
            inputs/carrier-route-cugr-direct.sbatch "$work" "$design" > "$jobfile"
    fi
    job=$(cut -d';' -f1 "$jobfile")
    squeue -j "$job" -h -o '%i %T %M %R'
done
