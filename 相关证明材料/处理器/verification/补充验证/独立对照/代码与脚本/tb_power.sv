`timescale 1ns/1ps
module tb;
  reg clock = 0;
  reg reset = 1;
  reg fire_a = 0;
  reg fire_b = 0;
  reg [127:0] a = 0, b = 0;
  wire [127:0] vd_a, vd_b;
  wire valid_a, valid_b;

`ifdef USE_EQUIV
  top_equiv_dot dut(.clock(clock), .reset(reset), .fire_a(fire_a), .fire_b(fire_b),
                    .vs1_a(a), .vs2_a(b), .vs1_b(128'b0), .vs2_b(128'b0),
                    .vd_a(vd_a), .vd_b(vd_b), .valid_a(valid_a), .valid_b(valid_b));
`else
  top_vdot_cpa dut(.clock(clock), .reset(reset), .fire_a(fire_a), .fire_b(fire_b),
                   .vs1_a(a), .vs2_a(b), .vs1_b(128'b0), .vs2_b(128'b0),
                   .vd_a(vd_a), .vd_b(vd_b), .valid_a(valid_a), .valid_b(valid_b));
`endif

  always #5 clock = ~clock;

  integer scen, i, cycles;
  reg [31:0] lfsr;
  initial begin
    if (!$value$plusargs("SCEN=%d", scen)) scen = 1;
    if (!$value$plusargs("CYCLES=%d", cycles)) cycles = 64;
    lfsr = 32'h1;
    $dumpfile(`VCD_PATH);
    $dumpvars(0, tb);
    repeat (3) @(posedge clock);
    @(negedge clock); reset = 0;
    for (i = 0; i < cycles; i = i + 1) begin
      @(negedge clock);
      lfsr = {lfsr[30:0], lfsr[31] ^ lfsr[21] ^ lfsr[1] ^ lfsr[0]};
      case (scen)
        0: begin fire_a = 0; a = 128'h0102030405060708090a0b0c0d0e0f10; b = 128'h1112131415161718191a1b1c1d1e1f20; end
        1: begin fire_a = 1; a = {lfsr, lfsr ^ 32'h5a5a5a5a, lfsr + 32'h12345678, lfsr ^ 32'hdeadbeef}; b = {lfsr ^ 32'hcafebabe, lfsr + 32'h0f0f0f0f, lfsr ^ 32'h33333333, lfsr}; end
        2: begin fire_a = (i % 2 == 0); a = {lfsr, lfsr ^ 32'h5a5a5a5a, lfsr + 32'h12345678, lfsr ^ 32'hdeadbeef}; b = {lfsr ^ 32'hcafebabe, lfsr + 32'h0f0f0f0f, lfsr ^ 32'h33333333, lfsr}; end
        3: begin fire_a = 1; a = {lfsr, lfsr ^ 32'h5a5a5a5a, lfsr + 32'h12345678, lfsr ^ 32'hdeadbeef}; b = {lfsr ^ 32'hcafebabe, lfsr + 32'h0f0f0f0f, lfsr ^ 32'h33333333, lfsr}; end
        4: begin fire_a = 1; a = {lfsr, lfsr ^ 32'h5a5a5a5a, lfsr + 32'h12345678, lfsr ^ 32'hdeadbeef}; b = {lfsr ^ 32'hcafebabe, lfsr + 32'h0f0f0f0f, lfsr ^ 32'h33333333, lfsr}; end
        5: begin fire_a = 1; a = 128'b0; b = 128'b0; end
        default: begin fire_a = 1; a = {lfsr, lfsr, lfsr, lfsr}; b = {lfsr, lfsr, lfsr, lfsr}; end
      endcase
    end
    @(negedge clock); fire_a = 0;
    repeat (4) @(posedge clock);
    $finish;
  end
endmodule
