#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/twin19direct.pid"; exec >"$root/twin19direct.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/twin19direct.usage" bash -eu -o pipefail -c 'python3 -B 决赛研究/18/live_model.py live-pair48-indexed-96-v19f384cache --doc 121 --count 24 --name cqa121; python3 -B 决赛研究/24/twin_live.py --version v19f384'; date -Is
