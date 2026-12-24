#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/openelm27-first.pid"; exec >"$root/openelm27-first.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/openelm27-first.usage" bash -eu -o pipefail -c 'bash 决赛研究/27/openelm_run.sh compile train fit arc rotate4 center4'; date -Is
