#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/held25v.pid"; exec >"$root/held25v.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/held25v.usage" bash -eu -o pipefail -c 'bash 决赛研究/27/holdout25.sh rotate4 center4 legacy'; date -Is
