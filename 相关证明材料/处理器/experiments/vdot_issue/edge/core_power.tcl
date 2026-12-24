# Use routed XSCore capacitances and activity observed in the common projection.
set platform $::env(VDOT_PLATFORM)
set work $::env(VDOT_POWER_OUTPUT)
set period $::env(VDOT_POWER_PERIOD)
set period_seconds [expr {$period * 1.0e-9}]
read_liberty $platform/lib/NangateOpenCellLibrary_typical.lib
set file [open macro-types.txt]
foreach type [split [string trim [read $file]] "\n"] {
    read_liberty $platform/lib/$type.lib
}
close $file
if {[file isfile detailed.odb]} {
    read_db detailed.odb
} else {
    read_db final.odb
}
create_clock -name core -period $period [get_ports clock]
set_propagated_clock [get_clocks core]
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
read_spef routed.spef
report_worst_slack -max -digits 7 > $work/timing-at-comparison-period.rpt
report_worst_slack -min -digits 7 >> $work/timing-at-comparison-period.rpt
report_tns -max -digits 7 >> $work/timing-at-comparison-period.rpt
report_tns -min -digits 7 >> $work/timing-at-comparison-period.rpt
report_checks -path_delay max -group_count 1 -digits 7 > $work/setup-at-comparison-period.rpt
report_checks -path_delay min -group_count 1 -digits 7 > $work/hold-at-comparison-period.rpt

set signals [open $work/routed-nets.txt w]
set net_count 0
foreach net [[ord::get_db_block] getNets] {
    if {[$net getSigType] ni {POWER GROUND}} {
        puts $signals [$net getName]
        incr net_count
    }
    rename $net {}
}
close $signals
puts [exec python3 -B $::env(VDOT_POWER_MAPPER) \
    $work/routed-nets.txt $::env(VDOT_CORE_ACTIVITY) $work/net-activity.tsv]

set activity [open $work/net-activity.tsv]
set matched 0
set no_driver 0
set annotated 0
set connected 0
set assumed_clocks 0
while {[gets $activity row] >= 0} {
    lassign [split $row "\t"] name transitions duty
    incr matched
    if {$name eq "clock"} {
        incr assumed_clocks
        continue
    }
    set net [sta::find_net $name]
    if {$net in {"" NULL}} {
        incr no_driver
        continue
    }
    set drivers [sta::net_driver_pins $net]
    if {[llength $drivers] != 1} {
        incr no_driver
        continue
    }
    set transition_rate [expr {$transitions / $period_seconds}]
    sta::set_power_pin_activity [lindex $drivers 0] $transition_rate $duty
    incr annotated
    incr connected [llength [sta::net_connected_pins_sorted $net]]
}
close $activity
set coverage [open $work/activity-coverage.csv w]
puts $coverage "signal_nets,observed_nets,direct_driver_pins,connected_pins,explicit_clock_sources,missing_or_multiple_drivers"
puts $coverage "$net_count,$matched,$annotated,$connected,$assumed_clocks,$no_driver"
close $coverage
if {$annotated == 0} {
    error "no routed driver received observed activity"
}
report_power -digits 8 > $work/power.txt
