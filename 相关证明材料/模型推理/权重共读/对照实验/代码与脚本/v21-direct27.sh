#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/v21-direct27.pid"; exec >"$root/v21-direct27.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/v21-direct27.usage" bash -eu -o pipefail -c 'python3 -B 决赛研究/24/twin_live.py --version v21f384'; date -Is
