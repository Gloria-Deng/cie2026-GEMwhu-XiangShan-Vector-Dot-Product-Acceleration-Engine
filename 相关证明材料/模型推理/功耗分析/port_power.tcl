read_liberty $::env(NANGATE45)/lib/NangateOpenCellLibrary_typical.lib
read_verilog routed.v
link_design DotControl
read_sdc unit.sdc
read_spef routed.spef
set_propagated_clock [get_clocks clk]
set_power_activity -input_ports [get_ports reset] -activity 0 -duty 0
set_power_activity -input_ports [get_ports vl16] -activity 0 -duty 1
set_power_activity -input_ports [get_ports fire] -activity 1 -duty 0.5
source ../$::env(ACTIVITY).tcl
report_power -digits 8
exit
