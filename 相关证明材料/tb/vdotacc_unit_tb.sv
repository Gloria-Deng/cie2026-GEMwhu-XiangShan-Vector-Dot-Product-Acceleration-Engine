module vdotacc_unit_tb;
  logic clock = 0;
  logic reset = 1;
  logic fire = 0;
  logic [127:0] a = 0, b = 0;
  logic [31:0] old_vd = 0;
  logic accumulate = 0, upper = 0;
  wire [127:0] vd;
`ifdef PACKED_Q4
  logic q4 = 0, high_nibble = 0;
  VDotAccUnit dut(clock, reset, fire, a, b, old_vd, accumulate, upper, q4, high_nibble, vd);
`else
  VDotAccUnit dut(clock, reset, fire, a, b, old_vd, accumulate, upper, vd);
`endif

  always #5 clock = ~clock;

  logic [127:0] expected;
  logic pending = 0;
  int checked = 0;

  task automatic drive(
    input logic valid,
    input logic [127:0] x, y,
    input logic [31:0] previous,
    input logic acc, all_bytes,
    input int nibble_shift = -1
  );
    int signed term_a, term_b;
    logic [31:0] total;
    @(negedge clock);
    a = x;
    b = y;
    fire = valid;
    old_vd = previous;
    accumulate = acc;
    upper = all_bytes;
`ifdef PACKED_Q4
    q4 = nibble_shift >= 0;
    high_nibble = nibble_shift == 4;
`endif
    @(posedge clock);
    #1;
    if (pending) begin
      if (vd !== expected) $fatal(1, "case %0d: got %h expected %h", checked, vd, expected);
      checked++;
    end
    total = acc ? previous : 32'd0;
    for (int i = 0; i < (all_bytes ? 16 : 8); ++i) begin
      if (nibble_shift < 0)
        term_a = int'($signed(x[8*i +: 8]));
      else
        term_a = int'(x[(8*i + nibble_shift) +: 4]) - 8;
      term_b = int'($signed(y[8*i +: 8]));
      total = total + term_a * term_b;
    end
    expected = {96'd0, total};
    pending = valid;
  endtask

  logic [127:0] x, y;
  initial begin
    repeat (2) @(negedge clock);
    reset = 0;
    drive(1, {16{8'h80}}, {16{8'h80}}, 32'hffffffff, 0, 0);
    drive(1, {16{8'h80}}, {16{8'h80}}, 32'hfffffff0, 1, 0);
    drive(1, {16{8'h80}}, {16{8'h80}}, 32'hfffffff0, 1, 1);
    drive(0, 0, 0, 0, 0, 0);
    drive(1, {16{8'h80}}, {16{8'h7f}}, 32'h00000010, 1, 1);
`ifdef PACKED_Q4
    x = 128'hf00fe11ed22dc33cb44ba55a96698778;
    for (int i = 0; i < 16; ++i) begin
      y[8*i +: 8] = i[0] ? 8'h7f : 8'h80;
    end
    drive(1, x, y, 32'hfffffff0, 1, 1, 0);
    drive(1, x, ~y, 32'h00000010, 1, 1, 4);
`endif
    for (int i = 0; i < 900; ++i) begin
      x = {$urandom, $urandom, $urandom, $urandom};
      y = {$urandom, $urandom, $urandom, $urandom};
      drive(i % 7 != 0, x, y, $urandom, i % 3 != 0, i % 3 == 2);
`ifdef PACKED_Q4
      drive(1, x, y, $urandom, 1, 1, 0);
      drive(1, x, ~y, $urandom, 1, 1, 4);
`endif
    end
    drive(0, 0, 0, 0, 0, 0);
    $display("PASS VDotAccUnit compared=%0d", checked);
    $finish;
  end
endmodule
