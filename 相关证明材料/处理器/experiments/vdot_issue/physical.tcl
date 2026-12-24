# Matched XSCore placement, routing, and extracted timing in Nangate45.
set platform $::env(VDOT_PLATFORM)
set phase $::env(VDOT_PHYS_PHASE)
set route_only [expr {$phase eq "global-route-only"}]
set detailed_from_global_route [expr {$phase eq "detailed-from-global-route"}]
set detailed_after_pin_access [expr {$phase eq "detailed-after-reset"}]
if {$route_only} {
    set phase global-route
}
set period 10.0
set use_cugr [expr {[info exists ::env(VDOT_OPENROAD_RUNTIME)] && $::env(VDOT_OPENROAD_RUNTIME) ne ""}]
if {$phase ne "route-ties"} {
    read_liberty $platform/lib/NangateOpenCellLibrary_typical.lib
    set handle [open macro-types.txt]
    set macro_types [split [string trim [read $handle]] "\n"]
    close $handle
    foreach type $macro_types {
        read_liberty $platform/lib/$type.lib
    }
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

if {$phase eq "global-after-pin-access"} {
    read_db $::env(VDOT_PIN_ACCESS)
} elseif {$phase in {inventory floorplan}} {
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
        global-route cts global-repair global-route global cts
        route-ties global-route reset-routes route-ties detailed global
        detailed-from-global-route route-ties pin-access reset-routes detailed-after-reset pin-access
        final detailed extract detailed timing detailed power final
    } $phase]
    read_db "$prior.odb"
}
if {$detailed_from_global_route || $detailed_after_pin_access} {
    set phase detailed
}

if {$phase eq "inventory"} {
    record_area inventory.csv
    exit
}

if {$phase ne "route-ties"} {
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
}

