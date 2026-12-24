#!/bin/bash
set -eu -o pipefail
root=/mnt/e/codexproject/gemwhu-final20
cd "$(wslpath -u "$1")"
export OPENBLAS_NUM_THREADS=1 OMP_NUM_THREADS=1 GEMWHU_OBSERVE=1
renice -n 8 -p $$ >/dev/null
echo $$ >"$root/reject33-serial.pid"
exec >"$root/reject33-serial.txt" 2>&1
date -Is
/usr/bin/time -f 'elapsed %e peak %M' -o "$root/reject33-serial.usage" bash -eu -o pipefail -c 'bash 决赛研究/17/prefix_model_core.sh reject-serial'
date -Is
