#!/usr/bin/env bash
set -euo pipefail
root="$HOME/gemwhu-outer4-07-20261201"
cd "$root"
queue=wzhctest
cores=32
global_jobs="$(<ordinary/global.job),$(<outer4/global.job)"
spent=$(sacct -X -n -P -j "$global_jobs,50427001,50427008" -o JobID,State,CPUTimeRAW | \
    awk -F'|' '$3 ~ /^[0-9]+$/ {
                   if ($2=="COMPLETED") completed++;
                   if ($2=="COMPLETED" || $2 ~ /^CANCELLED/) {count++; total+=$3}
               }
               END {if (completed != 2 || count != 4) exit 1; printf "%.0f", total}')
export_hours=$((2 * 24 * 2))
annotation_hours=$((4 * 12 * 4))
power_hours=$((4 * 28 * 6))
remaining_seconds=$(((5000 - export_hours - annotation_hours - power_hours - 100) * 3600 - spent))
minutes=$((remaining_seconds / (2 * cores * 60)))
if (( minutes < 60 )); then
    printf 'Remaining allowance is too small to start two full-core detailed routes.\n' >&2
    exit 1
fi
printf -v duration '%d-%02d:%02d:00' "$((minutes / 1440))" "$((minutes / 60 % 24))" "$((minutes % 60))"
printf 'Total global-route attempts consumed %.2f core-hours. Paired detailed-route limit %s each.\n' \
    "$(awk -v seconds="$spent" 'BEGIN {print seconds/3600}')" "$duration"
for design in ordinary outer4; do
    [[ -s "$design/global.odb" && -s "$design/route.guide" ]]
    if [[ -s "$design/detailed-funded.job" ]]; then
        continue
    fi
    dep=$(<"$design/global.job")
    next=$(sbatch --parsable -p "$queue" -N 1 -c "$cores" --mem=115000M \
        -t "$duration" --time-min="$duration" --dependency="afterok:$dep" \
        -J "g07-$design-detailed" -o "$root/$design/detailed-%j.txt" \
        split.sbatch "$root" "$design" detailed final export)
    printf '%s\n' "${next%%;*}" > "$design/detailed-funded.job"
    printf '%s detailed job %s\n' "$design" "${next%%;*}"
done
