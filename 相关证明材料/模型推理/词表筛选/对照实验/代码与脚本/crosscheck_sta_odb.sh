set -eu
cd /mnt/e/codexproject/gemwhu-selection-202612
root="$PWD"
for unit in VDotU VIMacU; do
    (
        cd "$root/route-wide/$unit"
        "$root/eda/openroad" -exit "$root/synth/crosscheck_pins.tcl"
        wc -l unannotated-endpoints.tsv
    )
done
