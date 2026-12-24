#!/bin/bash
set -e
cd "$(wslpath -u "$1")"
root=/mnt/e/codexproject/gemwhu-final20
echo $$ > "$root/v13try15.pid"
exec > "$root/v13try15.txt" 2>&1
exec /usr/bin/time -f "%e %M" -o "$root/v13try15.usage" /bin/bash -c 'set -e;renice -n 6 -p $$ >/dev/null; export OPENBLAS_NUM_THREADS=1; for n in 384 512; do python3 -B 决赛研究/18/live_model.py build --wide pair48 --remember --tail64 --columns "$n" --context 96 --serial;done'
