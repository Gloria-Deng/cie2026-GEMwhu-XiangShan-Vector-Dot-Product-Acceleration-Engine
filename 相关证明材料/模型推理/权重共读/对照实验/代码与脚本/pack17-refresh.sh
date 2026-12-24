#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/pack17-refresh.pid"; exec >"$root/pack17-refresh.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/pack17-refresh.usage" bash -eu -o pipefail -c 'python3 -B 决赛研究/26/pack30.py --v17 /mnt/e/codexproject/gemwhu-final26/updated-384.zip'; date -Is
