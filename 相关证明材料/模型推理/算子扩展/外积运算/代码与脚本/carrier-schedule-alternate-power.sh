set -euo pipefail
flow="$1"
case $flow in open-tracks|cugr|cugr-resume|cugr-direct|cugr-ties|cugr-reset) ;; *) exit 2 ;; esac
work="$HOME/gemwhu-outer4-07-20261127"
transfer="$work/physical-transfer/$flow"
mkdir -p "$transfer"
cd "$work"

for design in ordinary outer4; do
    route=$(cut -d';' -f1 "carrier-route-$flow-$design.job")
    test -s "physical-$flow-$design/global.odb"
    if [[ $flow == cugr-direct ]]; then
        grep -qFx 'detailed completed' "carrier-$flow-$design-$route.txt"
    else
        grep -qFx 'global completed' "carrier-$flow-$design-$route.txt"
    fi
done

for design in ordinary outer4; do
    route=$(cut -d';' -f1 "carrier-route-$flow-$design.job")
    package_file="$transfer/package-$design.job"
    early_file="$transfer/early-$design.job"
    if [[ ! -s "$package_file" ]]; then
        sbatch --parsable -p fat1 -J "gemwhu07-$flow-package-$design" -c 4 --mem=180000M -t 04:00:00 \
            --dependency="afterok:$route" -o "$transfer/package-$design-%j.txt" \
            inputs/carrier-package-net.sbatch "$work" "$design" "$flow" > "$package_file"
    fi
    package=$(cut -d';' -f1 "$package_file")
    if [[ ! -s "$early_file" && ! -s "$transfer/$design.tar.zst" ]]; then
        sbatch --parsable -p fat1 -J "gemwhu07-$flow-early-$design" -c 4 --mem=180000M -t 04:00:00 \
            -o "$transfer/early-$design-%j.txt" inputs/carrier-export-early.sbatch \
            "$work" "$design" "$flow" > "$early_file"
    fi
    activity_source="$package"
    if [[ -s "$early_file" ]]; then activity_source=$(cut -d';' -f1 "$early_file"); fi

    for phase in pack repeat; do
        activity_file="$transfer/activity-$design-$phase.job"
        power_file="$transfer/power-$design-$phase.job"
        if [[ ! -s "$activity_file" ]]; then
            sbatch --parsable -p fat1 -J "gemwhu07-$flow-activity-$design-$phase" -c 3 --mem=24000M -t 18:00:00 \
                --dependency="afterok:$activity_source" -o "$transfer/activity-$design-$phase-%j.txt" \
                inputs/carrier-export-activity.sbatch "$work" "$design" "$phase" auto "$flow" > "$activity_file"
        fi
        activity=$(cut -d';' -f1 "$activity_file")
        if [[ ! -s "$power_file" ]]; then
            sbatch --parsable -p fat1 -J "gemwhu07-$flow-power-$design-$phase" -c 4 --mem=180000M -t 12:00:00 \
                --dependency="afterok:$package:$activity" -o "$transfer/power-$design-$phase-%j.txt" \
                inputs/carrier-power-activities.sbatch "$work" "$design" "$phase" "$flow" > "$power_file"
        fi
        printf '%s %s %s package=%s activity=%s power=%s\n' "$flow" "$design" "$phase" \
            "$package" "$activity" "$(cut -d';' -f1 "$power_file")"
    done
done
