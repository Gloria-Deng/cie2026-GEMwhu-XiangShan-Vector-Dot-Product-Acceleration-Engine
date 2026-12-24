set -euo pipefail
w="$HOME/gemwhu-outer4-07-20261127"
source_file="$w/inputs/carrier-sample-cpu.c"
sample="$w/inputs/carrier-sample-cpu"
if [[ ! -x "$sample" ]]; then cc -O2 "$source_file" -o "$sample"; fi
job="$1"
design="$2"
flow="${3:-split}"
timeout 18s srun --jobid="$job" --overlap --exact -N1 -n1 -c1 bash -s -- "$w" "$design" "$flow" <<'NODE'
set -euo pipefail
w="$1"
design="$2"
flow="$3"
target=$(realpath "$w/physical-$flow-$design")
for pid in $(pgrep -u "$USER" -x ld-linux-x86-64); do
    if [[ $(readlink "/proc/$pid/cwd" 2>/dev/null || :) == "$target" ]]; then
        python3 "$w/inputs/carrier-decode-cpu.py" "$pid" "$w/inputs/carrier-sample-cpu"
        exit
    fi
done
printf 'No matching OpenROAD process for %s.\n' "$design"
exit 1
NODE
