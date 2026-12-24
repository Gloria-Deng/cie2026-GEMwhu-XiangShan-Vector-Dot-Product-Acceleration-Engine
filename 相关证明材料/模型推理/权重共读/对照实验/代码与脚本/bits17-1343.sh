#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/bits17-1343.pid"; exec >"$root/bits17-1343.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/bits17-1343.usage" bash -eu -o pipefail -c 'python3 -B 决赛研究/17/mask_core.py --xs --scalar-bits 1343'; date -Is
