#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/mxpacked-x17.pid"; exec >"$root/mxpacked-x17.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/mxpacked-x17.usage" bash -eu -o pipefail -c 'd=决赛研究/22;python3 -B "$d/mx48_recode.py";bash "$d/mx48_build.sh";python3 -B "$d/mx48_rv.py";bash "$d/mx48_generate.sh" mxpacked; bash "$d/mx48_map.sh" mxpacked;python3 -B "$d/mx48_results.py"'; date -Is
