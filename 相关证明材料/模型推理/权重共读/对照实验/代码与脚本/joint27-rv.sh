#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/joint27-rv.pid"; exec >"$root/joint27-rv.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/joint27-rv.usage" bash -eu -o pipefail -c 'source 决赛研究/archive.sh;export GEMWHU_ARCHIVE PREFIX_LAYOUT=prefix160-joint PREFIX_CHAINS=4 PREFIX_SCAN=packet;python3 -B 决赛研究/17/prefix_rv.py'; date -Is
