#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/mass21-xs17.pid"; exec >"$root/mass21-xs17.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/mass21-xs17.usage" bash -eu -o pipefail -c 'bash 决赛研究/21/mass21_core.sh equal-1024 greedy-1024'; date -Is
