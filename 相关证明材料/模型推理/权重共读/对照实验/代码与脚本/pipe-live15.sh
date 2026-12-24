#!/bin/bash
set -e
cd "$(wslpath -u "$1")"
root=/mnt/e/codexproject/gemwhu-final20
echo $$ > "$root/pipe-live15.pid"
exec > "$root/pipe-live15.txt" 2>&1
exec /usr/bin/time -f "%e %M" -o "$root/pipe-live15.usage" /bin/bash -c 'set -e;renice -n 6 -p $$ >/dev/null; export OPENBLAS_NUM_THREADS=1; m=决赛研究/18/live_model.py
for wide in pipe16 pipe32;do
python3 -B "$m" build --wide "$wide" --remember --context 96 --serial 
done'
