#!/bin/bash -l
#SBATCH --job-name=gemwhu-thread-timing
#SBATCH --nodes=1
#SBATCH --ntasks=1
#SBATCH --cpus-per-task=25
#SBATCH --mem=8G
#SBATCH --time=00:28:00
#SBATCH --output=thread-timing-%j.txt
set -euo pipefail
ulimit -s unlimited
module load gcc/13.3.0
root=$SLURM_SUBMIT_DIR
result="$root/thread-timing-$SLURM_JOB_ID"
mkdir -p "$result"
pids=()
for threads in 1 8 16; do
    srun --exclusive -N1 -n1 -c "$threads" --mem=2G --cpu-bind=cores \
        /bin/bash "$root/dghpc-mt-timing.sh" "$root" "$result" "$threads" &
    pids+=("$!")
done
failed=0
for process in "${pids[@]}"; do
    wait "$process" || failed=1
done
exit "$failed"
