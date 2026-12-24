set -eo pipefail
for id in 1784397 1784400; do
    if [[ "$(squeue -j "$id" -h -o %t)" == R ]]; then
        printf '%s\n' "$id"
        srun --jobid="$id" --overlap --exact -N1 -n1 -c1 /bin/bash -c '
            ps -u "$USER" -o etime=,time=,rss=,comm= | awk "\$4 == \"ld-linux-x86-64\" {print \$1,\$2,\$3}"
        '
    fi
done
