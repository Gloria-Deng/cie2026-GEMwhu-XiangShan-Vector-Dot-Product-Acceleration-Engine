#!/bin/bash
set -e
cd "$(wslpath -u "$1")"
root=/mnt/e/codexproject/gemwhu-final20
echo $$ > "$root/widecheck16.pid"
exec > "$root/widecheck16.txt" 2>&1
exec /usr/bin/time -f "%e %M" -o "$root/widecheck16.usage" /bin/bash -c 'set -e;renice -n 6 -p $$ >/dev/null; export OPENBLAS_NUM_THREADS=1; for n in 384 512;do 
python3 -B 决赛研究/17/twin_rv.py --columns "$n" few article-few sample
done'
