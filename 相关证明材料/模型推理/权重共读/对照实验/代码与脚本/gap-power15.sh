#!/bin/bash
set -e
cd "$(wslpath -u "$1")"
root=/mnt/e/codexproject/gemwhu-final20
echo $$ > "$root/gap-power15.pid"
exec > "$root/gap-power15.txt" 2>&1
exec /usr/bin/time -f "%e %M" -o "$root/gap-power15.usage" /bin/bash -c 'set -e;renice -n 6 -p $$ >/dev/null; export OPENBLAS_NUM_THREADS=1; src=决赛研究/25
BUILD_ONLY=1 bash "$src/variant.sh" routed pairedgap
python3 -B "$src/count_build.py" pairedgap-routed
python3 -B "$src/count_power.py" --variant pairedgap ahead6
python3 -B "$src/actual_energy.py" --variant pairedgap
python3 -B "$src/fixed_key.py" --gap
'
