#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/mxpacked-route19.pid"; exec >"$root/mxpacked-route19.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/mxpacked-route19.usage" bash -eu -o pipefail -c 'bash 决赛研究/24/quiet_route.sh mxpacked && bash 决赛研究/24/paths.sh mxpacked'; date -Is
