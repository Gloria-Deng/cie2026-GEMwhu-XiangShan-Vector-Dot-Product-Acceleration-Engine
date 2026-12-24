set -euo pipefail
for id in 1784401 1784928; do
    printf 'job %s\n' "$id"
    timeout 12s srun --jobid="$id" --overlap --exact -N1 -n1 -c1 bash -c '
        hostname
        free -m
        ps -u "$USER" -o etime=,time=,rss=,stat=,comm= | grep -E "ld-linux|openroad"
    '
done
