#!/bin/bash
set -e
cd "$(wslpath -u "$1")"
root=/mnt/e/codexproject/gemwhu-final20
echo $$ > "$root/deploy12pack15.pid"
exec > "$root/deploy12pack15.txt" 2>&1
exec /usr/bin/time -f "%e %M" -o "$root/deploy12pack15.usage" /bin/bash -c 'set -e;renice -n 6 -p $$ >/dev/null; export OPENBLAS_NUM_THREADS=1; python3 -B 决赛研究/26/pack30.py --v12
cd /mnt/e/codexproject/gemwhu-final26
'
