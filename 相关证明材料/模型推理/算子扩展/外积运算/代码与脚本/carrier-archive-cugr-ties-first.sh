set -euo pipefail
cd "$HOME/gemwhu-outer4-07-20261127"
for design in ordinary outer4; do
    first="carrier-route-cugr-ties-$design.job"
    saved="carrier-route-cugr-ties-callback-$design.job"
    if [[ ! -e "$saved" ]]; then
        job=$(cut -d';' -f1 "$first")
        [[ $(sacct -n -X -P -j "$job" -o State | head -n 1) == FAILED ]]
        mv -T -- "physical-cugr-ties-$design" "physical-cugr-ties-callback-$design"
        mv -- "$first" "$saved"
    fi
done
