set -eu
cd /mnt/e/codexproject/gemwhu-selection-202612
for module in VDotU VIMacU; do
  ROUTED_DB="$PWD/route-wide/$module/routed.odb" ROUTE_NAMES="$PWD/route-wide/$module/wired_nets.txt" ./eda/openroad -exit synth/inspect_routed.tcl
done
