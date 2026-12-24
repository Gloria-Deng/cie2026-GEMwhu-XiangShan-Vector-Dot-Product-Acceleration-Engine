# Matched XSCore placement, routing, and extracted timing in Nangate45.
set platform $::env(VDOT_PLATFORM)
set phase $::env(VDOT_PHYS_PHASE)
set period 10.0
read_liberty $platform/lib/NangateOpenCellLibrary_typical.lib
set handle [open macro-types.txt]
set macro_types [split [string trim [read $handle]] "\n"]
close $handle
foreach type $macro_types {
    read_liberty $platform/lib/$type.lib
}

proc record_area {filename} {
    set block [ord::get_db_block]
    set units [$block getDbUnitsPerMicron]
    set standard_area 0.0
    set macro_area 0.0
    set standard_count 0
    set macro_count 0
    foreach instance [$block getInsts] {
        set master [$instance getMaster]
        set area [expr {1.0 * [$master getWidth] * [$master getHeight] / ($units * $units)}]
        if {[$master isBlock]} {
            set macro_area [expr {$macro_area + $area}]
            incr macro_count
        } else {
            set standard_area [expr {$standard_area + $area}]
            incr standard_count
        }
    }
    set die [$block getDieArea]
    set handle [open $filename w]
    puts $handle "standard_cells,standard_area_um2,macros,macro_area_um2,die_width_um,die_height_um"
    puts $handle [format "%d,%.4f,%d,%.4f,%.4f,%.4f" $standard_count $standard_area \
        $macro_count $macro_area [expr {1.0 * [$die xMax] / $units}] [expr {1.0 * [$die yMax] / $units}]]
    close $handle
}

if {$phase in {inventory floorplan}} {
    read_lef $platform/lef/NangateOpenCellLibrary.tech.lef
    read_lef $platform/lef/NangateOpenCellLibrary.macro.mod.lef
    foreach type $macro_types {
        read_lef $platform/lef/$type.lef
    }
    read_verilog mapped-openroad.v
    link_design XSCore
} else {
    set prior [dict get {
        spread floorplan place spread cts place cts-tree place cts-repair cts-tree
        prepare-route cts global-prepared prepare-route
        global cts global-initial cts
        global-ties global-initial global-reset global-for-reset
        detailed global prepare-detailed global detailed-db prepare-detailed
        pin-prepared prepare-detailed detailed-pins pin-prepared
        final detailed estimate-global global export final export-global global} $phase]
    read_db "$prior.odb"
}

if {$phase eq "inventory"} {
    record_area inventory.csv
    exit
}

create_clock -name core -period $period [get_ports clock]
set_clock_uncertainty -setup 0.10 [get_clocks core]
set_clock_uncertainty -hold 0.025 [get_clocks core]
set data_inputs {}
foreach port [all_inputs] {
    if {[get_full_name $port] ni {clock reset VDD VSS}} {
        lappend data_inputs $port
    }
}
set_input_delay -clock core 0.20 $data_inputs
set_input_transition 0.05 $data_inputs
set_output_delay -clock core 0.20 [all_outputs]
set_load 5.0 [all_outputs]
set_false_path -from [get_ports reset]
source $platform/setRC.tcl

if {$phase in {prepare-route global-prepared global global-initial global-ties global-reset prepare-detailed detailed detailed-db pin-prepared detailed-pins final estimate-global export export-global}} {
    set_propagated_clock [get_clocks core]
}

if {$phase in {export export-global}} {
    set directory [expr {$phase eq "export" ? "." : "activity-gates"}]
    file mkdir $directory
    write_verilog "$directory/routed.v"
    write_sdc -no_timestamp "$directory/routed.sdc"
    exit
}

