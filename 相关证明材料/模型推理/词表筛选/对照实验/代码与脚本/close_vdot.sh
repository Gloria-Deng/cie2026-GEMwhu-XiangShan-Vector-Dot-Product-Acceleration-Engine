set -euo pipefail
cd /mnt/e/codexproject/gemwhu-selection-202612
export NANGATE45="$PWD/nangate" MODULE=VDotU
export PATH="$PWD/eda:$PATH"
cd route-closed/VDotU
openroad -exit -threads 4 ../../synth/route_vector_unit.tcl > route.txt 2>&1
sta -exit ../../synth/sta_vector_unit.tcl > timing.txt 2>&1
