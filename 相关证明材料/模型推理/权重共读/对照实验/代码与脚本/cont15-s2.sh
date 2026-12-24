#!/bin/bash
set -e
cd "$(wslpath -u "$1")"
root=/mnt/e/codexproject/gemwhu-final20
echo $$ > "$root/cont15-s2.pid"
exec > "$root/cont15-s2.txt" 2>&1
exec /usr/bin/time -f "%e %M" -o "$root/cont15-s2.usage" /bin/bash -c 'set -e;renice -n 6 -p $$ >/dev/null; export OPENBLAS_NUM_THREADS=1; python3 -B 决赛研究/18/pair_suite.py 2 4'
