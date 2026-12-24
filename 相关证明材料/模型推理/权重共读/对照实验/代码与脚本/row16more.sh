#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/row16more.pid"; exec >"$root/row16more.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/row16more.usage" bash -eu -o pipefail -c 'source 决赛研究/archive.sh;export GEMWHU_ARCHIVE;python3 -B 决赛研究/17/row16_core.py slide compact gather; python3 -B 决赛研究/17/row16_core.py more'; date -Is
