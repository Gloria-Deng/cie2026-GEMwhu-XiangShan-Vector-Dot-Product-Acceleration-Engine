set -euo pipefail
w="$HOME/gemwhu-outer4-07-20261127"
cd "$w"
for design in ordinary outer4; do
    mapped="physical-split-$design"
    jobfile="carrier-early-export-$design.job"
    if [[ -s "$mapped/global.odb" && ! -s "$mapped/routed.v" && ! -s "$jobfile" ]] &&
        grep -lFx 'global completed' carrier-route-"$design"-*.txt >/dev/null; then
        sbatch --parsable -p fat1 -J "gemwhu07-early-$design" -c 4 --mem=180000M -t 04:00:00 \
            -o "$w/carrier-early-export-$design-%j.txt" inputs/carrier-export-early.sbatch \
            "$w" "$design" > "$jobfile"
        printf 'early export %s %s\n' "$design" "$(cat "$jobfile")"
    fi
    if [[ -s "$jobfile" && ! -s "physical-transfer/$design.tar.zst" ]]; then
        early_job=$(cat "$jobfile")
        for phase in pack repeat; do
            activity_ref="carrier-activity-export-$design-$phase.job"
            if [[ -s "$activity_ref" && ! -e "$activity_ref.early" ]]; then
                activity_id=$(cat "$activity_ref")
                if [[ -n $(squeue -j "$activity_id" -h -t PENDING -o '%i') ]]; then
                    scontrol update JobId="$activity_id" Dependency="afterok:$early_job"
                    touch "$activity_ref.early"
                    printf 'activity dependency %s %s %s after %s\n' "$design" "$phase" "$activity_id" "$early_job"
                fi
            fi
        done
    fi
    if [[ -s "$mapped/routed.v" && -s "$mapped/routed.sdc" ]]; then
        source_stage=final
    elif [[ -s "physical-transfer/$design-early-export.tar.zst" ]]; then
        source_stage=early
    else
        continue
    fi
    for phase in pack repeat; do
        case $phase in pack) trace=packing;; repeat) trace=projection;; esac
        vcd="physical-transfer/vcd/$design/$trace.vcd.gz"
        jobfile="carrier-activity-export-$design-$phase.job"
        if [[ -s "$vcd" && ! -s "$jobfile" && ! -s "physical-transfer/pin-activity/$design-$phase.zst" && ! -e "physical-transfer/pin-activity/$design-$phase.from-wuhan" ]]; then
            sbatch --parsable -p fat1 -J "gemwhu07-activity-$design-$phase" -c 3 --mem=24000M -t 18:00:00 \
                -o "$w/carrier-activity-export-$design-$phase-%j.txt" inputs/carrier-export-activity.sbatch \
                "$w" "$design" "$phase" "$source_stage" > "$jobfile"
            printf 'activity export %s %s %s %s\n' "$design" "$phase" "$source_stage" "$(cat "$jobfile")"
        fi
    done
done
