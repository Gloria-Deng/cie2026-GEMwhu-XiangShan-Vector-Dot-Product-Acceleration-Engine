set -euo pipefail
work="$HOME/gemwhu-outer4-07-20261127"
cd "$work"
bash -n inputs/carrier-route-open-tracks.sbatch
for design in ordinary outer4; do
    case $design in
        ordinary) primary=1784928 ;;
        outer4) primary=1784401 ;;
    esac
    jobfile="carrier-route-open-tracks-$design.job"
    if [[ ! -s "$jobfile" ]]; then
        sbatch --parsable -p fat1 -J "gemwhu07-open-tracks-$design" -c 16 \
            --mem=700000M -t 1-12:00:00 --dependency="afternotok:$primary" \
            -o "$work/carrier-open-tracks-$design-%j.txt" \
            inputs/carrier-route-open-tracks.sbatch "$work" "$design" > "$jobfile"
    fi
    job=$(cut -d';' -f1 "$jobfile")
    squeue -j "$primary,$job" -h -o '%i %T %M %R %E'
done
