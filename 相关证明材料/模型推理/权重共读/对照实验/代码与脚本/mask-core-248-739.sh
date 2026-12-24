#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/mask-core-248-739.pid"; exec >"$root/mask-core-248-739.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/mask-core-248-739.usage" bash -eu -o pipefail -c 'python3 -B 决赛研究/17/mask_core.py --xs 248 739'; date -Is
