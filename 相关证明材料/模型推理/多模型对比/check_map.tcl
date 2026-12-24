read_liberty $::env(NANGATE45)/lib/NangateOpenCellLibrary_typical.lib
read_verilog mapped.v
link_design $::env(MODULE)
read_sdc unit.sdc
report_worst_slack -max -digits 5
report_worst_slack -min -digits 5
report_checks -path_delay max -group_path_count 2 -digits 5 -fields {slew cap fanout}
exit
