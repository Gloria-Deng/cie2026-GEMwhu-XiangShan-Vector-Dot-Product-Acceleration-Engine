# Matched XSCore placement, routing, and extracted timing in Nangate45.
set platform $::env(VDOT_PLATFORM)
set phase $::env(VDOT_PHYS_PHASE)
set period 10.0
set use_cugr [expr {[info exists ::env(VDOT_OPENROAD_RUNTIME)] && $::env(VDOT_OPENROAD_RUNTIME) ne ""}]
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
        place floorplan legalize place cts legalize cts-tree legalize cts-place cts-tree
        global-route cts global-repair global-route global cts detailed global final detailed power final
    } $phase]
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

if {$phase in {global-route global-repair global detailed final power}} {
    set_propagated_clock [get_clocks core]
}

if {$phase eq "power"} {
    read_spef routed.spef
    read_vcd -scope $::env(VDOT_ACTIVITY_SCOPE) $::env(VDOT_ACTIVITY)
    if {[llength [info commands report_activity_annotation]]} {
        report_activity_annotation
    }
    report_power -digits 8
    exit
}

if {$phase eq "floorplan"} {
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

if {$phase eq "place"} {
    global_placement -density 0.42 -bin_grid_count 1024 -reference_hpwl 1.55e9
}

if {$phase eq "legalize"} {
    estimate_parasitics -placement
    repair_design
    detailed_placement
    check_placement -verbose -report_file_name placement-check.txt
}

if {$phase in {cts cts-tree}} {
    estimate_parasitics -placement
    clock_tree_synthesis -root_buf BUF_X8 -buf_list {BUF_X2 BUF_X4 BUF_X8} \
        -sink_clustering_enable -obstruction_aware
}

if {$phase eq "cts"} {
    set_propagated_clock [get_clocks core]
    estimate_parasitics -placement
    repair_timing -setup -repair_tns 15 -max_passes 2
    repair_timing -hold -hold_margin 0.04 -allow_setup_violations -max_buffer_percent 12 -max_passes 2
    detailed_placement
    check_placement -verbose -report_file_name cts-placement-check.txt
    report_clock_skew
}

if {$phase eq "cts-place"} {
    set_propagated_clock [get_clocks core]
    detailed_placement
    check_placement -verbose -report_file_name cts-placement-check.txt
}

if {$phase in {global-route global-repair global}} {
    set ::env(MIN_ROUTING_LAYER) metal2
    set ::env(MIN_CLK_ROUTING_LAYER) metal4
    set ::env(MAX_ROUTING_LAYER) metal10
    source $platform/fastroute.tcl
    set route_options {-critical_nets_percentage 0}
    if {$use_cugr} {
        set route_options {-use_cugr -allow_congestion}
    }
    set routes_in_memory 0
}

proc replace_metal3_track_patterns {pattern_x pattern_y} {
    set block [ord::get_db_block]
    set layer [[ord::get_db_tech] findLayer metal3]
    odb::dbTrackGrid_destroy [$block findTrackGrid $layer]
    set grid [odb::dbTrackGrid_create $block $layer]
    $grid addGridPatternX {*}$pattern_x
    $grid addGridPatternY {*}$pattern_y
}

if {$phase eq "global-route"} {
    # FastRoute derives its search tile width from the horizontal metal3 pitch.
    set block [ord::get_db_block]
    set grid [$block findTrackGrid [[ord::get_db_tech] findLayer metal3]]
    set pattern_x [$grid getGridPatternX 0]
    set pattern_y [$grid getGridPatternY 0]
    set file [open global-metal3-tracks.txt w]
    puts $file [list $pattern_x $pattern_y]
    close $file
    lassign $pattern_y origin count pitch
    set coarse_y [list $origin [expr {1 + ($count - 1) / 3}] [expr {$pitch * 3}]]
    replace_metal3_track_patterns $pattern_x $coarse_y
    puts "Global search tile pitch source, metal3 Y DBU: $pitch -> [lindex $coarse_y 2]"
    flush stdout
    global_route {*}$route_options -verbose -congestion_iterations 70 \
        -congestion_report_file congestion-initial.rpt -guide_file route-initial.guide
    write_global_route_segments route-initial.segments
    if {$use_cugr} {
        write_db global-route.odb
        set routes_in_memory 1
        set phase global-repair
    }
}

if {$phase in {global-repair global}} {
    if {$phase eq "global-repair"} {
        if {!$routes_in_memory} {
            read_global_route_segments route-initial.segments
        }
        set hold_margin 0
        set hold_passes 2
    } else {
        global_route -congestion_iterations 70 -congestion_report_file congestion.rpt -guide_file route.guide
        set hold_margin 0.04
        set hold_passes 3
        set route_options {}
    }
    estimate_parasitics -global_routing
    report_worst_slack -min -digits 7
    global_route {*}$route_options -start_incremental
    repair_timing -hold -hold_margin $hold_margin -allow_setup_violations -max_buffer_percent 12 -max_passes $hold_passes -verbose
    detailed_placement
    global_route {*}$route_options -end_incremental -congestion_iterations 70 \
        -congestion_report_file congestion.rpt -guide_file route.guide
    estimate_parasitics -global_routing
    report_clock_min_period -include_port_paths
    report_worst_slack -max -digits 7
    report_worst_slack -min -digits 7
    if {$phase eq "global-repair"} {
        set file [open global-metal3-tracks.txt]
        lassign [read $file] pattern_x pattern_y
        close $file
        replace_metal3_track_patterns $pattern_x $pattern_y
        puts "Restored platform metal3 track patterns: $pattern_x / $pattern_y"
    }
}

if {$phase eq "detailed"} {
    set_routing_layers -signal metal2-metal10 -clock metal4-metal10
    detailed_route -output_drc detailed-drc.rpt -output_guide_coverage guide-coverage.csv \
        -droute_end_iter 48 -or_seed 1 -verbose 1
}

if {$phase eq "final"} {
    extract_parasitics -ext_model_file $platform/rcx_patterns.rules
    write_spef routed.spef
    read_spef routed.spef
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
    write_def routed.def
}
set output $phase
if {$phase eq "cts-place"} {
    set output cts
} elseif {$phase eq "global-repair"} {
    set output global
}
write_db "$output.odb"
