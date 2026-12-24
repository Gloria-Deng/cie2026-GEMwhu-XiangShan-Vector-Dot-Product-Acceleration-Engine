#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/repeat19-pilot.pid"; exec >"$root/repeat19-pilot.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/repeat19-pilot.usage" bash -eu -o pipefail -c 'for i in 81 91; do python3 -B 决赛研究/18/live_model.py live-pair48-indexed-96-v19f384cache --doc $i --count 24 --name cqa$i;done'; date -Is
