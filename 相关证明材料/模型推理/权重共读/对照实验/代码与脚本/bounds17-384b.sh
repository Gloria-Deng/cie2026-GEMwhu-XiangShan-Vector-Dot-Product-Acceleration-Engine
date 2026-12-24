#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/bounds17-384b.pid"; exec >"$root/bounds17-384b.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/bounds17-384b.usage" bash -eu -o pipefail -c 'm=决赛研究/17/twin_rv.py; python3 -B $m --columns 384 --thirds --masked all articles; python3 -B $m --columns 384 --thirds articles'; date -Is
