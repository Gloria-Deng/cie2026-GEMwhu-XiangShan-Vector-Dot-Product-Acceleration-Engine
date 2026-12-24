#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/mx48-width17.pid"; exec >"$root/mx48-width17.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/mx48-width17.usage" bash -eu -o pipefail -c 'bash 决赛研究/22/mx48_generate.sh mxshift mxlookup; bash 决赛研究/22/mx48_map.sh mxshift mxlookup'; date -Is
