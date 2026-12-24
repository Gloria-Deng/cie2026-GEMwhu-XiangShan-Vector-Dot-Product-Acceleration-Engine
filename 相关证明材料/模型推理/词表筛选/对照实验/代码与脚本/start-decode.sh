set -euo pipefail
cd "/project/$USER/gemwhu_decode_20261211"
test -s rehearsal/adaptive-shortlist/dmtcp_restart_script.sh
test "$(wc -l < rehearsal/adaptive-shortlist/progress.csv)" -ge 4
test ! -e decode-job.txt
job=$(sbatch --parsable decode.sbatch)
printf '%s\n' "$job" > decode-job.txt
check=$(sbatch --parsable check.sbatch)
printf '%s\n' "$check" > check-repeat-job.txt
printf 'decode=%s; check=%s\n' "$job" "$check"
squeue -j "$job,$check" -r -o '%.14i %.14P %.34j %.10T %.12M %.16R'
