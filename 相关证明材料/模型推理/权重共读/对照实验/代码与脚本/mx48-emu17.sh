#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/mx48-emu17.pid"; exec >"$root/mx48-emu17.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/mx48-emu17.usage" bash -eu -o pipefail -c '/usr/bin/time -f "host %e peak %M" python3 -B 决赛研究/22/mx48_host.py; bash 决赛研究/22/mx48_build.sh'; date -Is
