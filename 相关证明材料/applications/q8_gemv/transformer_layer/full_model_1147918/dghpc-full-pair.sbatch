#!/bin/bash -l
#SBATCH --job-name=gemwhu-stories15m-pair
#SBATCH --nodes=1
#SBATCH --ntasks=1
#SBATCH --cpus-per-task=32
#SBATCH --mem=8G
#SBATCH --time=04:00:00
#SBATCH --output=full-model-%j.txt
set -euo pipefail
ulimit -s unlimited
root=$SLURM_SUBMIT_DIR
script="$root/applications/q8_gemv/transformer_layer/measure_model.sbatch"
pids=()
for index in 0 1; do
    srun --exclusive -N1 -n1 -c 16 --mem=3G --cpu-bind=cores \
        env SLURM_ARRAY_TASK_ID="$index" /bin/bash "$script" "$root/full-token-programs" \
        "$root/emu-mt16-portable" "$root/nemu.so" "$root/full-model-mt16" &
    pids+=("$!")
done
failed=0
for process in "${pids[@]}"; do
    wait "$process" || failed=1
done
exit "$failed"
