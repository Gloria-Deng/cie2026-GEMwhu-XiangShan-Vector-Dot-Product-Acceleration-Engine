#!/bin/bash
#SBATCH --job-name=vdot08-activity
#SBATCH --partition=hpxg
#SBATCH --cpus-per-task=4
#SBATCH --mem=12000M
#SBATCH --time=00:40:00
#SBATCH --output=activity-%j.txt
set -euo pipefail

generator=$(realpath "$1")
prior=$(realpath "$2")
sta=$(realpath "$3")
out=$(realpath -m "$4")
mkdir -p "$out"

# Use the previously verified real IQ4_NL operands, in the same order.
awk '$1 == 1 {sub(/^1 /, ""); print}' "$prior/iq4-dense.txt" > "$out/iq4-input.txt"
for pattern in changing held; do
    for idle in {0..6}; do
        if [[ $pattern == held && $idle == 0 ]]; then continue; fi
        name="$pattern-$idle"
        python3 -B "$generator" "$out/$name.input" --lowbit-input "$out/iq4-input.txt" \
            --idle-cycles "$idle" --idle-operands "$pattern"
        printf '%s\n' "original/$name" "isolated/$name"
    done
done > "$out/cases.txt"

replay() {
    set -euo pipefail
    local variant=${1%/*} name=${1#*/} target="$out/$1"
    local prior_build="$prior/power-$variant"
    mkdir -p "$target"
    "$prior_build/obj/Vactivity_tb" "+input=$out/$name.input" "+wave=$target/wave.vcd" \
        > "$target/replay.txt"
    sed "/^read_vcd /c\\read_vcd -scope activity_tb/dut {$target/wave.vcd}" \
        "$prior_build/iq4-dense/power.tcl" > "$target/power.tcl"
    "$sta" -exit "$target/power.tcl" > "$target/power.txt" 2>&1
    grep -q '^Total ' "$target/power.txt"
    rm "$target/wave.vcd"
}
export -f replay
export prior sta out
xargs -r -P "$SLURM_CPUS_PER_TASK" -n 1 bash -c 'replay "$1"' _ < "$out/cases.txt"
