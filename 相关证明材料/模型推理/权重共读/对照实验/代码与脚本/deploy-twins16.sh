#!/bin/bash
set -e
cd "$(wslpath -u "$1")"
root=/mnt/e/codexproject/gemwhu-final20
echo $$ > "$root/deploy-twins16.pid"
exec > "$root/deploy-twins16.txt" 2>&1
exec /usr/bin/time -f "%e %M" -o "$root/deploy-twins16.usage" /bin/bash -c 'set -e;renice -n 6 -p $$ >/dev/null; export OPENBLAS_NUM_THREADS=1; python3 -B 决赛研究/26/pack30.py --v15
folder=/mnt/e/codexproject/gemwhu-final26/check30-shared
python3 -B -m zipfile -e 决赛研究/26/GEMwhu_三十层共读选词.zip "$folder"
python3 -B 决赛研究/19/deploy30.py "$folder"'
