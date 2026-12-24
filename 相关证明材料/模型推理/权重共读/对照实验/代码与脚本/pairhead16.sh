#!/bin/bash
set -e
cd "$(wslpath -u "$1")"
root=/mnt/e/codexproject/gemwhu-final20
echo $$ > "$root/pairhead16.pid"
exec > "$root/pairhead16.txt" 2>&1
exec /usr/bin/time -f "%e %M" -o "$root/pairhead16.usage" /bin/bash -c 'set -e;renice -n 6 -p $$ >/dev/null; export OPENBLAS_NUM_THREADS=1; python3 -B 决赛研究/17/twin_rv.py few article-few sample'
