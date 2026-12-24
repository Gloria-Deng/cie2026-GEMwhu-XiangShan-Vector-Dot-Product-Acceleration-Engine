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
  wire [7:0]   products_weight =
    io_iq4
      ? casez_tmp
      : io_q4
          ? {{4{_products_weight_linear_T[3]}}, _products_weight_linear_T}
          : io_vs1[7:0];	
  wire [7:0]   products_activation = io_grouped ? casez_tmp_0 : io_vs2[7:0];	
  wire [12:0]  products_first =
    {{9{io_eight & ~(products_weight[3])}},
     products_weight[3] ^ io_eight,
     products_weight[2:0]} * {{5{products_activation[7]}}, products_activation};	
  wire [7:0]   _products_second_T =
    io_eight ? (io_groupIndex[1] ? io_vs2[103:96] : io_vs2[39:32]) : products_activation;	
  wire [11:0]  products_second =
    {{9{products_weight[7] ^ io_eight}}, products_weight[6:4]}
    * {{4{_products_second_T[7]}}, _products_second_T};	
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
  wire [12:0]  products_first_1 =
    {{9{io_eight & ~(products_weight_1[3])}},
     products_weight_1[3] ^ io_eight,
     products_weight_1[2:0]} * {{5{products_activation_1[7]}}, products_activation_1};	
  wire [7:0]   _products_second_T_1 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[111:104] : io_vs2[47:40])
      : products_activation_1;	
  wire [11:0]  products_second_1 =
    {{9{products_weight_1[7] ^ io_eight}}, products_weight_1[6:4]}
    * {{4{_products_second_T_1[7]}}, _products_second_T_1};	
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
  wire [12:0]  products_first_2 =
    {{9{io_eight & ~(products_weight_2[3])}},
     products_weight_2[3] ^ io_eight,
     products_weight_2[2:0]} * {{5{products_activation_2[7]}}, products_activation_2};	
  wire [7:0]   _products_second_T_2 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[119:112] : io_vs2[55:48])
      : products_activation_2;	
  wire [11:0]  products_second_2 =
    {{9{products_weight_2[7] ^ io_eight}}, products_weight_2[6:4]}
    * {{4{_products_second_T_2[7]}}, _products_second_T_2};	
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
  wire [12:0]  products_first_3 =
    {{9{io_eight & ~(products_weight_3[3])}},
     products_weight_3[3] ^ io_eight,
     products_weight_3[2:0]} * {{5{products_activation_3[7]}}, products_activation_3};	
  wire [7:0]   _products_second_T_3 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[127:120] : io_vs2[63:56])
      : products_activation_3;	
  wire [11:0]  products_second_3 =
    {{9{products_weight_3[7] ^ io_eight}}, products_weight_3[6:4]}
    * {{4{_products_second_T_3[7]}}, _products_second_T_3};	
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
  wire [12:0]  products_first_4 =
    {{9{io_eight & ~(products_weight_4[3])}},
     products_weight_4[3] ^ io_eight,
     products_weight_4[2:0]} * {{5{products_activation_4[7]}}, products_activation_4};	
  wire [7:0]   _products_second_T_4 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[103:96] : io_vs2[39:32])
      : products_activation_4;	
  wire [11:0]  products_second_4 =
    {{9{products_weight_4[7] ^ io_eight}}, products_weight_4[6:4]}
    * {{4{_products_second_T_4[7]}}, _products_second_T_4};	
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
  wire [12:0]  products_first_5 =
    {{9{io_eight & ~(products_weight_5[3])}},
     products_weight_5[3] ^ io_eight,
     products_weight_5[2:0]} * {{5{products_activation_5[7]}}, products_activation_5};	
  wire [7:0]   _products_second_T_5 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[111:104] : io_vs2[47:40])
      : products_activation_5;	
  wire [11:0]  products_second_5 =
    {{9{products_weight_5[7] ^ io_eight}}, products_weight_5[6:4]}
    * {{4{_products_second_T_5[7]}}, _products_second_T_5};	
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
  wire [12:0]  products_first_6 =
    {{9{io_eight & ~(products_weight_6[3])}},
     products_weight_6[3] ^ io_eight,
     products_weight_6[2:0]} * {{5{products_activation_6[7]}}, products_activation_6};	
  wire [7:0]   _products_second_T_6 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[119:112] : io_vs2[55:48])
      : products_activation_6;	
  wire [11:0]  products_second_6 =
    {{9{products_weight_6[7] ^ io_eight}}, products_weight_6[6:4]}
    * {{4{_products_second_T_6[7]}}, _products_second_T_6};	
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
  wire [12:0]  products_first_7 =
    {{9{io_eight & ~(products_weight_7[3])}},
     products_weight_7[3] ^ io_eight,
     products_weight_7[2:0]} * {{5{products_activation_7[7]}}, products_activation_7};	
  wire [7:0]   _products_second_T_7 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[127:120] : io_vs2[63:56])
      : products_activation_7;	
  wire [11:0]  products_second_7 =
    {{9{products_weight_7[7] ^ io_eight}}, products_weight_7[6:4]}
    * {{4{_products_second_T_7[7]}}, _products_second_T_7};	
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
  wire [12:0]  products_first_8 =
    {{9{io_eight & ~(products_enabledA[3])}},
     products_enabledA[3] ^ io_eight,
     products_enabledA[2:0]} * {{5{products_activation_8[7]}}, products_activation_8};	
  wire [7:0]   _products_second_T_8 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[103:96] : io_vs2[39:32])
      : products_activation_8;	
  wire [11:0]  products_second_8 =
    {{9{products_enabledA[7] ^ io_eight}}, products_enabledA[6:4]}
    * {{4{_products_second_T_8[7]}}, _products_second_T_8};	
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
  wire [12:0]  products_first_9 =
    {{9{io_eight & ~(products_enabledA_1[3])}},
     products_enabledA_1[3] ^ io_eight,
     products_enabledA_1[2:0]} * {{5{products_activation_9[7]}}, products_activation_9};	
  wire [7:0]   _products_second_T_9 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[111:104] : io_vs2[47:40])
      : products_activation_9;	
  wire [11:0]  products_second_9 =
    {{9{products_enabledA_1[7] ^ io_eight}}, products_enabledA_1[6:4]}
    * {{4{_products_second_T_9[7]}}, _products_second_T_9};	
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
  wire [12:0]  products_first_10 =
    {{9{io_eight & ~(products_enabledA_2[3])}},
     products_enabledA_2[3] ^ io_eight,
     products_enabledA_2[2:0]} * {{5{products_activation_10[7]}}, products_activation_10};	
  wire [7:0]   _products_second_T_10 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[119:112] : io_vs2[55:48])
      : products_activation_10;	
  wire [11:0]  products_second_10 =
    {{9{products_enabledA_2[7] ^ io_eight}}, products_enabledA_2[6:4]}
    * {{4{_products_second_T_10[7]}}, _products_second_T_10};	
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
  wire [12:0]  products_first_11 =
    {{9{io_eight & ~(products_enabledA_3[3])}},
     products_enabledA_3[3] ^ io_eight,
     products_enabledA_3[2:0]} * {{5{products_activation_11[7]}}, products_activation_11};	
  wire [7:0]   _products_second_T_11 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[127:120] : io_vs2[63:56])
      : products_activation_11;	
  wire [11:0]  products_second_11 =
    {{9{products_enabledA_3[7] ^ io_eight}}, products_enabledA_3[6:4]}
    * {{4{_products_second_T_11[7]}}, _products_second_T_11};	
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
  wire [12:0]  products_first_12 =
    {{9{io_eight & ~(products_enabledA_4[3])}},
     products_enabledA_4[3] ^ io_eight,
     products_enabledA_4[2:0]} * {{5{products_activation_12[7]}}, products_activation_12};	
  wire [7:0]   _products_second_T_12 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[103:96] : io_vs2[39:32])
      : products_activation_12;	
  wire [11:0]  products_second_12 =
    {{9{products_enabledA_4[7] ^ io_eight}}, products_enabledA_4[6:4]}
    * {{4{_products_second_T_12[7]}}, _products_second_T_12};	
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
  wire [12:0]  products_first_13 =
    {{9{io_eight & ~(products_enabledA_5[3])}},
     products_enabledA_5[3] ^ io_eight,
     products_enabledA_5[2:0]} * {{5{products_activation_13[7]}}, products_activation_13};	
  wire [7:0]   _products_second_T_13 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[111:104] : io_vs2[47:40])
      : products_activation_13;	
  wire [11:0]  products_second_13 =
    {{9{products_enabledA_5[7] ^ io_eight}}, products_enabledA_5[6:4]}
    * {{4{_products_second_T_13[7]}}, _products_second_T_13};	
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
  wire [12:0]  products_first_14 =
    {{9{io_eight & ~(products_enabledA_6[3])}},
     products_enabledA_6[3] ^ io_eight,
     products_enabledA_6[2:0]} * {{5{products_activation_14[7]}}, products_activation_14};	
  wire [7:0]   _products_second_T_14 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[119:112] : io_vs2[55:48])
      : products_activation_14;	
  wire [11:0]  products_second_14 =
    {{9{products_enabledA_6[7] ^ io_eight}}, products_enabledA_6[6:4]}
    * {{4{_products_second_T_14[7]}}, _products_second_T_14};	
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
  wire [12:0]  products_first_15 =
    {{9{io_eight & ~(products_enabledA_7[3])}},
     products_enabledA_7[3] ^ io_eight,
     products_enabledA_7[2:0]} * {{5{products_activation_15[7]}}, products_activation_15};	
  wire [7:0]   _products_second_T_15 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[127:120] : io_vs2[63:56])
      : products_activation_15;	
  wire [11:0]  products_second_15 =
    {{9{products_enabledA_7[7] ^ io_eight}}, products_enabledA_7[6:4]}
    * {{4{_products_second_T_15[7]}}, _products_second_T_15};	
  wire [15:0]  products_15 =
    {{3{products_first_15[12]}}, products_first_15}
    + (io_eight
         ? {{4{products_second_15[11]}}, products_second_15}
         : {products_second_15, 4'h0});	
  wire [7:0]   io_vd_write_more_high_0 = io_dual ? io_vs2[71:64] : 8'h0;	
  wire [7:0]   io_vd_write_more_high_1 = io_dual ? io_vs2[79:72] : 8'h0;	
  wire [7:0]   io_vd_write_more_high_2 = io_dual ? io_vs2[87:80] : 8'h0;	
  wire [7:0]   io_vd_write_more_high_3 = io_dual ? io_vs2[95:88] : 8'h0;	
  wire [7:0]   io_vd_write_more_high_4 = io_dual ? io_vs2[103:96] : 8'h0;	
  wire [7:0]   io_vd_write_more_high_5 = io_dual ? io_vs2[111:104] : 8'h0;	
  wire [7:0]   io_vd_write_more_high_6 = io_dual ? io_vs2[119:112] : 8'h0;	
  wire [7:0]   io_vd_write_more_high_7 = io_dual ? io_vs2[127:120] : 8'h0;	
  wire [3:0]   _io_vd_write_more_lanes_lo_T_1 = io_vs1[3:0] ^ 4'h8;	
  wire [3:0]   _io_vd_write_more_lanes_hi_T_1 = io_vs1[7:4] ^ 4'h8;	
  wire [11:0]  _GEN = {{4{io_vd_write_more_high_0[7]}}, io_vd_write_more_high_0};	
  wire [11:0]  _io_vd_write_more_lanes_T =
    {{8{_io_vd_write_more_lanes_lo_T_1[3]}}, _io_vd_write_more_lanes_lo_T_1} * _GEN;	
  wire [11:0]  _GEN_0 = {{4{io_vd_write_more_high_4[7]}}, io_vd_write_more_high_4};	
  wire [11:0]  _io_vd_write_more_lanes_T_1 =
    {{8{_io_vd_write_more_lanes_hi_T_1[3]}}, _io_vd_write_more_lanes_hi_T_1} * _GEN_0;	
  wire [12:0]  io_vd_write_more_lanes_0 =
    {_io_vd_write_more_lanes_T[11], _io_vd_write_more_lanes_T}
    + {_io_vd_write_more_lanes_T_1[11], _io_vd_write_more_lanes_T_1};	
  wire [3:0]   _io_vd_write_more_lanes_lo_T_3 = io_vs1[11:8] ^ 4'h8;	
  wire [3:0]   _io_vd_write_more_lanes_hi_T_3 = io_vs1[15:12] ^ 4'h8;	
  wire [11:0]  _GEN_1 = {{4{io_vd_write_more_high_1[7]}}, io_vd_write_more_high_1};	
  wire [11:0]  _io_vd_write_more_lanes_T_2 =
    {{8{_io_vd_write_more_lanes_lo_T_3[3]}}, _io_vd_write_more_lanes_lo_T_3} * _GEN_1;	
  wire [11:0]  _GEN_2 = {{4{io_vd_write_more_high_5[7]}}, io_vd_write_more_high_5};	
  wire [11:0]  _io_vd_write_more_lanes_T_3 =
    {{8{_io_vd_write_more_lanes_hi_T_3[3]}}, _io_vd_write_more_lanes_hi_T_3} * _GEN_2;	
  wire [12:0]  io_vd_write_more_lanes_1 =
    {_io_vd_write_more_lanes_T_2[11], _io_vd_write_more_lanes_T_2}
    + {_io_vd_write_more_lanes_T_3[11], _io_vd_write_more_lanes_T_3};	
  wire [3:0]   _io_vd_write_more_lanes_lo_T_5 = io_vs1[19:16] ^ 4'h8;	
  wire [3:0]   _io_vd_write_more_lanes_hi_T_5 = io_vs1[23:20] ^ 4'h8;	
  wire [11:0]  _GEN_3 = {{4{io_vd_write_more_high_2[7]}}, io_vd_write_more_high_2};	
  wire [11:0]  _io_vd_write_more_lanes_T_4 =
    {{8{_io_vd_write_more_lanes_lo_T_5[3]}}, _io_vd_write_more_lanes_lo_T_5} * _GEN_3;	
  wire [11:0]  _GEN_4 = {{4{io_vd_write_more_high_6[7]}}, io_vd_write_more_high_6};	
  wire [11:0]  _io_vd_write_more_lanes_T_5 =
    {{8{_io_vd_write_more_lanes_hi_T_5[3]}}, _io_vd_write_more_lanes_hi_T_5} * _GEN_4;	
  wire [12:0]  io_vd_write_more_lanes_2 =
    {_io_vd_write_more_lanes_T_4[11], _io_vd_write_more_lanes_T_4}
    + {_io_vd_write_more_lanes_T_5[11], _io_vd_write_more_lanes_T_5};	
  wire [3:0]   _io_vd_write_more_lanes_lo_T_7 = io_vs1[27:24] ^ 4'h8;	
  wire [3:0]   _io_vd_write_more_lanes_hi_T_7 = io_vs1[31:28] ^ 4'h8;	
  wire [11:0]  _GEN_5 = {{4{io_vd_write_more_high_3[7]}}, io_vd_write_more_high_3};	
  wire [11:0]  _io_vd_write_more_lanes_T_6 =
    {{8{_io_vd_write_more_lanes_lo_T_7[3]}}, _io_vd_write_more_lanes_lo_T_7} * _GEN_5;	
  wire [11:0]  _GEN_6 = {{4{io_vd_write_more_high_7[7]}}, io_vd_write_more_high_7};	
  wire [11:0]  _io_vd_write_more_lanes_T_7 =
    {{8{_io_vd_write_more_lanes_hi_T_7[3]}}, _io_vd_write_more_lanes_hi_T_7} * _GEN_6;	
  wire [12:0]  io_vd_write_more_lanes_3 =
    {_io_vd_write_more_lanes_T_6[11], _io_vd_write_more_lanes_T_6}
    + {_io_vd_write_more_lanes_T_7[11], _io_vd_write_more_lanes_T_7};	
  wire [3:0]   _io_vd_write_more_lanes_lo_T_9 = io_vs1[35:32] ^ 4'h8;	
  wire [3:0]   _io_vd_write_more_lanes_hi_T_9 = io_vs1[39:36] ^ 4'h8;	
  wire [11:0]  _io_vd_write_more_lanes_T_8 =
    {{8{_io_vd_write_more_lanes_lo_T_9[3]}}, _io_vd_write_more_lanes_lo_T_9} * _GEN;	
  wire [11:0]  _io_vd_write_more_lanes_T_9 =
    {{8{_io_vd_write_more_lanes_hi_T_9[3]}}, _io_vd_write_more_lanes_hi_T_9} * _GEN_0;	
  wire [12:0]  io_vd_write_more_lanes_4 =
    {_io_vd_write_more_lanes_T_8[11], _io_vd_write_more_lanes_T_8}
    + {_io_vd_write_more_lanes_T_9[11], _io_vd_write_more_lanes_T_9};	
  wire [3:0]   _io_vd_write_more_lanes_lo_T_11 = io_vs1[43:40] ^ 4'h8;	
  wire [3:0]   _io_vd_write_more_lanes_hi_T_11 = io_vs1[47:44] ^ 4'h8;	
  wire [11:0]  _io_vd_write_more_lanes_T_10 =
    {{8{_io_vd_write_more_lanes_lo_T_11[3]}}, _io_vd_write_more_lanes_lo_T_11} * _GEN_1;	
  wire [11:0]  _io_vd_write_more_lanes_T_11 =
    {{8{_io_vd_write_more_lanes_hi_T_11[3]}}, _io_vd_write_more_lanes_hi_T_11} * _GEN_2;	
  wire [12:0]  io_vd_write_more_lanes_5 =
    {_io_vd_write_more_lanes_T_10[11], _io_vd_write_more_lanes_T_10}
    + {_io_vd_write_more_lanes_T_11[11], _io_vd_write_more_lanes_T_11};	
  wire [3:0]   _io_vd_write_more_lanes_lo_T_13 = io_vs1[51:48] ^ 4'h8;	
  wire [3:0]   _io_vd_write_more_lanes_hi_T_13 = io_vs1[55:52] ^ 4'h8;	
  wire [11:0]  _io_vd_write_more_lanes_T_12 =
    {{8{_io_vd_write_more_lanes_lo_T_13[3]}}, _io_vd_write_more_lanes_lo_T_13} * _GEN_3;	
  wire [11:0]  _io_vd_write_more_lanes_T_13 =
    {{8{_io_vd_write_more_lanes_hi_T_13[3]}}, _io_vd_write_more_lanes_hi_T_13} * _GEN_4;	
  wire [12:0]  io_vd_write_more_lanes_6 =
    {_io_vd_write_more_lanes_T_12[11], _io_vd_write_more_lanes_T_12}
    + {_io_vd_write_more_lanes_T_13[11], _io_vd_write_more_lanes_T_13};	
  wire [3:0]   _io_vd_write_more_lanes_lo_T_15 = io_vs1[59:56] ^ 4'h8;	
  wire [3:0]   _io_vd_write_more_lanes_hi_T_15 = io_vs1[63:60] ^ 4'h8;	
  wire [11:0]  _io_vd_write_more_lanes_T_14 =
    {{8{_io_vd_write_more_lanes_lo_T_15[3]}}, _io_vd_write_more_lanes_lo_T_15} * _GEN_5;	
  wire [11:0]  _io_vd_write_more_lanes_T_15 =
    {{8{_io_vd_write_more_lanes_hi_T_15[3]}}, _io_vd_write_more_lanes_hi_T_15} * _GEN_6;	
  wire [12:0]  io_vd_write_more_lanes_7 =
    {_io_vd_write_more_lanes_T_14[11], _io_vd_write_more_lanes_T_14}
    + {_io_vd_write_more_lanes_T_15[11], _io_vd_write_more_lanes_T_15};	
  wire [3:0]   _io_vd_write_more_lanes_lo_T_17 = io_vs1[67:64] ^ 4'h8;	
  wire [3:0]   _io_vd_write_more_lanes_hi_T_17 = io_vs1[71:68] ^ 4'h8;	
  wire [11:0]  _io_vd_write_more_lanes_T_16 =
    {{8{_io_vd_write_more_lanes_lo_T_17[3]}}, _io_vd_write_more_lanes_lo_T_17} * _GEN;	
  wire [11:0]  _io_vd_write_more_lanes_T_17 =
    {{8{_io_vd_write_more_lanes_hi_T_17[3]}}, _io_vd_write_more_lanes_hi_T_17} * _GEN_0;	
  wire [12:0]  io_vd_write_more_lanes_8 =
    {_io_vd_write_more_lanes_T_16[11], _io_vd_write_more_lanes_T_16}
    + {_io_vd_write_more_lanes_T_17[11], _io_vd_write_more_lanes_T_17};	
  wire [3:0]   _io_vd_write_more_lanes_lo_T_19 = io_vs1[75:72] ^ 4'h8;	
  wire [3:0]   _io_vd_write_more_lanes_hi_T_19 = io_vs1[79:76] ^ 4'h8;	
  wire [11:0]  _io_vd_write_more_lanes_T_18 =
    {{8{_io_vd_write_more_lanes_lo_T_19[3]}}, _io_vd_write_more_lanes_lo_T_19} * _GEN_1;	
  wire [11:0]  _io_vd_write_more_lanes_T_19 =
    {{8{_io_vd_write_more_lanes_hi_T_19[3]}}, _io_vd_write_more_lanes_hi_T_19} * _GEN_2;	
  wire [12:0]  io_vd_write_more_lanes_9 =
    {_io_vd_write_more_lanes_T_18[11], _io_vd_write_more_lanes_T_18}
    + {_io_vd_write_more_lanes_T_19[11], _io_vd_write_more_lanes_T_19};	
  wire [3:0]   _io_vd_write_more_lanes_lo_T_21 = io_vs1[83:80] ^ 4'h8;	
  wire [3:0]   _io_vd_write_more_lanes_hi_T_21 = io_vs1[87:84] ^ 4'h8;	
  wire [11:0]  _io_vd_write_more_lanes_T_20 =
    {{8{_io_vd_write_more_lanes_lo_T_21[3]}}, _io_vd_write_more_lanes_lo_T_21} * _GEN_3;	
  wire [11:0]  _io_vd_write_more_lanes_T_21 =
    {{8{_io_vd_write_more_lanes_hi_T_21[3]}}, _io_vd_write_more_lanes_hi_T_21} * _GEN_4;	
  wire [12:0]  io_vd_write_more_lanes_10 =
    {_io_vd_write_more_lanes_T_20[11], _io_vd_write_more_lanes_T_20}
    + {_io_vd_write_more_lanes_T_21[11], _io_vd_write_more_lanes_T_21};	
  wire [3:0]   _io_vd_write_more_lanes_lo_T_23 = io_vs1[91:88] ^ 4'h8;	
  wire [3:0]   _io_vd_write_more_lanes_hi_T_23 = io_vs1[95:92] ^ 4'h8;	
  wire [11:0]  _io_vd_write_more_lanes_T_22 =
    {{8{_io_vd_write_more_lanes_lo_T_23[3]}}, _io_vd_write_more_lanes_lo_T_23} * _GEN_5;	
  wire [11:0]  _io_vd_write_more_lanes_T_23 =
    {{8{_io_vd_write_more_lanes_hi_T_23[3]}}, _io_vd_write_more_lanes_hi_T_23} * _GEN_6;	
  wire [12:0]  io_vd_write_more_lanes_11 =
    {_io_vd_write_more_lanes_T_22[11], _io_vd_write_more_lanes_T_22}
    + {_io_vd_write_more_lanes_T_23[11], _io_vd_write_more_lanes_T_23};	
  wire [3:0]   _io_vd_write_more_lanes_lo_T_25 = io_vs1[99:96] ^ 4'h8;	
  wire [3:0]   _io_vd_write_more_lanes_hi_T_25 = io_vs1[103:100] ^ 4'h8;	
  wire [11:0]  _io_vd_write_more_lanes_T_24 =
    {{8{_io_vd_write_more_lanes_lo_T_25[3]}}, _io_vd_write_more_lanes_lo_T_25} * _GEN;	
  wire [11:0]  _io_vd_write_more_lanes_T_25 =
    {{8{_io_vd_write_more_lanes_hi_T_25[3]}}, _io_vd_write_more_lanes_hi_T_25} * _GEN_0;	
  wire [12:0]  io_vd_write_more_lanes_12 =
    {_io_vd_write_more_lanes_T_24[11], _io_vd_write_more_lanes_T_24}
    + {_io_vd_write_more_lanes_T_25[11], _io_vd_write_more_lanes_T_25};	
  wire [3:0]   _io_vd_write_more_lanes_lo_T_27 = io_vs1[107:104] ^ 4'h8;	
  wire [3:0]   _io_vd_write_more_lanes_hi_T_27 = io_vs1[111:108] ^ 4'h8;	
  wire [11:0]  _io_vd_write_more_lanes_T_26 =
    {{8{_io_vd_write_more_lanes_lo_T_27[3]}}, _io_vd_write_more_lanes_lo_T_27} * _GEN_1;	
  wire [11:0]  _io_vd_write_more_lanes_T_27 =
    {{8{_io_vd_write_more_lanes_hi_T_27[3]}}, _io_vd_write_more_lanes_hi_T_27} * _GEN_2;	
  wire [12:0]  io_vd_write_more_lanes_13 =
    {_io_vd_write_more_lanes_T_26[11], _io_vd_write_more_lanes_T_26}
    + {_io_vd_write_more_lanes_T_27[11], _io_vd_write_more_lanes_T_27};	
  wire [3:0]   _io_vd_write_more_lanes_lo_T_29 = io_vs1[115:112] ^ 4'h8;	
  wire [3:0]   _io_vd_write_more_lanes_hi_T_29 = io_vs1[119:116] ^ 4'h8;	
  wire [11:0]  _io_vd_write_more_lanes_T_28 =
    {{8{_io_vd_write_more_lanes_lo_T_29[3]}}, _io_vd_write_more_lanes_lo_T_29} * _GEN_3;	
  wire [11:0]  _io_vd_write_more_lanes_T_29 =
    {{8{_io_vd_write_more_lanes_hi_T_29[3]}}, _io_vd_write_more_lanes_hi_T_29} * _GEN_4;	
  wire [12:0]  io_vd_write_more_lanes_14 =
    {_io_vd_write_more_lanes_T_28[11], _io_vd_write_more_lanes_T_28}
    + {_io_vd_write_more_lanes_T_29[11], _io_vd_write_more_lanes_T_29};	
  wire [3:0]   _io_vd_write_more_lanes_lo_T_31 = io_vs1[123:120] ^ 4'h8;	
  wire [3:0]   _io_vd_write_more_lanes_hi_T_31 = io_vs1[127:124] ^ 4'h8;	
  wire [11:0]  _io_vd_write_more_lanes_T_30 =
    {{8{_io_vd_write_more_lanes_lo_T_31[3]}}, _io_vd_write_more_lanes_lo_T_31} * _GEN_5;	
  wire [11:0]  _io_vd_write_more_lanes_T_31 =
    {{8{_io_vd_write_more_lanes_hi_T_31[3]}}, _io_vd_write_more_lanes_hi_T_31} * _GEN_6;	
  wire [12:0]  io_vd_write_more_lanes_15 =
    {_io_vd_write_more_lanes_T_30[11], _io_vd_write_more_lanes_T_30}
    + {_io_vd_write_more_lanes_T_31[11], _io_vd_write_more_lanes_T_31};	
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
