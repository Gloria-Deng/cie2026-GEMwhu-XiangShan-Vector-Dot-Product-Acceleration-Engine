create_clock -name clk -period [expr {203295.0/2588}] -waveform {0 5} [get_ports clock]
set data_inputs [lsearch -all -inline -not -exact [all_inputs] [lindex [get_ports clock] 0]]
set_input_delay -clock clk -max 0.2 $data_inputs
set_input_delay -clock clk -min 0.0 $data_inputs
set_input_delay -clock clk -max 1.0 [get_ports reset]
set_input_delay -clock clk -min 0.6 [get_ports reset]
set_output_delay -clock clk -max 0.2 [all_outputs]
set_output_delay -clock clk -min 0.0 [all_outputs]
set_input_transition 0.05 $data_inputs
set_load 5.0 [all_outputs]
