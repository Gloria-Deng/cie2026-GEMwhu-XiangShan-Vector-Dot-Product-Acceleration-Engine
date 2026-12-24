#!/bin/bash
set -e
cd "$(wslpath -u "$1")"
root=/mnt/e/codexproject/gemwhu-final20
echo $$ > "$root/recover-energy16.pid"
exec > "$root/recover-energy16.txt" 2>&1
exec /usr/bin/time -f "%e %M" -o "$root/recover-energy16.usage" /bin/bash -c 'set -e;renice -n 6 -p $$ >/dev/null; export OPENBLAS_NUM_THREADS=1; platform=("$PWD"/*本机资料*/本机归档/E/gemwhu-vdot03-physical-tools/ORFS/flow/platforms/nangate45)
p=/mnt/e/codexproject/gemwhu-final24/platform
test -f "${platform[0]}/lib/NangateOpenCellLibrary_typical.lib"
if [ -L "$p" ] && [ ! -d "$p" ];then ln -sfn "${platform[0]}" "$p";fi
head -c 80 "$p/lib/NangateOpenCellLibrary_typical.lib"
python3 -B 决赛研究/25/fixed_key.py --paired dot48 dot48x4'
