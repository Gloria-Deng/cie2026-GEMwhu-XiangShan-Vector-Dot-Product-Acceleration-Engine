#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/rejection18-proof-b.pid"; exec >"$root/rejection18-proof-b.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/rejection18-proof-b.usage" bash -eu -o pipefail -c 'bash 决赛研究/18/rejection.sh'; date -Is
