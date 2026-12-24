#!/bin/bash
set -e
cd "$(wslpath -u "$1")"
root=/mnt/e/codexproject/gemwhu-final20
echo $$ > "$root/wide-next16.pid"
exec > "$root/wide-next16.txt" 2>&1
exec /usr/bin/time -f "%e %M" -o "$root/wide-next16.usage" /bin/bash -c 'set -e;renice -n 6 -p $$ >/dev/null; export OPENBLAS_NUM_THREADS=1; python3 -B 决赛研究/17/twin_rv.py --columns 384 article-few sample
python3 -B 决赛研究/17/twin_rv.py --columns 512 few article-few sample'
