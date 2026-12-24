#!/bin/bash
set -e
cd "$(wslpath -u "$1")"
root=/mnt/e/codexproject/gemwhu-final20
echo $$ > "$root/cold-energy15.pid"
exec > "$root/cold-energy15.txt" 2>&1
exec /usr/bin/time -f "%e %M" -o "$root/cold-energy15.usage" /bin/bash -c 'set -e;renice -n 6 -p $$ >/dev/null; export OPENBLAS_NUM_THREADS=1; for mode in pairedones pairedsign pairedcold pairedmix;do
BUILD_ONLY=1 bash 决赛研究/25/variant.sh mapped "$mode"
python3 -B 决赛研究/25/count_build.py "$mode-mapped"
python3 -B 决赛研究/25/count_power.py --stage mapped --variant "$mode" ahead6
python3 -B 决赛研究/25/actual_energy.py --stage mapped --variant "$mode"
done'
