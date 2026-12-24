#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/sparse20-mask.pid"; exec >"$root/sparse20-mask.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/sparse20-mask.usage" bash -eu -o pipefail -c 'bash 决赛研究/27/sparse_core.sh sp4maskahead sp4mask'; date -Is
