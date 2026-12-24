#!/bin/bash
set -e
cd "$(wslpath -u "$1")"
root=/mnt/e/codexproject/gemwhu-final20
echo $$ > "$root/fused576-small.pid"
exec > "$root/fused576-small.txt" 2>&1
exec /usr/bin/time -f "%e %M" -o "$root/fused576-small.usage" /bin/bash -c 'set -e;renice -n 6 -p $$ >/dev/null; export OPENBLAS_NUM_THREADS=1; python3 -B 决赛研究/17/fused48.py 576 article-few few sample article-sample'
