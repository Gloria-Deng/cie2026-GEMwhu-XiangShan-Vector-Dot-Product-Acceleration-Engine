set -euo pipefail
cd "/project/$USER/gemwhu_decode_20261211"
test -x ./dmtcp/bin/dmtcp_command
saved=$(sbatch --parsable rehearsal.sbatch save)
resumed=$(sbatch --parsable --dependency="afterok:$saved" rehearsal.sbatch resume)
printf '%s\n%s\n' "$saved" "$resumed" > rehearsal-jobs.txt
printf 'save=%s; resume=%s\n' "$saved" "$resumed"
squeue -j "$saved,$resumed" -o '%.14i %.14P %.34j %.10T %.12M %.16R'

