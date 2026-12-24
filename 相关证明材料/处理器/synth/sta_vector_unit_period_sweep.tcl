read_liberty $::env(NANGATE45)/lib/NangateOpenCellLibrary_typical.lib
read_verilog routed.v
link_design $::env(MODULE)
read_spef routed.spef

set file [open unit.sdc r]
set base_sdc [read $file]
close $file
set io_constraints [join [lrange [split $base_sdc "\n"] 1 end] "\n"]

foreach period {10.0 8.0 7.70 7.69 7.68 7.50 6.00 4.00 3.00 2.40 2.31 2.30 2.29 2.20} {
    create_clock -name clk -period $period [get_ports clock]
    eval $io_constraints
    set_propagated_clock [get_clocks clk]
    puts "PERIOD $period"
    report_worst_slack -max -digits 6
    report_worst_slack -min -digits 6
    report_tns -max -digits 6
    report_tns -min -digits 6
    if {$period == 10.0} {
        check_setup -verbose
        report_clock_min_period -clocks [get_clocks clk]
        report_clock_min_period -clocks [get_clocks clk] -include_port_paths
    }
}
exit