if {$phase eq "floorplan"} {
    source [file join [file dirname [info script]] physical_ties.tcl]
    connect_implicit_constant_pins 0
    set side $::env(VDOT_SIDE)
    set high [expr {$side - 20.0}]
    initialize_floorplan -die_area [list 0 0 $side $side] -core_area [list 20 20 $high $high] \
        -site FreePDK45_38x28_10R_NP_162NW_34O
    source $platform/make_tracks.tcl
    set block [ord::get_db_block]
    set units [$block getDbUnitsPerMicron]
    set names {}
    foreach instance [$block getInsts] {
        if {[[$instance getMaster] isBlock]} {
            lappend names [$instance getName]
        }
    }
    set x 40.0
    set y 40.0
    set high_row 0.0
    foreach name [lsort -dictionary $names] {
        set master [[$block findInst $name] getMaster]
        set width [expr {1.0 * [$master getWidth] / $units}]
        set height [expr {1.0 * [$master getHeight] / $units}]
        if {$x + $width + 30.0 > $high} {
            set x 40.0
            set y [expr {$y + $high_row + 35.0}]
            set high_row 0.0
        }
        place_macro -macro_name $name -location [list $x $y] -orientation R0
        set x [expr {$x + $width + 35.0}]
        set high_row [expr {max($high_row,$height)}]
    }
    place_pins -hor_layers metal5 -ver_layers metal6
    tapcell -distance 120 -tapcell_master TAPCELL_X1 -endcap_master TAPCELL_X1
    source $platform/global_connect.tcl
    global_connect
    source $platform/grid_strategy-M1-M4-M7.tcl
    pdngen
    repair_tie_fanout -separation 0 LOGIC0_X1/Z
    repair_tie_fanout -separation 0 LOGIC1_X1/Z
}

if {$phase eq "spread"} {
    global_placement -density 0.42 -bin_grid_count 512
    write_db spread.odb
    exit
}

if {$phase eq "place"} {
    estimate_parasitics -placement
    repair_design
    detailed_placement
    check_placement -verbose -report_file_name placement-check.txt
}

if {$phase in {cts cts-tree}} {
    estimate_parasitics -placement
    clock_tree_synthesis -root_buf BUF_X8 -buf_list {BUF_X2 BUF_X4 BUF_X8} \
        -sink_clustering_enable -obstruction_aware
    write_db cts-tree.odb
    if {$phase eq "cts-tree"} { exit }
}

if {$phase in {cts cts-repair}} {
    set_propagated_clock [get_clocks core]
    estimate_parasitics -placement
    repair_timing -setup -repair_tns 15 -max_passes 2
    repair_timing -hold -hold_margin 0.04 -allow_setup_violations -max_buffer_percent 12 -max_passes 2
    detailed_placement
    check_placement -verbose -report_file_name cts-placement-check.txt
    report_clock_skew
}

if {$phase eq "global"} {
    set ::env(MIN_ROUTING_LAYER) metal2
    set ::env(MIN_CLK_ROUTING_LAYER) metal4
    set ::env(MAX_ROUTING_LAYER) metal10
    source $platform/fastroute.tcl
    global_route -congestion_iterations 70 -congestion_report_file congestion.rpt -guide_file route.guide
    estimate_parasitics -global_routing
    global_route -start_incremental
    repair_timing -hold -hold_margin 0.04 -allow_setup_violations -max_buffer_percent 12 -max_passes 3
    detailed_placement
    global_route -end_incremental -congestion_iterations 70 -congestion_report_file congestion.rpt -guide_file route.guide
    estimate_parasitics -global_routing
    report_clock_min_period -include_port_paths
    report_worst_slack -max -digits 7
    report_worst_slack -min -digits 7
}

if {$phase eq "prepare-route"} {
    source [file join [file dirname [info script]] physical_ties.tcl]
    source [file join [file dirname [info script]] physical_reset_tree.tcl]
    connect_implicit_constant_pins 1
    buffer_reset_tree
    detailed_placement -incremental -max_displacement {100 100}
    check_placement -verbose
}

if {$phase in {global-prepared global-initial global-ties global-reset}} {
    set_global_routing_layer_adjustment metal2-metal10 0.10
    set_routing_layers -signal metal2-metal10 -clock metal4-metal10
}

