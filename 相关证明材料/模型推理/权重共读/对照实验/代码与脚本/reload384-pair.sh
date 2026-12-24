#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/reload384-pair.pid"; exec >"$root/reload384-pair.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/reload384-pair.usage" bash -eu -o pipefail -c 'python3 -B 决赛研究/17/reload384.py legacy pilot; python3 -B 决赛研究/17/reload384.py pair pilot; python3 -B 决赛研究/17/reload384.py compare pilot; python3 -B 决赛研究/17/reload384.py pair train'; date -Is
