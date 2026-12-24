set -eu
cd "/project/$USER/gemwhu_decode_20261211"
job=$(sbatch --parsable recover-check.sbatch)
printf '%s\n' "$job" > recover-check-job.txt
squeue -j "$job" -o '%.14i %.14P %.34j %.10T %.12M %.16R'
