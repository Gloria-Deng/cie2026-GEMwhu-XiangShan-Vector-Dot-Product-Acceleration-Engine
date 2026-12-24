set -euo pipefail
w="$HOME/gemwhu-outer4-07-20261127"
cd "$w"
if [[ ! -d route-portable ]]; then
    tar -xzf inputs/openroad.tar.gz
    tar -xzf inputs/inputs.tar.gz
fi
bash -n carrier-route.sbatch carrier-package.sbatch
route-portable/openroad -version
file physical-control-split/physical.tcl
stat -c '%n %s' physical-split-{ordinary,outer4}/{inventory.csv,macro-types.txt}
squeue -j 1784355,1784385 -h -o '%i|%t|%M|%C|%r' | tail -n 8
