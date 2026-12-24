#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/continuations17b.pid"; exec >"$root/continuations17b.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/continuations17b.usage" bash -eu -o pipefail -c 'm=决赛研究/18/live_model.py; 
python3 -B "$m" build --wide pair48 --remember --tail64 --paired-head --masked --columns 384 --context 96 --compile-only; 
for v in 17f384 17f512 16f512; do
label=live-pair48-indexed-96-v${v}cache
for doc in 81 121 91;do
if ! test -s "决赛研究/18/live/$label-cqa$doc-auto.csv"; then python3 -B "$m" "$label" --doc "$doc" --count 24 --name cqa$doc; fi
done
python3 -B "$m" "$label" --serial
python3 -B 决赛研究/18/shared_head.py "$v"
done'; date -Is
