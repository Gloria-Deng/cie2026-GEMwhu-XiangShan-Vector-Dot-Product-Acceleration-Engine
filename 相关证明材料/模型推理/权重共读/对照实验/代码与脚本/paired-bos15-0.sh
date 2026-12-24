#!/bin/bash
set -e
cd "$(wslpath -u "$1")"
root=/mnt/e/codexproject/gemwhu-final20
echo $$ > "$root/paired-bos15-0.pid"
exec > "$root/paired-bos15-0.txt" 2>&1
exec /usr/bin/time -f "%e %M" -o "$root/paired-bos15-0.usage" /bin/bash -c 'set -e;renice -n 6 -p $$ >/dev/null; export OPENBLAS_NUM_THREADS=1; python3 -B 决赛研究/25/count_power.py --variant pairedones --unit 0 ellipsoid'
