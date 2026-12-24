set -eo pipefail
id=1784540
if [[ "$(squeue -j "$id" -h -o %t)" == R ]]; then
    srun --jobid="$id" --overlap --exact -N1 -n1 -c1 /bin/bash -c '
        ps -u "$USER" -o etime=,time=,rss=,args= | awk "/opensta-install\/bin\/sta -no_init/ { print \$1, \$2, \$3 }"
    '
fi
