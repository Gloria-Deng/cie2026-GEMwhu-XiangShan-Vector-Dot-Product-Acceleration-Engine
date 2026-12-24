#!/bin/bash
set -e
cd "$(wslpath -u "$1")"
root=/mnt/e/codexproject/gemwhu-final20
echo $$ > "$root/wide-live16.pid"
exec > "$root/wide-live16.txt" 2>&1
exec /usr/bin/time -f "%e %M" -o "$root/wide-live16.usage" /bin/bash -c 'set -e;renice -n 6 -p $$ >/dev/null; export OPENBLAS_NUM_THREADS=1; m=决赛研究/18/live_model.py
for n in 384 512;do
  python3 -B "$m" build --wide pair48 --remember --tail64 --paired-head --context 96 --columns "$n" --serial
  for doc in 81 121 91;do
    python3 -B "$m" "live-pair48-indexed-96-v15f${n}cache" --doc "$doc" --count 24 --name "cqa$doc"
  done
  python3 -B 决赛研究/18/shared_head.py "15f$n"
done'
