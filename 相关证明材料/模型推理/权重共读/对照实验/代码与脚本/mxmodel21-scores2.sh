#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/mxmodel21-scores2.pid"; exec >"$root/mxmodel21-scores2.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/mxmodel21-scores2.usage" bash -eu -o pipefail -c 'bash 决赛研究/22/deploy22_build.sh expanded split lookup single share original'; date -Is
