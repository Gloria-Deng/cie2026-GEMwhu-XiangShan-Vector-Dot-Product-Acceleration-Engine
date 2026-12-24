#!/bin/bash
set -e
cd "$(wslpath -u "$1")"
root=/mnt/e/codexproject/gemwhu-final20
echo $$ > "$root/cont15-v11.pid"
exec > "$root/cont15-v11.txt" 2>&1
exec /usr/bin/time -f "%e %M" -o "$root/cont15-v11.usage" /bin/bash -c 'set -e;renice -n 6 -p $$ >/dev/null; export OPENBLAS_NUM_THREADS=1; python3 -B 决赛研究/21/full2048.py v11'
