#!/bin/bash
set -e
cd "$(wslpath -u "$1")"
root=/mnt/e/codexproject/gemwhu-final20
echo $$ > "$root/check15f512-1.pid"
exec > "$root/check15f512-1.txt" 2>&1
exec /usr/bin/time -f "%e %M" -o "$root/check15f512-1.usage" /bin/bash -c 'set -e;renice -n 6 -p $$ >/dev/null; export OPENBLAS_NUM_THREADS=1; python3 -B 决赛研究/18/pair_suite.py 1 2 15f512'