if {$phase in {global-initial global-prepared}} {
    set suffix [expr {$phase eq "global-initial" ? "-initial" : ""}]
    global_route -use_cugr -allow_congestion -verbose -congestion_iterations 10 \
        -congestion_report_file "congestion$suffix.rpt" -guide_file "route$suffix.guide"
}

if {$phase eq "global-ties"} {
    source [file join [file dirname [info script]] physical_ties.tcl]
    set tie_nets [connect_implicit_constant_pins 1]
    if {[llength $tie_nets] != 0} {
        detailed_placement -incremental -max_displacement {100 100}
        check_placement -verbose
        write_db ties-placed.odb
        set_nets_to_route $tie_nets
        global_route -allow_congestion -congestion_iterations 10 -verbose
        set block [ord::get_db_block]
        set missing {}
        foreach name $tie_nets {
            if {[llength [[$block findNet $name] getGuides]] == 0} { lappend missing $name }
        }
        if {[llength $missing] != 0} { error "Unrouted tie nets: $missing" }
        puts "Routed [llength $tie_nets] replacement constant nets"
    }
}

if {$phase eq "global-reset"} {
    source [file join [file dirname [info script]] physical_reset_tree.tcl]
    set reset_nets [buffer_reset_tree]
    detailed_placement -incremental -max_displacement {100 100}
    check_placement -verbose
    write_db reset-placed.odb
    set_nets_to_route $reset_nets
    global_route -allow_congestion -congestion_iterations 10 -verbose
    set block [ord::get_db_block]
    foreach name $reset_nets {
        set net [$block findNet $name]
        if {[llength [$net getGuides]] == 0} { error "No reset guide for $name" }
    }
    puts "Routed all [llength $reset_nets] reset nets"
    write_guides route.guide
}

if {$phase in {prepare-detailed detailed detailed-db pin-prepared detailed-pins}} {
    set_routing_layers -signal metal2-metal10 -clock metal4-metal10
    if {$phase in {prepare-detailed detailed}} { read_guides route.guide }
}

if {$phase eq "pin-prepared"} {
    pin_access -verbose 1
}

if {$phase in {detailed detailed-db detailed-pins}} {
    set route_args [list -output_drc detailed-drc.rpt -output_guide_coverage guide-coverage.csv \
        -droute_end_iter 48 -or_seed 1 -verbose 1]
    if {$phase eq "detailed-pins"} { lappend route_args -no_pin_access }
    detailed_route {*}$route_args
    puts "Detailed routing violations: [detailed_route_num_drvs]"
    puts "All signal nets routed: [design_is_routed]"
}

if {$phase eq "final"} {
    extract_parasitics -ext_model_file $platform/rcx_patterns.rules
    write_spef routed.spef
    read_spef routed.spef
}

if {$phase eq "estimate-global"} {
    set_routing_layers -signal metal2-metal10 -clock metal4-metal10
    grt::set_use_cugr true
    grt::set_allow_congestion true
    estimate_parasitics -global_routing -spef_file routed.spef
}

if {$phase in {final estimate-global}} {
    report_parasitic_annotation > parasitic-annotation.rpt
    report_clock_properties [get_clocks core]
    set min_period [sta::find_clk_min_period [lindex [get_clocks core] 0] 1]
    set timing [open postroute-clock.csv w]
    puts $timing "period_min_ns,fmax_mhz"
    puts $timing [format "%.7f,%.5f" [expr {1.0e9 * $min_period}] [expr {1.0e-6 / $min_period}]]
    close $timing
    report_clock_min_period -include_port_paths
    report_worst_slack -max -digits 7
    report_worst_slack -min -digits 7
    report_tns
    report_checks -path_delay max -group_count 5 -format full_clock_expanded -digits 7 > postroute-setup.rpt
    report_checks -path_delay min -group_count 5 -format full_clock_expanded -digits 7 > postroute-hold.rpt
    check_setup -verbose > unconstrained.rpt
    record_area postroute-area.csv
    if {$phase eq "estimate-global"} { exit }
    write_def routed.def
}
set output [string map {
    cts-repair cts global-prepared global global-ties global global-reset global
    detailed-db detailed detailed-pins detailed} $phase]
write_db "$output.odb"
