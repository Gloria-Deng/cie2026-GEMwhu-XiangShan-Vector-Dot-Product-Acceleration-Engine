#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/mxpower21-build.pid"; exec >"$root/mxpower21-build.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/mxpower21-build.usage" bash -eu -o pipefail -c 'for design in mxpair mxpacked;do BUILD_ONLY=1 bash 决赛研究/25/variant.sh routed $design; python3 -B 决赛研究/25/count_build.py $design-routed;done'; date -Is
