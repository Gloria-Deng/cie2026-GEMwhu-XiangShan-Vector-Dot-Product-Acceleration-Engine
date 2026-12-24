#!/bin/bash
set -e
cd "$(wslpath -u "$1")"
root=/mnt/e/codexproject/gemwhu-final20
echo $$ > "$root/v12pack15.pid"
exec > "$root/v12pack15.txt" 2>&1
exec /usr/bin/time -f "%e %M" -o "$root/v12pack15.usage" /bin/bash -c 'set -e;renice -n 6 -p $$ >/dev/null; export OPENBLAS_NUM_THREADS=1; m=决赛研究/18/live_model.py
for n in 32 256 512; do python3 -B "$m" build --wide pair48 --remember --tail64 --context "$n" --serial;done
python3 -B "$m" build --wide pair48 --remember --tail64 --context 1024 --cache q8 --serial
python3 -B "$m" live-pair48-indexed-2048-kv8-v12cache --serial'
