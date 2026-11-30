`timescale 1ns/1ps
module activity_tb;
  logic clock = 0;
  logic reset = 1;
  logic fire = 0;
  logic [127:0] weights = 0, activations = 0;
  logic [31:0] old = 0;
  logic [1:0] mode = 0, selector = 0;
  wire [127:0] result;

  VDotAccUnit dut(
    .clock(clock), .reset(reset), .io_fire(fire), .io_vs1(weights),
    .io_vs2(activations), .io_oldVd(old), .io_accumulate(mode != 0),
    .io_useUpper(mode != 0),
`ifdef TERNARY
    .io_pairIndex(selector),
`else
    .io_q4(mode == 2), .io_iq4(mode == 3), .io_highNibble(selector[0]),
`endif
    .io_vd(result)
  );

  always #5 clock = ~clock;

  string input_path, wave_path;
  integer file, status;
  integer sent = 0, checked = 0, cycles = 0;
  bit ready = 0;
  logic [31:0] expected, previous;

  initial begin
    if (!$value$plusargs("input=%s", input_path) ||
        !$value$plusargs("wave=%s", wave_path))
      $fatal(1, "Specify +input and +wave");
    file = $fopen(input_path, "r");
    if (file == 0)
      $fatal(1, "Cannot open %s", input_path);
    repeat (2) @(negedge clock);
    $dumpfile(wave_path);
    $dumpvars(0, dut);
    reset = 0;
    status = $fscanf(file, "%h %h %h %h %h %h %h\n",
                     fire, weights, activations, mode, selector, old, expected);
    while (status == 7) begin
      @(negedge clock);
      if (ready) begin
        if (result !== {96'b0, previous})
          $fatal(1, "Operation %0d: expected %08x, got %032x", checked, previous, result);
        checked++;
      end
      cycles++;
      if (fire) sent++;
      previous = expected;
      ready = fire;
      status = $fscanf(file, "%h %h %h %h %h %h %h\n",
                       fire, weights, activations, mode, selector, old, expected);
    end
    if (!$feof(file) || sent == 0 || sent != checked)
      $fatal(1, "Incomplete replay, sent=%0d checked=%0d", sent, checked);
    $display("ACTIVITY_PASS transactions=%0d cycles=%0d start_ns=20 end_ns=%0d",
             checked, cycles, 20 + 10 * cycles);
    $finish;
  end
endmodule
