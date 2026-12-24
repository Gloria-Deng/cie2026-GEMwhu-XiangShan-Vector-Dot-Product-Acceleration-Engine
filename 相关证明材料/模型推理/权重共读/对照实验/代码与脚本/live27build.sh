#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/live27build.pid"; exec >"$root/live27build.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/live27build.usage" bash -eu -o pipefail -c 'bash 决赛研究/26/live160_build.sh ellipsoid four-packet'; date -Is
