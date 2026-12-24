#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/spectral29-rv.pid"; exec >"$root/spectral29-rv.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/spectral29-rv.usage" bash -eu -o pipefail -c 'source 决赛研究/archive.sh;export GEMWHU_ARCHIVE PREFIX_CHAINS=4 PREFIX_SCAN=packet PREFIX_LAYOUT=prefix160-spectral;python3 -B 决赛研究/17/prefix_rv.py;python3 -B 决赛研究/17/prefix_balance_compare.py --group;python3 -B 决赛研究/17/prefix_held_rv.py'; date -Is
