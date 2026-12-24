set -euo pipefail
work="$HOME/gemwhu-outer4-07-20261127"
cd "$work"
bash -n inputs/carrier-route-cugr-ties-guides.sbatch
for design in ordinary outer4; do
    live="carrier-route-cugr-ties-$design.job"
    saved="carrier-route-cugr-ties-congested-$design.job"
    target="physical-cugr-ties-$design"
    if [[ ! -s "$saved" ]]; then
        job=$(cut -d';' -f1 "$live")
        if [[ $(sacct -n -X -P -j "$job" -o State | head -n 1) != FAILED ]]; then
            printf '%s %s has not exited yet\n' "$design" "$job"
            continue
        fi
        grep -qF '[ERROR DRT-0352] Input route guides are congested.' "$target/detailed.txt"
        mv "$target/detailed.txt" "$target/detailed-congested.txt"
        mv "$target/detailed.openroad.txt" "$target/detailed-congested.openroad.txt"
        mv "$live" "$saved"
    fi
    if [[ ! -s "$live" ]]; then
        sbatch --parsable -p fat1 -J "gemwhu07-cugr-guides-$design" -c 24 \
            --mem=1000000M -t 1-12:00:00 -o "$work/carrier-cugr-ties-$design-%j.txt" \
            inputs/carrier-route-cugr-ties-guides.sbatch "$work" "$design" > "$live"
    fi
    new=$(cut -d';' -f1 "$live")
    package=$(cut -d';' -f1 "physical-transfer/cugr-ties/package-$design.job")
    state=$(sacct -n -X -P -j "$package" -o State | head -n 1)
    if [[ $state == PENDING ]]; then
        scontrol update JobId="$package" Dependency="afterok:$new"
    fi
    printf '%s route=%s package=%s package_state=%s\n' "$design" "$new" "$package" "$state"
done
