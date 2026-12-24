`define EIGHT_COLUMNS
`ifndef RANDOMIZE
  `ifdef RANDOMIZE_REG_INIT
    `define RANDOMIZE
  `endif 
`endif 

`ifndef RANDOM
  `define RANDOM $random
`endif 

`ifndef INIT_RANDOM
  `define INIT_RANDOM
`endif 

`ifndef RANDOMIZE_DELAY
  `define RANDOMIZE_DELAY 0.002
`endif 

`ifndef INIT_RANDOM_PROLOG_
  `ifdef RANDOMIZE
    `ifdef VERILATOR
      `define INIT_RANDOM_PROLOG_ `INIT_RANDOM
    `else  // VERILATOR
      `define INIT_RANDOM_PROLOG_ `INIT_RANDOM #`RANDOMIZE_DELAY begin end
    `endif // VERILATOR
  `else  
    `define INIT_RANDOM_PROLOG_
  `endif 
`endif 

// Include register initializers in init blocks unless synthesis is set
`ifndef SYNTHESIS
  `ifndef ENABLE_INITIAL_REG_
    `define ENABLE_INITIAL_REG_
  `endif 
`endif // not def SYNTHESIS

// Include rmemory initializers in init blocks unless synthesis is set
`ifndef SYNTHESIS
  `ifndef ENABLE_INITIAL_MEM_
    `define ENABLE_INITIAL_MEM_
  `endif 
