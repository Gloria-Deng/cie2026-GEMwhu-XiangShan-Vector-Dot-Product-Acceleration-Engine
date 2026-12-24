read_liberty {/project/chensiyuan/vdot/semi_202611/c_n16/lib/NangateOpenCellLibrary_typical.lib}
read_verilog {mode2.v}
link_design Q4InitModes
create_clock -name core_clock -period 10 [get_ports clock]
set inputs {}
foreach port [all_inputs] { if {[get_full_name $port] ne "clock"} { lappend inputs $port } }
set_input_delay 0 -clock core_clock $inputs
set_output_delay 0 -clock core_clock [all_outputs]
report_checks -path_delay max -group_path_count 5 -format full_clock_expanded -digits 4
exit
