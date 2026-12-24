set -eu
cd /mnt/e/codexproject/gemwhu-selection-202612
root="$PWD"
export NANGATE45="$root/nangate"
for unit in VDotU VIMacU; do
    (
        cd "$root/route-wide/$unit"
        MODULE="$unit" "$root/eda/sta" -exit "$root/synth/sta_annotation.tcl" > annotation.txt
        sed -n '/BEGIN_UNANNOTATED/,$p' annotation.txt | sed -n '1,15p'
        tail -n 5 annotation.txt
    )
done
