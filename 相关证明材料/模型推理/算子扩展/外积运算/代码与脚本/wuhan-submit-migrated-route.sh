set -euo pipefail
work="$1"
partition="${2:-fat}"
account="${3:-}"
resources=(-p "$partition")
if [[ -n "$account" ]]; then resources+=(--account="$account"); fi
cd "$work"

for archive in runtime ordinary outer4; do
    test -s "archives/$archive.tar.zst"
done
if [[ ! -s wuhan-reset-unpack.job ]]; then
    sbatch --parsable "${resources[@]}" -J gemwhu07-wuh-unpack -c 4 --mem=50000M \
        -t 01:00:00 -o "$work/wuhan-reset-unpack-%j.txt" \
        inputs/wuhan-unpack-migrated-route.sbatch "$work" > wuhan-reset-unpack.job
fi
unpack=$(cut -d';' -f1 wuhan-reset-unpack.job)
printf 'unpack %s\n' "$unpack"

for design in ordinary outer4; do
    route_job="wuhan-reset-route-$design.job"
    if [[ ! -s "$route_job" ]]; then
        sbatch --parsable "${resources[@]}" -J "gemwhu07-wuh-route-$design" -c 24 --mem=500000M \
            -t 1-12:00:00 --dependency="afterok:$unpack" -o "$work/wuhan-reset-route-$design-%j.txt" \
            inputs/wuhan-continue-reset-route.sbatch "$work" "$design" > "$route_job"
    fi
    route=$(cut -d';' -f1 "$route_job")
    printf '%s route %s\n' "$design" "$route"
    for phase in pack repeat; do
        filename="wuhan-reset-power-$design-$phase.job"
        if [[ ! -s "$filename" ]]; then
            sbatch --parsable "${resources[@]}" -J "gemwhu07-wuh-power-$design-$phase" -c 8 --mem=150000M \
                -t 12:00:00 --dependency="afterok:$route" -o "$work/wuhan-reset-power-$design-$phase-%j.txt" \
                inputs/carrier-power-activities.sbatch "$work" "$design" "$phase" cugr-reset > "$filename"
        fi
        printf '%s %s energy %s\n' "$design" "$phase" "$(cut -d';' -f1 "$filename")"
    done
done
