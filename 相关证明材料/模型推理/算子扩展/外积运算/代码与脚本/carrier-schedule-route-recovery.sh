set -euo pipefail
w="$HOME/gemwhu-outer4-07-20261127"
cd "$w"
bash -n inputs/carrier-route-recovery.sbatch
for design in ordinary outer4; do
    case $design in
        ordinary) primary=1784928; package=1784511 ;;
        outer4) primary=1784401; package=1784512 ;;
    esac
    jobfile="carrier-route-recovery-$design.job"
    if [[ ! -s "$jobfile" ]]; then
        sbatch --parsable -p fat1 -J "gemwhu07-recover-$design" -c 16 --mem=700000M -t 1-12:00:00 \
            --dependency="afternotok:$primary" -o "$w/carrier-route-$design-%j.txt" \
            inputs/carrier-route-recovery.sbatch "$w" "$design" > "$jobfile"
    fi
    recovery=$(cut -d';' -f1 "$jobfile")
    scontrol update JobId="$package" "Dependency=afterok:$primary?afterok:$recovery"
    printf '%s primary=%s recovery=%s package=%s\n' "$design" "$primary" "$recovery" "$package"
    squeue -j "$primary,$recovery,$package" -h -o '%i %T %M %R'
done