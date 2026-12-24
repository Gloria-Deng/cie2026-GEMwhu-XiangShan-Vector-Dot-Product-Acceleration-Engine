set -euo pipefail
work="$HOME/gemwhu-outer4-07-20261127"
cd "$work"
bash -n inputs/carrier-route-cugr-ties.sbatch
test -s inputs/physical_ties.tcl
for design in ordinary outer4; do
    test -s "physical-cugr-$design/global-initial.odb"
    jobfile="carrier-route-cugr-ties-$design.job"
    if [[ ! -s "$jobfile" ]]; then
        sbatch --parsable -p fat1 -J "gemwhu07-cugr-ties-$design" -c 24 \
            --mem=1000000M -t 1-12:00:00 -o "$work/carrier-cugr-ties-$design-%j.txt" \
            inputs/carrier-route-cugr-ties.sbatch "$work" "$design" > "$jobfile"
    fi
    job=$(cut -d';' -f1 "$jobfile")
    squeue -j "$job" -h -o '%i %T %M %R'
done