if {$phase in {global-route global-after-pin-access global-repair global detailed final extract timing power}} {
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

if {$phase in {global-route global-after-pin-access global-repair global}} {
    set ::env(MIN_ROUTING_LAYER) metal2
    set ::env(MIN_CLK_ROUTING_LAYER) metal4
    set ::env(MAX_ROUTING_LAYER) metal10
    set route_options {-critical_nets_percentage 0}
    set routing_grid_scale 3
    if {$use_cugr} {
        set ::env(MIN_ROUTING_LAYER) metal1
        set route_options {-use_cugr -allow_congestion}
        set routing_grid_scale 2
    }
    source $platform/fastroute.tcl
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

if {$phase in {global-route global-after-pin-access}} {
    set block [ord::get_db_block]
    if {$phase eq "global-after-pin-access"} {
        set_global_routing_layer_adjustment metal3 0.0
        set cleared 0
        foreach net [$block getNets] {
            $net clearGuides
            rename $net {}
            incr cleared
        }
        puts "Cleared earlier guides on $cleared nets"
    }
    set grid [$block findTrackGrid [[ord::get_db_tech] findLayer metal3]]
    set pattern_x [$grid getGridPatternX 0]
    set pattern_y [$grid getGridPatternY 0]
    set file [open global-metal3-tracks.txt w]
    puts $file [list $pattern_x $pattern_y]
    close $file
    lassign $pattern_y origin count pitch
    set coarse_y [list $origin [expr {1 + ($count - 1) / $routing_grid_scale}] \
        [expr {$pitch * $routing_grid_scale}]]
    replace_metal3_track_patterns $pattern_x $coarse_y
    puts "Global search tile pitch source, metal3 Y DBU: $pitch -> [lindex $coarse_y 2]"
    flush stdout
    if {$phase eq "global-after-pin-access"} {
        global_route {*}$route_options -verbose -congestion_iterations 70 \
            -congestion_report_file congestion.rpt
        replace_metal3_track_patterns $pattern_x $pattern_y
        puts "Restored physical metal3 track spacing: $pitch DBU"
        write_db pin-access.odb
        exit
    }
    global_route {*}$route_options -verbose -congestion_iterations 70 \
        -congestion_report_file congestion-initial.rpt -guide_file route-initial.guide
    write_global_route_segments route-initial.segments
    if {$use_cugr} {
        write_db global-route.odb
        if {$route_only} {
            exit
        }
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
}

if {$phase in {global-repair pin-access} || $detailed_from_global_route} {
    set file [open global-metal3-tracks.txt]
    lassign [read $file] pattern_x pattern_y
    close $file
    replace_metal3_track_patterns $pattern_x $pattern_y
    puts "Restored platform metal3 track patterns: $pattern_x / $pattern_y"
}

if {$phase eq "route-ties"} {
    set block [ord::get_db_block]
    set db [ord::get_db]
    set tie_cells [dict create GROUND [$db findMaster LOGIC0_X1] POWER [$db findMaster LOGIC1_X1]]
    set new_nets {}
    foreach net [$block getNets] {
        set type [$net getSigType]
        if {![dict exists $tie_cells $type] || [$net isSpecial]
            || ![regexp {(^|/)(zero_|one_)$} [$net getName]] || [llength [$net getBTerms]]} {
            continue
        }
        foreach pin [$net getITerms] {
            set id [llength $new_nets]
            set name vdot_constant_net_$id
            set pin_net [odb::dbNet_create $block $name]
            set tie [odb::dbInst_create $block [dict get $tie_cells $type] vdot_constant_tie_$id]
            lassign [lrange [$pin getAvgXY] 1 2] x y
            $tie setLocation $x $y
            $tie setPlacementStatus PLACED
            $pin connect $pin_net
            [$tie findITerm Z] connect $pin_net
            lappend new_nets $name
        }
        $net setSigType SIGNAL
    }
    puts "Connected [llength $new_nets] constant inputs to individual tie cells"
    if {[llength $new_nets]} {
        global_connect
        detailed_placement -incremental
        check_placement -verbose -report_file_name tie-placement-check.txt
        set_routing_layers -signal metal2-metal10 -clock metal4-metal10
        set_nets_to_route $new_nets
        global_route -allow_congestion -critical_nets_percentage 0
        set guided 0
        foreach name $new_nets {
            if {[llength [[$block findNet $name] getGuides]]} {
                incr guided
            }
        }
        puts "Global routing provided guides for $guided constant nets"
    }
}

if {$phase eq "reset-routes"} {
    set block [ord::get_db_block]
    set clock [$block findNet clock]
    set reset [$block findNet reset]
    set clock_terminals [llength [$clock getITerms]]
    set reset_inputs {}
    foreach pin [$reset getITerms] {
        if {[$pin getIoType] eq "INPUT"} {
            lappend reset_inputs $pin
        }
    }
    set reset_port [$block findBTerm reset]
    set reset_source [$reset_port getNet]
    set reset_nets {}
    if {[$reset_source getName] ne [$reset getName]} {
        set core [$block getCoreArea]
        set master [[ord::get_db] findMaster BUF_X8]
        set bridge [odb::dbInst_create $block $master vdot_reset_source_buffer]
        lassign [lrange [$reset_port getFirstPinLocation] 1 2] x y
        set x [expr {max([$core xMin], min($x, [$core xMax] - [$master getWidth]))}]
        set y [expr {max([$core yMin], min($y, [$core yMax] - [$master getHeight]))}]
        $bridge setLocation $x $y
        $bridge setPlacementStatus PLACED
        [$bridge findITerm A] connect $reset_source
        [$bridge findITerm Z] connect $reset
        lappend reset_nets [$reset_source getName]
        puts "Reset source [$reset_source getName] drives [$reset getName] through [$bridge getName]"
    }
    clock_tree_synthesis -clk_nets reset -root_buf BUF_X8 -buf_list {BUF_X2 BUF_X4 BUF_X8} \
        -sink_clustering_enable -sink_clustering_size 32 -dont_use_dummy_load
    set reset_net_names {}
    set max_loads 0
    foreach net [$block getNets] {
        set name [$net getName]
        if {$name ne "reset" && ![string match clknet_*_reset $name]
            && ![string match clonenet_*_reset $name]} {
            continue
        }
        lappend reset_nets $name
        $net setSigType SIGNAL
        dict set reset_net_names $name 1
        set loads 0
        foreach pin [$net getITerms] {
            if {[$pin getIoType] eq "INPUT"} {
                incr loads
            }
        }
        set max_loads [expr {max($max_loads, $loads)}]
    }
    set preserved 0
    foreach pin $reset_inputs {
        set net [$pin getNet]
        if {$net ne "NULL" && [dict exists $reset_net_names [$net getName]]} {
            incr preserved
        }
    }
    puts "Reset original inputs preserved: $preserved / [llength $reset_inputs]"
    puts "Reset routed nets: [llength $reset_nets], largest net has $max_loads loads"
    puts "Core clock terminals before and after reset buffering: $clock_terminals / [llength [$clock getITerms]]"
    global_connect
    detailed_placement -incremental
    check_placement -verbose -report_file_name reset-placement-check.txt
    set_routing_layers -signal metal2-metal10 -clock metal4-metal10
    set_nets_to_route $reset_nets
    global_route -allow_congestion -critical_nets_percentage 0
    set guided 0
    foreach name $reset_nets {
        if {[llength [[$block findNet $name] getGuides]]} {
            incr guided
        }
    }
    puts "Reset nets with guides: $guided / [llength $reset_nets]"
}

if {$phase in {detailed pin-access}} {
    set_routing_layers -signal metal2-metal10 -clock metal4-metal10
}

if {$phase eq "pin-access"} {
    pin_access -verbose 1
}

if {$phase eq "detailed"} {
    set route_verbosity 1
    if {[info exists ::env(VDOT_ROUTE_PROGRESS)] && $::env(VDOT_ROUTE_PROGRESS) ne ""} {
        file mkdir $::env(VDOT_ROUTE_PROGRESS)
        detailed_route_debug -snapshot_dir $::env(VDOT_ROUTE_PROGRESS)
        set_debug_level DRT snapshot 1
        set route_verbosity 2
    }
    if {[info exists ::env(VDOT_ROUTE_CONFIG)] && $::env(VDOT_ROUTE_CONFIG) ne ""} {
        load $::env(VDOT_ROUTE_CONFIG) Vdotrouteconfig
        set route_batches {1 64}
        if {[info exists ::env(VDOT_ROUTE_BATCHES)] && $::env(VDOT_ROUTE_BATCHES) ne ""} {
            set route_batches $::env(VDOT_ROUTE_BATCHES)
        }
        puts [vdot_route_batch_sizes {*}$route_batches]
    }
    set detail_options {}
    if {$detailed_after_pin_access} {
        lappend detail_options -no_pin_access
    }
    detailed_route {*}$detail_options -output_drc detailed-drc.rpt -output_guide_coverage guide-coverage.csv \
        -droute_end_iter 48 -or_seed 1 -verbose $route_verbosity
    puts "Design routed: [design_is_routed]"
}

if {$phase in {final extract}} {
    extract_parasitics -ext_model_file $platform/rcx_patterns.rules
    write_spef routed.spef
    if {$phase eq "extract"} {
        write_def routed.def
        write_db final.odb
        exit
    }
}

if {$phase in {final timing}} {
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
    report_tns -max -digits 7
    report_tns -min -digits 7
    report_worst_slack -max -digits 7 > postroute-timing.rpt
    report_worst_slack -min -digits 7 >> postroute-timing.rpt
    report_tns -max -digits 7 >> postroute-timing.rpt
    report_tns -min -digits 7 >> postroute-timing.rpt
    report_checks -path_delay max -group_count 5 -format full_clock_expanded -digits 7 > postroute-setup.rpt
    report_checks -path_delay min -group_count 5 -format full_clock_expanded -digits 7 > postroute-hold.rpt
    check_setup -verbose > unconstrained.rpt
    record_area postroute-area.csv
    if {$phase eq "timing"} {
        exit
    }
    write_def routed.def
}
set output $phase
if {$phase eq "cts-place"} {
    set output cts
} elseif {$phase eq "global-repair"} {
    set output global
}
write_db "$output.odb"
