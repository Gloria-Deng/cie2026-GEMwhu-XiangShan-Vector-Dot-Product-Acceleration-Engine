#!/bin/bash
set -e
cd "$(wslpath -u "$1")"
root=/mnt/e/codexproject/gemwhu-final20
echo $$ > "$root/cut48-16.pid"
exec > "$root/cut48-16.txt" 2>&1
exec /usr/bin/time -f "%e %M" -o "$root/cut48-16.usage" /bin/bash -c 'set -e;renice -n 6 -p $$ >/dev/null; export OPENBLAS_NUM_THREADS=1; python3 -B 决赛研究/17/cut48.py'
