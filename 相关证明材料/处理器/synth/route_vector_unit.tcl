set platform [file normalize $::env(NANGATE45)]
set cells $platform/lib/NangateOpenCellLibrary_typical.lib
read_lef $platform/lef/NangateOpenCellLibrary.tech.lef
read_lef $platform/lef/NangateOpenCellLibrary.macro.mod.lef
read_liberty $cells
read_verilog mapped.v
link_design $::env(MODULE)
read_sdc unit.sdc
source $platform/setRC.tcl
source [file join [file dirname [info script]] .. applications q8_gemv qkv_batch outer4 physical_ties.tcl]
connect_implicit_constant_pins 0

initialize_floorplan -utilization 24 -aspect_ratio 1 -core_space 8 \
    -site FreePDK45_38x28_10R_NP_162NW_34O
make_tracks
place_pins -hor_layers metal3 -ver_layers metal2
repair_tie_fanout LOGIC0_X1/Z
repair_tie_fanout LOGIC1_X1/Z
global_placement -density 0.32 -routability_driven
estimate_parasitics -placement
repair_design
detailed_placement
clock_tree_synthesis -root_buf BUF_X4 -buf_list {BUF_X4 BUF_X8}
detailed_placement
set_propagated_clock [get_clocks clk]
estimate_parasitics -placement
repair_timing -hold -hold_margin 0.08
detailed_placement
set_routing_layers -signal metal2-metal8 -clock metal3-metal6
set_global_routing_layer_adjustment metal2-metal3 0.25
global_route -guide_file route.guide
estimate_parasitics -global_routing
detailed_route -output_drc drc.rpt
if {![design_is_routed]} {
    error "Unrouted connections remain in $::env(MODULE)"
}
write_db routed.odb
write_verilog routed.v
define_process_corner -ext_model_index 0 typical
extract_parasitics -ext_model_file $platform/rcx_patterns.rules
write_spef routed.spef
report_design_area
exit
