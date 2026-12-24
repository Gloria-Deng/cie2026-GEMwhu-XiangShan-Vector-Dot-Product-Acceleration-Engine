#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/energy32-packet.pid"; exec >"$root/energy32-packet.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/energy32-packet.usage" bash -eu -o pipefail -c 'bash 决赛研究/25/prefix_ports.sh prefix160_four_packet prefix160_sections_four_packet'; date -Is
