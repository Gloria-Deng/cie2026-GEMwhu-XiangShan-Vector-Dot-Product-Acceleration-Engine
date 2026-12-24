#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/mean31-long.pid"; exec >"$root/mean31-long.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/mean31-long.usage" bash -eu -o pipefail -c 'bash 决赛研究/21/mean21.sh 992;bash 决赛研究/21/mean21.sh 2016'; date -Is
