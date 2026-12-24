# Place the same four data macros and the unchanged data-bank logic at a fixed outline.
set p $::env(NANGATE45)
set gap $::env(GAP)
set density $::env(DENSITY)
set facing $::env(FACING)
read_lef $p/lef/NangateOpenCellLibrary.tech.lef
read_lef $p/lef/NangateOpenCellLibrary.macro.mod.lef
read_lef $p/lef/fakeram45_256x95.lef
read_liberty $p/lib/NangateOpenCellLibrary_typical.lib
read_liberty $p/lib/fakeram45_256x95.lib
read_verilog ../mapped.v
link_design DataSRAMBank
read_sdc ../bank.sdc
source $p/setRC.tcl
source $::env(TIES)
connect_implicit_constant_pins 0
initialize_floorplan -die_area {0 0 360 360} -core_area {8 8 352 352} -site FreePDK45_38x28_10R_NP_162NW_34O
make_tracks
set block [ord::get_db_block]
set macros {}
foreach instance [$block getInsts] {
    if {[[$instance getMaster] getName] eq "fakeram45_256x95"} { lappend macros [$instance getName] }
}
set i 0
foreach name [lsort $macros] {
    set col [expr {$i%2}]
    set row [expr {$i/2}]
    set x [expr {$col ? 180.0+$gap/2.0 : 180.0-$gap/2.0-115.14}]
    set y [expr {$row ? 190.0 : 51.0}]
    set orient R0
    if {($facing eq "in" && !$col) || ($facing eq "out" && $col)} { set orient MY }
    place_macro -macro_name $name -location [list $x $y] -orientation $orient
    incr i
}
place_pins -hor_layers metal3 -ver_layers metal2
repair_tie_fanout LOGIC0_X1/Z
repair_tie_fanout LOGIC1_X1/Z
global_placement -density $density -routability_driven
estimate_parasitics -placement
repair_design
detailed_placement
clock_tree_synthesis -root_buf BUF_X4 -buf_list {BUF_X4 BUF_X8}
detailed_placement
set_propagated_clock [all_clocks]
estimate_parasitics -placement
if {[catch {repair_timing -hold -hold_margin 0.08 -max_buffer_percent 98} err]} {
    if {![string match {*RSZ-0060*} $err]} { error $err }
    puts "First hold pass used its buffer allowance. Re-place and continue from the inserted cells."
    detailed_placement
    estimate_parasitics -placement
    repair_timing -hold -hold_margin 0.08 -max_buffer_percent 98
}
detailed_placement
set_routing_layers -signal metal2-metal8 -clock metal3-metal6
set_global_routing_layer_adjustment metal2-metal3 0.25
global_route -guide_file route.guide -congestion_report_file congestion.rpt -verbose
estimate_parasitics -global_routing
report_design_area
write_def global.def
report_checks -path_delay max -fields {slew cap input_pin net fanout} -digits 5 > setup-global.txt
report_checks -path_delay min -fields {slew cap input_pin net fanout} -digits 5 > hold-global.txt
detailed_route -output_drc drc.rpt -output_guide_coverage guide-coverage.csv
puts "BANK_ROUTED [design_is_routed]"
write_db routed.odb
write_def routed.def
define_process_corner -ext_model_index 0 typical
extract_parasitics -ext_model_file $p/rcx_patterns.rules
write_spef routed.spef
report_design_area
report_checks -path_delay max -fields {slew cap input_pin net fanout} -digits 5 > setup.txt
report_checks -path_delay min -fields {slew cap input_pin net fanout} -digits 5 > hold.txt
check_setup -verbose > timing-coverage.txt
report_worst_slack -max -digits 5
report_worst_slack -min -digits 5
exit
