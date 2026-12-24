#!/usr/bin/env bash
#SBATCH --job-name=gemwhu-dghpc
#SBATCH --nodes=1
#SBATCH --ntasks=1
#SBATCH --cpus-per-task=4
#SBATCH --mem=4G
#SBATCH --time=00:15:00
#SBATCH --output=dghpc-%j.txt
set -euo pipefail
ulimit -s unlimited

root=$SLURM_SUBMIT_DIR
result="$root/verification-$SLURM_JOB_ID"
mkdir -p "$result"
loader=("$root/runtime/ld-linux-x86-64.so.2" --library-path "$root/runtime")

check_rtl() {
    local name=$1 stop=$2
    local raw="$result/$name.txt"
    mkdir -p "$result/$name"
    (
        cd "$result/$name"
        "${loader[@]}" "$root/emu" -i "$root/32x288_$name.bin" --diff="$root/nemu.so" \
            --ram-size=256MB --no-squash -s 1 -C 10000000
    ) > "$raw" 2>&1
    grep -Fq 'Difftest enabled' "$raw"
    grep -Fq "HIT GOOD TRAP at pc = $stop" "$raw"
    printf '%s DiffTest PASS pc=%s\n' "$name" "$stop"
}

check_rtl ggml_rvv 0x80003844 &
pids=($!)
check_rtl ggml_vdot8 0x80003690 &
pids+=($!)
check_rtl ggml_vdotacc 0x800034ec &
pids+=($!)
(
    "${loader[@]}" "$root/native_runner" "$root/nemu.so" "$root/functional.bin" \
        0x80000168 0x80000684 0x8000016c 150000000 > "$result/full-model-nemu.txt" 2>&1
    grep -F 'IMAGE PASS pc=0x80000168' "$result/full-model-nemu.txt"
) &
pids+=($!)
failed=0
for process in "${pids[@]}"; do
    wait "$process" || failed=1
done
exit "$failed"
