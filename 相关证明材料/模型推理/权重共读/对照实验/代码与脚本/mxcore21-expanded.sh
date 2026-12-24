#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/mxcore21-expanded.pid"; exec >"$root/mxcore21-expanded.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/mxcore21-expanded.usage" bash -eu -o pipefail -c 'source 决赛研究/archive.sh;export GEMWHU_ARCHIVE;python3 -B 决赛研究/22/deploy22_core.py expanded'; date -Is
