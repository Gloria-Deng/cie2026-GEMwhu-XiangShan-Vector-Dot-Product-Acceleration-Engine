#!/bin/bash
set -e
cd "$(wslpath -u "$1")"
root=/mnt/e/codexproject/gemwhu-final20
echo $$ > "$root/deploywide16.pid"
exec > "$root/deploywide16.txt" 2>&1
exec /usr/bin/time -f "%e %M" -o "$root/deploywide16.usage" /bin/bash -c 'set -e;renice -n 6 -p $$ >/dev/null; export OPENBLAS_NUM_THREADS=1; m=决赛研究/18/live_model.py
for n in 32 256 512 1024 2048; do
  cache=fp32
  if [ "$n" -gt 512 ];then cache=q8;fi
  python3 -B "$m" build --wide pair48 --remember --tail64 --paired-head --cache "$cache" --context "$n" --serial
done'
