`timescale 1ns/1ps
module vimac_tb #(parameter SHARE_VIMAC = 0);
  logic clock = 0, reset = 1;
  logic dot_valid = 0, mac_valid = 0;
  logic [127:0] dot_a = 0, dot_b = 0;
  logic [127:0] mac_a = 0, mac_b = 0;
  wire dot_ready, dot_write, mac_write;
  wire [127:0] dot_result, mac_result;
  wire [15:0] mac_saturation;
  VDotVIMacCompare
`ifdef SOURCE_RTL
    #(.SHARE_VIMAC(SHARE_VIMAC))
`endif
  dut(
    .clock(clock), .reset(reset), .dot_valid(dot_valid), .dot_a(dot_a), .dot_b(dot_b),
    .dot_ready(dot_ready), .dot_write(dot_write), .dot_result(dot_result),
    .mac_valid(mac_valid), .mac_a(mac_a), .mac_b(mac_b), .mac_old(128'd0),
    .mac_uop(6'd0), .mac_vxrm(2'd0), .mac_a_type(4'd4), .mac_b_type(4'd4),
    .mac_high(1'b0), .mac_acc(1'b0), .mac_sub(1'b0), .mac_widen(1'b0), .mac_fix(1'b0),
    .mac_result(mac_result), .mac_saturation(mac_saturation), .mac_write(mac_write)
  );
  always #5 clock = ~clock;

  string input_path, wave_path;
  int file, status, sent = 0, received = 0, mac_received = 0, cycles = 0, stalls = 0;
  int compete = 0, mac_sent = 0;
  bit accepted;
  logic [31:0] expected, pending[4];

  task automatic advance;
    @(negedge clock);
    cycles++;
    if (dot_write) begin
      if (received == sent) $fatal(1, "An unissued dot reached writeback");
      if (dot_result !== {96'd0, pending[received % 4]})
        $fatal(1, "Dot result %032x differs at result %0d", dot_result, received);
      received++;
    end
    if (mac_write) begin
      if (mac_result !== {16{8'd15}} || mac_saturation != 16'd0)
        $fatal(1, "Unexpected vector multiply %032x", mac_result);
      mac_received++;
    end
  endtask

  initial begin
    if (!$value$plusargs("input=%s", input_path) ||
        !$value$plusargs("wave=%s", wave_path))
      $fatal(1, "Specify +input and +wave");
    if ($value$plusargs("compete=%d", compete)) begin end
    file = $fopen(input_path, "r");
    if (file == 0) $fatal(1, "Cannot open %s", input_path);
    repeat (2) @(negedge clock);
    $dumpfile(wave_path);
    $dumpvars(0, dut);
    reset = 0;
    mac_a = {16{8'd3}};
    mac_b = {16{8'd5}};
    status = $fscanf(file, "%h %h %h\n", dot_a, dot_b, expected);
    while (status == 3) begin
      dot_valid = 1;
      mac_valid = (mac_sent < compete && cycles % 4 == 0);
      if (mac_valid) mac_sent++;
      #1;
      accepted = dot_ready;
      if (accepted) begin
        pending[sent % 4] = expected;
        sent++;
      end else stalls++;
      advance();
      if (accepted) status = $fscanf(file, "%h %h %h\n", dot_a, dot_b, expected);
    end
    dot_valid = 0;
    mac_valid = 0;
    repeat (2) advance();
    if (!$feof(file) || sent == 0 || sent != received ||
        mac_received != compete || mac_sent != compete)
      $fatal(1, "Incomplete replay %0d/%0d", received, sent);
    $display("VIMAC_PASS dots=%0d mac=%0d cycles=%0d stalls=%0d",
             received, mac_received, cycles, stalls);
    $finish;
  end
endmodule
