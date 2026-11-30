module outer4_tb;
  logic clock = 0, reset = 1, fire = 0;
  logic [127:0] weights = 0, activation = 0, old_words = 0;
  logic [31:0] old_word = 0;
  logic accumulate = 0, grouped = 0, use_upper = 0;
  logic [1:0] quarter = 0;
  wire [127:0] result;

  VDotAccUnit dut (
    .clock(clock), .reset(reset), .io_fire(fire), .io_vs1(weights), .io_vs2(activation),
    .io_oldVd(old_word), .io_accumulate(accumulate), .io_useUpper(use_upper),
    .io_q4(1'b0), .io_iq4(1'b0), .io_highNibble(1'b0),
    .io_grouped(grouped), .io_groupIndex(quarter), .io_groupOldVd(old_words), .io_vd(result)
  );
  always #5 clock = ~clock;

  logic [127:0] pending_result = 0;
  bit pending = 0;
  int checked = 0;

  task automatic drive(input bit valid, tile, adds, upper, input int part,
    input logic [127:0] w, x, old, expected);
    @(negedge clock);
    fire = valid;
    grouped = tile;
    accumulate = adds;
    use_upper = upper;
    quarter = 2'(part);
    weights = w;
    activation = x;
    old_words = old;
    old_word = old[31:0];
    @(posedge clock);
    #1;
    if (pending) begin
      if (result !== pending_result)
        $fatal(1, "result %0d: expected %h, got %h", checked, pending_result, result);
      checked++;
    end
    pending = valid;
    pending_result = expected;
  endtask

  logic signed [7:0] w[4][32], a[4][32];
  logic [127:0] packed_weights, packed_inputs, prior, expected;
  int signed previous[4][4], sums[4][4], scalar;

  initial begin
    repeat (2) @(negedge clock);
    reset = 0;
    for (int row = 0; row < 4; row++) begin
      for (int k = 0; k < 32; k++) begin
        w[row][k] = 8'(row * 71 + k * 17 - 128);
        a[row][k] = 8'(row * 47 - k * 29 + 127);
      end
    end
    for (int step = 0; step < 8; step++) begin
      for (int row = 0; row < 4; row++)
        for (int k = 0; k < 4; k++)
          packed_weights[32*row + 8*k +: 8] = w[row][step * 4 + k];
      for (int token = 0; token < 4; token++) begin
        for (int k = 0; k < 16; k++)
          packed_inputs[8*k +: 8] = a[token][(step / 4) * 16 + k];
        for (int row = 0; row < 4; row++) begin
          prior[32*row +: 32] = step == 0 ? 32'hdeadbeef : previous[token][row];
          sums[token][row] = 0;
          for (int k = 0; k < (step + 1) * 4; k++)
            sums[token][row] += int'(w[row][k]) * int'(a[token][k]);
          expected[32*row +: 32] = sums[token][row];
          previous[token][row] = sums[token][row];
        end
        drive(1, 1, step != 0, 1, step % 4, packed_weights, packed_inputs, prior, expected);
      end
    end
    for (int count = 8; count <= 16; count += 8) begin
      scalar = count == 16 ? -230 : 0;
      for (int k = 0; k < count; k++)
        scalar += int'($signed(packed_weights[8*k +: 8])) * int'($signed(packed_inputs[8*k +: 8]));
      prior[31:0] = -230;
      drive(1, 0, count == 16, count == 16, 0, packed_weights, packed_inputs, prior, {96'b0, scalar});
    end
    drive(0, 0, 0, 0, 0, 0, 0, 0, 0);
    $display("OUTER4_RTL_PASS instructions=%0d grouped_int32=%0d legacy=%0d",
             checked, (checked - 2) * 4, 2);
    $finish;
  end
endmodule
