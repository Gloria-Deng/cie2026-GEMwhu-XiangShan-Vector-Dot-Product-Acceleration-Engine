set -euo pipefail
work="$HOME/gemwhu-outer4-07-20261127"
mkdir -p "$work/tie-api-check"
cd "$work/tie-api-check"
cat > check.v <<'VERILOG'
module tie_api(input a, output z);
    BUF_X1 sink (.A(a), .Z(z));
endmodule
VERILOG
cat > check.tcl <<'TCL'
set platform $::env(VDOT_PLATFORM)
read_lef $platform/lef/NangateOpenCellLibrary.tech.lef
read_lef $platform/lef/NangateOpenCellLibrary.macro.mod.lef
read_liberty $platform/lib/NangateOpenCellLibrary_typical.lib
read_verilog check.v
link_design tie_api
set db [ord::get_db]
set block [ord::get_db_block]
set sink [$block findInst sink]
$sink setLocation 1000 2000
$sink setPlacementStatus PLACED
set load_pin [$sink findITerm A]
puts "sink position [$load_pin getAvgXY]"
set tie [odb::dbInst_create $block [$db findMaster LOGIC0_X1] tie]
set net [odb::dbNet_create $block tie_net]
set drive_pin [$tie findITerm Z]
$load_pin disconnect
$load_pin connect $net
$drive_pin connect $net
puts "constant drivers [[$drive_pin getInst] getName] / [$net getTermCount] terminals"
set empty [odb::dbNet_create $block empty_net]
odb::dbNet_destroy $empty
TCL
export VDOT_PLATFORM="$work/route-portable/flow/platforms/nangate45"
"$work/route-portable26/openroad" -threads 1 -no_init -no_splash -exit check.tcl
