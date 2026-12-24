set -euo pipefail
cd "$HOME/gemwhu-outer4-07-20261127"
label="${1:-first}"
for design in ordinary outer4; do
    record="carrier-route-cugr-reset-$design.job"
    old="carrier-route-cugr-reset-$label-$design.job"
    if [[ ! -s "$old" ]]; then
        job=$(cut -d';' -f1 "$record")
        [[ $(sacct -n -X -P -j "$job" -o State | head -n 1) == FAILED ]]
        mv -T -- "physical-cugr-reset-$design" "physical-cugr-reset-$label-$design"
        mv -- "$record" "$old"
    fi
done
