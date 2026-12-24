#!/usr/bin/env bash
set -euo pipefail
set +u
source /etc/profile.d/modules.sh
module use /home-ssd/apps/modulefiles
module load gcc/14.3.0
set -u
w="$1"
cd "$w/opensta-src/opensta-src"
if ! grep -q GEMWHU_VCD_ACTIVITY power/VcdReader.cc; then
    patch -p1 < "$w/inputs/vcd-pin-activity.patch"
fi
cmake --build "$w/opensta-build" --parallel "$SLURM_CPUS_PER_TASK" --target sta
cp "$w/opensta-build/sta" "$w/opensta-install/bin/sta-activity"
"$w/opensta-install/bin/sta-activity" -version