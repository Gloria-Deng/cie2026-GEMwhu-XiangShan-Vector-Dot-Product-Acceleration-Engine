#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/deploy17-wide.pid"; exec >"$root/deploy17-wide.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/deploy17-wide.usage" bash -eu -o pipefail -c 'python3 -B 决赛研究/19/deploy30.py /mnt/e/codexproject/gemwhu-final26/live384'; date -Is
