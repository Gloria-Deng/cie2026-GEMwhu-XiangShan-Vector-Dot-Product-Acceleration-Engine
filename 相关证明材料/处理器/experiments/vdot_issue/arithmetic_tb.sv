module arithmetic_tb;
  logic clock = 0, reset = 1, fire = 0;
  logic [127:0] a = 0, b = 0;
  logic [31:0] old_vd = 0;
  logic accumulate = 0, upper = 0, q4 = 0, iq4 = 0, high_nibble = 0;
  wire [127:0] vd;
  logic late_valid = 0;

  `DUT dut(
    .clock(clock), .reset(reset), .io_fire(fire), .io_vs1(a), .io_vs2(b),
    .io_oldVd(old_vd), .io_accumulate(accumulate), .io_useUpper(upper),
    .io_q4(q4), .io_iq4(iq4), .io_highNibble(high_nibble),
`ifdef LATE
    .io_lateOldVd_valid(late_valid), .io_lateOldVd_bits(vd[31:0]),
`endif
    .io_vd(vd)
  );

  always #5 clock = ~clock;
  int codebook [0:15] = '{-127, -104, -83, -65, -49, -35, -22, -10,
                           1,   13,  25,  38,  53,  69,  89, 113};
  logic pending = 0, pending_forward = 0;
  logic [31:0] expected, previous_result = 0;
  int compared = 0;

  task automatic drive(
    input logic valid,
    input logic [127:0] x, y,
    input logic [31:0] old_value,
    input logic use_old, use_upper, forward_old,
    input int mode
  );
    int signed weight, activation;
    int scale_position;
    @(negedge clock);
    fire = valid;
    a = x;
    b = y;
    old_vd = old_value;
    accumulate = use_old;
    upper = use_upper;
    q4 = mode == 1 || mode == 2;
    iq4 = mode == 3 || mode == 4;
    high_nibble = mode == 2 || mode == 4;
    late_valid = pending_forward;
    @(posedge clock);
    #1;
    if (pending) begin
      if (vd !== {96'b0, expected})
        $fatal(1, "operation %0d got %h expected %h", compared, vd, expected);
      previous_result = expected;
      compared++;
    end
    expected = use_old ? (forward_old ? previous_result : old_value) : 32'd0;
    scale_position = high_nibble ? 4 : 0;
    for (int lane = 0; lane < (use_upper ? 16 : 8); lane++) begin
      if (q4) weight = int'(x[8*lane + scale_position +: 4]) - 8;
      else if (iq4) weight = codebook[x[8*lane + scale_position +: 4]];
      else weight = int'($signed(x[8*lane +: 8]));
      activation = int'($signed(y[8*lane +: 8]));
      expected += weight * activation;
    end
    pending = valid;
    pending_forward = valid && forward_old;
  endtask

  logic [127:0] x, y;
  initial begin
    repeat (2) @(negedge clock);
    reset = 0;
    for (int i = 0; i < 256; i++)
      for (int j = 0; j < 256; j++)
        drive(1, {120'b0, i[7:0]}, {120'b0, j[7:0]}, 0, 0, 0, 0, 0);
    drive(1, {16{8'h80}}, {16{8'h80}}, 32'hfffffff0, 1, 1, 0, 0);
    drive(1, {16{8'h7f}}, {16{8'h80}}, 32'h00000010, 1, 1, 0, 0);
    for (int i = 0; i < 1200; i++) begin
      x = {$urandom, $urandom, $urandom, $urandom};
      y = {$urandom, $urandom, $urandom, $urandom};
      drive(i % 19 != 0, x, y, $urandom, i % 11 != 0, i % 10 != 0,
`ifdef LATE
            i % 7 != 0,
`else
            0,
`endif
            i % 5);
    end
    drive(0, 0, 0, 0, 0, 0, 0, 0);
    $display("VDOT_ARITHMETIC_OK results=%0d", compared);
    $finish;
  end
endmodule
