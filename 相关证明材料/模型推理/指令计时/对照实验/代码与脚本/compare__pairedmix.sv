`define EIGHT_COLUMNS
`define DUAL_POS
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
                 io_dual,	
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
  reg  [31:0]  io_vd_sidePrior_0;	
  reg  [31:0]  io_vd_sidePrior_1;	
  reg  [31:0]  io_vd_sidePrior_2;	
  reg  [13:0]  io_vd_write_more_0;	
  reg  [13:0]  io_vd_write_more_1;	
  reg  [13:0]  io_vd_write_more_2;	
  reg  [13:0]  io_vd_write_more_3;	
  reg  [13:0]  io_vd_write_more_4;	
  reg  [13:0]  io_vd_write_more_5;	
  reg  [13:0]  io_vd_write_more_6;	
  reg  [13:0]  io_vd_write_more_7;	
  reg          io_vd_write_dualS1;	
  reg  [31:0]  io_vd_low;	
  reg  [31:0]  io_vd_high_0;	
  reg  [31:0]  io_vd_high_1;	
  reg  [31:0]  io_vd_high_2;	
  reg          io_vd_groupedS2;	
  wire [3:0]   _products_weight_linear_T = products_weight_nibble ^ 4'h8;	
  wire [7:0]   products_activation = io_grouped ? casez_tmp_0 : io_vs2[7:0];	
  wire [7:0]   products_rhs =
    io_eight ? (io_groupIndex[1] ? io_vs2[103:96] : io_vs2[39:32]) : products_activation;	
  wire [3:0]   _products_weight_linear_T_3 = products_weight_nibble_1 ^ 4'h8;	
  wire [7:0]   products_activation_1 = io_grouped ? casez_tmp_1 : io_vs2[15:8];	
  wire [7:0]   products_rhs_1 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[111:104] : io_vs2[47:40])
      : products_activation_1;	
  wire [3:0]   _products_weight_linear_T_6 = products_weight_nibble_2 ^ 4'h8;	
  wire [7:0]   products_activation_2 = io_grouped ? casez_tmp_2 : io_vs2[23:16];	
  wire [7:0]   products_rhs_2 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[119:112] : io_vs2[55:48])
      : products_activation_2;	
  wire [3:0]   _products_weight_linear_T_9 = products_weight_nibble_3 ^ 4'h8;	
  wire [7:0]   products_activation_3 = io_grouped ? casez_tmp_3 : io_vs2[31:24];	
  wire [7:0]   products_rhs_3 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[127:120] : io_vs2[63:56])
      : products_activation_3;	
  wire [3:0]   _products_weight_linear_T_12 = products_weight_nibble_4 ^ 4'h8;	
  wire [7:0]   products_activation_4 = io_grouped ? casez_tmp_0 : io_vs2[39:32];	
  wire [7:0]   products_rhs_4 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[103:96] : io_vs2[39:32])
      : products_activation_4;	
  wire [3:0]   _products_weight_linear_T_15 = products_weight_nibble_5 ^ 4'h8;	
  wire [7:0]   products_activation_5 = io_grouped ? casez_tmp_1 : io_vs2[47:40];	
  wire [7:0]   products_rhs_5 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[111:104] : io_vs2[47:40])
      : products_activation_5;	
  wire [3:0]   _products_weight_linear_T_18 = products_weight_nibble_6 ^ 4'h8;	
  wire [7:0]   products_activation_6 = io_grouped ? casez_tmp_2 : io_vs2[55:48];	
  wire [7:0]   products_rhs_6 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[119:112] : io_vs2[55:48])
      : products_activation_6;	
  wire [3:0]   _products_weight_linear_T_21 = products_weight_nibble_7 ^ 4'h8;	
  wire [7:0]   products_activation_7 = io_grouped ? casez_tmp_3 : io_vs2[63:56];	
  wire [7:0]   products_rhs_7 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[127:120] : io_vs2[63:56])
      : products_activation_7;	
  wire [3:0]   _products_weight_linear_T_24 = products_weight_nibble_8 ^ 4'h8;	
  wire [7:0]   products_activation_8 = io_grouped ? casez_tmp_0 : io_vs2[71:64];	
  wire [7:0]   products_rhs_8 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[103:96] : io_vs2[39:32])
      : products_activation_8;	
  wire [3:0]   _products_weight_linear_T_27 = products_weight_nibble_9 ^ 4'h8;	
  wire [7:0]   products_activation_9 = io_grouped ? casez_tmp_1 : io_vs2[79:72];	
  wire [7:0]   products_rhs_9 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[111:104] : io_vs2[47:40])
      : products_activation_9;	
  wire [3:0]   _products_weight_linear_T_30 = products_weight_nibble_10 ^ 4'h8;	
  wire [7:0]   products_activation_10 = io_grouped ? casez_tmp_2 : io_vs2[87:80];	
  wire [7:0]   products_rhs_10 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[119:112] : io_vs2[55:48])
      : products_activation_10;	
  wire [3:0]   _products_weight_linear_T_33 = products_weight_nibble_11 ^ 4'h8;	
  wire [7:0]   products_activation_11 = io_grouped ? casez_tmp_3 : io_vs2[95:88];	
  wire [7:0]   products_rhs_11 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[127:120] : io_vs2[63:56])
      : products_activation_11;	
  wire [3:0]   _products_weight_linear_T_36 = products_weight_nibble_12 ^ 4'h8;	
  wire [7:0]   products_activation_12 = io_grouped ? casez_tmp_0 : io_vs2[103:96];	
  wire [7:0]   products_rhs_12 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[103:96] : io_vs2[39:32])
      : products_activation_12;	
  wire [3:0]   _products_weight_linear_T_39 = products_weight_nibble_13 ^ 4'h8;	
  wire [7:0]   products_activation_13 = io_grouped ? casez_tmp_1 : io_vs2[111:104];	
  wire [7:0]   products_rhs_13 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[111:104] : io_vs2[47:40])
      : products_activation_13;	
  wire [3:0]   _products_weight_linear_T_42 = products_weight_nibble_14 ^ 4'h8;	
  wire [7:0]   products_activation_14 = io_grouped ? casez_tmp_2 : io_vs2[119:112];	
  wire [7:0]   products_rhs_14 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[119:112] : io_vs2[55:48])
      : products_activation_14;	
  wire [3:0]   _products_weight_linear_T_45 = products_weight_nibble_15 ^ 4'h8;	
  wire [7:0]   products_activation_15 = io_grouped ? casez_tmp_3 : io_vs2[127:120];	
  wire [7:0]   products_rhs_15 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[127:120] : io_vs2[63:56])
      : products_activation_15;	
  wire [7:0]   io_vd_write_more_high_0 = io_dual ? io_vs2[71:64] : 8'h0;	
  wire [7:0]   io_vd_write_more_high_1 = io_dual ? io_vs2[79:72] : 8'h0;	
  wire [7:0]   io_vd_write_more_high_2 = io_dual ? io_vs2[87:80] : 8'h0;	
  wire [7:0]   io_vd_write_more_high_3 = io_dual ? io_vs2[95:88] : 8'h0;	
  wire [7:0]   io_vd_write_more_high_4 = io_dual ? io_vs2[103:96] : 8'h0;	
  wire [7:0]   io_vd_write_more_high_5 = io_dual ? io_vs2[111:104] : 8'h0;	
  wire [7:0]   io_vd_write_more_high_6 = io_dual ? io_vs2[119:112] : 8'h0;	
  wire [7:0]   io_vd_write_more_high_7 = io_dual ? io_vs2[127:120] : 8'h0;	
  wire [8:0]   _GEN = {io_vd_write_more_high_0[7], io_vd_write_more_high_0};	
  wire [8:0]   _io_vd_write_more_lanes_mag_T_148 = {io_vd_write_more_high_0, 1'h0};	
  wire [8:0]   _GEN_0 = {io_vd_write_more_high_4[7], io_vd_write_more_high_4};	
  wire [8:0]   _io_vd_write_more_lanes_mag_T_154 = {io_vd_write_more_high_4, 1'h0};	
  wire [8:0]   _GEN_1 = {io_vd_write_more_high_1[7], io_vd_write_more_high_1};	
  wire [8:0]   _io_vd_write_more_lanes_mag_T_160 = {io_vd_write_more_high_1, 1'h0};	
  wire [8:0]   _GEN_2 = {io_vd_write_more_high_5[7], io_vd_write_more_high_5};	
  wire [8:0]   _io_vd_write_more_lanes_mag_T_166 = {io_vd_write_more_high_5, 1'h0};	
  wire [8:0]   _GEN_3 = {io_vd_write_more_high_2[7], io_vd_write_more_high_2};	
  wire [8:0]   _io_vd_write_more_lanes_mag_T_172 = {io_vd_write_more_high_2, 1'h0};	
  wire [8:0]   _GEN_4 = {io_vd_write_more_high_6[7], io_vd_write_more_high_6};	
  wire [8:0]   _io_vd_write_more_lanes_mag_T_178 = {io_vd_write_more_high_6, 1'h0};	
  wire [8:0]   _GEN_5 = {io_vd_write_more_high_3[7], io_vd_write_more_high_3};	
  wire [8:0]   _io_vd_write_more_lanes_mag_T_184 = {io_vd_write_more_high_3, 1'h0};	
  wire [8:0]   _GEN_6 = {io_vd_write_more_high_7[7], io_vd_write_more_high_7};	
  wire [8:0]   _io_vd_write_more_lanes_mag_T_190 = {io_vd_write_more_high_7, 1'h0};	
  wire [17:0]  io_vd_dots_0 = {pairs_0[16], pairs_0} + {pairs_1[16], pairs_1};	
  wire [19:0]  _GEN_7 = {{2{io_vd_dots_0[17]}}, io_vd_dots_0};	
  wire [14:0]  io_vd_write_other_0 =
    {io_vd_write_more_0[13], io_vd_write_more_0}
    + {io_vd_write_more_1[13], io_vd_write_more_1};	
  wire [14:0]  io_vd_write_other_1 =
    {io_vd_write_more_2[13], io_vd_write_more_2}
    + {io_vd_write_more_3[13], io_vd_write_more_3};	
  wire [14:0]  io_vd_write_other_2 =
    {io_vd_write_more_4[13], io_vd_write_more_4}
    + {io_vd_write_more_5[13], io_vd_write_more_5};	
  wire [14:0]  io_vd_write_other_3 =
    {io_vd_write_more_6[13], io_vd_write_more_6}
    + {io_vd_write_more_7[13], io_vd_write_more_7};	
  wire [17:0]  io_vd_dots_1 = {pairs_2[16], pairs_2} + {pairs_3[16], pairs_3};	
  wire [17:0]  io_vd_dots_2 = {pairs_4[16], pairs_4} + {pairs_5[16], pairs_5};	
  wire [17:0]  io_vd_dots_3 = {pairs_6[16], pairs_6} + {pairs_7[16], pairs_7};	
  wire [127:0] _io_vd_old_T = io_accumulate ? io_groupOldVd : 128'h0;	
  wire [7:0]   products_weight =
    io_iq4
      ? casez_tmp
      : io_q4
          ? {{4{_products_weight_linear_T[3]}}, _products_weight_linear_T}
          : io_vs1[7:0];	
  wire [12:0]  products_first =
    {{9{io_eight & ~(products_weight[3])}},
     products_weight[3] ^ io_eight,
     products_weight[2:0]} * {{5{products_activation[7]}}, products_activation};	
  wire [11:0]  products_second =
    {{9{products_weight[7] ^ io_eight}}, products_weight[6:4]}
    * {{4{products_rhs[7]}}, products_rhs};	
  wire [15:0]  products_0 =
    {{3{products_first[12]}}, products_first}
    + (io_eight ? {{4{products_second[11]}}, products_second} : {products_second, 4'h0});	
  wire [7:0]   products_weight_1 =
    io_iq4
      ? casez_tmp_4
      : io_q4
          ? {{4{_products_weight_linear_T_3[3]}}, _products_weight_linear_T_3}
          : io_vs1[15:8];	
  wire [12:0]  products_first_1 =
    {{9{io_eight & ~(products_weight_1[3])}},
     products_weight_1[3] ^ io_eight,
     products_weight_1[2:0]} * {{5{products_activation_1[7]}}, products_activation_1};	
  wire [11:0]  products_second_1 =
    {{9{products_weight_1[7] ^ io_eight}}, products_weight_1[6:4]}
    * {{4{products_rhs_1[7]}}, products_rhs_1};	
  wire [15:0]  products_1 =
    {{3{products_first_1[12]}}, products_first_1}
    + (io_eight
         ? {{4{products_second_1[11]}}, products_second_1}
         : {products_second_1, 4'h0});	
  wire [7:0]   products_weight_2 =
    io_iq4
      ? casez_tmp_5
      : io_q4
          ? {{4{_products_weight_linear_T_6[3]}}, _products_weight_linear_T_6}
          : io_vs1[23:16];	
  wire [12:0]  products_first_2 =
    {{9{io_eight & ~(products_weight_2[3])}},
     products_weight_2[3] ^ io_eight,
     products_weight_2[2:0]} * {{5{products_activation_2[7]}}, products_activation_2};	
  wire [11:0]  products_second_2 =
    {{9{products_weight_2[7] ^ io_eight}}, products_weight_2[6:4]}
    * {{4{products_rhs_2[7]}}, products_rhs_2};	
  wire [15:0]  products_2 =
    {{3{products_first_2[12]}}, products_first_2}
    + (io_eight
         ? {{4{products_second_2[11]}}, products_second_2}
         : {products_second_2, 4'h0});	
  wire [7:0]   products_weight_3 =
    io_iq4
      ? casez_tmp_6
      : io_q4
          ? {{4{_products_weight_linear_T_9[3]}}, _products_weight_linear_T_9}
          : io_vs1[31:24];	
  wire [12:0]  products_first_3 =
    {{9{io_eight & ~(products_weight_3[3])}},
     products_weight_3[3] ^ io_eight,
     products_weight_3[2:0]} * {{5{products_activation_3[7]}}, products_activation_3};	
  wire [11:0]  products_second_3 =
    {{9{products_weight_3[7] ^ io_eight}}, products_weight_3[6:4]}
    * {{4{products_rhs_3[7]}}, products_rhs_3};	
  wire [15:0]  products_3 =
    {{3{products_first_3[12]}}, products_first_3}
    + (io_eight
         ? {{4{products_second_3[11]}}, products_second_3}
         : {products_second_3, 4'h0});	
  wire [7:0]   products_weight_4 =
    io_iq4
      ? casez_tmp_7
      : io_q4
          ? {{4{_products_weight_linear_T_12[3]}}, _products_weight_linear_T_12}
          : io_vs1[39:32];	
  wire [12:0]  products_first_4 =
    {{9{io_eight & ~(products_weight_4[3])}},
     products_weight_4[3] ^ io_eight,
     products_weight_4[2:0]} * {{5{products_activation_4[7]}}, products_activation_4};	
  wire [11:0]  products_second_4 =
    {{9{products_weight_4[7] ^ io_eight}}, products_weight_4[6:4]}
    * {{4{products_rhs_4[7]}}, products_rhs_4};	
  wire [15:0]  products_4 =
    {{3{products_first_4[12]}}, products_first_4}
    + (io_eight
         ? {{4{products_second_4[11]}}, products_second_4}
         : {products_second_4, 4'h0});	
  wire [7:0]   products_weight_5 =
    io_iq4
      ? casez_tmp_8
      : io_q4
          ? {{4{_products_weight_linear_T_15[3]}}, _products_weight_linear_T_15}
          : io_vs1[47:40];	
  wire [12:0]  products_first_5 =
    {{9{io_eight & ~(products_weight_5[3])}},
     products_weight_5[3] ^ io_eight,
     products_weight_5[2:0]} * {{5{products_activation_5[7]}}, products_activation_5};	
  wire [11:0]  products_second_5 =
    {{9{products_weight_5[7] ^ io_eight}}, products_weight_5[6:4]}
    * {{4{products_rhs_5[7]}}, products_rhs_5};	
  wire [15:0]  products_5 =
    {{3{products_first_5[12]}}, products_first_5}
    + (io_eight
         ? {{4{products_second_5[11]}}, products_second_5}
         : {products_second_5, 4'h0});	
  wire [7:0]   products_weight_6 =
    io_iq4
      ? casez_tmp_9
      : io_q4
          ? {{4{_products_weight_linear_T_18[3]}}, _products_weight_linear_T_18}
          : io_vs1[55:48];	
  wire [12:0]  products_first_6 =
    {{9{io_eight & ~(products_weight_6[3])}},
     products_weight_6[3] ^ io_eight,
     products_weight_6[2:0]} * {{5{products_activation_6[7]}}, products_activation_6};	
  wire [11:0]  products_second_6 =
    {{9{products_weight_6[7] ^ io_eight}}, products_weight_6[6:4]}
    * {{4{products_rhs_6[7]}}, products_rhs_6};	
  wire [15:0]  products_6 =
    {{3{products_first_6[12]}}, products_first_6}
    + (io_eight
         ? {{4{products_second_6[11]}}, products_second_6}
         : {products_second_6, 4'h0});	
  wire [7:0]   products_weight_7 =
    io_iq4
      ? casez_tmp_10
      : io_q4
          ? {{4{_products_weight_linear_T_21[3]}}, _products_weight_linear_T_21}
          : io_vs1[63:56];	
  wire [12:0]  products_first_7 =
    {{9{io_eight & ~(products_weight_7[3])}},
     products_weight_7[3] ^ io_eight,
     products_weight_7[2:0]} * {{5{products_activation_7[7]}}, products_activation_7};	
  wire [11:0]  products_second_7 =
    {{9{products_weight_7[7] ^ io_eight}}, products_weight_7[6:4]}
    * {{4{products_rhs_7[7]}}, products_rhs_7};	
  wire [15:0]  products_7 =
    {{3{products_first_7[12]}}, products_first_7}
    + (io_eight
         ? {{4{products_second_7[11]}}, products_second_7}
         : {products_second_7, 4'h0});	
  wire [7:0]   products_enabledA =
    io_useUpper
      ? (io_iq4
           ? casez_tmp_11
           : io_q4
               ? {{4{_products_weight_linear_T_24[3]}}, _products_weight_linear_T_24}
               : io_vs1[71:64])
      : 8'h0;	
  wire [12:0]  products_first_8 =
    {{9{io_eight & ~(products_enabledA[3])}},
     products_enabledA[3] ^ io_eight,
     products_enabledA[2:0]} * {{5{products_activation_8[7]}}, products_activation_8};	
  wire [11:0]  products_second_8 =
    {{9{products_enabledA[7] ^ io_eight}}, products_enabledA[6:4]}
    * {{4{products_rhs_8[7]}}, products_rhs_8};	
  wire [15:0]  products_8 =
    {{3{products_first_8[12]}}, products_first_8}
    + (io_eight
         ? {{4{products_second_8[11]}}, products_second_8}
         : {products_second_8, 4'h0});	
  wire [7:0]   products_enabledA_1 =
    io_useUpper
      ? (io_iq4
           ? casez_tmp_12
           : io_q4
               ? {{4{_products_weight_linear_T_27[3]}}, _products_weight_linear_T_27}
               : io_vs1[79:72])
      : 8'h0;	
  wire [12:0]  products_first_9 =
    {{9{io_eight & ~(products_enabledA_1[3])}},
     products_enabledA_1[3] ^ io_eight,
     products_enabledA_1[2:0]} * {{5{products_activation_9[7]}}, products_activation_9};	
  wire [11:0]  products_second_9 =
    {{9{products_enabledA_1[7] ^ io_eight}}, products_enabledA_1[6:4]}
    * {{4{products_rhs_9[7]}}, products_rhs_9};	
  wire [15:0]  products_9 =
    {{3{products_first_9[12]}}, products_first_9}
    + (io_eight
         ? {{4{products_second_9[11]}}, products_second_9}
         : {products_second_9, 4'h0});	
  wire [7:0]   products_enabledA_2 =
    io_useUpper
      ? (io_iq4
           ? casez_tmp_13
           : io_q4
               ? {{4{_products_weight_linear_T_30[3]}}, _products_weight_linear_T_30}
               : io_vs1[87:80])
      : 8'h0;	
  wire [12:0]  products_first_10 =
    {{9{io_eight & ~(products_enabledA_2[3])}},
     products_enabledA_2[3] ^ io_eight,
     products_enabledA_2[2:0]} * {{5{products_activation_10[7]}}, products_activation_10};	
  wire [11:0]  products_second_10 =
    {{9{products_enabledA_2[7] ^ io_eight}}, products_enabledA_2[6:4]}
    * {{4{products_rhs_10[7]}}, products_rhs_10};	
  wire [15:0]  products_10 =
    {{3{products_first_10[12]}}, products_first_10}
    + (io_eight
         ? {{4{products_second_10[11]}}, products_second_10}
         : {products_second_10, 4'h0});	
  wire [7:0]   products_enabledA_3 =
    io_useUpper
      ? (io_iq4
           ? casez_tmp_14
           : io_q4
               ? {{4{_products_weight_linear_T_33[3]}}, _products_weight_linear_T_33}
               : io_vs1[95:88])
      : 8'h0;	
  wire [12:0]  products_first_11 =
    {{9{io_eight & ~(products_enabledA_3[3])}},
     products_enabledA_3[3] ^ io_eight,
     products_enabledA_3[2:0]} * {{5{products_activation_11[7]}}, products_activation_11};	
  wire [11:0]  products_second_11 =
    {{9{products_enabledA_3[7] ^ io_eight}}, products_enabledA_3[6:4]}
    * {{4{products_rhs_11[7]}}, products_rhs_11};	
  wire [15:0]  products_11 =
    {{3{products_first_11[12]}}, products_first_11}
    + (io_eight
         ? {{4{products_second_11[11]}}, products_second_11}
         : {products_second_11, 4'h0});	
  wire [7:0]   products_enabledA_4 =
    io_useUpper
      ? (io_iq4
           ? casez_tmp_15
           : io_q4
               ? {{4{_products_weight_linear_T_36[3]}}, _products_weight_linear_T_36}
               : io_vs1[103:96])
      : 8'h0;	
  wire [12:0]  products_first_12 =
    {{9{io_eight & ~(products_enabledA_4[3])}},
     products_enabledA_4[3] ^ io_eight,
     products_enabledA_4[2:0]} * {{5{products_activation_12[7]}}, products_activation_12};	
  wire [11:0]  products_second_12 =
    {{9{products_enabledA_4[7] ^ io_eight}}, products_enabledA_4[6:4]}
    * {{4{products_rhs_12[7]}}, products_rhs_12};	
  wire [15:0]  products_12 =
    {{3{products_first_12[12]}}, products_first_12}
    + (io_eight
         ? {{4{products_second_12[11]}}, products_second_12}
         : {products_second_12, 4'h0});	
  wire [7:0]   products_enabledA_5 =
    io_useUpper
      ? (io_iq4
           ? casez_tmp_16
           : io_q4
               ? {{4{_products_weight_linear_T_39[3]}}, _products_weight_linear_T_39}
               : io_vs1[111:104])
      : 8'h0;	
  wire [12:0]  products_first_13 =
    {{9{io_eight & ~(products_enabledA_5[3])}},
     products_enabledA_5[3] ^ io_eight,
     products_enabledA_5[2:0]} * {{5{products_activation_13[7]}}, products_activation_13};	
  wire [11:0]  products_second_13 =
    {{9{products_enabledA_5[7] ^ io_eight}}, products_enabledA_5[6:4]}
    * {{4{products_rhs_13[7]}}, products_rhs_13};	
  wire [15:0]  products_13 =
    {{3{products_first_13[12]}}, products_first_13}
    + (io_eight
         ? {{4{products_second_13[11]}}, products_second_13}
         : {products_second_13, 4'h0});	
  wire [7:0]   products_enabledA_6 =
    io_useUpper
      ? (io_iq4
           ? casez_tmp_17
           : io_q4
               ? {{4{_products_weight_linear_T_42[3]}}, _products_weight_linear_T_42}
               : io_vs1[119:112])
      : 8'h0;	
  wire [12:0]  products_first_14 =
    {{9{io_eight & ~(products_enabledA_6[3])}},
     products_enabledA_6[3] ^ io_eight,
     products_enabledA_6[2:0]} * {{5{products_activation_14[7]}}, products_activation_14};	
  wire [11:0]  products_second_14 =
    {{9{products_enabledA_6[7] ^ io_eight}}, products_enabledA_6[6:4]}
    * {{4{products_rhs_14[7]}}, products_rhs_14};	
  wire [15:0]  products_14 =
    {{3{products_first_14[12]}}, products_first_14}
    + (io_eight
         ? {{4{products_second_14[11]}}, products_second_14}
         : {products_second_14, 4'h0});	
  wire [7:0]   products_enabledA_7 =
    io_useUpper
      ? (io_iq4
           ? casez_tmp_18
           : io_q4
               ? {{4{_products_weight_linear_T_45[3]}}, _products_weight_linear_T_45}
               : io_vs1[127:120])
      : 8'h0;	
  wire [12:0]  products_first_15 =
    {{9{io_eight & ~(products_enabledA_7[3])}},
     products_enabledA_7[3] ^ io_eight,
     products_enabledA_7[2:0]} * {{5{products_activation_15[7]}}, products_activation_15};	
  wire [11:0]  products_second_15 =
    {{9{products_enabledA_7[7] ^ io_eight}}, products_enabledA_7[6:4]}
    * {{4{products_rhs_15[7]}}, products_rhs_15};	
  wire [15:0]  products_15 =
    {{3{products_first_15[12]}}, products_first_15}
    + (io_eight
         ? {{4{products_second_15[11]}}, products_second_15}
         : {products_second_15, 4'h0});	
  wire [7:0]   io_vd_write_more_lanes_byte =
    io_dual ? io_vs1[7:0] : {1'h1, io_vs1[6:0] & 7'h55 | 7'h8};	
  wire [8:0]   _io_vd_write_more_lanes_T_4 =
    (io_vd_write_more_lanes_byte[0]
       ? _GEN
       : ~(io_vd_write_more_lanes_byte[0])
         & (io_vd_write_more_lanes_byte[1] ^ io_vd_write_more_lanes_byte[0])
           ? _io_vd_write_more_lanes_mag_T_148
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte[1]}};	
  wire         io_vd_write_more_lanes_once_1 =
    io_vd_write_more_lanes_byte[2] ^ io_vd_write_more_lanes_byte[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T =
    (io_vd_write_more_lanes_once_1
       ? _GEN
       : ~io_vd_write_more_lanes_once_1
         & (~(io_vd_write_more_lanes_byte[3]) ^ io_vd_write_more_lanes_byte[2])
           ? _io_vd_write_more_lanes_mag_T_148
           : 9'h0) ^ {9{~(io_vd_write_more_lanes_byte[3])}};	
  wire [11:0]  _io_vd_write_more_lanes_T_17 =
    {_io_vd_write_more_lanes_add_T[8],
     _io_vd_write_more_lanes_add_T,
     1'h0,
     io_vd_write_more_lanes_byte[1]}
    + {{3{_io_vd_write_more_lanes_T_4[8]}}, _io_vd_write_more_lanes_T_4}
    + {9'h0, ~(io_vd_write_more_lanes_byte[3]), 2'h0};	
  wire [8:0]   _io_vd_write_more_lanes_T_24 =
    (io_vd_write_more_lanes_byte[4]
       ? _GEN_0
       : ~(io_vd_write_more_lanes_byte[4])
         & (io_vd_write_more_lanes_byte[5] ^ io_vd_write_more_lanes_byte[4])
           ? _io_vd_write_more_lanes_mag_T_154
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte[5]}};	
  wire         io_vd_write_more_lanes_once_3 =
    io_vd_write_more_lanes_byte[6] ^ io_vd_write_more_lanes_byte[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_2 =
    (io_vd_write_more_lanes_once_3
       ? _GEN_0
       : ~io_vd_write_more_lanes_once_3
         & (~(io_vd_write_more_lanes_byte[7]) ^ io_vd_write_more_lanes_byte[6])
           ? _io_vd_write_more_lanes_mag_T_154
           : 9'h0) ^ {9{~(io_vd_write_more_lanes_byte[7])}};	
  wire [11:0]  _io_vd_write_more_lanes_T_37 =
    {_io_vd_write_more_lanes_add_T_2[8],
     _io_vd_write_more_lanes_add_T_2,
     1'h0,
     io_vd_write_more_lanes_byte[5]}
    + {{3{_io_vd_write_more_lanes_T_24[8]}}, _io_vd_write_more_lanes_T_24}
    + {9'h0, ~(io_vd_write_more_lanes_byte[7]), 2'h0};	
  wire [12:0]  io_vd_write_more_lanes_0 =
    {_io_vd_write_more_lanes_T_17[11], _io_vd_write_more_lanes_T_17}
    + {_io_vd_write_more_lanes_T_37[11], _io_vd_write_more_lanes_T_37};	
  wire [7:0]   io_vd_write_more_lanes_byte_1 =
    io_dual ? io_vs1[15:8] : {1'h1, io_vs1[14:8] & 7'h55 | 7'h8};	
  wire [8:0]   _io_vd_write_more_lanes_T_44 =
    (io_vd_write_more_lanes_byte_1[0]
       ? _GEN_1
       : ~(io_vd_write_more_lanes_byte_1[0])
         & (io_vd_write_more_lanes_byte_1[1] ^ io_vd_write_more_lanes_byte_1[0])
           ? _io_vd_write_more_lanes_mag_T_160
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_1[1]}};	
  wire         io_vd_write_more_lanes_once_5 =
    io_vd_write_more_lanes_byte_1[2] ^ io_vd_write_more_lanes_byte_1[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_4 =
    (io_vd_write_more_lanes_once_5
       ? _GEN_1
       : ~io_vd_write_more_lanes_once_5
         & (~(io_vd_write_more_lanes_byte_1[3]) ^ io_vd_write_more_lanes_byte_1[2])
           ? _io_vd_write_more_lanes_mag_T_160
           : 9'h0) ^ {9{~(io_vd_write_more_lanes_byte_1[3])}};	
  wire [11:0]  _io_vd_write_more_lanes_T_57 =
    {_io_vd_write_more_lanes_add_T_4[8],
     _io_vd_write_more_lanes_add_T_4,
     1'h0,
     io_vd_write_more_lanes_byte_1[1]}
    + {{3{_io_vd_write_more_lanes_T_44[8]}}, _io_vd_write_more_lanes_T_44}
    + {9'h0, ~(io_vd_write_more_lanes_byte_1[3]), 2'h0};	
  wire [8:0]   _io_vd_write_more_lanes_T_64 =
    (io_vd_write_more_lanes_byte_1[4]
       ? _GEN_2
       : ~(io_vd_write_more_lanes_byte_1[4])
         & (io_vd_write_more_lanes_byte_1[5] ^ io_vd_write_more_lanes_byte_1[4])
           ? _io_vd_write_more_lanes_mag_T_166
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_1[5]}};	
  wire         io_vd_write_more_lanes_once_7 =
    io_vd_write_more_lanes_byte_1[6] ^ io_vd_write_more_lanes_byte_1[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_6 =
    (io_vd_write_more_lanes_once_7
       ? _GEN_2
       : ~io_vd_write_more_lanes_once_7
         & (~(io_vd_write_more_lanes_byte_1[7]) ^ io_vd_write_more_lanes_byte_1[6])
           ? _io_vd_write_more_lanes_mag_T_166
           : 9'h0) ^ {9{~(io_vd_write_more_lanes_byte_1[7])}};	
  wire [11:0]  _io_vd_write_more_lanes_T_77 =
    {_io_vd_write_more_lanes_add_T_6[8],
     _io_vd_write_more_lanes_add_T_6,
     1'h0,
     io_vd_write_more_lanes_byte_1[5]}
    + {{3{_io_vd_write_more_lanes_T_64[8]}}, _io_vd_write_more_lanes_T_64}
    + {9'h0, ~(io_vd_write_more_lanes_byte_1[7]), 2'h0};	
  wire [12:0]  io_vd_write_more_lanes_1 =
    {_io_vd_write_more_lanes_T_57[11], _io_vd_write_more_lanes_T_57}
    + {_io_vd_write_more_lanes_T_77[11], _io_vd_write_more_lanes_T_77};	
  wire [7:0]   io_vd_write_more_lanes_byte_2 =
    io_dual ? io_vs1[23:16] : {1'h1, io_vs1[22:16] & 7'h55 | 7'h8};	
  wire [8:0]   _io_vd_write_more_lanes_T_84 =
    (io_vd_write_more_lanes_byte_2[0]
       ? _GEN_3
       : ~(io_vd_write_more_lanes_byte_2[0])
         & (io_vd_write_more_lanes_byte_2[1] ^ io_vd_write_more_lanes_byte_2[0])
           ? _io_vd_write_more_lanes_mag_T_172
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_2[1]}};	
  wire         io_vd_write_more_lanes_once_9 =
    io_vd_write_more_lanes_byte_2[2] ^ io_vd_write_more_lanes_byte_2[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_8 =
    (io_vd_write_more_lanes_once_9
       ? _GEN_3
       : ~io_vd_write_more_lanes_once_9
         & (~(io_vd_write_more_lanes_byte_2[3]) ^ io_vd_write_more_lanes_byte_2[2])
           ? _io_vd_write_more_lanes_mag_T_172
           : 9'h0) ^ {9{~(io_vd_write_more_lanes_byte_2[3])}};	
  wire [11:0]  _io_vd_write_more_lanes_T_97 =
    {_io_vd_write_more_lanes_add_T_8[8],
     _io_vd_write_more_lanes_add_T_8,
     1'h0,
     io_vd_write_more_lanes_byte_2[1]}
    + {{3{_io_vd_write_more_lanes_T_84[8]}}, _io_vd_write_more_lanes_T_84}
    + {9'h0, ~(io_vd_write_more_lanes_byte_2[3]), 2'h0};	
  wire [8:0]   _io_vd_write_more_lanes_T_104 =
    (io_vd_write_more_lanes_byte_2[4]
       ? _GEN_4
       : ~(io_vd_write_more_lanes_byte_2[4])
         & (io_vd_write_more_lanes_byte_2[5] ^ io_vd_write_more_lanes_byte_2[4])
           ? _io_vd_write_more_lanes_mag_T_178
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_2[5]}};	
  wire         io_vd_write_more_lanes_once_11 =
    io_vd_write_more_lanes_byte_2[6] ^ io_vd_write_more_lanes_byte_2[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_10 =
    (io_vd_write_more_lanes_once_11
       ? _GEN_4
       : ~io_vd_write_more_lanes_once_11
         & (~(io_vd_write_more_lanes_byte_2[7]) ^ io_vd_write_more_lanes_byte_2[6])
           ? _io_vd_write_more_lanes_mag_T_178
           : 9'h0) ^ {9{~(io_vd_write_more_lanes_byte_2[7])}};	
  wire [11:0]  _io_vd_write_more_lanes_T_117 =
    {_io_vd_write_more_lanes_add_T_10[8],
     _io_vd_write_more_lanes_add_T_10,
     1'h0,
     io_vd_write_more_lanes_byte_2[5]}
    + {{3{_io_vd_write_more_lanes_T_104[8]}}, _io_vd_write_more_lanes_T_104}
    + {9'h0, ~(io_vd_write_more_lanes_byte_2[7]), 2'h0};	
  wire [12:0]  io_vd_write_more_lanes_2 =
    {_io_vd_write_more_lanes_T_97[11], _io_vd_write_more_lanes_T_97}
    + {_io_vd_write_more_lanes_T_117[11], _io_vd_write_more_lanes_T_117};	
  wire [7:0]   io_vd_write_more_lanes_byte_3 =
    io_dual ? io_vs1[31:24] : {1'h1, io_vs1[30:24] & 7'h55 | 7'h8};	
  wire [8:0]   _io_vd_write_more_lanes_T_124 =
    (io_vd_write_more_lanes_byte_3[0]
       ? _GEN_5
       : ~(io_vd_write_more_lanes_byte_3[0])
         & (io_vd_write_more_lanes_byte_3[1] ^ io_vd_write_more_lanes_byte_3[0])
           ? _io_vd_write_more_lanes_mag_T_184
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_3[1]}};	
  wire         io_vd_write_more_lanes_once_13 =
    io_vd_write_more_lanes_byte_3[2] ^ io_vd_write_more_lanes_byte_3[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_12 =
    (io_vd_write_more_lanes_once_13
       ? _GEN_5
       : ~io_vd_write_more_lanes_once_13
         & (~(io_vd_write_more_lanes_byte_3[3]) ^ io_vd_write_more_lanes_byte_3[2])
           ? _io_vd_write_more_lanes_mag_T_184
           : 9'h0) ^ {9{~(io_vd_write_more_lanes_byte_3[3])}};	
  wire [11:0]  _io_vd_write_more_lanes_T_137 =
    {_io_vd_write_more_lanes_add_T_12[8],
     _io_vd_write_more_lanes_add_T_12,
     1'h0,
     io_vd_write_more_lanes_byte_3[1]}
    + {{3{_io_vd_write_more_lanes_T_124[8]}}, _io_vd_write_more_lanes_T_124}
    + {9'h0, ~(io_vd_write_more_lanes_byte_3[3]), 2'h0};	
  wire [8:0]   _io_vd_write_more_lanes_T_144 =
    (io_vd_write_more_lanes_byte_3[4]
       ? _GEN_6
       : ~(io_vd_write_more_lanes_byte_3[4])
         & (io_vd_write_more_lanes_byte_3[5] ^ io_vd_write_more_lanes_byte_3[4])
           ? _io_vd_write_more_lanes_mag_T_190
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_3[5]}};	
  wire         io_vd_write_more_lanes_once_15 =
    io_vd_write_more_lanes_byte_3[6] ^ io_vd_write_more_lanes_byte_3[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_14 =
    (io_vd_write_more_lanes_once_15
       ? _GEN_6
       : ~io_vd_write_more_lanes_once_15
         & (~(io_vd_write_more_lanes_byte_3[7]) ^ io_vd_write_more_lanes_byte_3[6])
           ? _io_vd_write_more_lanes_mag_T_190
           : 9'h0) ^ {9{~(io_vd_write_more_lanes_byte_3[7])}};	
  wire [11:0]  _io_vd_write_more_lanes_T_157 =
    {_io_vd_write_more_lanes_add_T_14[8],
     _io_vd_write_more_lanes_add_T_14,
     1'h0,
     io_vd_write_more_lanes_byte_3[5]}
    + {{3{_io_vd_write_more_lanes_T_144[8]}}, _io_vd_write_more_lanes_T_144}
    + {9'h0, ~(io_vd_write_more_lanes_byte_3[7]), 2'h0};	
  wire [12:0]  io_vd_write_more_lanes_3 =
    {_io_vd_write_more_lanes_T_137[11], _io_vd_write_more_lanes_T_137}
    + {_io_vd_write_more_lanes_T_157[11], _io_vd_write_more_lanes_T_157};	
  wire [7:0]   io_vd_write_more_lanes_byte_4 =
    io_dual ? io_vs1[39:32] : {1'h1, io_vs1[38:32] & 7'h55 | 7'h8};	
  wire [8:0]   _io_vd_write_more_lanes_T_164 =
    (io_vd_write_more_lanes_byte_4[0]
       ? _GEN
       : ~(io_vd_write_more_lanes_byte_4[0])
         & (io_vd_write_more_lanes_byte_4[1] ^ io_vd_write_more_lanes_byte_4[0])
           ? _io_vd_write_more_lanes_mag_T_148
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_4[1]}};	
  wire         io_vd_write_more_lanes_once_17 =
    io_vd_write_more_lanes_byte_4[2] ^ io_vd_write_more_lanes_byte_4[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_16 =
    (io_vd_write_more_lanes_once_17
       ? _GEN
       : ~io_vd_write_more_lanes_once_17
         & (~(io_vd_write_more_lanes_byte_4[3]) ^ io_vd_write_more_lanes_byte_4[2])
           ? _io_vd_write_more_lanes_mag_T_148
           : 9'h0) ^ {9{~(io_vd_write_more_lanes_byte_4[3])}};	
  wire [11:0]  _io_vd_write_more_lanes_T_177 =
    {_io_vd_write_more_lanes_add_T_16[8],
     _io_vd_write_more_lanes_add_T_16,
     1'h0,
     io_vd_write_more_lanes_byte_4[1]}
    + {{3{_io_vd_write_more_lanes_T_164[8]}}, _io_vd_write_more_lanes_T_164}
    + {9'h0, ~(io_vd_write_more_lanes_byte_4[3]), 2'h0};	
  wire [8:0]   _io_vd_write_more_lanes_T_184 =
    (io_vd_write_more_lanes_byte_4[4]
       ? _GEN_0
       : ~(io_vd_write_more_lanes_byte_4[4])
         & (io_vd_write_more_lanes_byte_4[5] ^ io_vd_write_more_lanes_byte_4[4])
           ? _io_vd_write_more_lanes_mag_T_154
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_4[5]}};	
  wire         io_vd_write_more_lanes_once_19 =
    io_vd_write_more_lanes_byte_4[6] ^ io_vd_write_more_lanes_byte_4[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_18 =
    (io_vd_write_more_lanes_once_19
       ? _GEN_0
       : ~io_vd_write_more_lanes_once_19
         & (~(io_vd_write_more_lanes_byte_4[7]) ^ io_vd_write_more_lanes_byte_4[6])
           ? _io_vd_write_more_lanes_mag_T_154
           : 9'h0) ^ {9{~(io_vd_write_more_lanes_byte_4[7])}};	
  wire [11:0]  _io_vd_write_more_lanes_T_197 =
    {_io_vd_write_more_lanes_add_T_18[8],
     _io_vd_write_more_lanes_add_T_18,
     1'h0,
     io_vd_write_more_lanes_byte_4[5]}
    + {{3{_io_vd_write_more_lanes_T_184[8]}}, _io_vd_write_more_lanes_T_184}
    + {9'h0, ~(io_vd_write_more_lanes_byte_4[7]), 2'h0};	
  wire [12:0]  io_vd_write_more_lanes_4 =
    {_io_vd_write_more_lanes_T_177[11], _io_vd_write_more_lanes_T_177}
    + {_io_vd_write_more_lanes_T_197[11], _io_vd_write_more_lanes_T_197};	
  wire [7:0]   io_vd_write_more_lanes_byte_5 =
    io_dual ? io_vs1[47:40] : {1'h1, io_vs1[46:40] & 7'h55 | 7'h8};	
  wire [8:0]   _io_vd_write_more_lanes_T_204 =
    (io_vd_write_more_lanes_byte_5[0]
       ? _GEN_1
       : ~(io_vd_write_more_lanes_byte_5[0])
         & (io_vd_write_more_lanes_byte_5[1] ^ io_vd_write_more_lanes_byte_5[0])
           ? _io_vd_write_more_lanes_mag_T_160
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_5[1]}};	
  wire         io_vd_write_more_lanes_once_21 =
    io_vd_write_more_lanes_byte_5[2] ^ io_vd_write_more_lanes_byte_5[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_20 =
    (io_vd_write_more_lanes_once_21
       ? _GEN_1
       : ~io_vd_write_more_lanes_once_21
         & (~(io_vd_write_more_lanes_byte_5[3]) ^ io_vd_write_more_lanes_byte_5[2])
           ? _io_vd_write_more_lanes_mag_T_160
           : 9'h0) ^ {9{~(io_vd_write_more_lanes_byte_5[3])}};	
  wire [11:0]  _io_vd_write_more_lanes_T_217 =
    {_io_vd_write_more_lanes_add_T_20[8],
     _io_vd_write_more_lanes_add_T_20,
     1'h0,
     io_vd_write_more_lanes_byte_5[1]}
    + {{3{_io_vd_write_more_lanes_T_204[8]}}, _io_vd_write_more_lanes_T_204}
    + {9'h0, ~(io_vd_write_more_lanes_byte_5[3]), 2'h0};	
  wire [8:0]   _io_vd_write_more_lanes_T_224 =
    (io_vd_write_more_lanes_byte_5[4]
       ? _GEN_2
       : ~(io_vd_write_more_lanes_byte_5[4])
         & (io_vd_write_more_lanes_byte_5[5] ^ io_vd_write_more_lanes_byte_5[4])
           ? _io_vd_write_more_lanes_mag_T_166
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_5[5]}};	
  wire         io_vd_write_more_lanes_once_23 =
    io_vd_write_more_lanes_byte_5[6] ^ io_vd_write_more_lanes_byte_5[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_22 =
    (io_vd_write_more_lanes_once_23
       ? _GEN_2
       : ~io_vd_write_more_lanes_once_23
         & (~(io_vd_write_more_lanes_byte_5[7]) ^ io_vd_write_more_lanes_byte_5[6])
           ? _io_vd_write_more_lanes_mag_T_166
           : 9'h0) ^ {9{~(io_vd_write_more_lanes_byte_5[7])}};	
  wire [11:0]  _io_vd_write_more_lanes_T_237 =
    {_io_vd_write_more_lanes_add_T_22[8],
     _io_vd_write_more_lanes_add_T_22,
     1'h0,
     io_vd_write_more_lanes_byte_5[5]}
    + {{3{_io_vd_write_more_lanes_T_224[8]}}, _io_vd_write_more_lanes_T_224}
    + {9'h0, ~(io_vd_write_more_lanes_byte_5[7]), 2'h0};	
  wire [12:0]  io_vd_write_more_lanes_5 =
    {_io_vd_write_more_lanes_T_217[11], _io_vd_write_more_lanes_T_217}
    + {_io_vd_write_more_lanes_T_237[11], _io_vd_write_more_lanes_T_237};	
  wire [7:0]   io_vd_write_more_lanes_byte_6 =
    io_dual ? io_vs1[55:48] : {1'h1, io_vs1[54:48] & 7'h55 | 7'h8};	
  wire [8:0]   _io_vd_write_more_lanes_T_244 =
    (io_vd_write_more_lanes_byte_6[0]
       ? _GEN_3
       : ~(io_vd_write_more_lanes_byte_6[0])
         & (io_vd_write_more_lanes_byte_6[1] ^ io_vd_write_more_lanes_byte_6[0])
           ? _io_vd_write_more_lanes_mag_T_172
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_6[1]}};	
  wire         io_vd_write_more_lanes_once_25 =
    io_vd_write_more_lanes_byte_6[2] ^ io_vd_write_more_lanes_byte_6[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_24 =
    (io_vd_write_more_lanes_once_25
       ? _GEN_3
       : ~io_vd_write_more_lanes_once_25
         & (~(io_vd_write_more_lanes_byte_6[3]) ^ io_vd_write_more_lanes_byte_6[2])
           ? _io_vd_write_more_lanes_mag_T_172
           : 9'h0) ^ {9{~(io_vd_write_more_lanes_byte_6[3])}};	
  wire [11:0]  _io_vd_write_more_lanes_T_257 =
    {_io_vd_write_more_lanes_add_T_24[8],
     _io_vd_write_more_lanes_add_T_24,
     1'h0,
     io_vd_write_more_lanes_byte_6[1]}
    + {{3{_io_vd_write_more_lanes_T_244[8]}}, _io_vd_write_more_lanes_T_244}
    + {9'h0, ~(io_vd_write_more_lanes_byte_6[3]), 2'h0};	
  wire [8:0]   _io_vd_write_more_lanes_T_264 =
    (io_vd_write_more_lanes_byte_6[4]
       ? _GEN_4
       : ~(io_vd_write_more_lanes_byte_6[4])
         & (io_vd_write_more_lanes_byte_6[5] ^ io_vd_write_more_lanes_byte_6[4])
           ? _io_vd_write_more_lanes_mag_T_178
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_6[5]}};	
  wire         io_vd_write_more_lanes_once_27 =
    io_vd_write_more_lanes_byte_6[6] ^ io_vd_write_more_lanes_byte_6[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_26 =
    (io_vd_write_more_lanes_once_27
       ? _GEN_4
       : ~io_vd_write_more_lanes_once_27
         & (~(io_vd_write_more_lanes_byte_6[7]) ^ io_vd_write_more_lanes_byte_6[6])
           ? _io_vd_write_more_lanes_mag_T_178
           : 9'h0) ^ {9{~(io_vd_write_more_lanes_byte_6[7])}};	
  wire [11:0]  _io_vd_write_more_lanes_T_277 =
    {_io_vd_write_more_lanes_add_T_26[8],
     _io_vd_write_more_lanes_add_T_26,
     1'h0,
     io_vd_write_more_lanes_byte_6[5]}
    + {{3{_io_vd_write_more_lanes_T_264[8]}}, _io_vd_write_more_lanes_T_264}
    + {9'h0, ~(io_vd_write_more_lanes_byte_6[7]), 2'h0};	
  wire [12:0]  io_vd_write_more_lanes_6 =
    {_io_vd_write_more_lanes_T_257[11], _io_vd_write_more_lanes_T_257}
    + {_io_vd_write_more_lanes_T_277[11], _io_vd_write_more_lanes_T_277};	
  wire [7:0]   io_vd_write_more_lanes_byte_7 =
    io_dual ? io_vs1[63:56] : {1'h1, io_vs1[62:56] & 7'h55 | 7'h8};	
  wire [8:0]   _io_vd_write_more_lanes_T_284 =
    (io_vd_write_more_lanes_byte_7[0]
       ? _GEN_5
       : ~(io_vd_write_more_lanes_byte_7[0])
         & (io_vd_write_more_lanes_byte_7[1] ^ io_vd_write_more_lanes_byte_7[0])
           ? _io_vd_write_more_lanes_mag_T_184
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_7[1]}};	
  wire         io_vd_write_more_lanes_once_29 =
    io_vd_write_more_lanes_byte_7[2] ^ io_vd_write_more_lanes_byte_7[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_28 =
    (io_vd_write_more_lanes_once_29
       ? _GEN_5
       : ~io_vd_write_more_lanes_once_29
         & (~(io_vd_write_more_lanes_byte_7[3]) ^ io_vd_write_more_lanes_byte_7[2])
           ? _io_vd_write_more_lanes_mag_T_184
           : 9'h0) ^ {9{~(io_vd_write_more_lanes_byte_7[3])}};	
  wire [11:0]  _io_vd_write_more_lanes_T_297 =
    {_io_vd_write_more_lanes_add_T_28[8],
     _io_vd_write_more_lanes_add_T_28,
     1'h0,
     io_vd_write_more_lanes_byte_7[1]}
    + {{3{_io_vd_write_more_lanes_T_284[8]}}, _io_vd_write_more_lanes_T_284}
    + {9'h0, ~(io_vd_write_more_lanes_byte_7[3]), 2'h0};	
  wire [8:0]   _io_vd_write_more_lanes_T_304 =
    (io_vd_write_more_lanes_byte_7[4]
       ? _GEN_6
       : ~(io_vd_write_more_lanes_byte_7[4])
         & (io_vd_write_more_lanes_byte_7[5] ^ io_vd_write_more_lanes_byte_7[4])
           ? _io_vd_write_more_lanes_mag_T_190
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_7[5]}};	
  wire         io_vd_write_more_lanes_once_31 =
    io_vd_write_more_lanes_byte_7[6] ^ io_vd_write_more_lanes_byte_7[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_30 =
    (io_vd_write_more_lanes_once_31
       ? _GEN_6
       : ~io_vd_write_more_lanes_once_31
         & (~(io_vd_write_more_lanes_byte_7[7]) ^ io_vd_write_more_lanes_byte_7[6])
           ? _io_vd_write_more_lanes_mag_T_190
           : 9'h0) ^ {9{~(io_vd_write_more_lanes_byte_7[7])}};	
  wire [11:0]  _io_vd_write_more_lanes_T_317 =
    {_io_vd_write_more_lanes_add_T_30[8],
     _io_vd_write_more_lanes_add_T_30,
     1'h0,
     io_vd_write_more_lanes_byte_7[5]}
    + {{3{_io_vd_write_more_lanes_T_304[8]}}, _io_vd_write_more_lanes_T_304}
    + {9'h0, ~(io_vd_write_more_lanes_byte_7[7]), 2'h0};	
  wire [12:0]  io_vd_write_more_lanes_7 =
    {_io_vd_write_more_lanes_T_297[11], _io_vd_write_more_lanes_T_297}
    + {_io_vd_write_more_lanes_T_317[11], _io_vd_write_more_lanes_T_317};	
  wire [7:0]   io_vd_write_more_lanes_byte_8 =
    io_dual ? io_vs1[71:64] : {1'h1, io_vs1[70:64] & 7'h55 | 7'h8};	
  wire [8:0]   _io_vd_write_more_lanes_T_324 =
    (io_vd_write_more_lanes_byte_8[0]
       ? _GEN
       : ~(io_vd_write_more_lanes_byte_8[0])
         & (io_vd_write_more_lanes_byte_8[1] ^ io_vd_write_more_lanes_byte_8[0])
           ? _io_vd_write_more_lanes_mag_T_148
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_8[1]}};	
  wire         io_vd_write_more_lanes_once_33 =
    io_vd_write_more_lanes_byte_8[2] ^ io_vd_write_more_lanes_byte_8[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_32 =
    (io_vd_write_more_lanes_once_33
       ? _GEN
       : ~io_vd_write_more_lanes_once_33
         & (~(io_vd_write_more_lanes_byte_8[3]) ^ io_vd_write_more_lanes_byte_8[2])
           ? _io_vd_write_more_lanes_mag_T_148
           : 9'h0) ^ {9{~(io_vd_write_more_lanes_byte_8[3])}};	
  wire [11:0]  _io_vd_write_more_lanes_T_337 =
    {_io_vd_write_more_lanes_add_T_32[8],
     _io_vd_write_more_lanes_add_T_32,
     1'h0,
     io_vd_write_more_lanes_byte_8[1]}
    + {{3{_io_vd_write_more_lanes_T_324[8]}}, _io_vd_write_more_lanes_T_324}
    + {9'h0, ~(io_vd_write_more_lanes_byte_8[3]), 2'h0};	
  wire [8:0]   _io_vd_write_more_lanes_T_344 =
    (io_vd_write_more_lanes_byte_8[4]
       ? _GEN_0
       : ~(io_vd_write_more_lanes_byte_8[4])
         & (io_vd_write_more_lanes_byte_8[5] ^ io_vd_write_more_lanes_byte_8[4])
           ? _io_vd_write_more_lanes_mag_T_154
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_8[5]}};	
  wire         io_vd_write_more_lanes_once_35 =
    io_vd_write_more_lanes_byte_8[6] ^ io_vd_write_more_lanes_byte_8[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_34 =
    (io_vd_write_more_lanes_once_35
       ? _GEN_0
       : ~io_vd_write_more_lanes_once_35
         & (~(io_vd_write_more_lanes_byte_8[7]) ^ io_vd_write_more_lanes_byte_8[6])
           ? _io_vd_write_more_lanes_mag_T_154
           : 9'h0) ^ {9{~(io_vd_write_more_lanes_byte_8[7])}};	
  wire [11:0]  _io_vd_write_more_lanes_T_357 =
    {_io_vd_write_more_lanes_add_T_34[8],
     _io_vd_write_more_lanes_add_T_34,
     1'h0,
     io_vd_write_more_lanes_byte_8[5]}
    + {{3{_io_vd_write_more_lanes_T_344[8]}}, _io_vd_write_more_lanes_T_344}
    + {9'h0, ~(io_vd_write_more_lanes_byte_8[7]), 2'h0};	
  wire [12:0]  io_vd_write_more_lanes_8 =
    {_io_vd_write_more_lanes_T_337[11], _io_vd_write_more_lanes_T_337}
    + {_io_vd_write_more_lanes_T_357[11], _io_vd_write_more_lanes_T_357};	
  wire [7:0]   io_vd_write_more_lanes_byte_9 =
    io_dual ? io_vs1[79:72] : {1'h1, io_vs1[78:72] & 7'h55 | 7'h8};	
  wire [8:0]   _io_vd_write_more_lanes_T_364 =
    (io_vd_write_more_lanes_byte_9[0]
       ? _GEN_1
       : ~(io_vd_write_more_lanes_byte_9[0])
         & (io_vd_write_more_lanes_byte_9[1] ^ io_vd_write_more_lanes_byte_9[0])
           ? _io_vd_write_more_lanes_mag_T_160
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_9[1]}};	
  wire         io_vd_write_more_lanes_once_37 =
    io_vd_write_more_lanes_byte_9[2] ^ io_vd_write_more_lanes_byte_9[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_36 =
    (io_vd_write_more_lanes_once_37
       ? _GEN_1
       : ~io_vd_write_more_lanes_once_37
         & (~(io_vd_write_more_lanes_byte_9[3]) ^ io_vd_write_more_lanes_byte_9[2])
           ? _io_vd_write_more_lanes_mag_T_160
           : 9'h0) ^ {9{~(io_vd_write_more_lanes_byte_9[3])}};	
  wire [11:0]  _io_vd_write_more_lanes_T_377 =
    {_io_vd_write_more_lanes_add_T_36[8],
     _io_vd_write_more_lanes_add_T_36,
     1'h0,
     io_vd_write_more_lanes_byte_9[1]}
    + {{3{_io_vd_write_more_lanes_T_364[8]}}, _io_vd_write_more_lanes_T_364}
    + {9'h0, ~(io_vd_write_more_lanes_byte_9[3]), 2'h0};	
  wire [8:0]   _io_vd_write_more_lanes_T_384 =
    (io_vd_write_more_lanes_byte_9[4]
       ? _GEN_2
       : ~(io_vd_write_more_lanes_byte_9[4])
         & (io_vd_write_more_lanes_byte_9[5] ^ io_vd_write_more_lanes_byte_9[4])
           ? _io_vd_write_more_lanes_mag_T_166
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_9[5]}};	
  wire         io_vd_write_more_lanes_once_39 =
    io_vd_write_more_lanes_byte_9[6] ^ io_vd_write_more_lanes_byte_9[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_38 =
    (io_vd_write_more_lanes_once_39
       ? _GEN_2
       : ~io_vd_write_more_lanes_once_39
         & (~(io_vd_write_more_lanes_byte_9[7]) ^ io_vd_write_more_lanes_byte_9[6])
           ? _io_vd_write_more_lanes_mag_T_166
           : 9'h0) ^ {9{~(io_vd_write_more_lanes_byte_9[7])}};	
  wire [11:0]  _io_vd_write_more_lanes_T_397 =
    {_io_vd_write_more_lanes_add_T_38[8],
     _io_vd_write_more_lanes_add_T_38,
     1'h0,
     io_vd_write_more_lanes_byte_9[5]}
    + {{3{_io_vd_write_more_lanes_T_384[8]}}, _io_vd_write_more_lanes_T_384}
    + {9'h0, ~(io_vd_write_more_lanes_byte_9[7]), 2'h0};	
  wire [12:0]  io_vd_write_more_lanes_9 =
    {_io_vd_write_more_lanes_T_377[11], _io_vd_write_more_lanes_T_377}
    + {_io_vd_write_more_lanes_T_397[11], _io_vd_write_more_lanes_T_397};	
  wire [7:0]   io_vd_write_more_lanes_byte_10 =
    io_dual ? io_vs1[87:80] : {1'h1, io_vs1[86:80] & 7'h55 | 7'h8};	
  wire [8:0]   _io_vd_write_more_lanes_T_404 =
    (io_vd_write_more_lanes_byte_10[0]
       ? _GEN_3
       : ~(io_vd_write_more_lanes_byte_10[0])
         & (io_vd_write_more_lanes_byte_10[1] ^ io_vd_write_more_lanes_byte_10[0])
           ? _io_vd_write_more_lanes_mag_T_172
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_10[1]}};	
  wire         io_vd_write_more_lanes_once_41 =
    io_vd_write_more_lanes_byte_10[2] ^ io_vd_write_more_lanes_byte_10[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_40 =
    (io_vd_write_more_lanes_once_41
       ? _GEN_3
       : ~io_vd_write_more_lanes_once_41
         & (~(io_vd_write_more_lanes_byte_10[3]) ^ io_vd_write_more_lanes_byte_10[2])
           ? _io_vd_write_more_lanes_mag_T_172
           : 9'h0) ^ {9{~(io_vd_write_more_lanes_byte_10[3])}};	
  wire [11:0]  _io_vd_write_more_lanes_T_417 =
    {_io_vd_write_more_lanes_add_T_40[8],
     _io_vd_write_more_lanes_add_T_40,
     1'h0,
     io_vd_write_more_lanes_byte_10[1]}
    + {{3{_io_vd_write_more_lanes_T_404[8]}}, _io_vd_write_more_lanes_T_404}
    + {9'h0, ~(io_vd_write_more_lanes_byte_10[3]), 2'h0};	
  wire [8:0]   _io_vd_write_more_lanes_T_424 =
    (io_vd_write_more_lanes_byte_10[4]
       ? _GEN_4
       : ~(io_vd_write_more_lanes_byte_10[4])
         & (io_vd_write_more_lanes_byte_10[5] ^ io_vd_write_more_lanes_byte_10[4])
           ? _io_vd_write_more_lanes_mag_T_178
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_10[5]}};	
  wire         io_vd_write_more_lanes_once_43 =
    io_vd_write_more_lanes_byte_10[6] ^ io_vd_write_more_lanes_byte_10[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_42 =
    (io_vd_write_more_lanes_once_43
       ? _GEN_4
       : ~io_vd_write_more_lanes_once_43
         & (~(io_vd_write_more_lanes_byte_10[7]) ^ io_vd_write_more_lanes_byte_10[6])
           ? _io_vd_write_more_lanes_mag_T_178
           : 9'h0) ^ {9{~(io_vd_write_more_lanes_byte_10[7])}};	
  wire [11:0]  _io_vd_write_more_lanes_T_437 =
    {_io_vd_write_more_lanes_add_T_42[8],
     _io_vd_write_more_lanes_add_T_42,
     1'h0,
     io_vd_write_more_lanes_byte_10[5]}
    + {{3{_io_vd_write_more_lanes_T_424[8]}}, _io_vd_write_more_lanes_T_424}
    + {9'h0, ~(io_vd_write_more_lanes_byte_10[7]), 2'h0};	
  wire [12:0]  io_vd_write_more_lanes_10 =
    {_io_vd_write_more_lanes_T_417[11], _io_vd_write_more_lanes_T_417}
    + {_io_vd_write_more_lanes_T_437[11], _io_vd_write_more_lanes_T_437};	
  wire [7:0]   io_vd_write_more_lanes_byte_11 =
    io_dual ? io_vs1[95:88] : {1'h1, io_vs1[94:88] & 7'h55 | 7'h8};	
  wire [8:0]   _io_vd_write_more_lanes_T_444 =
    (io_vd_write_more_lanes_byte_11[0]
       ? _GEN_5
       : ~(io_vd_write_more_lanes_byte_11[0])
         & (io_vd_write_more_lanes_byte_11[1] ^ io_vd_write_more_lanes_byte_11[0])
           ? _io_vd_write_more_lanes_mag_T_184
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_11[1]}};	
  wire         io_vd_write_more_lanes_once_45 =
    io_vd_write_more_lanes_byte_11[2] ^ io_vd_write_more_lanes_byte_11[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_44 =
    (io_vd_write_more_lanes_once_45
       ? _GEN_5
       : ~io_vd_write_more_lanes_once_45
         & (~(io_vd_write_more_lanes_byte_11[3]) ^ io_vd_write_more_lanes_byte_11[2])
           ? _io_vd_write_more_lanes_mag_T_184
           : 9'h0) ^ {9{~(io_vd_write_more_lanes_byte_11[3])}};	
  wire [11:0]  _io_vd_write_more_lanes_T_457 =
    {_io_vd_write_more_lanes_add_T_44[8],
     _io_vd_write_more_lanes_add_T_44,
     1'h0,
     io_vd_write_more_lanes_byte_11[1]}
    + {{3{_io_vd_write_more_lanes_T_444[8]}}, _io_vd_write_more_lanes_T_444}
    + {9'h0, ~(io_vd_write_more_lanes_byte_11[3]), 2'h0};	
  wire [8:0]   _io_vd_write_more_lanes_T_464 =
    (io_vd_write_more_lanes_byte_11[4]
       ? _GEN_6
       : ~(io_vd_write_more_lanes_byte_11[4])
         & (io_vd_write_more_lanes_byte_11[5] ^ io_vd_write_more_lanes_byte_11[4])
           ? _io_vd_write_more_lanes_mag_T_190
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_11[5]}};	
  wire         io_vd_write_more_lanes_once_47 =
    io_vd_write_more_lanes_byte_11[6] ^ io_vd_write_more_lanes_byte_11[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_46 =
    (io_vd_write_more_lanes_once_47
       ? _GEN_6
       : ~io_vd_write_more_lanes_once_47
         & (~(io_vd_write_more_lanes_byte_11[7]) ^ io_vd_write_more_lanes_byte_11[6])
           ? _io_vd_write_more_lanes_mag_T_190
           : 9'h0) ^ {9{~(io_vd_write_more_lanes_byte_11[7])}};	
  wire [11:0]  _io_vd_write_more_lanes_T_477 =
    {_io_vd_write_more_lanes_add_T_46[8],
     _io_vd_write_more_lanes_add_T_46,
     1'h0,
     io_vd_write_more_lanes_byte_11[5]}
    + {{3{_io_vd_write_more_lanes_T_464[8]}}, _io_vd_write_more_lanes_T_464}
    + {9'h0, ~(io_vd_write_more_lanes_byte_11[7]), 2'h0};	
  wire [12:0]  io_vd_write_more_lanes_11 =
    {_io_vd_write_more_lanes_T_457[11], _io_vd_write_more_lanes_T_457}
    + {_io_vd_write_more_lanes_T_477[11], _io_vd_write_more_lanes_T_477};	
  wire [7:0]   io_vd_write_more_lanes_byte_12 =
    io_dual ? io_vs1[103:96] : {1'h1, io_vs1[102:96] & 7'h55 | 7'h8};	
  wire [8:0]   _io_vd_write_more_lanes_T_484 =
    (io_vd_write_more_lanes_byte_12[0]
       ? _GEN
       : ~(io_vd_write_more_lanes_byte_12[0])
         & (io_vd_write_more_lanes_byte_12[1] ^ io_vd_write_more_lanes_byte_12[0])
           ? _io_vd_write_more_lanes_mag_T_148
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_12[1]}};	
  wire         io_vd_write_more_lanes_once_49 =
    io_vd_write_more_lanes_byte_12[2] ^ io_vd_write_more_lanes_byte_12[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_48 =
    (io_vd_write_more_lanes_once_49
       ? _GEN
       : ~io_vd_write_more_lanes_once_49
         & (~(io_vd_write_more_lanes_byte_12[3]) ^ io_vd_write_more_lanes_byte_12[2])
           ? _io_vd_write_more_lanes_mag_T_148
           : 9'h0) ^ {9{~(io_vd_write_more_lanes_byte_12[3])}};	
  wire [11:0]  _io_vd_write_more_lanes_T_497 =
    {_io_vd_write_more_lanes_add_T_48[8],
     _io_vd_write_more_lanes_add_T_48,
     1'h0,
     io_vd_write_more_lanes_byte_12[1]}
    + {{3{_io_vd_write_more_lanes_T_484[8]}}, _io_vd_write_more_lanes_T_484}
    + {9'h0, ~(io_vd_write_more_lanes_byte_12[3]), 2'h0};	
  wire [8:0]   _io_vd_write_more_lanes_T_504 =
    (io_vd_write_more_lanes_byte_12[4]
       ? _GEN_0
       : ~(io_vd_write_more_lanes_byte_12[4])
         & (io_vd_write_more_lanes_byte_12[5] ^ io_vd_write_more_lanes_byte_12[4])
           ? _io_vd_write_more_lanes_mag_T_154
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_12[5]}};	
  wire         io_vd_write_more_lanes_once_51 =
    io_vd_write_more_lanes_byte_12[6] ^ io_vd_write_more_lanes_byte_12[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_50 =
    (io_vd_write_more_lanes_once_51
       ? _GEN_0
       : ~io_vd_write_more_lanes_once_51
         & (~(io_vd_write_more_lanes_byte_12[7]) ^ io_vd_write_more_lanes_byte_12[6])
           ? _io_vd_write_more_lanes_mag_T_154
           : 9'h0) ^ {9{~(io_vd_write_more_lanes_byte_12[7])}};	
  wire [11:0]  _io_vd_write_more_lanes_T_517 =
    {_io_vd_write_more_lanes_add_T_50[8],
     _io_vd_write_more_lanes_add_T_50,
     1'h0,
     io_vd_write_more_lanes_byte_12[5]}
    + {{3{_io_vd_write_more_lanes_T_504[8]}}, _io_vd_write_more_lanes_T_504}
    + {9'h0, ~(io_vd_write_more_lanes_byte_12[7]), 2'h0};	
  wire [12:0]  io_vd_write_more_lanes_12 =
    {_io_vd_write_more_lanes_T_497[11], _io_vd_write_more_lanes_T_497}
    + {_io_vd_write_more_lanes_T_517[11], _io_vd_write_more_lanes_T_517};	
  wire [7:0]   io_vd_write_more_lanes_byte_13 =
    io_dual ? io_vs1[111:104] : {1'h1, io_vs1[110:104] & 7'h55 | 7'h8};	
  wire [8:0]   _io_vd_write_more_lanes_T_524 =
    (io_vd_write_more_lanes_byte_13[0]
       ? _GEN_1
       : ~(io_vd_write_more_lanes_byte_13[0])
         & (io_vd_write_more_lanes_byte_13[1] ^ io_vd_write_more_lanes_byte_13[0])
           ? _io_vd_write_more_lanes_mag_T_160
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_13[1]}};	
  wire         io_vd_write_more_lanes_once_53 =
    io_vd_write_more_lanes_byte_13[2] ^ io_vd_write_more_lanes_byte_13[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_52 =
    (io_vd_write_more_lanes_once_53
       ? _GEN_1
       : ~io_vd_write_more_lanes_once_53
         & (~(io_vd_write_more_lanes_byte_13[3]) ^ io_vd_write_more_lanes_byte_13[2])
           ? _io_vd_write_more_lanes_mag_T_160
           : 9'h0) ^ {9{~(io_vd_write_more_lanes_byte_13[3])}};	
  wire [11:0]  _io_vd_write_more_lanes_T_537 =
    {_io_vd_write_more_lanes_add_T_52[8],
     _io_vd_write_more_lanes_add_T_52,
     1'h0,
     io_vd_write_more_lanes_byte_13[1]}
    + {{3{_io_vd_write_more_lanes_T_524[8]}}, _io_vd_write_more_lanes_T_524}
    + {9'h0, ~(io_vd_write_more_lanes_byte_13[3]), 2'h0};	
  wire [8:0]   _io_vd_write_more_lanes_T_544 =
    (io_vd_write_more_lanes_byte_13[4]
       ? _GEN_2
       : ~(io_vd_write_more_lanes_byte_13[4])
         & (io_vd_write_more_lanes_byte_13[5] ^ io_vd_write_more_lanes_byte_13[4])
           ? _io_vd_write_more_lanes_mag_T_166
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_13[5]}};	
  wire         io_vd_write_more_lanes_once_55 =
    io_vd_write_more_lanes_byte_13[6] ^ io_vd_write_more_lanes_byte_13[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_54 =
    (io_vd_write_more_lanes_once_55
       ? _GEN_2
       : ~io_vd_write_more_lanes_once_55
         & (~(io_vd_write_more_lanes_byte_13[7]) ^ io_vd_write_more_lanes_byte_13[6])
           ? _io_vd_write_more_lanes_mag_T_166
           : 9'h0) ^ {9{~(io_vd_write_more_lanes_byte_13[7])}};	
  wire [11:0]  _io_vd_write_more_lanes_T_557 =
    {_io_vd_write_more_lanes_add_T_54[8],
     _io_vd_write_more_lanes_add_T_54,
     1'h0,
     io_vd_write_more_lanes_byte_13[5]}
    + {{3{_io_vd_write_more_lanes_T_544[8]}}, _io_vd_write_more_lanes_T_544}
    + {9'h0, ~(io_vd_write_more_lanes_byte_13[7]), 2'h0};	
  wire [12:0]  io_vd_write_more_lanes_13 =
    {_io_vd_write_more_lanes_T_537[11], _io_vd_write_more_lanes_T_537}
    + {_io_vd_write_more_lanes_T_557[11], _io_vd_write_more_lanes_T_557};	
  wire [7:0]   io_vd_write_more_lanes_byte_14 =
    io_dual ? io_vs1[119:112] : {1'h1, io_vs1[118:112] & 7'h55 | 7'h8};	
  wire [8:0]   _io_vd_write_more_lanes_T_564 =
    (io_vd_write_more_lanes_byte_14[0]
       ? _GEN_3
       : ~(io_vd_write_more_lanes_byte_14[0])
         & (io_vd_write_more_lanes_byte_14[1] ^ io_vd_write_more_lanes_byte_14[0])
           ? _io_vd_write_more_lanes_mag_T_172
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_14[1]}};	
  wire         io_vd_write_more_lanes_once_57 =
    io_vd_write_more_lanes_byte_14[2] ^ io_vd_write_more_lanes_byte_14[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_56 =
    (io_vd_write_more_lanes_once_57
       ? _GEN_3
       : ~io_vd_write_more_lanes_once_57
         & (~(io_vd_write_more_lanes_byte_14[3]) ^ io_vd_write_more_lanes_byte_14[2])
           ? _io_vd_write_more_lanes_mag_T_172
           : 9'h0) ^ {9{~(io_vd_write_more_lanes_byte_14[3])}};	
  wire [11:0]  _io_vd_write_more_lanes_T_577 =
    {_io_vd_write_more_lanes_add_T_56[8],
     _io_vd_write_more_lanes_add_T_56,
     1'h0,
     io_vd_write_more_lanes_byte_14[1]}
    + {{3{_io_vd_write_more_lanes_T_564[8]}}, _io_vd_write_more_lanes_T_564}
    + {9'h0, ~(io_vd_write_more_lanes_byte_14[3]), 2'h0};	
  wire [8:0]   _io_vd_write_more_lanes_T_584 =
    (io_vd_write_more_lanes_byte_14[4]
       ? _GEN_4
       : ~(io_vd_write_more_lanes_byte_14[4])
         & (io_vd_write_more_lanes_byte_14[5] ^ io_vd_write_more_lanes_byte_14[4])
           ? _io_vd_write_more_lanes_mag_T_178
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_14[5]}};	
  wire         io_vd_write_more_lanes_once_59 =
    io_vd_write_more_lanes_byte_14[6] ^ io_vd_write_more_lanes_byte_14[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_58 =
    (io_vd_write_more_lanes_once_59
       ? _GEN_4
       : ~io_vd_write_more_lanes_once_59
         & (~(io_vd_write_more_lanes_byte_14[7]) ^ io_vd_write_more_lanes_byte_14[6])
           ? _io_vd_write_more_lanes_mag_T_178
           : 9'h0) ^ {9{~(io_vd_write_more_lanes_byte_14[7])}};	
  wire [11:0]  _io_vd_write_more_lanes_T_597 =
    {_io_vd_write_more_lanes_add_T_58[8],
     _io_vd_write_more_lanes_add_T_58,
     1'h0,
     io_vd_write_more_lanes_byte_14[5]}
    + {{3{_io_vd_write_more_lanes_T_584[8]}}, _io_vd_write_more_lanes_T_584}
    + {9'h0, ~(io_vd_write_more_lanes_byte_14[7]), 2'h0};	
  wire [12:0]  io_vd_write_more_lanes_14 =
    {_io_vd_write_more_lanes_T_577[11], _io_vd_write_more_lanes_T_577}
    + {_io_vd_write_more_lanes_T_597[11], _io_vd_write_more_lanes_T_597};	
  wire [7:0]   io_vd_write_more_lanes_byte_15 =
    io_dual ? io_vs1[127:120] : {1'h1, io_vs1[126:120] & 7'h55 | 7'h8};	
  wire [8:0]   _io_vd_write_more_lanes_T_604 =
    (io_vd_write_more_lanes_byte_15[0]
       ? _GEN_5
       : ~(io_vd_write_more_lanes_byte_15[0])
         & (io_vd_write_more_lanes_byte_15[1] ^ io_vd_write_more_lanes_byte_15[0])
           ? _io_vd_write_more_lanes_mag_T_184
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_15[1]}};	
  wire         io_vd_write_more_lanes_once_61 =
    io_vd_write_more_lanes_byte_15[2] ^ io_vd_write_more_lanes_byte_15[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_60 =
    (io_vd_write_more_lanes_once_61
       ? _GEN_5
       : ~io_vd_write_more_lanes_once_61
         & (~(io_vd_write_more_lanes_byte_15[3]) ^ io_vd_write_more_lanes_byte_15[2])
           ? _io_vd_write_more_lanes_mag_T_184
           : 9'h0) ^ {9{~(io_vd_write_more_lanes_byte_15[3])}};	
  wire [11:0]  _io_vd_write_more_lanes_T_617 =
    {_io_vd_write_more_lanes_add_T_60[8],
     _io_vd_write_more_lanes_add_T_60,
     1'h0,
     io_vd_write_more_lanes_byte_15[1]}
    + {{3{_io_vd_write_more_lanes_T_604[8]}}, _io_vd_write_more_lanes_T_604}
    + {9'h0, ~(io_vd_write_more_lanes_byte_15[3]), 2'h0};	
  wire [8:0]   _io_vd_write_more_lanes_T_624 =
    (io_vd_write_more_lanes_byte_15[4]
       ? _GEN_6
       : ~(io_vd_write_more_lanes_byte_15[4])
         & (io_vd_write_more_lanes_byte_15[5] ^ io_vd_write_more_lanes_byte_15[4])
           ? _io_vd_write_more_lanes_mag_T_190
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_15[5]}};	
  wire         io_vd_write_more_lanes_once_63 =
    io_vd_write_more_lanes_byte_15[6] ^ io_vd_write_more_lanes_byte_15[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_62 =
    (io_vd_write_more_lanes_once_63
       ? _GEN_6
       : ~io_vd_write_more_lanes_once_63
         & (~(io_vd_write_more_lanes_byte_15[7]) ^ io_vd_write_more_lanes_byte_15[6])
           ? _io_vd_write_more_lanes_mag_T_190
           : 9'h0) ^ {9{~(io_vd_write_more_lanes_byte_15[7])}};	
  wire [11:0]  _io_vd_write_more_lanes_T_637 =
    {_io_vd_write_more_lanes_add_T_62[8],
     _io_vd_write_more_lanes_add_T_62,
     1'h0,
     io_vd_write_more_lanes_byte_15[5]}
    + {{3{_io_vd_write_more_lanes_T_624[8]}}, _io_vd_write_more_lanes_T_624}
    + {9'h0, ~(io_vd_write_more_lanes_byte_15[7]), 2'h0};	
  wire [12:0]  io_vd_write_more_lanes_15 =
    {_io_vd_write_more_lanes_T_617[11], _io_vd_write_more_lanes_T_617}
    + {_io_vd_write_more_lanes_T_637[11], _io_vd_write_more_lanes_T_637};	
  wire [19:0]  io_vd_first_side_0 = groupedS1 ? 20'h0 : {2'h0, io_vd_dots_1 ^ 18'h20000};	
  wire [19:0]  io_vd_first_side_1 = groupedS1 ? 20'h0 : {2'h0, io_vd_dots_2 ^ 18'h20000};	
  wire [19:0]  io_vd_first_side_2 = groupedS1 ? 20'h0 : {2'h0, io_vd_dots_3 ^ 18'h20000};	
  wire [19:0]  io_vd_first_extra_0 =
    io_vd_first_side_0 ^ io_vd_first_side_1 ^ io_vd_first_side_2;	
  wire [19:0]  io_vd_first_extra_1 =
    {io_vd_first_side_0[18:0] & io_vd_first_side_1[18:0] | io_vd_first_side_0[18:0]
       & io_vd_first_side_2[18:0] | io_vd_first_side_1[18:0] & io_vd_first_side_2[18:0],
     1'h0};	
  wire [19:0]  _GEN_8 =
    io_vd_first_extra_0 & io_vd_first_extra_1 | _GEN_7 & io_vd_first_extra_0 | _GEN_7
    & io_vd_first_extra_1;	
  wire [31:0]  io_vd_first_0 =
    {12'h0, io_vd_first_extra_0 ^ io_vd_first_extra_1}
    ^ {{14{io_vd_dots_0[17]}}, io_vd_dots_0};	
  wire [30:0]  _GEN_9 = {10'h0, _GEN_8, 1'h0};	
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
      io_vd_write_dualS1 <= io_dual;	
    end
    if (io_fire & io_grouped) begin	
      io_vd_sidePrior_0 <= _io_vd_old_T[63:32];	
      io_vd_sidePrior_1 <= _io_vd_old_T[95:64];	
      io_vd_sidePrior_2 <= _io_vd_old_T[127:96];	
    end
    if (io_fire & io_dual) begin	
      io_vd_write_more_0 <=
        {io_vd_write_more_lanes_0[12], io_vd_write_more_lanes_0}
        + {io_vd_write_more_lanes_1[12], io_vd_write_more_lanes_1};	
      io_vd_write_more_1 <=
        {io_vd_write_more_lanes_2[12], io_vd_write_more_lanes_2}
        + {io_vd_write_more_lanes_3[12], io_vd_write_more_lanes_3};	
      io_vd_write_more_2 <=
        {io_vd_write_more_lanes_4[12], io_vd_write_more_lanes_4}
        + {io_vd_write_more_lanes_5[12], io_vd_write_more_lanes_5};	
      io_vd_write_more_3 <=
        {io_vd_write_more_lanes_6[12], io_vd_write_more_lanes_6}
        + {io_vd_write_more_lanes_7[12], io_vd_write_more_lanes_7};	
      io_vd_write_more_4 <=
        {io_vd_write_more_lanes_8[12], io_vd_write_more_lanes_8}
        + {io_vd_write_more_lanes_9[12], io_vd_write_more_lanes_9};	
      io_vd_write_more_5 <=
        {io_vd_write_more_lanes_10[12], io_vd_write_more_lanes_10}
        + {io_vd_write_more_lanes_11[12], io_vd_write_more_lanes_11};	
      io_vd_write_more_6 <=
        {io_vd_write_more_lanes_12[12], io_vd_write_more_lanes_12}
        + {io_vd_write_more_lanes_13[12], io_vd_write_more_lanes_13};	
      io_vd_write_more_7 <=
        {io_vd_write_more_lanes_14[12], io_vd_write_more_lanes_14}
        + {io_vd_write_more_lanes_15[12], io_vd_write_more_lanes_15};	
    end
    if (validS1) begin	
      io_vd_low <=
        io_vd_write_dualS1
          ? {io_vd_baseS1[31:16] + io_vd_dots_1[15:0],
             io_vd_baseS1[15:0] + io_vd_dots_0[15:0]}
          : (io_vd_first_0 ^ {11'h0, _GEN_8, 1'h0} ^ io_vd_baseS1)
            + {io_vd_first_0[30:0] & _GEN_9 | io_vd_first_0[30:0] & io_vd_baseS1[30:0]
                 | _GEN_9 & io_vd_baseS1[30:0],
               1'h0};	
      io_vd_groupedS2 <= groupedS1;	
    end
    if (validS1 & groupedS1) begin	
      io_vd_high_0 <=
        io_vd_write_dualS1
          ? {io_vd_sidePrior_0[31:16] + io_vd_dots_3[15:0],
             io_vd_sidePrior_0[15:0] + io_vd_dots_2[15:0]}
          : io_vd_sidePrior_0 + {{14{io_vd_dots_1[17]}}, io_vd_dots_1};	
      io_vd_high_1 <=
        io_vd_write_dualS1
          ? {io_vd_sidePrior_1[31:16] + {io_vd_write_other_1[14], io_vd_write_other_1},
             io_vd_sidePrior_1[15:0] + {io_vd_write_other_0[14], io_vd_write_other_0}}
          : io_vd_sidePrior_1 + {{14{io_vd_dots_2[17]}}, io_vd_dots_2};	
      io_vd_high_2 <=
        io_vd_write_dualS1
          ? {io_vd_sidePrior_2[31:16] + {io_vd_write_other_3[14], io_vd_write_other_3},
             io_vd_sidePrior_2[15:0] + {io_vd_write_other_2[14], io_vd_write_other_2}}
          : io_vd_sidePrior_2 + {{14{io_vd_dots_3[17]}}, io_vd_dots_3};	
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
    logic [31:0] _RANDOM[0:17];	
    initial begin	
      `ifdef INIT_RANDOM_PROLOG_	
        `INIT_RANDOM_PROLOG_	
      `endif 
      `ifdef RANDOMIZE_REG_INIT	
        for (logic [4:0] i = 5'h0; i < 5'h12; i += 5'h1) begin
          _RANDOM[i] = `RANDOM;	
        end	
        pairs_0 = _RANDOM[5'h0][16:0];	
        pairs_1 = {_RANDOM[5'h0][31:17], _RANDOM[5'h1][1:0]};	
        pairs_2 = _RANDOM[5'h1][18:2];	
        pairs_3 = {_RANDOM[5'h1][31:19], _RANDOM[5'h2][3:0]};	
        pairs_4 = _RANDOM[5'h2][20:4];	
        pairs_5 = {_RANDOM[5'h2][31:21], _RANDOM[5'h3][5:0]};	
        pairs_6 = _RANDOM[5'h3][22:6];	
        pairs_7 = {_RANDOM[5'h3][31:23], _RANDOM[5'h4][7:0]};	
        groupedS1 = _RANDOM[5'h5][8];	
        validS1 = _RANDOM[5'h5][9];	
        io_vd_baseS1 = {_RANDOM[5'h6][31:10], _RANDOM[5'h7][9:0]};	
        io_vd_sidePrior_0 = {_RANDOM[5'h7][31:10], _RANDOM[5'h8][9:0]};	
        io_vd_sidePrior_1 = {_RANDOM[5'h8][31:10], _RANDOM[5'h9][9:0]};	
        io_vd_sidePrior_2 = {_RANDOM[5'h9][31:10], _RANDOM[5'hA][9:0]};	
        io_vd_write_more_0 = _RANDOM[5'hA][23:10];	
        io_vd_write_more_1 = {_RANDOM[5'hA][31:24], _RANDOM[5'hB][5:0]};	
        io_vd_write_more_2 = _RANDOM[5'hB][19:6];	
        io_vd_write_more_3 = {_RANDOM[5'hB][31:20], _RANDOM[5'hC][1:0]};	
        io_vd_write_more_4 = _RANDOM[5'hC][15:2];	
        io_vd_write_more_5 = _RANDOM[5'hC][29:16];	
        io_vd_write_more_6 = {_RANDOM[5'hC][31:30], _RANDOM[5'hD][11:0]};	
        io_vd_write_more_7 = _RANDOM[5'hD][25:12];	
        io_vd_write_dualS1 = _RANDOM[5'hD][26];	
        io_vd_low = {_RANDOM[5'hD][31:27], _RANDOM[5'hE][26:0]};	
        io_vd_high_0 = {_RANDOM[5'hE][31:27], _RANDOM[5'hF][26:0]};	
        io_vd_high_1 = {_RANDOM[5'hF][31:27], _RANDOM[5'h10][26:0]};	
        io_vd_high_2 = {_RANDOM[5'h10][31:27], _RANDOM[5'h11][26:0]};	
        io_vd_groupedS2 = _RANDOM[5'h11][27];	
      `endif 
    end 
    `ifdef FIRRTL_AFTER_INITIAL	
      `FIRRTL_AFTER_INITIAL	
    `endif 
  `endif 
  assign io_vd =
    {io_vd_groupedS2 ? {io_vd_high_2, io_vd_high_1, io_vd_high_0} : 96'h0, io_vd_low};	
endmodule

module CompareDot(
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
`ifdef DUAL_POS
    wire dual = op == 9'h113 || op == 9'h114;
    wire acc = scalar_acc || (grouped && !(dual ? op == 9'h113 : eight ? op[1:0] == 0 : restart));
    wire [1:0] index = eight ? {op[0] && !dual,1'b0} : op[1:0];
`else
    wire acc = scalar_acc || (grouped && !(eight ? op[1:0] == 0 : restart));
    wire [1:0] index = eight ? {op[0],1'b0} : op[1:0];
`endif
`else
    wire acc = scalar_acc || (grouped && !restart);
    wire [1:0] index = op[1:0];
`endif
    CompareUnit dot(
        .clock(clock), .reset(reset), .io_fire(fire), .io_vs1(weight), .io_vs2(activation),
        .io_oldVd(previous[31:0]), .io_accumulate(acc), .io_useUpper(grouped || (acc && vl16)),
        .io_q4(linear || direct), .io_iq4(codebook), .io_highNibble(high || (direct && op[2])),
`ifdef EIGHT_COLUMNS
        .io_eight(eight),
`ifdef DUAL_POS
        .io_dual(dual),
`endif
`endif
        .io_grouped(grouped), .io_groupIndex(index), .io_groupOldVd(previous), .io_vd(result)
    );
endmodule
