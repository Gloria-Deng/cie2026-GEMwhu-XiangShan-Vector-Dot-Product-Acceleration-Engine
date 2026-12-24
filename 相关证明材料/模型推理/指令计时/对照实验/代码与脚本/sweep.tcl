read_liberty $::env(NANGATE45)/lib/NangateOpenCellLibrary_typical.lib
read_verilog routed.v
link_design $::env(MODULE)
read_spef routed.spef

set file [open unit.sdc r]
set base_sdc [read $file]
close $file
set io_constraints [join [lrange [split $base_sdc "\n"] 1 end] "\n"]

foreach period {10.0 3.20 3.10 3.00 2.95 2.90 2.86 2.85 2.84 2.83 2.82 2.81 2.80 2.79 2.78 2.77 2.76 2.75 2.70 2.65 2.60 2.55 2.50 2.45 2.40 2.35 2.30 2.20 2.16 2.15 2.14 2.13 2.10 2.00 1.90 1.85 1.80} {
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
