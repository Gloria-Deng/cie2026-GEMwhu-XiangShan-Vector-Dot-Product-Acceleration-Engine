set -eu
cd /mnt/e/codexproject/gemwhu-selection-202612
root="$PWD"
export NANGATE45="$root/nangate"
cmp "$root/route-wide/VDotU/unit.sdc" "$root/route-wide/VIMacU/unit.sdc"
run_unit() {
    (
        cd "$root/route-wide/$1"
        MODULE="$1" "$root/eda/sta" -exit "$root/synth/period_sweep.tcl" > period-sweep.txt
        printf '%s\n' "$1"
        sed -n '8,22p' period-sweep.txt
        tail -n 6 period-sweep.txt
    )
}
run_unit VDotU &
small=$!
run_unit VIMacU &
native=$!
status=0
wait "$small" || status=1
wait "$native" || status=1
exit "$status"
