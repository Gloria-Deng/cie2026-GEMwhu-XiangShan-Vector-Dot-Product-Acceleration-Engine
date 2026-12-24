read_liberty $::env(NANGATE45)/lib/NangateOpenCellLibrary_typical.lib
read_verilog $::env(DESIGN)/$::env(NET).v
link_design $::env(MODULE)
read_sdc $::env(DESIGN)/unit.sdc
if {$::env(NET) eq "routed"} {
    read_spef $::env(DESIGN)/routed.spef
    set_propagated_clock [get_clocks clk]
    report_parasitic_annotation
}
read_vcd -scope CheckGate/dut activity.vcd
report_activity_annotation
report_power -digits 8
exit
