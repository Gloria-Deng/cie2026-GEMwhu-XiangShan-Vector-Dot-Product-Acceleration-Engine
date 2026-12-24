set -euo pipefail
cd /mnt/e/codexproject/gemwhu-selection-202612
export PATH="$PWD/eda:$PATH"
export NANGATE45="$PWD/nangate"
for module in VIMacU VDotU; do
  export MODULE="$module"
  target="route-wide/$module"
  mkdir -p "$target"
  cp "route/$module/mapped.v" "$target/mapped.v"
  cp route-closed/VDotU/unit.sdc "$target/unit.sdc"
  (
    cd "$target"
    openroad -exit -threads 6 ../../synth/route_vector_unit_wide.tcl > route.txt 2>&1
    sta -exit ../../synth/sta_vector_unit.tcl > timing.txt 2>&1
  )
done
