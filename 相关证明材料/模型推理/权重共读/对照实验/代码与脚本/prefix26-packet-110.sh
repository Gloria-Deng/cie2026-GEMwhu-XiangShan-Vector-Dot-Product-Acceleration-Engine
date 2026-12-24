#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/prefix26-packet-110.pid"; exec >"$root/prefix26-packet-110.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/prefix26-packet-110.usage" bash -eu -o pipefail -c 'PREFIX_WORK=prefix160-packet bash 决赛研究/17/prefix_core.sh 110'; date -Is
