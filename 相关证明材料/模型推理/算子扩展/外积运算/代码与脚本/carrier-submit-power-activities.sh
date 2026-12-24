set -euo pipefail
w="$HOME/gemwhu-outer4-07-20261127"
design="$1"
phase="$2"
cd "$w"
prefix="physical-transfer/pin-activity/$design-$phase"
mapped="physical-split-$design"
test -s "$prefix.zst"
test -s "$prefix.pins"
test -s "$mapped/routed.v"
test -s "$mapped/routed.sdc"
test -s "$mapped/routed.spef"
if [[ -e "$prefix.early" ]]; then
    early="physical-transfer/gate-early/$design"
    for f in routed.v routed.sdc; do
        cmp "$early/$f" "$mapped/$f"
    done
    printf 'netlist and clock constraints identical before and after detailed routing\n' > "$prefix.compare"
fi
jobfile="carrier-power-activities-$design-$phase.job"
if [[ ! -s "$jobfile" ]]; then
    sbatch --parsable -p fat1 -J "gemwhu07-power-$design-$phase" -c 4 --mem=90000M -t 12:00:00 \
        -o "$w/carrier-power-activities-$design-$phase-%j.txt" inputs/carrier-power-activities.sbatch \
        "$w" "$design" "$phase" > "$jobfile"
fi
cat "$jobfile"
