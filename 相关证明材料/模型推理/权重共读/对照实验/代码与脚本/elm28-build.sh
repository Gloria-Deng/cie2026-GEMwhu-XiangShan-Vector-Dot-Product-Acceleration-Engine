#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/elm28-build.pid"; exec >"$root/elm28-build.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/elm28-build.usage" bash -eu -o pipefail -c 'cd /mnt/e/codexproject/gemwhu-final27/openelm-app;bash src/openelm_build.sh ../../gemwhu-final23/llama.tar.gz out'; date -Is
