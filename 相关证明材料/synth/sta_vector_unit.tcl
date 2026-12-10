read_liberty $::env(NANGATE45)/lib/NangateOpenCellLibrary_typical.lib
read_verilog routed.v
link_design $::env(MODULE)
read_sdc unit.sdc
read_spef routed.spef
set_propagated_clock [get_clocks clk]
check_setup -verbose
report_parasitic_annotation
report_worst_slack -max
report_worst_slack -min
report_tns -max
report_tns -min
report_checks -path_delay max -group_path_count 3 -digits 4 -fields {slew cap fanout}
report_checks -path_delay min -group_path_count 3 -digits 4 -fields {slew cap fanout}
exit
