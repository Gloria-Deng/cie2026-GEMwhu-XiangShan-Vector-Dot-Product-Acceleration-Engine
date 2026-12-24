# The existing routing contains interconnect parasitics and the clock tree.
read_liberty $::env(NANGATE45)/lib/NangateOpenCellLibrary_typical.lib
set layout $::env(ANALYSIS)
read_verilog $layout.v
link_design DotControl
if {$layout == "routed"} { read_spef routed.spef }
read_sdc unit.sdc
if {$layout == "routed"} { set_propagated_clock [get_clocks clk] }
report_clock_min_period -clocks [get_clocks clk]
report_clock_min_period -clocks [get_clocks clk] -include_port_paths
puts "INTERNAL"
report_checks -from [all_registers] -to [all_registers] -path_delay max -digits 6 -format full_clock_expanded
puts "ENTRANCE"
report_checks -from [all_inputs] -to [all_registers] -path_delay max -digits 6 -format full_clock_expanded
puts "EXIT"
report_checks -from [all_registers] -to [all_outputs] -path_delay max -digits 6 -format full_clock_expanded
puts "HOLD"
report_checks -path_delay min -digits 6 -format full_clock_expanded
exit