`endif // not def SYNTHESIS

module CompareUnit(
  input [399:0] factors,output [799:0] operands,
  output [255:0] intermediate,	
  input          clock,	
                 reset,	
                 io_fire,	
  input  [127:0] io_vs1,	
                 io_vs2,	
  input  [31:0]  io_oldVd,	
  input          io_accumulate,	
                 io_useUpper,	
                 io_q4,	
                 io_iq4,	
                 io_highNibble,	
                 io_grouped,	
                 io_eight,	
  input  [1:0]   io_groupIndex,	
  input  [127:0] io_groupOldVd,	
  output [127:0] io_vd	
);

  wire [3:0]   products_weight_nibble = io_highNibble ? io_vs1[7:4] : io_vs1[3:0];	
  reg  [7:0]   casez_tmp;	
  always_comb begin	
    casez (io_iq4 ? products_weight_nibble : 4'h0)	
      4'b0000:
        casez_tmp = 8'h81;	
      4'b0001:
        casez_tmp = 8'h98;	
      4'b0010:
        casez_tmp = 8'hAD;	
      4'b0011:
        casez_tmp = 8'hBF;	
      4'b0100:
        casez_tmp = 8'hCF;	
      4'b0101:
        casez_tmp = 8'hDD;	
      4'b0110:
        casez_tmp = 8'hEA;	
      4'b0111:
        casez_tmp = 8'hF6;	
      4'b1000:
        casez_tmp = 8'h1;	
      4'b1001:
        casez_tmp = 8'hD;	
      4'b1010:
        casez_tmp = 8'h19;	
      4'b1011:
        casez_tmp = 8'h26;	
      4'b1100:
        casez_tmp = 8'h35;	
      4'b1101:
        casez_tmp = 8'h45;	
      4'b1110:
        casez_tmp = 8'h59;	
      default:
        casez_tmp = 8'h71;	
    endcase	
  end 
  reg  [7:0]   casez_tmp_0;	
  always_comb begin	
    casez (io_groupIndex)	
      2'b00:
        casez_tmp_0 = io_vs2[7:0];	
      2'b01:
        casez_tmp_0 = io_vs2[39:32];	
      2'b10:
        casez_tmp_0 = io_vs2[71:64];	
      default:
        casez_tmp_0 = io_vs2[103:96];	
    endcase	
  end 
  reg  [7:0]   casez_tmp_1;	
  always_comb begin	
    casez (io_groupIndex)	
      2'b00:
        casez_tmp_1 = io_vs2[15:8];	
      2'b01:
        casez_tmp_1 = io_vs2[47:40];	
      2'b10:
        casez_tmp_1 = io_vs2[79:72];	
      default:
        casez_tmp_1 = io_vs2[111:104];	
    endcase	
  end 
  reg  [7:0]   casez_tmp_2;	
  always_comb begin	
    casez (io_groupIndex)	
      2'b00:
        casez_tmp_2 = io_vs2[23:16];	
      2'b01:
        casez_tmp_2 = io_vs2[55:48];	
      2'b10:
        casez_tmp_2 = io_vs2[87:80];	
      default:
        casez_tmp_2 = io_vs2[119:112];	
    endcase	
  end 
  reg  [7:0]   casez_tmp_3;	
  always_comb begin	
    casez (io_groupIndex)	
      2'b00:
        casez_tmp_3 = io_vs2[31:24];	
      2'b01:
        casez_tmp_3 = io_vs2[63:56];	
      2'b10:
        casez_tmp_3 = io_vs2[95:88];	
      default:
        casez_tmp_3 = io_vs2[127:120];	
    endcase	
  end 
  wire [3:0]   products_weight_nibble_1 = io_highNibble ? io_vs1[15:12] : io_vs1[11:8];	
  reg  [7:0]   casez_tmp_4;	
  always_comb begin	
    casez (io_iq4 ? products_weight_nibble_1 : 4'h0)	
      4'b0000:
        casez_tmp_4 = 8'h81;	
      4'b0001:
        casez_tmp_4 = 8'h98;	
      4'b0010:
        casez_tmp_4 = 8'hAD;	
      4'b0011:
        casez_tmp_4 = 8'hBF;	
      4'b0100:
        casez_tmp_4 = 8'hCF;	
      4'b0101:
        casez_tmp_4 = 8'hDD;	
      4'b0110:
        casez_tmp_4 = 8'hEA;	
      4'b0111:
        casez_tmp_4 = 8'hF6;	
      4'b1000:
        casez_tmp_4 = 8'h1;	
      4'b1001:
        casez_tmp_4 = 8'hD;	
      4'b1010:
        casez_tmp_4 = 8'h19;	
      4'b1011:
        casez_tmp_4 = 8'h26;	
      4'b1100:
        casez_tmp_4 = 8'h35;	
      4'b1101:
        casez_tmp_4 = 8'h45;	
      4'b1110:
        casez_tmp_4 = 8'h59;	
      default:
        casez_tmp_4 = 8'h71;	
    endcase	
  end 
  wire [3:0]   products_weight_nibble_2 = io_highNibble ? io_vs1[23:20] : io_vs1[19:16];	
  reg  [7:0]   casez_tmp_5;	
  always_comb begin	
    casez (io_iq4 ? products_weight_nibble_2 : 4'h0)	
      4'b0000:
        casez_tmp_5 = 8'h81;	
      4'b0001:
        casez_tmp_5 = 8'h98;	
      4'b0010:
        casez_tmp_5 = 8'hAD;	
      4'b0011:
        casez_tmp_5 = 8'hBF;	
      4'b0100:
        casez_tmp_5 = 8'hCF;	
      4'b0101:
        casez_tmp_5 = 8'hDD;	
      4'b0110:
        casez_tmp_5 = 8'hEA;	
      4'b0111:
        casez_tmp_5 = 8'hF6;	
      4'b1000:
        casez_tmp_5 = 8'h1;	
      4'b1001:
        casez_tmp_5 = 8'hD;	
      4'b1010:
        casez_tmp_5 = 8'h19;	
      4'b1011:
        casez_tmp_5 = 8'h26;	
      4'b1100:
        casez_tmp_5 = 8'h35;	
      4'b1101:
        casez_tmp_5 = 8'h45;	
      4'b1110:
        casez_tmp_5 = 8'h59;	
      default:
        casez_tmp_5 = 8'h71;	
    endcase	
  end 
  wire [3:0]   products_weight_nibble_3 = io_highNibble ? io_vs1[31:28] : io_vs1[27:24];	
  reg  [7:0]   casez_tmp_6;	
  always_comb begin	
    casez (io_iq4 ? products_weight_nibble_3 : 4'h0)	
      4'b0000:
        casez_tmp_6 = 8'h81;	
      4'b0001:
        casez_tmp_6 = 8'h98;	
      4'b0010:
        casez_tmp_6 = 8'hAD;	
      4'b0011:
        casez_tmp_6 = 8'hBF;	
      4'b0100:
        casez_tmp_6 = 8'hCF;	
      4'b0101:
        casez_tmp_6 = 8'hDD;	
      4'b0110:
        casez_tmp_6 = 8'hEA;	
      4'b0111:
        casez_tmp_6 = 8'hF6;	
      4'b1000:
        casez_tmp_6 = 8'h1;	
      4'b1001:
        casez_tmp_6 = 8'hD;	
      4'b1010:
        casez_tmp_6 = 8'h19;	
      4'b1011:
        casez_tmp_6 = 8'h26;	
      4'b1100:
        casez_tmp_6 = 8'h35;	
      4'b1101:
        casez_tmp_6 = 8'h45;	
      4'b1110:
        casez_tmp_6 = 8'h59;	
      default:
        casez_tmp_6 = 8'h71;	
    endcase	
  end 
  wire [3:0]   products_weight_nibble_4 = io_highNibble ? io_vs1[39:36] : io_vs1[35:32];	
  reg  [7:0]   casez_tmp_7;	
  always_comb begin	
    casez (io_iq4 ? products_weight_nibble_4 : 4'h0)	
      4'b0000:
        casez_tmp_7 = 8'h81;	
      4'b0001:
        casez_tmp_7 = 8'h98;	
      4'b0010:
        casez_tmp_7 = 8'hAD;	
      4'b0011:
        casez_tmp_7 = 8'hBF;	
      4'b0100:
        casez_tmp_7 = 8'hCF;	
      4'b0101:
        casez_tmp_7 = 8'hDD;	
      4'b0110:
        casez_tmp_7 = 8'hEA;	
      4'b0111:
        casez_tmp_7 = 8'hF6;	
      4'b1000:
        casez_tmp_7 = 8'h1;	
      4'b1001:
        casez_tmp_7 = 8'hD;	
      4'b1010:
        casez_tmp_7 = 8'h19;	
      4'b1011:
        casez_tmp_7 = 8'h26;	
      4'b1100:
        casez_tmp_7 = 8'h35;	
      4'b1101:
        casez_tmp_7 = 8'h45;	
      4'b1110:
        casez_tmp_7 = 8'h59;	
      default:
        casez_tmp_7 = 8'h71;	
    endcase	
  end 
  wire [3:0]   products_weight_nibble_5 = io_highNibble ? io_vs1[47:44] : io_vs1[43:40];	
  reg  [7:0]   casez_tmp_8;	
  always_comb begin	
    casez (io_iq4 ? products_weight_nibble_5 : 4'h0)	
      4'b0000:
        casez_tmp_8 = 8'h81;	
      4'b0001:
        casez_tmp_8 = 8'h98;	
      4'b0010:
        casez_tmp_8 = 8'hAD;	
      4'b0011:
        casez_tmp_8 = 8'hBF;	
      4'b0100:
        casez_tmp_8 = 8'hCF;	
      4'b0101:
        casez_tmp_8 = 8'hDD;	
      4'b0110:
        casez_tmp_8 = 8'hEA;	
      4'b0111:
        casez_tmp_8 = 8'hF6;	
      4'b1000:
        casez_tmp_8 = 8'h1;	
      4'b1001:
        casez_tmp_8 = 8'hD;	
      4'b1010:
        casez_tmp_8 = 8'h19;	
      4'b1011:
        casez_tmp_8 = 8'h26;	
      4'b1100:
        casez_tmp_8 = 8'h35;	
      4'b1101:
        casez_tmp_8 = 8'h45;	
      4'b1110:
        casez_tmp_8 = 8'h59;	
      default:
        casez_tmp_8 = 8'h71;	
    endcase	
  end 
  wire [3:0]   products_weight_nibble_6 = io_highNibble ? io_vs1[55:52] : io_vs1[51:48];	
  reg  [7:0]   casez_tmp_9;	
  always_comb begin	
    casez (io_iq4 ? products_weight_nibble_6 : 4'h0)	
      4'b0000:
        casez_tmp_9 = 8'h81;	
      4'b0001:
        casez_tmp_9 = 8'h98;	
      4'b0010:
        casez_tmp_9 = 8'hAD;	
      4'b0011:
        casez_tmp_9 = 8'hBF;	
      4'b0100:
        casez_tmp_9 = 8'hCF;	
      4'b0101:
        casez_tmp_9 = 8'hDD;	
      4'b0110:
        casez_tmp_9 = 8'hEA;	
      4'b0111:
        casez_tmp_9 = 8'hF6;	
      4'b1000:
        casez_tmp_9 = 8'h1;	
      4'b1001:
        casez_tmp_9 = 8'hD;	
      4'b1010:
        casez_tmp_9 = 8'h19;	
      4'b1011:
        casez_tmp_9 = 8'h26;	
      4'b1100:
        casez_tmp_9 = 8'h35;	
      4'b1101:
        casez_tmp_9 = 8'h45;	
      4'b1110:
        casez_tmp_9 = 8'h59;	
      default:
        casez_tmp_9 = 8'h71;	
    endcase	
  end 
  wire [3:0]   products_weight_nibble_7 = io_highNibble ? io_vs1[63:60] : io_vs1[59:56];	
  reg  [7:0]   casez_tmp_10;	
  always_comb begin	
    casez (io_iq4 ? products_weight_nibble_7 : 4'h0)	
      4'b0000:
        casez_tmp_10 = 8'h81;	
      4'b0001:
        casez_tmp_10 = 8'h98;	
      4'b0010:
        casez_tmp_10 = 8'hAD;	
      4'b0011:
        casez_tmp_10 = 8'hBF;	
      4'b0100:
        casez_tmp_10 = 8'hCF;	
      4'b0101:
        casez_tmp_10 = 8'hDD;	
      4'b0110:
        casez_tmp_10 = 8'hEA;	
      4'b0111:
        casez_tmp_10 = 8'hF6;	
      4'b1000:
        casez_tmp_10 = 8'h1;	
      4'b1001:
        casez_tmp_10 = 8'hD;	
      4'b1010:
        casez_tmp_10 = 8'h19;	
      4'b1011:
        casez_tmp_10 = 8'h26;	
      4'b1100:
        casez_tmp_10 = 8'h35;	
      4'b1101:
        casez_tmp_10 = 8'h45;	
      4'b1110:
        casez_tmp_10 = 8'h59;	
      default:
        casez_tmp_10 = 8'h71;	
    endcase	
  end 
  wire [3:0]   products_weight_nibble_8 = io_highNibble ? io_vs1[71:68] : io_vs1[67:64];	
  reg  [7:0]   casez_tmp_11;	
  always_comb begin	
    casez (io_iq4 ? products_weight_nibble_8 : 4'h0)	
      4'b0000:
        casez_tmp_11 = 8'h81;	
      4'b0001:
        casez_tmp_11 = 8'h98;	
      4'b0010:
        casez_tmp_11 = 8'hAD;	
      4'b0011:
        casez_tmp_11 = 8'hBF;	
      4'b0100:
        casez_tmp_11 = 8'hCF;	
      4'b0101:
        casez_tmp_11 = 8'hDD;	
      4'b0110:
        casez_tmp_11 = 8'hEA;	
      4'b0111:
        casez_tmp_11 = 8'hF6;	
      4'b1000:
        casez_tmp_11 = 8'h1;	
      4'b1001:
        casez_tmp_11 = 8'hD;	
      4'b1010:
        casez_tmp_11 = 8'h19;	
      4'b1011:
        casez_tmp_11 = 8'h26;	
      4'b1100:
        casez_tmp_11 = 8'h35;	
      4'b1101:
        casez_tmp_11 = 8'h45;	
      4'b1110:
        casez_tmp_11 = 8'h59;	
      default:
        casez_tmp_11 = 8'h71;	
    endcase	
  end 
  wire [3:0]   products_weight_nibble_9 = io_highNibble ? io_vs1[79:76] : io_vs1[75:72];	
  reg  [7:0]   casez_tmp_12;	
  always_comb begin	
    casez (io_iq4 ? products_weight_nibble_9 : 4'h0)	
      4'b0000:
        casez_tmp_12 = 8'h81;	
      4'b0001:
        casez_tmp_12 = 8'h98;	
      4'b0010:
        casez_tmp_12 = 8'hAD;	
      4'b0011:
        casez_tmp_12 = 8'hBF;	
      4'b0100:
        casez_tmp_12 = 8'hCF;	
      4'b0101:
        casez_tmp_12 = 8'hDD;	
      4'b0110:
        casez_tmp_12 = 8'hEA;	
      4'b0111:
        casez_tmp_12 = 8'hF6;	
      4'b1000:
        casez_tmp_12 = 8'h1;	
      4'b1001:
        casez_tmp_12 = 8'hD;	
      4'b1010:
        casez_tmp_12 = 8'h19;	
      4'b1011:
        casez_tmp_12 = 8'h26;	
      4'b1100:
        casez_tmp_12 = 8'h35;	
      4'b1101:
        casez_tmp_12 = 8'h45;	
      4'b1110:
        casez_tmp_12 = 8'h59;	
      default:
        casez_tmp_12 = 8'h71;	
    endcase	
  end 
  wire [3:0]   products_weight_nibble_10 = io_highNibble ? io_vs1[87:84] : io_vs1[83:80];	
  reg  [7:0]   casez_tmp_13;	
  always_comb begin	
    casez (io_iq4 ? products_weight_nibble_10 : 4'h0)	
      4'b0000:
        casez_tmp_13 = 8'h81;	
      4'b0001:
        casez_tmp_13 = 8'h98;	
      4'b0010:
        casez_tmp_13 = 8'hAD;	
      4'b0011:
        casez_tmp_13 = 8'hBF;	
      4'b0100:
        casez_tmp_13 = 8'hCF;	
      4'b0101:
        casez_tmp_13 = 8'hDD;	
      4'b0110:
        casez_tmp_13 = 8'hEA;	
      4'b0111:
        casez_tmp_13 = 8'hF6;	
      4'b1000:
        casez_tmp_13 = 8'h1;	
      4'b1001:
        casez_tmp_13 = 8'hD;	
      4'b1010:
        casez_tmp_13 = 8'h19;	
      4'b1011:
        casez_tmp_13 = 8'h26;	
      4'b1100:
        casez_tmp_13 = 8'h35;	
      4'b1101:
        casez_tmp_13 = 8'h45;	
      4'b1110:
        casez_tmp_13 = 8'h59;	
      default:
        casez_tmp_13 = 8'h71;	
    endcase	
  end 
  wire [3:0]   products_weight_nibble_11 = io_highNibble ? io_vs1[95:92] : io_vs1[91:88];	
  reg  [7:0]   casez_tmp_14;	
  always_comb begin	
    casez (io_iq4 ? products_weight_nibble_11 : 4'h0)	
      4'b0000:
        casez_tmp_14 = 8'h81;	
      4'b0001:
        casez_tmp_14 = 8'h98;	
      4'b0010:
        casez_tmp_14 = 8'hAD;	
      4'b0011:
        casez_tmp_14 = 8'hBF;	
      4'b0100:
        casez_tmp_14 = 8'hCF;	
      4'b0101:
        casez_tmp_14 = 8'hDD;	
      4'b0110:
        casez_tmp_14 = 8'hEA;	
      4'b0111:
        casez_tmp_14 = 8'hF6;	
      4'b1000:
        casez_tmp_14 = 8'h1;	
      4'b1001:
        casez_tmp_14 = 8'hD;	
      4'b1010:
        casez_tmp_14 = 8'h19;	
      4'b1011:
        casez_tmp_14 = 8'h26;	
      4'b1100:
        casez_tmp_14 = 8'h35;	
      4'b1101:
        casez_tmp_14 = 8'h45;	
      4'b1110:
        casez_tmp_14 = 8'h59;	
      default:
        casez_tmp_14 = 8'h71;	
    endcase	
  end 
  wire [3:0]   products_weight_nibble_12 =
    io_highNibble ? io_vs1[103:100] : io_vs1[99:96];	
  reg  [7:0]   casez_tmp_15;	
  always_comb begin	
    casez (io_iq4 ? products_weight_nibble_12 : 4'h0)	
      4'b0000:
        casez_tmp_15 = 8'h81;	
      4'b0001:
        casez_tmp_15 = 8'h98;	
      4'b0010:
        casez_tmp_15 = 8'hAD;	
      4'b0011:
        casez_tmp_15 = 8'hBF;	
      4'b0100:
        casez_tmp_15 = 8'hCF;	
      4'b0101:
        casez_tmp_15 = 8'hDD;	
      4'b0110:
        casez_tmp_15 = 8'hEA;	
      4'b0111:
        casez_tmp_15 = 8'hF6;	
      4'b1000:
        casez_tmp_15 = 8'h1;	
      4'b1001:
        casez_tmp_15 = 8'hD;	
      4'b1010:
        casez_tmp_15 = 8'h19;	
      4'b1011:
        casez_tmp_15 = 8'h26;	
      4'b1100:
        casez_tmp_15 = 8'h35;	
      4'b1101:
        casez_tmp_15 = 8'h45;	
      4'b1110:
        casez_tmp_15 = 8'h59;	
      default:
        casez_tmp_15 = 8'h71;	
    endcase	
  end 
  wire [3:0]   products_weight_nibble_13 =
    io_highNibble ? io_vs1[111:108] : io_vs1[107:104];	
  reg  [7:0]   casez_tmp_16;	
  always_comb begin	
    casez (io_iq4 ? products_weight_nibble_13 : 4'h0)	
      4'b0000:
        casez_tmp_16 = 8'h81;	
      4'b0001:
        casez_tmp_16 = 8'h98;	
      4'b0010:
        casez_tmp_16 = 8'hAD;	
      4'b0011:
        casez_tmp_16 = 8'hBF;	
      4'b0100:
        casez_tmp_16 = 8'hCF;	
      4'b0101:
        casez_tmp_16 = 8'hDD;	
      4'b0110:
        casez_tmp_16 = 8'hEA;	
      4'b0111:
        casez_tmp_16 = 8'hF6;	
      4'b1000:
        casez_tmp_16 = 8'h1;	
      4'b1001:
        casez_tmp_16 = 8'hD;	
      4'b1010:
        casez_tmp_16 = 8'h19;	
      4'b1011:
        casez_tmp_16 = 8'h26;	
      4'b1100:
        casez_tmp_16 = 8'h35;	
      4'b1101:
        casez_tmp_16 = 8'h45;	
      4'b1110:
        casez_tmp_16 = 8'h59;	
      default:
        casez_tmp_16 = 8'h71;	
    endcase	
  end 
  wire [3:0]   products_weight_nibble_14 =
    io_highNibble ? io_vs1[119:116] : io_vs1[115:112];	
  reg  [7:0]   casez_tmp_17;	
  always_comb begin	
    casez (io_iq4 ? products_weight_nibble_14 : 4'h0)	
      4'b0000:
        casez_tmp_17 = 8'h81;	
      4'b0001:
        casez_tmp_17 = 8'h98;	
      4'b0010:
        casez_tmp_17 = 8'hAD;	
      4'b0011:
        casez_tmp_17 = 8'hBF;	
      4'b0100:
        casez_tmp_17 = 8'hCF;	
      4'b0101:
        casez_tmp_17 = 8'hDD;	
      4'b0110:
        casez_tmp_17 = 8'hEA;	
      4'b0111:
        casez_tmp_17 = 8'hF6;	
      4'b1000:
        casez_tmp_17 = 8'h1;	
      4'b1001:
        casez_tmp_17 = 8'hD;	
      4'b1010:
        casez_tmp_17 = 8'h19;	
      4'b1011:
        casez_tmp_17 = 8'h26;	
      4'b1100:
        casez_tmp_17 = 8'h35;	
      4'b1101:
        casez_tmp_17 = 8'h45;	
      4'b1110:
        casez_tmp_17 = 8'h59;	
      default:
        casez_tmp_17 = 8'h71;	
    endcase	
  end 
  wire [3:0]   products_weight_nibble_15 =
    io_highNibble ? io_vs1[127:124] : io_vs1[123:120];	
  reg  [7:0]   casez_tmp_18;	
  always_comb begin	
    casez (io_iq4 ? products_weight_nibble_15 : 4'h0)	
      4'b0000:
        casez_tmp_18 = 8'h81;	
      4'b0001:
        casez_tmp_18 = 8'h98;	
      4'b0010:
        casez_tmp_18 = 8'hAD;	
      4'b0011:
        casez_tmp_18 = 8'hBF;	
      4'b0100:
        casez_tmp_18 = 8'hCF;	
      4'b0101:
        casez_tmp_18 = 8'hDD;	
      4'b0110:
        casez_tmp_18 = 8'hEA;	
      4'b0111:
        casez_tmp_18 = 8'hF6;	
      4'b1000:
        casez_tmp_18 = 8'h1;	
      4'b1001:
        casez_tmp_18 = 8'hD;	
      4'b1010:
        casez_tmp_18 = 8'h19;	
      4'b1011:
        casez_tmp_18 = 8'h26;	
      4'b1100:
        casez_tmp_18 = 8'h35;	
      4'b1101:
        casez_tmp_18 = 8'h45;	
      4'b1110:
        casez_tmp_18 = 8'h59;	
      default:
        casez_tmp_18 = 8'h71;	
    endcase	
  end 
  reg  [16:0]  pairs_0;	
  reg  [16:0]  pairs_1;	
  reg  [16:0]  pairs_2;	
  reg  [16:0]  pairs_3;	
  reg  [16:0]  pairs_4;	
  reg  [16:0]  pairs_5;	
  reg  [16:0]  pairs_6;	
  reg  [16:0]  pairs_7;	
  reg          groupedS1;	
  reg          validS1;	
  reg  [31:0]  io_vd_baseS1;	
  reg  [31:0]  io_vd_low;	
  reg  [31:0]  io_vd_high_prior;	
  reg  [31:0]  io_vd_high_0;	
  reg  [31:0]  io_vd_high_prior_1;	
  reg  [31:0]  io_vd_high_1;	
  reg  [31:0]  io_vd_high_prior_2;	
  reg  [31:0]  io_vd_high_2;	
  reg          io_vd_groupedS2;	
  wire [3:0]   _products_weight_linear_T = products_weight_nibble ^ 4'h8;	
  wire [7:0]   products_weight =
    io_iq4
      ? casez_tmp
      : io_q4
          ? {{4{_products_weight_linear_T[3]}}, _products_weight_linear_T}
          : io_vs1[7:0];	
  wire [7:0]   products_activation = io_grouped ? casez_tmp_0 : io_vs2[7:0];	
  wire [12:0]  products_first = factors[0+:13];	
  wire [7:0]   _products_second_T =
    io_eight ? (io_groupIndex[1] ? io_vs2[103:96] : io_vs2[39:32]) : products_activation;	
  wire [11:0]  products_second = factors[13+:12];	
  wire [15:0]  products_0 =
    {{3{products_first[12]}}, products_first}
    + (io_eight ? {{4{products_second[11]}}, products_second} : {products_second, 4'h0});	
  wire [3:0]   _products_weight_linear_T_3 = products_weight_nibble_1 ^ 4'h8;	
  wire [7:0]   products_weight_1 =
    io_iq4
      ? casez_tmp_4
      : io_q4
          ? {{4{_products_weight_linear_T_3[3]}}, _products_weight_linear_T_3}
          : io_vs1[15:8];	
  wire [7:0]   products_activation_1 = io_grouped ? casez_tmp_1 : io_vs2[15:8];	
  wire [12:0]  products_first_1 = factors[25+:13];	
  wire [7:0]   _products_second_T_1 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[111:104] : io_vs2[47:40])
      : products_activation_1;	
  wire [11:0]  products_second_1 = factors[38+:12];	
  wire [15:0]  products_1 =
    {{3{products_first_1[12]}}, products_first_1}
    + (io_eight
         ? {{4{products_second_1[11]}}, products_second_1}
         : {products_second_1, 4'h0});	
  wire [3:0]   _products_weight_linear_T_6 = products_weight_nibble_2 ^ 4'h8;	
  wire [7:0]   products_weight_2 =
    io_iq4
      ? casez_tmp_5
      : io_q4
          ? {{4{_products_weight_linear_T_6[3]}}, _products_weight_linear_T_6}
          : io_vs1[23:16];	
  wire [7:0]   products_activation_2 = io_grouped ? casez_tmp_2 : io_vs2[23:16];	
  wire [12:0]  products_first_2 = factors[50+:13];	
  wire [7:0]   _products_second_T_2 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[119:112] : io_vs2[55:48])
      : products_activation_2;	
  wire [11:0]  products_second_2 = factors[63+:12];	
  wire [15:0]  products_2 =
    {{3{products_first_2[12]}}, products_first_2}
    + (io_eight
         ? {{4{products_second_2[11]}}, products_second_2}
         : {products_second_2, 4'h0});	
  wire [3:0]   _products_weight_linear_T_9 = products_weight_nibble_3 ^ 4'h8;	
  wire [7:0]   products_weight_3 =
    io_iq4
      ? casez_tmp_6
      : io_q4
          ? {{4{_products_weight_linear_T_9[3]}}, _products_weight_linear_T_9}
          : io_vs1[31:24];	
  wire [7:0]   products_activation_3 = io_grouped ? casez_tmp_3 : io_vs2[31:24];	
  wire [12:0]  products_first_3 = factors[75+:13];	
  wire [7:0]   _products_second_T_3 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[127:120] : io_vs2[63:56])
      : products_activation_3;	
  wire [11:0]  products_second_3 = factors[88+:12];	
  wire [15:0]  products_3 =
    {{3{products_first_3[12]}}, products_first_3}
    + (io_eight
         ? {{4{products_second_3[11]}}, products_second_3}
         : {products_second_3, 4'h0});	
  wire [3:0]   _products_weight_linear_T_12 = products_weight_nibble_4 ^ 4'h8;	
  wire [7:0]   products_weight_4 =
    io_iq4
      ? casez_tmp_7
      : io_q4
          ? {{4{_products_weight_linear_T_12[3]}}, _products_weight_linear_T_12}
          : io_vs1[39:32];	
  wire [7:0]   products_activation_4 = io_grouped ? casez_tmp_0 : io_vs2[39:32];	
  wire [12:0]  products_first_4 = factors[100+:13];	
  wire [7:0]   _products_second_T_4 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[103:96] : io_vs2[39:32])
      : products_activation_4;	
  wire [11:0]  products_second_4 = factors[113+:12];	
  wire [15:0]  products_4 =
    {{3{products_first_4[12]}}, products_first_4}
    + (io_eight
         ? {{4{products_second_4[11]}}, products_second_4}
         : {products_second_4, 4'h0});	
  wire [3:0]   _products_weight_linear_T_15 = products_weight_nibble_5 ^ 4'h8;	
  wire [7:0]   products_weight_5 =
    io_iq4
      ? casez_tmp_8
      : io_q4
          ? {{4{_products_weight_linear_T_15[3]}}, _products_weight_linear_T_15}
          : io_vs1[47:40];	
  wire [7:0]   products_activation_5 = io_grouped ? casez_tmp_1 : io_vs2[47:40];	
  wire [12:0]  products_first_5 = factors[125+:13];	
  wire [7:0]   _products_second_T_5 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[111:104] : io_vs2[47:40])
      : products_activation_5;	
  wire [11:0]  products_second_5 = factors[138+:12];	
  wire [15:0]  products_5 =
    {{3{products_first_5[12]}}, products_first_5}
    + (io_eight
         ? {{4{products_second_5[11]}}, products_second_5}
         : {products_second_5, 4'h0});	
  wire [3:0]   _products_weight_linear_T_18 = products_weight_nibble_6 ^ 4'h8;	
  wire [7:0]   products_weight_6 =
    io_iq4
      ? casez_tmp_9
      : io_q4
          ? {{4{_products_weight_linear_T_18[3]}}, _products_weight_linear_T_18}
          : io_vs1[55:48];	
  wire [7:0]   products_activation_6 = io_grouped ? casez_tmp_2 : io_vs2[55:48];	
  wire [12:0]  products_first_6 = factors[150+:13];	
  wire [7:0]   _products_second_T_6 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[119:112] : io_vs2[55:48])
      : products_activation_6;	
  wire [11:0]  products_second_6 = factors[163+:12];	
  wire [15:0]  products_6 =
    {{3{products_first_6[12]}}, products_first_6}
    + (io_eight
         ? {{4{products_second_6[11]}}, products_second_6}
         : {products_second_6, 4'h0});	
  wire [3:0]   _products_weight_linear_T_21 = products_weight_nibble_7 ^ 4'h8;	
  wire [7:0]   products_weight_7 =
    io_iq4
      ? casez_tmp_10
      : io_q4
          ? {{4{_products_weight_linear_T_21[3]}}, _products_weight_linear_T_21}
          : io_vs1[63:56];	
  wire [7:0]   products_activation_7 = io_grouped ? casez_tmp_3 : io_vs2[63:56];	
  wire [12:0]  products_first_7 = factors[175+:13];	
  wire [7:0]   _products_second_T_7 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[127:120] : io_vs2[63:56])
      : products_activation_7;	
  wire [11:0]  products_second_7 = factors[188+:12];	
  wire [15:0]  products_7 =
    {{3{products_first_7[12]}}, products_first_7}
    + (io_eight
         ? {{4{products_second_7[11]}}, products_second_7}
         : {products_second_7, 4'h0});	
  wire [3:0]   _products_weight_linear_T_24 = products_weight_nibble_8 ^ 4'h8;	
  wire [7:0]   products_enabledA =
    io_useUpper
      ? (io_iq4
           ? casez_tmp_11
           : io_q4
               ? {{4{_products_weight_linear_T_24[3]}}, _products_weight_linear_T_24}
               : io_vs1[71:64])
      : 8'h0;	
  wire [7:0]   products_activation_8 = io_grouped ? casez_tmp_0 : io_vs2[71:64];	
  wire [12:0]  products_first_8 = factors[200+:13];	
  wire [7:0]   _products_second_T_8 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[103:96] : io_vs2[39:32])
      : products_activation_8;	
  wire [11:0]  products_second_8 = factors[213+:12];	
  wire [15:0]  products_8 =
    {{3{products_first_8[12]}}, products_first_8}
    + (io_eight
         ? {{4{products_second_8[11]}}, products_second_8}
         : {products_second_8, 4'h0});	
  wire [3:0]   _products_weight_linear_T_27 = products_weight_nibble_9 ^ 4'h8;	
  wire [7:0]   products_enabledA_1 =
    io_useUpper
      ? (io_iq4
           ? casez_tmp_12
           : io_q4
               ? {{4{_products_weight_linear_T_27[3]}}, _products_weight_linear_T_27}
               : io_vs1[79:72])
      : 8'h0;	
  wire [7:0]   products_activation_9 = io_grouped ? casez_tmp_1 : io_vs2[79:72];	
  wire [12:0]  products_first_9 = factors[225+:13];	
  wire [7:0]   _products_second_T_9 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[111:104] : io_vs2[47:40])
      : products_activation_9;	
  wire [11:0]  products_second_9 = factors[238+:12];	
  wire [15:0]  products_9 =
    {{3{products_first_9[12]}}, products_first_9}
    + (io_eight
         ? {{4{products_second_9[11]}}, products_second_9}
         : {products_second_9, 4'h0});	
  wire [3:0]   _products_weight_linear_T_30 = products_weight_nibble_10 ^ 4'h8;	
  wire [7:0]   products_enabledA_2 =
    io_useUpper
      ? (io_iq4
           ? casez_tmp_13
           : io_q4
               ? {{4{_products_weight_linear_T_30[3]}}, _products_weight_linear_T_30}
               : io_vs1[87:80])
      : 8'h0;	
  wire [7:0]   products_activation_10 = io_grouped ? casez_tmp_2 : io_vs2[87:80];	
  wire [12:0]  products_first_10 = factors[250+:13];	
  wire [7:0]   _products_second_T_10 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[119:112] : io_vs2[55:48])
      : products_activation_10;	
  wire [11:0]  products_second_10 = factors[263+:12];	
  wire [15:0]  products_10 =
    {{3{products_first_10[12]}}, products_first_10}
    + (io_eight
         ? {{4{products_second_10[11]}}, products_second_10}
         : {products_second_10, 4'h0});	
  wire [3:0]   _products_weight_linear_T_33 = products_weight_nibble_11 ^ 4'h8;	
  wire [7:0]   products_enabledA_3 =
    io_useUpper
      ? (io_iq4
           ? casez_tmp_14
           : io_q4
               ? {{4{_products_weight_linear_T_33[3]}}, _products_weight_linear_T_33}
               : io_vs1[95:88])
      : 8'h0;	
  wire [7:0]   products_activation_11 = io_grouped ? casez_tmp_3 : io_vs2[95:88];	
  wire [12:0]  products_first_11 = factors[275+:13];	
  wire [7:0]   _products_second_T_11 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[127:120] : io_vs2[63:56])
      : products_activation_11;	
  wire [11:0]  products_second_11 = factors[288+:12];	
  wire [15:0]  products_11 =
    {{3{products_first_11[12]}}, products_first_11}
    + (io_eight
         ? {{4{products_second_11[11]}}, products_second_11}
         : {products_second_11, 4'h0});	
  wire [3:0]   _products_weight_linear_T_36 = products_weight_nibble_12 ^ 4'h8;	
  wire [7:0]   products_enabledA_4 =
    io_useUpper
      ? (io_iq4
           ? casez_tmp_15
           : io_q4
               ? {{4{_products_weight_linear_T_36[3]}}, _products_weight_linear_T_36}
               : io_vs1[103:96])
      : 8'h0;	
  wire [7:0]   products_activation_12 = io_grouped ? casez_tmp_0 : io_vs2[103:96];	
  wire [12:0]  products_first_12 = factors[300+:13];	
  wire [7:0]   _products_second_T_12 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[103:96] : io_vs2[39:32])
      : products_activation_12;	
  wire [11:0]  products_second_12 = factors[313+:12];	
  wire [15:0]  products_12 =
    {{3{products_first_12[12]}}, products_first_12}
    + (io_eight
         ? {{4{products_second_12[11]}}, products_second_12}
         : {products_second_12, 4'h0});	
  wire [3:0]   _products_weight_linear_T_39 = products_weight_nibble_13 ^ 4'h8;	
  wire [7:0]   products_enabledA_5 =
    io_useUpper
      ? (io_iq4
           ? casez_tmp_16
           : io_q4
               ? {{4{_products_weight_linear_T_39[3]}}, _products_weight_linear_T_39}
               : io_vs1[111:104])
      : 8'h0;	
  wire [7:0]   products_activation_13 = io_grouped ? casez_tmp_1 : io_vs2[111:104];	
  wire [12:0]  products_first_13 = factors[325+:13];	
  wire [7:0]   _products_second_T_13 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[111:104] : io_vs2[47:40])
      : products_activation_13;	
  wire [11:0]  products_second_13 = factors[338+:12];	
  wire [15:0]  products_13 =
    {{3{products_first_13[12]}}, products_first_13}
    + (io_eight
         ? {{4{products_second_13[11]}}, products_second_13}
         : {products_second_13, 4'h0});	
  wire [3:0]   _products_weight_linear_T_42 = products_weight_nibble_14 ^ 4'h8;	
  wire [7:0]   products_enabledA_6 =
    io_useUpper
      ? (io_iq4
           ? casez_tmp_17
           : io_q4
               ? {{4{_products_weight_linear_T_42[3]}}, _products_weight_linear_T_42}
               : io_vs1[119:112])
      : 8'h0;	
  wire [7:0]   products_activation_14 = io_grouped ? casez_tmp_2 : io_vs2[119:112];	
  wire [12:0]  products_first_14 = factors[350+:13];	
  wire [7:0]   _products_second_T_14 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[119:112] : io_vs2[55:48])
      : products_activation_14;	
  wire [11:0]  products_second_14 = factors[363+:12];	
  wire [15:0]  products_14 =
    {{3{products_first_14[12]}}, products_first_14}
    + (io_eight
         ? {{4{products_second_14[11]}}, products_second_14}
         : {products_second_14, 4'h0});	
  wire [3:0]   _products_weight_linear_T_45 = products_weight_nibble_15 ^ 4'h8;	
  wire [7:0]   products_enabledA_7 =
    io_useUpper
      ? (io_iq4
           ? casez_tmp_18
           : io_q4
               ? {{4{_products_weight_linear_T_45[3]}}, _products_weight_linear_T_45}
               : io_vs1[127:120])
      : 8'h0;	
  wire [7:0]   products_activation_15 = io_grouped ? casez_tmp_3 : io_vs2[127:120];	
  wire [12:0]  products_first_15 = factors[375+:13];	
  wire [7:0]   _products_second_T_15 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[127:120] : io_vs2[63:56])
      : products_activation_15;	
  wire [11:0]  products_second_15 = factors[388+:12];	
  wire [15:0]  products_15 =
    {{3{products_first_15[12]}}, products_first_15}
    + (io_eight
         ? {{4{products_second_15[11]}}, products_second_15}
         : {products_second_15, 4'h0});	
  wire [17:0]  io_vd_dots_0 = {pairs_0[16], pairs_0} + {pairs_1[16], pairs_1};	
  wire [19:0]  _GEN = {{2{io_vd_dots_0[17]}}, io_vd_dots_0};	
  wire [17:0]  io_vd_dots_1 = {pairs_2[16], pairs_2} + {pairs_3[16], pairs_3};	
  wire [17:0]  io_vd_dots_2 = {pairs_4[16], pairs_4} + {pairs_5[16], pairs_5};	
  wire [17:0]  io_vd_dots_3 = {pairs_6[16], pairs_6} + {pairs_7[16], pairs_7};	
  wire [127:0] _io_vd_old_T = io_accumulate ? io_groupOldVd : 128'h0;	
  wire [19:0]  io_vd_first_side_0 = groupedS1 ? 20'h0 : {2'h0, io_vd_dots_1 ^ 18'h20000};	
  wire [19:0]  io_vd_first_side_1 = groupedS1 ? 20'h0 : {2'h0, io_vd_dots_2 ^ 18'h20000};	
  wire [19:0]  io_vd_first_side_2 = groupedS1 ? 20'h0 : {2'h0, io_vd_dots_3 ^ 18'h20000};	
  wire [19:0]  io_vd_first_extra_0 =
    io_vd_first_side_0 ^ io_vd_first_side_1 ^ io_vd_first_side_2;	
  wire [19:0]  io_vd_first_extra_1 =
    {io_vd_first_side_0[18:0] & io_vd_first_side_1[18:0] | io_vd_first_side_0[18:0]
       & io_vd_first_side_2[18:0] | io_vd_first_side_1[18:0] & io_vd_first_side_2[18:0],
     1'h0};	
  wire [19:0]  _GEN_0 =
    io_vd_first_extra_0 & io_vd_first_extra_1 | _GEN & io_vd_first_extra_0 | _GEN
    & io_vd_first_extra_1;	
  wire [31:0]  io_vd_first_0 =
    {12'h0, io_vd_first_extra_0 ^ io_vd_first_extra_1}
    ^ {{14{io_vd_dots_0[17]}}, io_vd_dots_0};	
  wire [30:0]  _GEN_1 = {10'h0, _GEN_0, 1'h0};	
  always @(posedge clock) begin	
    if (io_fire) begin	
      pairs_0 <= {products_0[15], products_0} + {products_1[15], products_1};	
      pairs_1 <= {products_2[15], products_2} + {products_3[15], products_3};	
      pairs_2 <= {products_4[15], products_4} + {products_5[15], products_5};	
      pairs_3 <= {products_6[15], products_6} + {products_7[15], products_7};	
      pairs_4 <= {products_8[15], products_8} + {products_9[15], products_9};	
      pairs_5 <= {products_10[15], products_10} + {products_11[15], products_11};	
      pairs_6 <= {products_12[15], products_12} + {products_13[15], products_13};	
      pairs_7 <= {products_14[15], products_14} + {products_15[15], products_15};	
      groupedS1 <= io_grouped;	
      io_vd_baseS1 <=
        io_grouped ? _io_vd_old_T[31:0] : (io_accumulate ? io_oldVd : 32'h0) - 32'h60000;	
    end
    if (validS1) begin	
      io_vd_low <=
        (io_vd_first_0 ^ {11'h0, _GEN_0, 1'h0} ^ io_vd_baseS1)
        + {io_vd_first_0[30:0] & _GEN_1 | io_vd_first_0[30:0] & io_vd_baseS1[30:0]
             | _GEN_1 & io_vd_baseS1[30:0],
           1'h0};	
      io_vd_groupedS2 <= groupedS1;	
    end
    if (io_fire & io_grouped) begin	
      io_vd_high_prior <= _io_vd_old_T[63:32];	
      io_vd_high_prior_1 <= _io_vd_old_T[95:64];	
      io_vd_high_prior_2 <= _io_vd_old_T[127:96];	
    end
    if (validS1 & groupedS1) begin	
      io_vd_high_0 <= io_vd_high_prior + {{14{io_vd_dots_1[17]}}, io_vd_dots_1};	
      io_vd_high_1 <= io_vd_high_prior_1 + {{14{io_vd_dots_2[17]}}, io_vd_dots_2};	
      io_vd_high_2 <= io_vd_high_prior_2 + {{14{io_vd_dots_3[17]}}, io_vd_dots_3};	
    end
    if (reset)	
      validS1 <= 1'h0;	
    else	
      validS1 <= io_fire;	
  end 
  `ifdef ENABLE_INITIAL_REG_	
    `ifdef FIRRTL_BEFORE_INITIAL	
      `FIRRTL_BEFORE_INITIAL	
    `endif 
    logic [31:0] _RANDOM[0:14];	
    initial begin	
      `ifdef INIT_RANDOM_PROLOG_	
        `INIT_RANDOM_PROLOG_	
      `endif 
      `ifdef RANDOMIZE_REG_INIT	
        for (logic [3:0] i = 4'h0; i < 4'hF; i += 4'h1) begin
          _RANDOM[i] = `RANDOM;	
        end	
        pairs_0 = _RANDOM[4'h0][16:0];	
        pairs_1 = {_RANDOM[4'h0][31:17], _RANDOM[4'h1][1:0]};	
        pairs_2 = _RANDOM[4'h1][18:2];	
        pairs_3 = {_RANDOM[4'h1][31:19], _RANDOM[4'h2][3:0]};	
        pairs_4 = _RANDOM[4'h2][20:4];	
        pairs_5 = {_RANDOM[4'h2][31:21], _RANDOM[4'h3][5:0]};	
        pairs_6 = _RANDOM[4'h3][22:6];	
        pairs_7 = {_RANDOM[4'h3][31:23], _RANDOM[4'h4][7:0]};	
        groupedS1 = _RANDOM[4'h5][8];	
        validS1 = _RANDOM[4'h5][9];	
        io_vd_baseS1 = {_RANDOM[4'h6][31:10], _RANDOM[4'h7][9:0]};	
        io_vd_low = {_RANDOM[4'h7][31:10], _RANDOM[4'h8][9:0]};	
        io_vd_high_prior = {_RANDOM[4'h8][31:10], _RANDOM[4'h9][9:0]};	
        io_vd_high_0 = {_RANDOM[4'h9][31:10], _RANDOM[4'hA][9:0]};	
        io_vd_high_prior_1 = {_RANDOM[4'hA][31:10], _RANDOM[4'hB][9:0]};	
        io_vd_high_1 = {_RANDOM[4'hB][31:10], _RANDOM[4'hC][9:0]};	
        io_vd_high_prior_2 = {_RANDOM[4'hC][31:10], _RANDOM[4'hD][9:0]};	
        io_vd_high_2 = {_RANDOM[4'hD][31:10], _RANDOM[4'hE][9:0]};	
        io_vd_groupedS2 = _RANDOM[4'hE][10];	
      `endif 
    end 
    `ifdef FIRRTL_AFTER_INITIAL	
      `FIRRTL_AFTER_INITIAL	
    `endif 
  `endif 
  assign io_vd =
    {io_vd_groupedS2 ? {io_vd_high_2, io_vd_high_1, io_vd_high_0} : 96'h0, io_vd_low};	
  assign intermediate = {products_15, products_14, products_13, products_12, products_11, products_10, products_9, products_8, products_7, products_6, products_5, products_4, products_3, products_2, products_1, products_0};
  assign operands[0+:13]={{9{io_eight & ~(products_weight[3])}},
     products_weight[3] ^ io_eight,
     products_weight[2:0]} ;
  assign operands[13+:13]= {{5{products_activation[7]}}, products_activation};
  assign operands[26+:12]={{9{products_weight[7] ^ io_eight}}, products_weight[6:4]}
    ;
  assign operands[38+:12]= {{4{_products_second_T[7]}}, _products_second_T};
  assign operands[50+:13]={{9{io_eight & ~(products_weight_1[3])}},
     products_weight_1[3] ^ io_eight,
     products_weight_1[2:0]} ;
  assign operands[63+:13]= {{5{products_activation_1[7]}}, products_activation_1};
  assign operands[76+:12]={{9{products_weight_1[7] ^ io_eight}}, products_weight_1[6:4]}
    ;
  assign operands[88+:12]= {{4{_products_second_T_1[7]}}, _products_second_T_1};
  assign operands[100+:13]={{9{io_eight & ~(products_weight_2[3])}},
     products_weight_2[3] ^ io_eight,
     products_weight_2[2:0]} ;
  assign operands[113+:13]= {{5{products_activation_2[7]}}, products_activation_2};
  assign operands[126+:12]={{9{products_weight_2[7] ^ io_eight}}, products_weight_2[6:4]}
    ;
  assign operands[138+:12]= {{4{_products_second_T_2[7]}}, _products_second_T_2};
  assign operands[150+:13]={{9{io_eight & ~(products_weight_3[3])}},
     products_weight_3[3] ^ io_eight,
     products_weight_3[2:0]} ;
  assign operands[163+:13]= {{5{products_activation_3[7]}}, products_activation_3};
  assign operands[176+:12]={{9{products_weight_3[7] ^ io_eight}}, products_weight_3[6:4]}
    ;
  assign operands[188+:12]= {{4{_products_second_T_3[7]}}, _products_second_T_3};
  assign operands[200+:13]={{9{io_eight & ~(products_weight_4[3])}},
     products_weight_4[3] ^ io_eight,
     products_weight_4[2:0]} ;
  assign operands[213+:13]= {{5{products_activation_4[7]}}, products_activation_4};
  assign operands[226+:12]={{9{products_weight_4[7] ^ io_eight}}, products_weight_4[6:4]}
    ;
  assign operands[238+:12]= {{4{_products_second_T_4[7]}}, _products_second_T_4};
  assign operands[250+:13]={{9{io_eight & ~(products_weight_5[3])}},
     products_weight_5[3] ^ io_eight,
     products_weight_5[2:0]} ;
  assign operands[263+:13]= {{5{products_activation_5[7]}}, products_activation_5};
  assign operands[276+:12]={{9{products_weight_5[7] ^ io_eight}}, products_weight_5[6:4]}
    ;
  assign operands[288+:12]= {{4{_products_second_T_5[7]}}, _products_second_T_5};
  assign operands[300+:13]={{9{io_eight & ~(products_weight_6[3])}},
     products_weight_6[3] ^ io_eight,
     products_weight_6[2:0]} ;
  assign operands[313+:13]= {{5{products_activation_6[7]}}, products_activation_6};
  assign operands[326+:12]={{9{products_weight_6[7] ^ io_eight}}, products_weight_6[6:4]}
    ;
  assign operands[338+:12]= {{4{_products_second_T_6[7]}}, _products_second_T_6};
  assign operands[350+:13]={{9{io_eight & ~(products_weight_7[3])}},
     products_weight_7[3] ^ io_eight,
     products_weight_7[2:0]} ;
  assign operands[363+:13]= {{5{products_activation_7[7]}}, products_activation_7};
  assign operands[376+:12]={{9{products_weight_7[7] ^ io_eight}}, products_weight_7[6:4]}
    ;
  assign operands[388+:12]= {{4{_products_second_T_7[7]}}, _products_second_T_7};
  assign operands[400+:13]={{9{io_eight & ~(products_enabledA[3])}},
     products_enabledA[3] ^ io_eight,
     products_enabledA[2:0]} ;
  assign operands[413+:13]= {{5{products_activation_8[7]}}, products_activation_8};
  assign operands[426+:12]={{9{products_enabledA[7] ^ io_eight}}, products_enabledA[6:4]}
    ;
  assign operands[438+:12]= {{4{_products_second_T_8[7]}}, _products_second_T_8};
  assign operands[450+:13]={{9{io_eight & ~(products_enabledA_1[3])}},
     products_enabledA_1[3] ^ io_eight,
     products_enabledA_1[2:0]} ;
  assign operands[463+:13]= {{5{products_activation_9[7]}}, products_activation_9};
  assign operands[476+:12]={{9{products_enabledA_1[7] ^ io_eight}}, products_enabledA_1[6:4]}
    ;
  assign operands[488+:12]= {{4{_products_second_T_9[7]}}, _products_second_T_9};
  assign operands[500+:13]={{9{io_eight & ~(products_enabledA_2[3])}},
     products_enabledA_2[3] ^ io_eight,
     products_enabledA_2[2:0]} ;
  assign operands[513+:13]= {{5{products_activation_10[7]}}, products_activation_10};
  assign operands[526+:12]={{9{products_enabledA_2[7] ^ io_eight}}, products_enabledA_2[6:4]}
    ;
  assign operands[538+:12]= {{4{_products_second_T_10[7]}}, _products_second_T_10};
  assign operands[550+:13]={{9{io_eight & ~(products_enabledA_3[3])}},
     products_enabledA_3[3] ^ io_eight,
     products_enabledA_3[2:0]} ;
  assign operands[563+:13]= {{5{products_activation_11[7]}}, products_activation_11};
  assign operands[576+:12]={{9{products_enabledA_3[7] ^ io_eight}}, products_enabledA_3[6:4]}
    ;
  assign operands[588+:12]= {{4{_products_second_T_11[7]}}, _products_second_T_11};
  assign operands[600+:13]={{9{io_eight & ~(products_enabledA_4[3])}},
     products_enabledA_4[3] ^ io_eight,
     products_enabledA_4[2:0]} ;
  assign operands[613+:13]= {{5{products_activation_12[7]}}, products_activation_12};
  assign operands[626+:12]={{9{products_enabledA_4[7] ^ io_eight}}, products_enabledA_4[6:4]}
    ;
  assign operands[638+:12]= {{4{_products_second_T_12[7]}}, _products_second_T_12};
  assign operands[650+:13]={{9{io_eight & ~(products_enabledA_5[3])}},
     products_enabledA_5[3] ^ io_eight,
     products_enabledA_5[2:0]} ;
  assign operands[663+:13]= {{5{products_activation_13[7]}}, products_activation_13};
  assign operands[676+:12]={{9{products_enabledA_5[7] ^ io_eight}}, products_enabledA_5[6:4]}
    ;
  assign operands[688+:12]= {{4{_products_second_T_13[7]}}, _products_second_T_13};
  assign operands[700+:13]={{9{io_eight & ~(products_enabledA_6[3])}},
     products_enabledA_6[3] ^ io_eight,
     products_enabledA_6[2:0]} ;
  assign operands[713+:13]= {{5{products_activation_14[7]}}, products_activation_14};
  assign operands[726+:12]={{9{products_enabledA_6[7] ^ io_eight}}, products_enabledA_6[6:4]}
    ;
  assign operands[738+:12]= {{4{_products_second_T_14[7]}}, _products_second_T_14};
  assign operands[750+:13]={{9{io_eight & ~(products_enabledA_7[3])}},
     products_enabledA_7[3] ^ io_eight,
     products_enabledA_7[2:0]} ;
  assign operands[763+:13]= {{5{products_activation_15[7]}}, products_activation_15};
  assign operands[776+:12]={{9{products_enabledA_7[7] ^ io_eight}}, products_enabledA_7[6:4]}
    ;
  assign operands[788+:12]= {{4{_products_second_T_15[7]}}, _products_second_T_15};
endmodule

module CompareDot(
  input [399:0] factors,output [799:0] operands,
  output [255:0] intermediate,
    input clock, reset, fire, vl16,
    input [8:0] op,
    input [127:0] weight, activation, previous,
    output [127:0] result
);
    wire grouped = op[8];
    wire linear = op == 9'h069 || op == 9'h06a;
    wire codebook = op == 9'h06b || op == 9'h06c;
    wire high = op == 9'h06a || op == 9'h06c;
    wire scalar_acc = op == 9'h068 || linear || codebook;
`ifdef PACKED_OUTER
    wire direct = grouped && op[3];
    wire restart = direct ? op[2:0] == 0 : op[2];
`else
    wire direct = 1'b0;
    wire restart = op[2];
`endif
`ifdef EIGHT_COLUMNS
    wire eight = grouped && op[4];
    wire acc = scalar_acc || (grouped && !(eight ? op[1:0] == 0 : restart));
    wire [1:0] index = eight ? {op[0],1'b0} : op[1:0];
`else
    wire acc = scalar_acc || (grouped && !restart);
    wire [1:0] index = op[1:0];
`endif
    CompareUnit dot(.factors(factors),.operands(operands),.intermediate(intermediate),
        .clock(clock), .reset(reset), .io_fire(fire), .io_vs1(weight), .io_vs2(activation),
        .io_oldVd(previous[31:0]), .io_accumulate(acc), .io_useUpper(grouped || (acc && vl16)),
        .io_q4(linear || direct), .io_iq4(codebook), .io_highNibble(high || (direct && op[2])),
`ifdef EIGHT_COLUMNS
        .io_eight(eight),
`endif
        .io_grouped(grouped), .io_groupIndex(index), .io_groupOldVd(previous), .io_vd(result)
    );
endmodule

module Symbolic(input [399:0] factors,input clock,reset,fire,input [1:0] choice,
    input [127:0] weight,activation,previous,output ok);
    wire [8:0] op = choice==0 ? 9'h110 : choice==1 ? 9'h111 : 9'h112;
    wire [255:0] p,refp;
    wire [127:0] result;
    wire [799:0] operands,expected;
    CompareDot dut(factors,operands,p,clock,reset,fire,1'b1,op,weight,activation,previous,result);
    genvar i;
    for(i=0;i<16;i=i+1)begin: match
        localparam integer j=i%4;
        wire signed [4:0] a=$signed({1'b0,weight[8*i+:4]})-5'sd8;
        wire signed [3:0] b=weight[8*i+4+:4]^4'h8;
        wire signed [7:0] x=choice==1?activation[64+8*j+:8]:activation[8*j+:8];
        wire signed [7:0] y=choice==1?activation[96+8*j+:8]:activation[32+8*j+:8];
        wire signed [12:0] left=factors[i*25+:13];
        wire signed [11:0] right=factors[i*25+13+:12];
        assign expected[i*50+:13]=a;
        assign expected[i*50+13+:13]=x;
        assign expected[i*50+26+:12]=b;
        assign expected[i*50+38+:12]=y;
        assign refp[16*i+:16]=left+right;
    end
    assign ok=p==refp && expected==operands;
endmodule
