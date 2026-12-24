read_db $::env(ROUTED_DB)
set block [ord::get_db_block]
puts "ROUTE_CHECK module=[$block getName] routed=[design_is_routed]"
set routed_signal_nets 0
set singleton_signal_nets 0
set missing_signal_nets 0
set names [open $::env(ROUTE_NAMES) w]
foreach net [$block getNets] {
    if {[$net getSigType] in {POWER GROUND}} {
        continue
    }
    set terminals [expr {[llength [$net getITerms]] + [llength [$net getBTerms]]}]
    if {$terminals < 2} {
        incr singleton_signal_nets
    } elseif {[$net getWire] != "NULL"} {
        incr routed_signal_nets
        puts $names [$net getName]
    } else {
        incr missing_signal_nets
    }
}
close $names
puts "ROUTE_CHECK routed_signal_nets=$routed_signal_nets singleton_signal_nets=$singleton_signal_nets missing_signal_nets=$missing_signal_nets"
