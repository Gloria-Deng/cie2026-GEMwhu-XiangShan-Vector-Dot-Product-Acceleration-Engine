#!/bin/bash
set -e
cd "$(wslpath -u "$1")"
root=/mnt/e/codexproject/gemwhu-final20
echo $$ > "$root/cont15-dec.pid"
exec > "$root/cont15-dec.txt" 2>&1
exec /usr/bin/time -f "%e %M" -o "$root/cont15-dec.usage" /bin/bash -c 'set -e;renice -n 6 -p $$ >/dev/null; export OPENBLAS_NUM_THREADS=1; PAIR48=pairedones GEMWHU_WIDE=decoder GEMWHU_STREAM=1 python3 -B 决赛研究/24/direct_check.py pair48-pre32 dot48-tail64'
