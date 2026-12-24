set -euo pipefail
work="$HOME/gemwhu-outer4-07-20261127"
cd "$work"
for design in ordinary outer4; do
    case $design in ordinary) package=1784511;; outer4) package=1784512;; esac
    for phase in pack repeat; do
        case $phase in pack) trace=packing;; repeat) trace=projection;; esac
        vcd="physical-transfer/vcd/$design/$trace.vcd.gz"
        prefix="physical-transfer/pin-activity/$design-$phase"
        if [[ ! -s "$vcd" || -e "$prefix.from-wuhan" ]]; then continue; fi
        export_job="carrier-activity-export-$design-$phase.job"
        power_job="carrier-power-activities-$design-$phase.job"
        if [[ ! -s "$export_job" ]]; then
            sbatch --parsable -p fat1 -J "gemwhu07-activity-$design-$phase" -c 3 --mem=24000M -t 18:00:00 \
                --dependency="afterok:$package" -o "$work/carrier-activity-export-$design-$phase-%j.txt" \
                inputs/carrier-export-activity.sbatch "$work" "$design" "$phase" auto > "$export_job"
        fi
        if [[ ! -s "$power_job" ]]; then
            sbatch --parsable -p fat1 -J "gemwhu07-power-$design-$phase" -c 4 --mem=180000M -t 12:00:00 \
                --dependency="afterok:$package:$(cat "$export_job")" -o "$work/carrier-power-activities-$design-$phase-%j.txt" \
                inputs/carrier-power-activities.sbatch "$work" "$design" "$phase" > "$power_job"
        fi
        printf '%s %s package=%s activity=%s power=%s\n' "$design" "$phase" "$package" "$(cat "$export_job")" "$(cat "$power_job")"
    done
done