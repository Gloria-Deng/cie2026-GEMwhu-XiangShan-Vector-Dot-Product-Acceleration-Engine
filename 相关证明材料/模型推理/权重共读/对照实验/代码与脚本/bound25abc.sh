#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/bound25abc.pid"; exec >"$root/bound25abc.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/bound25abc.usage" bash -eu -o pipefail -c 'bash 决赛研究/27/bound25.sh build smol pythia gpt2'; date -Is
