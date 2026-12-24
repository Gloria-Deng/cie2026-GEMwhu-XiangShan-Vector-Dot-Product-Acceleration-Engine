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
  wire         _products_low_T_4 = products_weight[3] ^ io_eight;	
  wire         _products_high_T_1 = products_weight[7] ^ io_eight;	
  wire [7:0]   products_rhs =
    io_eight ? (io_groupIndex[1] ? io_vs2[103:96] : io_vs2[39:32]) : products_activation;	
  wire [8:0]   _GEN = {products_activation[7], products_activation};	
  wire [8:0]   products_first_selected = products_weight[1] ? 9'h0 - _GEN : _GEN;	
  wire [9:0]   products_first_bottom =
    products_weight[0]
      ? {products_first_selected[8], products_first_selected}
      : ~(products_weight[0]) & (products_weight[1] ^ products_weight[0])
          ? {products_first_selected, 1'h0}
          : 10'h0;	
  wire         products_first_once_1 = products_weight[2] ^ products_weight[1];	
  wire [8:0]   products_first_selected_1 = _products_low_T_4 ? 9'h0 - _GEN : _GEN;	
  wire [11:0]  _products_first_T_12 =
    {{2{products_first_bottom[9]}}, products_first_bottom}
    + {products_first_once_1
         ? {products_first_selected_1[8], products_first_selected_1}
         : ~products_first_once_1 & (_products_low_T_4 ^ products_weight[2])
             ? {products_first_selected_1, 1'h0}
             : 10'h0,
       2'h0};	
  wire         products_second_once = products_weight[4] ^ ~io_eight & products_weight[3];	
  wire [8:0]   _GEN_0 = {products_rhs[7], products_rhs};	
  wire [8:0]   products_second_selected = products_weight[5] ? 9'h0 - _GEN_0 : _GEN_0;	
  wire [9:0]   products_second_bottom =
    products_second_once
      ? {products_second_selected[8], products_second_selected}
      : ~products_second_once & (products_weight[5] ^ products_weight[4])
          ? {products_second_selected, 1'h0}
          : 10'h0;	
  wire         products_second_once_1 = products_weight[6] ^ products_weight[5];	
  wire [8:0]   products_second_selected_1 = _products_high_T_1 ? 9'h0 - _GEN_0 : _GEN_0;	
  wire [11:0]  _products_second_T_15 =
    {{2{products_second_bottom[9]}}, products_second_bottom}
    + {products_second_once_1
         ? {products_second_selected_1[8], products_second_selected_1}
         : ~products_second_once_1 & (_products_high_T_1 ^ products_weight[6])
             ? {products_second_selected_1, 1'h0}
             : 10'h0,
       2'h0};	
  wire [15:0]  products_0 =
    {{4{_products_first_T_12[11]}}, _products_first_T_12}
    + (io_eight
         ? {{4{_products_second_T_15[11]}}, _products_second_T_15}
         : {_products_second_T_15, 4'h0});	
  wire [3:0]   _products_weight_linear_T_3 = products_weight_nibble_1 ^ 4'h8;	
  wire [7:0]   products_weight_1 =
    io_iq4
      ? casez_tmp_4
      : io_q4
          ? {{4{_products_weight_linear_T_3[3]}}, _products_weight_linear_T_3}
          : io_vs1[15:8];	
  wire [7:0]   products_activation_1 = io_grouped ? casez_tmp_1 : io_vs2[15:8];	
  wire         _products_low_T_11 = products_weight_1[3] ^ io_eight;	
  wire         _products_high_T_5 = products_weight_1[7] ^ io_eight;	
  wire [7:0]   products_rhs_1 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[111:104] : io_vs2[47:40])
      : products_activation_1;	
  wire [8:0]   _GEN_1 = {products_activation_1[7], products_activation_1};	
  wire [8:0]   products_first_selected_2 = products_weight_1[1] ? 9'h0 - _GEN_1 : _GEN_1;	
  wire [9:0]   products_first_bottom_1 =
    products_weight_1[0]
      ? {products_first_selected_2[8], products_first_selected_2}
      : ~(products_weight_1[0]) & (products_weight_1[1] ^ products_weight_1[0])
          ? {products_first_selected_2, 1'h0}
          : 10'h0;	
  wire         products_first_once_3 = products_weight_1[2] ^ products_weight_1[1];	
  wire [8:0]   products_first_selected_3 = _products_low_T_11 ? 9'h0 - _GEN_1 : _GEN_1;	
  wire [11:0]  _products_first_T_26 =
    {{2{products_first_bottom_1[9]}}, products_first_bottom_1}
    + {products_first_once_3
         ? {products_first_selected_3[8], products_first_selected_3}
         : ~products_first_once_3 & (_products_low_T_11 ^ products_weight_1[2])
             ? {products_first_selected_3, 1'h0}
             : 10'h0,
       2'h0};	
  wire         products_second_once_2 =
    products_weight_1[4] ^ ~io_eight & products_weight_1[3];	
  wire [8:0]   _GEN_2 = {products_rhs_1[7], products_rhs_1};	
  wire [8:0]   products_second_selected_2 = products_weight_1[5] ? 9'h0 - _GEN_2 : _GEN_2;	
  wire [9:0]   products_second_bottom_1 =
    products_second_once_2
      ? {products_second_selected_2[8], products_second_selected_2}
      : ~products_second_once_2 & (products_weight_1[5] ^ products_weight_1[4])
          ? {products_second_selected_2, 1'h0}
          : 10'h0;	
  wire         products_second_once_3 = products_weight_1[6] ^ products_weight_1[5];	
  wire [8:0]   products_second_selected_3 = _products_high_T_5 ? 9'h0 - _GEN_2 : _GEN_2;	
  wire [11:0]  _products_second_T_32 =
    {{2{products_second_bottom_1[9]}}, products_second_bottom_1}
    + {products_second_once_3
         ? {products_second_selected_3[8], products_second_selected_3}
         : ~products_second_once_3 & (_products_high_T_5 ^ products_weight_1[6])
             ? {products_second_selected_3, 1'h0}
             : 10'h0,
       2'h0};	
  wire [15:0]  products_1 =
    {{4{_products_first_T_26[11]}}, _products_first_T_26}
    + (io_eight
         ? {{4{_products_second_T_32[11]}}, _products_second_T_32}
         : {_products_second_T_32, 4'h0});	
  wire [3:0]   _products_weight_linear_T_6 = products_weight_nibble_2 ^ 4'h8;	
  wire [7:0]   products_weight_2 =
    io_iq4
      ? casez_tmp_5
      : io_q4
          ? {{4{_products_weight_linear_T_6[3]}}, _products_weight_linear_T_6}
          : io_vs1[23:16];	
  wire [7:0]   products_activation_2 = io_grouped ? casez_tmp_2 : io_vs2[23:16];	
  wire         _products_low_T_18 = products_weight_2[3] ^ io_eight;	
  wire         _products_high_T_9 = products_weight_2[7] ^ io_eight;	
  wire [7:0]   products_rhs_2 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[119:112] : io_vs2[55:48])
      : products_activation_2;	
  wire [8:0]   _GEN_3 = {products_activation_2[7], products_activation_2};	
  wire [8:0]   products_first_selected_4 = products_weight_2[1] ? 9'h0 - _GEN_3 : _GEN_3;	
  wire [9:0]   products_first_bottom_2 =
    products_weight_2[0]
      ? {products_first_selected_4[8], products_first_selected_4}
      : ~(products_weight_2[0]) & (products_weight_2[1] ^ products_weight_2[0])
          ? {products_first_selected_4, 1'h0}
          : 10'h0;	
  wire         products_first_once_5 = products_weight_2[2] ^ products_weight_2[1];	
  wire [8:0]   products_first_selected_5 = _products_low_T_18 ? 9'h0 - _GEN_3 : _GEN_3;	
  wire [11:0]  _products_first_T_40 =
    {{2{products_first_bottom_2[9]}}, products_first_bottom_2}
    + {products_first_once_5
         ? {products_first_selected_5[8], products_first_selected_5}
         : ~products_first_once_5 & (_products_low_T_18 ^ products_weight_2[2])
             ? {products_first_selected_5, 1'h0}
             : 10'h0,
       2'h0};	
  wire         products_second_once_4 =
    products_weight_2[4] ^ ~io_eight & products_weight_2[3];	
  wire [8:0]   _GEN_4 = {products_rhs_2[7], products_rhs_2};	
  wire [8:0]   products_second_selected_4 = products_weight_2[5] ? 9'h0 - _GEN_4 : _GEN_4;	
  wire [9:0]   products_second_bottom_2 =
    products_second_once_4
      ? {products_second_selected_4[8], products_second_selected_4}
      : ~products_second_once_4 & (products_weight_2[5] ^ products_weight_2[4])
          ? {products_second_selected_4, 1'h0}
          : 10'h0;	
  wire         products_second_once_5 = products_weight_2[6] ^ products_weight_2[5];	
  wire [8:0]   products_second_selected_5 = _products_high_T_9 ? 9'h0 - _GEN_4 : _GEN_4;	
  wire [11:0]  _products_second_T_49 =
    {{2{products_second_bottom_2[9]}}, products_second_bottom_2}
    + {products_second_once_5
         ? {products_second_selected_5[8], products_second_selected_5}
         : ~products_second_once_5 & (_products_high_T_9 ^ products_weight_2[6])
             ? {products_second_selected_5, 1'h0}
             : 10'h0,
       2'h0};	
  wire [15:0]  products_2 =
    {{4{_products_first_T_40[11]}}, _products_first_T_40}
    + (io_eight
         ? {{4{_products_second_T_49[11]}}, _products_second_T_49}
         : {_products_second_T_49, 4'h0});	
  wire [3:0]   _products_weight_linear_T_9 = products_weight_nibble_3 ^ 4'h8;	
  wire [7:0]   products_weight_3 =
    io_iq4
      ? casez_tmp_6
      : io_q4
          ? {{4{_products_weight_linear_T_9[3]}}, _products_weight_linear_T_9}
          : io_vs1[31:24];	
  wire [7:0]   products_activation_3 = io_grouped ? casez_tmp_3 : io_vs2[31:24];	
  wire         _products_low_T_25 = products_weight_3[3] ^ io_eight;	
  wire         _products_high_T_13 = products_weight_3[7] ^ io_eight;	
  wire [7:0]   products_rhs_3 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[127:120] : io_vs2[63:56])
      : products_activation_3;	
  wire [8:0]   _GEN_5 = {products_activation_3[7], products_activation_3};	
  wire [8:0]   products_first_selected_6 = products_weight_3[1] ? 9'h0 - _GEN_5 : _GEN_5;	
  wire [9:0]   products_first_bottom_3 =
    products_weight_3[0]
      ? {products_first_selected_6[8], products_first_selected_6}
      : ~(products_weight_3[0]) & (products_weight_3[1] ^ products_weight_3[0])
          ? {products_first_selected_6, 1'h0}
          : 10'h0;	
  wire         products_first_once_7 = products_weight_3[2] ^ products_weight_3[1];	
  wire [8:0]   products_first_selected_7 = _products_low_T_25 ? 9'h0 - _GEN_5 : _GEN_5;	
  wire [11:0]  _products_first_T_54 =
    {{2{products_first_bottom_3[9]}}, products_first_bottom_3}
    + {products_first_once_7
         ? {products_first_selected_7[8], products_first_selected_7}
         : ~products_first_once_7 & (_products_low_T_25 ^ products_weight_3[2])
             ? {products_first_selected_7, 1'h0}
             : 10'h0,
       2'h0};	
  wire         products_second_once_6 =
    products_weight_3[4] ^ ~io_eight & products_weight_3[3];	
  wire [8:0]   _GEN_6 = {products_rhs_3[7], products_rhs_3};	
  wire [8:0]   products_second_selected_6 = products_weight_3[5] ? 9'h0 - _GEN_6 : _GEN_6;	
  wire [9:0]   products_second_bottom_3 =
    products_second_once_6
      ? {products_second_selected_6[8], products_second_selected_6}
      : ~products_second_once_6 & (products_weight_3[5] ^ products_weight_3[4])
          ? {products_second_selected_6, 1'h0}
          : 10'h0;	
  wire         products_second_once_7 = products_weight_3[6] ^ products_weight_3[5];	
  wire [8:0]   products_second_selected_7 = _products_high_T_13 ? 9'h0 - _GEN_6 : _GEN_6;	
  wire [11:0]  _products_second_T_66 =
    {{2{products_second_bottom_3[9]}}, products_second_bottom_3}
    + {products_second_once_7
         ? {products_second_selected_7[8], products_second_selected_7}
         : ~products_second_once_7 & (_products_high_T_13 ^ products_weight_3[6])
             ? {products_second_selected_7, 1'h0}
             : 10'h0,
       2'h0};	
  wire [15:0]  products_3 =
    {{4{_products_first_T_54[11]}}, _products_first_T_54}
    + (io_eight
         ? {{4{_products_second_T_66[11]}}, _products_second_T_66}
         : {_products_second_T_66, 4'h0});	
  wire [3:0]   _products_weight_linear_T_12 = products_weight_nibble_4 ^ 4'h8;	
  wire [7:0]   products_weight_4 =
    io_iq4
      ? casez_tmp_7
      : io_q4
          ? {{4{_products_weight_linear_T_12[3]}}, _products_weight_linear_T_12}
          : io_vs1[39:32];	
  wire [7:0]   products_activation_4 = io_grouped ? casez_tmp_0 : io_vs2[39:32];	
  wire         _products_low_T_32 = products_weight_4[3] ^ io_eight;	
  wire         _products_high_T_17 = products_weight_4[7] ^ io_eight;	
  wire [7:0]   products_rhs_4 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[103:96] : io_vs2[39:32])
      : products_activation_4;	
  wire [8:0]   _GEN_7 = {products_activation_4[7], products_activation_4};	
  wire [8:0]   products_first_selected_8 = products_weight_4[1] ? 9'h0 - _GEN_7 : _GEN_7;	
  wire [9:0]   products_first_bottom_4 =
    products_weight_4[0]
      ? {products_first_selected_8[8], products_first_selected_8}
      : ~(products_weight_4[0]) & (products_weight_4[1] ^ products_weight_4[0])
          ? {products_first_selected_8, 1'h0}
          : 10'h0;	
  wire         products_first_once_9 = products_weight_4[2] ^ products_weight_4[1];	
  wire [8:0]   products_first_selected_9 = _products_low_T_32 ? 9'h0 - _GEN_7 : _GEN_7;	
  wire [11:0]  _products_first_T_68 =
    {{2{products_first_bottom_4[9]}}, products_first_bottom_4}
    + {products_first_once_9
         ? {products_first_selected_9[8], products_first_selected_9}
         : ~products_first_once_9 & (_products_low_T_32 ^ products_weight_4[2])
             ? {products_first_selected_9, 1'h0}
             : 10'h0,
       2'h0};	
  wire         products_second_once_8 =
    products_weight_4[4] ^ ~io_eight & products_weight_4[3];	
  wire [8:0]   _GEN_8 = {products_rhs_4[7], products_rhs_4};	
  wire [8:0]   products_second_selected_8 = products_weight_4[5] ? 9'h0 - _GEN_8 : _GEN_8;	
  wire [9:0]   products_second_bottom_4 =
    products_second_once_8
      ? {products_second_selected_8[8], products_second_selected_8}
      : ~products_second_once_8 & (products_weight_4[5] ^ products_weight_4[4])
          ? {products_second_selected_8, 1'h0}
          : 10'h0;	
  wire         products_second_once_9 = products_weight_4[6] ^ products_weight_4[5];	
  wire [8:0]   products_second_selected_9 = _products_high_T_17 ? 9'h0 - _GEN_8 : _GEN_8;	
  wire [11:0]  _products_second_T_83 =
    {{2{products_second_bottom_4[9]}}, products_second_bottom_4}
    + {products_second_once_9
         ? {products_second_selected_9[8], products_second_selected_9}
         : ~products_second_once_9 & (_products_high_T_17 ^ products_weight_4[6])
             ? {products_second_selected_9, 1'h0}
             : 10'h0,
       2'h0};	
  wire [15:0]  products_4 =
    {{4{_products_first_T_68[11]}}, _products_first_T_68}
    + (io_eight
         ? {{4{_products_second_T_83[11]}}, _products_second_T_83}
         : {_products_second_T_83, 4'h0});	
  wire [3:0]   _products_weight_linear_T_15 = products_weight_nibble_5 ^ 4'h8;	
  wire [7:0]   products_weight_5 =
    io_iq4
      ? casez_tmp_8
      : io_q4
          ? {{4{_products_weight_linear_T_15[3]}}, _products_weight_linear_T_15}
          : io_vs1[47:40];	
  wire [7:0]   products_activation_5 = io_grouped ? casez_tmp_1 : io_vs2[47:40];	
  wire         _products_low_T_39 = products_weight_5[3] ^ io_eight;	
  wire         _products_high_T_21 = products_weight_5[7] ^ io_eight;	
  wire [7:0]   products_rhs_5 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[111:104] : io_vs2[47:40])
      : products_activation_5;	
  wire [8:0]   _GEN_9 = {products_activation_5[7], products_activation_5};	
  wire [8:0]   products_first_selected_10 = products_weight_5[1] ? 9'h0 - _GEN_9 : _GEN_9;	
  wire [9:0]   products_first_bottom_5 =
    products_weight_5[0]
      ? {products_first_selected_10[8], products_first_selected_10}
      : ~(products_weight_5[0]) & (products_weight_5[1] ^ products_weight_5[0])
          ? {products_first_selected_10, 1'h0}
          : 10'h0;	
  wire         products_first_once_11 = products_weight_5[2] ^ products_weight_5[1];	
  wire [8:0]   products_first_selected_11 = _products_low_T_39 ? 9'h0 - _GEN_9 : _GEN_9;	
  wire [11:0]  _products_first_T_82 =
    {{2{products_first_bottom_5[9]}}, products_first_bottom_5}
    + {products_first_once_11
         ? {products_first_selected_11[8], products_first_selected_11}
         : ~products_first_once_11 & (_products_low_T_39 ^ products_weight_5[2])
             ? {products_first_selected_11, 1'h0}
             : 10'h0,
       2'h0};	
  wire         products_second_once_10 =
    products_weight_5[4] ^ ~io_eight & products_weight_5[3];	
  wire [8:0]   _GEN_10 = {products_rhs_5[7], products_rhs_5};	
  wire [8:0]   products_second_selected_10 =
    products_weight_5[5] ? 9'h0 - _GEN_10 : _GEN_10;	
  wire [9:0]   products_second_bottom_5 =
    products_second_once_10
      ? {products_second_selected_10[8], products_second_selected_10}
      : ~products_second_once_10 & (products_weight_5[5] ^ products_weight_5[4])
          ? {products_second_selected_10, 1'h0}
          : 10'h0;	
  wire         products_second_once_11 = products_weight_5[6] ^ products_weight_5[5];	
  wire [8:0]   products_second_selected_11 =
    _products_high_T_21 ? 9'h0 - _GEN_10 : _GEN_10;	
  wire [11:0]  _products_second_T_100 =
    {{2{products_second_bottom_5[9]}}, products_second_bottom_5}
    + {products_second_once_11
         ? {products_second_selected_11[8], products_second_selected_11}
         : ~products_second_once_11 & (_products_high_T_21 ^ products_weight_5[6])
             ? {products_second_selected_11, 1'h0}
             : 10'h0,
       2'h0};	
  wire [15:0]  products_5 =
    {{4{_products_first_T_82[11]}}, _products_first_T_82}
    + (io_eight
         ? {{4{_products_second_T_100[11]}}, _products_second_T_100}
         : {_products_second_T_100, 4'h0});	
  wire [3:0]   _products_weight_linear_T_18 = products_weight_nibble_6 ^ 4'h8;	
  wire [7:0]   products_weight_6 =
    io_iq4
      ? casez_tmp_9
      : io_q4
          ? {{4{_products_weight_linear_T_18[3]}}, _products_weight_linear_T_18}
          : io_vs1[55:48];	
  wire [7:0]   products_activation_6 = io_grouped ? casez_tmp_2 : io_vs2[55:48];	
  wire         _products_low_T_46 = products_weight_6[3] ^ io_eight;	
  wire         _products_high_T_25 = products_weight_6[7] ^ io_eight;	
  wire [7:0]   products_rhs_6 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[119:112] : io_vs2[55:48])
      : products_activation_6;	
  wire [8:0]   _GEN_11 = {products_activation_6[7], products_activation_6};	
  wire [8:0]   products_first_selected_12 =
    products_weight_6[1] ? 9'h0 - _GEN_11 : _GEN_11;	
  wire [9:0]   products_first_bottom_6 =
    products_weight_6[0]
      ? {products_first_selected_12[8], products_first_selected_12}
      : ~(products_weight_6[0]) & (products_weight_6[1] ^ products_weight_6[0])
          ? {products_first_selected_12, 1'h0}
          : 10'h0;	
  wire         products_first_once_13 = products_weight_6[2] ^ products_weight_6[1];	
  wire [8:0]   products_first_selected_13 = _products_low_T_46 ? 9'h0 - _GEN_11 : _GEN_11;	
  wire [11:0]  _products_first_T_96 =
    {{2{products_first_bottom_6[9]}}, products_first_bottom_6}
    + {products_first_once_13
         ? {products_first_selected_13[8], products_first_selected_13}
         : ~products_first_once_13 & (_products_low_T_46 ^ products_weight_6[2])
             ? {products_first_selected_13, 1'h0}
             : 10'h0,
       2'h0};	
  wire         products_second_once_12 =
    products_weight_6[4] ^ ~io_eight & products_weight_6[3];	
  wire [8:0]   _GEN_12 = {products_rhs_6[7], products_rhs_6};	
  wire [8:0]   products_second_selected_12 =
    products_weight_6[5] ? 9'h0 - _GEN_12 : _GEN_12;	
  wire [9:0]   products_second_bottom_6 =
    products_second_once_12
      ? {products_second_selected_12[8], products_second_selected_12}
      : ~products_second_once_12 & (products_weight_6[5] ^ products_weight_6[4])
          ? {products_second_selected_12, 1'h0}
          : 10'h0;	
  wire         products_second_once_13 = products_weight_6[6] ^ products_weight_6[5];	
  wire [8:0]   products_second_selected_13 =
    _products_high_T_25 ? 9'h0 - _GEN_12 : _GEN_12;	
  wire [11:0]  _products_second_T_117 =
    {{2{products_second_bottom_6[9]}}, products_second_bottom_6}
    + {products_second_once_13
         ? {products_second_selected_13[8], products_second_selected_13}
         : ~products_second_once_13 & (_products_high_T_25 ^ products_weight_6[6])
             ? {products_second_selected_13, 1'h0}
             : 10'h0,
       2'h0};	
  wire [15:0]  products_6 =
    {{4{_products_first_T_96[11]}}, _products_first_T_96}
    + (io_eight
         ? {{4{_products_second_T_117[11]}}, _products_second_T_117}
         : {_products_second_T_117, 4'h0});	
  wire [3:0]   _products_weight_linear_T_21 = products_weight_nibble_7 ^ 4'h8;	
  wire [7:0]   products_weight_7 =
    io_iq4
      ? casez_tmp_10
      : io_q4
          ? {{4{_products_weight_linear_T_21[3]}}, _products_weight_linear_T_21}
          : io_vs1[63:56];	
  wire [7:0]   products_activation_7 = io_grouped ? casez_tmp_3 : io_vs2[63:56];	
  wire         _products_low_T_53 = products_weight_7[3] ^ io_eight;	
  wire         _products_high_T_29 = products_weight_7[7] ^ io_eight;	
  wire [7:0]   products_rhs_7 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[127:120] : io_vs2[63:56])
      : products_activation_7;	
  wire [8:0]   _GEN_13 = {products_activation_7[7], products_activation_7};	
  wire [8:0]   products_first_selected_14 =
    products_weight_7[1] ? 9'h0 - _GEN_13 : _GEN_13;	
  wire [9:0]   products_first_bottom_7 =
    products_weight_7[0]
      ? {products_first_selected_14[8], products_first_selected_14}
      : ~(products_weight_7[0]) & (products_weight_7[1] ^ products_weight_7[0])
          ? {products_first_selected_14, 1'h0}
          : 10'h0;	
  wire         products_first_once_15 = products_weight_7[2] ^ products_weight_7[1];	
  wire [8:0]   products_first_selected_15 = _products_low_T_53 ? 9'h0 - _GEN_13 : _GEN_13;	
  wire [11:0]  _products_first_T_110 =
    {{2{products_first_bottom_7[9]}}, products_first_bottom_7}
    + {products_first_once_15
         ? {products_first_selected_15[8], products_first_selected_15}
         : ~products_first_once_15 & (_products_low_T_53 ^ products_weight_7[2])
             ? {products_first_selected_15, 1'h0}
             : 10'h0,
       2'h0};	
  wire         products_second_once_14 =
    products_weight_7[4] ^ ~io_eight & products_weight_7[3];	
  wire [8:0]   _GEN_14 = {products_rhs_7[7], products_rhs_7};	
  wire [8:0]   products_second_selected_14 =
    products_weight_7[5] ? 9'h0 - _GEN_14 : _GEN_14;	
  wire [9:0]   products_second_bottom_7 =
    products_second_once_14
      ? {products_second_selected_14[8], products_second_selected_14}
      : ~products_second_once_14 & (products_weight_7[5] ^ products_weight_7[4])
          ? {products_second_selected_14, 1'h0}
          : 10'h0;	
  wire         products_second_once_15 = products_weight_7[6] ^ products_weight_7[5];	
  wire [8:0]   products_second_selected_15 =
    _products_high_T_29 ? 9'h0 - _GEN_14 : _GEN_14;	
  wire [11:0]  _products_second_T_134 =
    {{2{products_second_bottom_7[9]}}, products_second_bottom_7}
    + {products_second_once_15
         ? {products_second_selected_15[8], products_second_selected_15}
         : ~products_second_once_15 & (_products_high_T_29 ^ products_weight_7[6])
             ? {products_second_selected_15, 1'h0}
             : 10'h0,
       2'h0};	
  wire [15:0]  products_7 =
    {{4{_products_first_T_110[11]}}, _products_first_T_110}
    + (io_eight
         ? {{4{_products_second_T_134[11]}}, _products_second_T_134}
         : {_products_second_T_134, 4'h0});	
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
  wire         _products_low_T_60 = products_enabledA[3] ^ io_eight;	
  wire         _products_high_T_33 = products_enabledA[7] ^ io_eight;	
  wire [7:0]   products_rhs_8 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[103:96] : io_vs2[39:32])
      : products_activation_8;	
  wire [8:0]   _GEN_15 = {products_activation_8[7], products_activation_8};	
  wire [8:0]   products_first_selected_16 =
    products_enabledA[1] ? 9'h0 - _GEN_15 : _GEN_15;	
  wire [9:0]   products_first_bottom_8 =
    products_enabledA[0]
      ? {products_first_selected_16[8], products_first_selected_16}
      : ~(products_enabledA[0]) & (products_enabledA[1] ^ products_enabledA[0])
          ? {products_first_selected_16, 1'h0}
          : 10'h0;	
  wire         products_first_once_17 = products_enabledA[2] ^ products_enabledA[1];	
  wire [8:0]   products_first_selected_17 = _products_low_T_60 ? 9'h0 - _GEN_15 : _GEN_15;	
  wire [11:0]  _products_first_T_124 =
    {{2{products_first_bottom_8[9]}}, products_first_bottom_8}
    + {products_first_once_17
         ? {products_first_selected_17[8], products_first_selected_17}
         : ~products_first_once_17 & (_products_low_T_60 ^ products_enabledA[2])
             ? {products_first_selected_17, 1'h0}
             : 10'h0,
       2'h0};	
  wire         products_second_once_16 =
    products_enabledA[4] ^ ~io_eight & products_enabledA[3];	
  wire [8:0]   _GEN_16 = {products_rhs_8[7], products_rhs_8};	
  wire [8:0]   products_second_selected_16 =
    products_enabledA[5] ? 9'h0 - _GEN_16 : _GEN_16;	
  wire [9:0]   products_second_bottom_8 =
    products_second_once_16
      ? {products_second_selected_16[8], products_second_selected_16}
      : ~products_second_once_16 & (products_enabledA[5] ^ products_enabledA[4])
          ? {products_second_selected_16, 1'h0}
          : 10'h0;	
  wire         products_second_once_17 = products_enabledA[6] ^ products_enabledA[5];	
  wire [8:0]   products_second_selected_17 =
    _products_high_T_33 ? 9'h0 - _GEN_16 : _GEN_16;	
  wire [11:0]  _products_second_T_151 =
    {{2{products_second_bottom_8[9]}}, products_second_bottom_8}
    + {products_second_once_17
         ? {products_second_selected_17[8], products_second_selected_17}
         : ~products_second_once_17 & (_products_high_T_33 ^ products_enabledA[6])
             ? {products_second_selected_17, 1'h0}
             : 10'h0,
       2'h0};	
  wire [15:0]  products_8 =
    {{4{_products_first_T_124[11]}}, _products_first_T_124}
    + (io_eight
         ? {{4{_products_second_T_151[11]}}, _products_second_T_151}
         : {_products_second_T_151, 4'h0});	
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
  wire         _products_low_T_67 = products_enabledA_1[3] ^ io_eight;	
  wire         _products_high_T_37 = products_enabledA_1[7] ^ io_eight;	
  wire [7:0]   products_rhs_9 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[111:104] : io_vs2[47:40])
      : products_activation_9;	
  wire [8:0]   _GEN_17 = {products_activation_9[7], products_activation_9};	
  wire [8:0]   products_first_selected_18 =
    products_enabledA_1[1] ? 9'h0 - _GEN_17 : _GEN_17;	
  wire [9:0]   products_first_bottom_9 =
    products_enabledA_1[0]
      ? {products_first_selected_18[8], products_first_selected_18}
      : ~(products_enabledA_1[0]) & (products_enabledA_1[1] ^ products_enabledA_1[0])
          ? {products_first_selected_18, 1'h0}
          : 10'h0;	
  wire         products_first_once_19 = products_enabledA_1[2] ^ products_enabledA_1[1];	
  wire [8:0]   products_first_selected_19 = _products_low_T_67 ? 9'h0 - _GEN_17 : _GEN_17;	
  wire [11:0]  _products_first_T_138 =
    {{2{products_first_bottom_9[9]}}, products_first_bottom_9}
    + {products_first_once_19
         ? {products_first_selected_19[8], products_first_selected_19}
         : ~products_first_once_19 & (_products_low_T_67 ^ products_enabledA_1[2])
             ? {products_first_selected_19, 1'h0}
             : 10'h0,
       2'h0};	
  wire         products_second_once_18 =
    products_enabledA_1[4] ^ ~io_eight & products_enabledA_1[3];	
  wire [8:0]   _GEN_18 = {products_rhs_9[7], products_rhs_9};	
  wire [8:0]   products_second_selected_18 =
    products_enabledA_1[5] ? 9'h0 - _GEN_18 : _GEN_18;	
  wire [9:0]   products_second_bottom_9 =
    products_second_once_18
      ? {products_second_selected_18[8], products_second_selected_18}
      : ~products_second_once_18 & (products_enabledA_1[5] ^ products_enabledA_1[4])
          ? {products_second_selected_18, 1'h0}
          : 10'h0;	
  wire         products_second_once_19 = products_enabledA_1[6] ^ products_enabledA_1[5];	
  wire [8:0]   products_second_selected_19 =
    _products_high_T_37 ? 9'h0 - _GEN_18 : _GEN_18;	
  wire [11:0]  _products_second_T_168 =
    {{2{products_second_bottom_9[9]}}, products_second_bottom_9}
    + {products_second_once_19
         ? {products_second_selected_19[8], products_second_selected_19}
         : ~products_second_once_19 & (_products_high_T_37 ^ products_enabledA_1[6])
             ? {products_second_selected_19, 1'h0}
             : 10'h0,
       2'h0};	
  wire [15:0]  products_9 =
    {{4{_products_first_T_138[11]}}, _products_first_T_138}
    + (io_eight
         ? {{4{_products_second_T_168[11]}}, _products_second_T_168}
         : {_products_second_T_168, 4'h0});	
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
  wire         _products_low_T_74 = products_enabledA_2[3] ^ io_eight;	
  wire         _products_high_T_41 = products_enabledA_2[7] ^ io_eight;	
  wire [7:0]   products_rhs_10 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[119:112] : io_vs2[55:48])
      : products_activation_10;	
  wire [8:0]   _GEN_19 = {products_activation_10[7], products_activation_10};	
  wire [8:0]   products_first_selected_20 =
    products_enabledA_2[1] ? 9'h0 - _GEN_19 : _GEN_19;	
  wire [9:0]   products_first_bottom_10 =
    products_enabledA_2[0]
      ? {products_first_selected_20[8], products_first_selected_20}
      : ~(products_enabledA_2[0]) & (products_enabledA_2[1] ^ products_enabledA_2[0])
          ? {products_first_selected_20, 1'h0}
          : 10'h0;	
  wire         products_first_once_21 = products_enabledA_2[2] ^ products_enabledA_2[1];	
  wire [8:0]   products_first_selected_21 = _products_low_T_74 ? 9'h0 - _GEN_19 : _GEN_19;	
  wire [11:0]  _products_first_T_152 =
    {{2{products_first_bottom_10[9]}}, products_first_bottom_10}
    + {products_first_once_21
         ? {products_first_selected_21[8], products_first_selected_21}
         : ~products_first_once_21 & (_products_low_T_74 ^ products_enabledA_2[2])
             ? {products_first_selected_21, 1'h0}
             : 10'h0,
       2'h0};	
  wire         products_second_once_20 =
    products_enabledA_2[4] ^ ~io_eight & products_enabledA_2[3];	
  wire [8:0]   _GEN_20 = {products_rhs_10[7], products_rhs_10};	
  wire [8:0]   products_second_selected_20 =
    products_enabledA_2[5] ? 9'h0 - _GEN_20 : _GEN_20;	
  wire [9:0]   products_second_bottom_10 =
    products_second_once_20
      ? {products_second_selected_20[8], products_second_selected_20}
      : ~products_second_once_20 & (products_enabledA_2[5] ^ products_enabledA_2[4])
          ? {products_second_selected_20, 1'h0}
          : 10'h0;	
  wire         products_second_once_21 = products_enabledA_2[6] ^ products_enabledA_2[5];	
  wire [8:0]   products_second_selected_21 =
    _products_high_T_41 ? 9'h0 - _GEN_20 : _GEN_20;	
  wire [11:0]  _products_second_T_185 =
    {{2{products_second_bottom_10[9]}}, products_second_bottom_10}
    + {products_second_once_21
         ? {products_second_selected_21[8], products_second_selected_21}
         : ~products_second_once_21 & (_products_high_T_41 ^ products_enabledA_2[6])
             ? {products_second_selected_21, 1'h0}
             : 10'h0,
       2'h0};	
  wire [15:0]  products_10 =
    {{4{_products_first_T_152[11]}}, _products_first_T_152}
    + (io_eight
         ? {{4{_products_second_T_185[11]}}, _products_second_T_185}
         : {_products_second_T_185, 4'h0});	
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
  wire         _products_low_T_81 = products_enabledA_3[3] ^ io_eight;	
  wire         _products_high_T_45 = products_enabledA_3[7] ^ io_eight;	
  wire [7:0]   products_rhs_11 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[127:120] : io_vs2[63:56])
      : products_activation_11;	
  wire [8:0]   _GEN_21 = {products_activation_11[7], products_activation_11};	
  wire [8:0]   products_first_selected_22 =
    products_enabledA_3[1] ? 9'h0 - _GEN_21 : _GEN_21;	
  wire [9:0]   products_first_bottom_11 =
    products_enabledA_3[0]
      ? {products_first_selected_22[8], products_first_selected_22}
      : ~(products_enabledA_3[0]) & (products_enabledA_3[1] ^ products_enabledA_3[0])
          ? {products_first_selected_22, 1'h0}
          : 10'h0;	
  wire         products_first_once_23 = products_enabledA_3[2] ^ products_enabledA_3[1];	
  wire [8:0]   products_first_selected_23 = _products_low_T_81 ? 9'h0 - _GEN_21 : _GEN_21;	
  wire [11:0]  _products_first_T_166 =
    {{2{products_first_bottom_11[9]}}, products_first_bottom_11}
    + {products_first_once_23
         ? {products_first_selected_23[8], products_first_selected_23}
         : ~products_first_once_23 & (_products_low_T_81 ^ products_enabledA_3[2])
             ? {products_first_selected_23, 1'h0}
             : 10'h0,
       2'h0};	
  wire         products_second_once_22 =
    products_enabledA_3[4] ^ ~io_eight & products_enabledA_3[3];	
  wire [8:0]   _GEN_22 = {products_rhs_11[7], products_rhs_11};	
  wire [8:0]   products_second_selected_22 =
    products_enabledA_3[5] ? 9'h0 - _GEN_22 : _GEN_22;	
  wire [9:0]   products_second_bottom_11 =
    products_second_once_22
      ? {products_second_selected_22[8], products_second_selected_22}
      : ~products_second_once_22 & (products_enabledA_3[5] ^ products_enabledA_3[4])
          ? {products_second_selected_22, 1'h0}
          : 10'h0;	
  wire         products_second_once_23 = products_enabledA_3[6] ^ products_enabledA_3[5];	
  wire [8:0]   products_second_selected_23 =
    _products_high_T_45 ? 9'h0 - _GEN_22 : _GEN_22;	
  wire [11:0]  _products_second_T_202 =
    {{2{products_second_bottom_11[9]}}, products_second_bottom_11}
    + {products_second_once_23
         ? {products_second_selected_23[8], products_second_selected_23}
         : ~products_second_once_23 & (_products_high_T_45 ^ products_enabledA_3[6])
             ? {products_second_selected_23, 1'h0}
             : 10'h0,
       2'h0};	
  wire [15:0]  products_11 =
    {{4{_products_first_T_166[11]}}, _products_first_T_166}
    + (io_eight
         ? {{4{_products_second_T_202[11]}}, _products_second_T_202}
         : {_products_second_T_202, 4'h0});	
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
  wire         _products_low_T_88 = products_enabledA_4[3] ^ io_eight;	
  wire         _products_high_T_49 = products_enabledA_4[7] ^ io_eight;	
  wire [7:0]   products_rhs_12 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[103:96] : io_vs2[39:32])
      : products_activation_12;	
  wire [8:0]   _GEN_23 = {products_activation_12[7], products_activation_12};	
  wire [8:0]   products_first_selected_24 =
    products_enabledA_4[1] ? 9'h0 - _GEN_23 : _GEN_23;	
  wire [9:0]   products_first_bottom_12 =
    products_enabledA_4[0]
      ? {products_first_selected_24[8], products_first_selected_24}
      : ~(products_enabledA_4[0]) & (products_enabledA_4[1] ^ products_enabledA_4[0])
          ? {products_first_selected_24, 1'h0}
          : 10'h0;	
  wire         products_first_once_25 = products_enabledA_4[2] ^ products_enabledA_4[1];	
  wire [8:0]   products_first_selected_25 = _products_low_T_88 ? 9'h0 - _GEN_23 : _GEN_23;	
  wire [11:0]  _products_first_T_180 =
    {{2{products_first_bottom_12[9]}}, products_first_bottom_12}
    + {products_first_once_25
         ? {products_first_selected_25[8], products_first_selected_25}
         : ~products_first_once_25 & (_products_low_T_88 ^ products_enabledA_4[2])
             ? {products_first_selected_25, 1'h0}
             : 10'h0,
       2'h0};	
  wire         products_second_once_24 =
    products_enabledA_4[4] ^ ~io_eight & products_enabledA_4[3];	
  wire [8:0]   _GEN_24 = {products_rhs_12[7], products_rhs_12};	
  wire [8:0]   products_second_selected_24 =
    products_enabledA_4[5] ? 9'h0 - _GEN_24 : _GEN_24;	
  wire [9:0]   products_second_bottom_12 =
    products_second_once_24
      ? {products_second_selected_24[8], products_second_selected_24}
      : ~products_second_once_24 & (products_enabledA_4[5] ^ products_enabledA_4[4])
          ? {products_second_selected_24, 1'h0}
          : 10'h0;	
  wire         products_second_once_25 = products_enabledA_4[6] ^ products_enabledA_4[5];	
  wire [8:0]   products_second_selected_25 =
    _products_high_T_49 ? 9'h0 - _GEN_24 : _GEN_24;	
  wire [11:0]  _products_second_T_219 =
    {{2{products_second_bottom_12[9]}}, products_second_bottom_12}
    + {products_second_once_25
         ? {products_second_selected_25[8], products_second_selected_25}
         : ~products_second_once_25 & (_products_high_T_49 ^ products_enabledA_4[6])
             ? {products_second_selected_25, 1'h0}
             : 10'h0,
       2'h0};	
  wire [15:0]  products_12 =
    {{4{_products_first_T_180[11]}}, _products_first_T_180}
    + (io_eight
         ? {{4{_products_second_T_219[11]}}, _products_second_T_219}
         : {_products_second_T_219, 4'h0});	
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
  wire         _products_low_T_95 = products_enabledA_5[3] ^ io_eight;	
  wire         _products_high_T_53 = products_enabledA_5[7] ^ io_eight;	
  wire [7:0]   products_rhs_13 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[111:104] : io_vs2[47:40])
      : products_activation_13;	
  wire [8:0]   _GEN_25 = {products_activation_13[7], products_activation_13};	
  wire [8:0]   products_first_selected_26 =
    products_enabledA_5[1] ? 9'h0 - _GEN_25 : _GEN_25;	
  wire [9:0]   products_first_bottom_13 =
    products_enabledA_5[0]
      ? {products_first_selected_26[8], products_first_selected_26}
      : ~(products_enabledA_5[0]) & (products_enabledA_5[1] ^ products_enabledA_5[0])
          ? {products_first_selected_26, 1'h0}
          : 10'h0;	
  wire         products_first_once_27 = products_enabledA_5[2] ^ products_enabledA_5[1];	
  wire [8:0]   products_first_selected_27 = _products_low_T_95 ? 9'h0 - _GEN_25 : _GEN_25;	
  wire [11:0]  _products_first_T_194 =
    {{2{products_first_bottom_13[9]}}, products_first_bottom_13}
    + {products_first_once_27
         ? {products_first_selected_27[8], products_first_selected_27}
         : ~products_first_once_27 & (_products_low_T_95 ^ products_enabledA_5[2])
             ? {products_first_selected_27, 1'h0}
             : 10'h0,
       2'h0};	
  wire         products_second_once_26 =
    products_enabledA_5[4] ^ ~io_eight & products_enabledA_5[3];	
  wire [8:0]   _GEN_26 = {products_rhs_13[7], products_rhs_13};	
  wire [8:0]   products_second_selected_26 =
    products_enabledA_5[5] ? 9'h0 - _GEN_26 : _GEN_26;	
  wire [9:0]   products_second_bottom_13 =
    products_second_once_26
      ? {products_second_selected_26[8], products_second_selected_26}
      : ~products_second_once_26 & (products_enabledA_5[5] ^ products_enabledA_5[4])
          ? {products_second_selected_26, 1'h0}
          : 10'h0;	
  wire         products_second_once_27 = products_enabledA_5[6] ^ products_enabledA_5[5];	
  wire [8:0]   products_second_selected_27 =
    _products_high_T_53 ? 9'h0 - _GEN_26 : _GEN_26;	
  wire [11:0]  _products_second_T_236 =
    {{2{products_second_bottom_13[9]}}, products_second_bottom_13}
    + {products_second_once_27
         ? {products_second_selected_27[8], products_second_selected_27}
         : ~products_second_once_27 & (_products_high_T_53 ^ products_enabledA_5[6])
             ? {products_second_selected_27, 1'h0}
             : 10'h0,
       2'h0};	
  wire [15:0]  products_13 =
    {{4{_products_first_T_194[11]}}, _products_first_T_194}
    + (io_eight
         ? {{4{_products_second_T_236[11]}}, _products_second_T_236}
         : {_products_second_T_236, 4'h0});	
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
  wire         _products_low_T_102 = products_enabledA_6[3] ^ io_eight;	
  wire         _products_high_T_57 = products_enabledA_6[7] ^ io_eight;	
  wire [7:0]   products_rhs_14 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[119:112] : io_vs2[55:48])
      : products_activation_14;	
  wire [8:0]   _GEN_27 = {products_activation_14[7], products_activation_14};	
  wire [8:0]   products_first_selected_28 =
    products_enabledA_6[1] ? 9'h0 - _GEN_27 : _GEN_27;	
  wire [9:0]   products_first_bottom_14 =
    products_enabledA_6[0]
      ? {products_first_selected_28[8], products_first_selected_28}
      : ~(products_enabledA_6[0]) & (products_enabledA_6[1] ^ products_enabledA_6[0])
          ? {products_first_selected_28, 1'h0}
          : 10'h0;	
  wire         products_first_once_29 = products_enabledA_6[2] ^ products_enabledA_6[1];	
  wire [8:0]   products_first_selected_29 =
    _products_low_T_102 ? 9'h0 - _GEN_27 : _GEN_27;	
  wire [11:0]  _products_first_T_208 =
    {{2{products_first_bottom_14[9]}}, products_first_bottom_14}
    + {products_first_once_29
         ? {products_first_selected_29[8], products_first_selected_29}
         : ~products_first_once_29 & (_products_low_T_102 ^ products_enabledA_6[2])
             ? {products_first_selected_29, 1'h0}
             : 10'h0,
       2'h0};	
  wire         products_second_once_28 =
    products_enabledA_6[4] ^ ~io_eight & products_enabledA_6[3];	
  wire [8:0]   _GEN_28 = {products_rhs_14[7], products_rhs_14};	
  wire [8:0]   products_second_selected_28 =
    products_enabledA_6[5] ? 9'h0 - _GEN_28 : _GEN_28;	
  wire [9:0]   products_second_bottom_14 =
    products_second_once_28
      ? {products_second_selected_28[8], products_second_selected_28}
      : ~products_second_once_28 & (products_enabledA_6[5] ^ products_enabledA_6[4])
          ? {products_second_selected_28, 1'h0}
          : 10'h0;	
  wire         products_second_once_29 = products_enabledA_6[6] ^ products_enabledA_6[5];	
  wire [8:0]   products_second_selected_29 =
    _products_high_T_57 ? 9'h0 - _GEN_28 : _GEN_28;	
  wire [11:0]  _products_second_T_253 =
    {{2{products_second_bottom_14[9]}}, products_second_bottom_14}
    + {products_second_once_29
         ? {products_second_selected_29[8], products_second_selected_29}
         : ~products_second_once_29 & (_products_high_T_57 ^ products_enabledA_6[6])
             ? {products_second_selected_29, 1'h0}
             : 10'h0,
       2'h0};	
  wire [15:0]  products_14 =
    {{4{_products_first_T_208[11]}}, _products_first_T_208}
    + (io_eight
         ? {{4{_products_second_T_253[11]}}, _products_second_T_253}
         : {_products_second_T_253, 4'h0});	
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
  wire         _products_low_T_109 = products_enabledA_7[3] ^ io_eight;	
  wire         _products_high_T_61 = products_enabledA_7[7] ^ io_eight;	
  wire [7:0]   products_rhs_15 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[127:120] : io_vs2[63:56])
      : products_activation_15;	
  wire [8:0]   _GEN_29 = {products_activation_15[7], products_activation_15};	
  wire [8:0]   products_first_selected_30 =
    products_enabledA_7[1] ? 9'h0 - _GEN_29 : _GEN_29;	
  wire [9:0]   products_first_bottom_15 =
    products_enabledA_7[0]
      ? {products_first_selected_30[8], products_first_selected_30}
      : ~(products_enabledA_7[0]) & (products_enabledA_7[1] ^ products_enabledA_7[0])
          ? {products_first_selected_30, 1'h0}
          : 10'h0;	
  wire         products_first_once_31 = products_enabledA_7[2] ^ products_enabledA_7[1];	
  wire [8:0]   products_first_selected_31 =
    _products_low_T_109 ? 9'h0 - _GEN_29 : _GEN_29;	
  wire [11:0]  _products_first_T_222 =
    {{2{products_first_bottom_15[9]}}, products_first_bottom_15}
    + {products_first_once_31
         ? {products_first_selected_31[8], products_first_selected_31}
         : ~products_first_once_31 & (_products_low_T_109 ^ products_enabledA_7[2])
             ? {products_first_selected_31, 1'h0}
             : 10'h0,
       2'h0};	
  wire         products_second_once_30 =
    products_enabledA_7[4] ^ ~io_eight & products_enabledA_7[3];	
  wire [8:0]   _GEN_30 = {products_rhs_15[7], products_rhs_15};	
  wire [8:0]   products_second_selected_30 =
    products_enabledA_7[5] ? 9'h0 - _GEN_30 : _GEN_30;	
  wire [9:0]   products_second_bottom_15 =
    products_second_once_30
      ? {products_second_selected_30[8], products_second_selected_30}
      : ~products_second_once_30 & (products_enabledA_7[5] ^ products_enabledA_7[4])
          ? {products_second_selected_30, 1'h0}
          : 10'h0;	
  wire         products_second_once_31 = products_enabledA_7[6] ^ products_enabledA_7[5];	
  wire [8:0]   products_second_selected_31 =
    _products_high_T_61 ? 9'h0 - _GEN_30 : _GEN_30;	
  wire [11:0]  _products_second_T_270 =
    {{2{products_second_bottom_15[9]}}, products_second_bottom_15}
    + {products_second_once_31
         ? {products_second_selected_31[8], products_second_selected_31}
         : ~products_second_once_31 & (_products_high_T_61 ^ products_enabledA_7[6])
             ? {products_second_selected_31, 1'h0}
             : 10'h0,
       2'h0};	
  wire [15:0]  products_15 =
    {{4{_products_first_T_222[11]}}, _products_first_T_222}
    + (io_eight
         ? {{4{_products_second_T_270[11]}}, _products_second_T_270}
         : {_products_second_T_270, 4'h0});	
  wire [7:0]   io_vd_write_more_high_0 = io_dual ? io_vs2[71:64] : 8'h0;	
  wire [7:0]   io_vd_write_more_high_1 = io_dual ? io_vs2[79:72] : 8'h0;	
  wire [7:0]   io_vd_write_more_high_2 = io_dual ? io_vs2[87:80] : 8'h0;	
  wire [7:0]   io_vd_write_more_high_3 = io_dual ? io_vs2[95:88] : 8'h0;	
  wire [7:0]   io_vd_write_more_high_4 = io_dual ? io_vs2[103:96] : 8'h0;	
  wire [7:0]   io_vd_write_more_high_5 = io_dual ? io_vs2[111:104] : 8'h0;	
  wire [7:0]   io_vd_write_more_high_6 = io_dual ? io_vs2[119:112] : 8'h0;	
  wire [7:0]   io_vd_write_more_high_7 = io_dual ? io_vs2[127:120] : 8'h0;	
  wire [8:0]   _GEN_31 = {io_vd_write_more_high_0[7], io_vd_write_more_high_0};	
  wire [8:0]   io_vd_write_more_lanes_selected = io_vs1[1] ? 9'h0 - _GEN_31 : _GEN_31;	
  wire [9:0]   io_vd_write_more_lanes_bottom =
    io_vs1[0]
      ? {io_vd_write_more_lanes_selected[8], io_vd_write_more_lanes_selected}
      : ~(io_vs1[0]) & (io_vs1[1] ^ io_vs1[0])
          ? {io_vd_write_more_lanes_selected, 1'h0}
          : 10'h0;	
  wire         io_vd_write_more_lanes_once_1 = io_vs1[2] ^ io_vs1[1];	
  wire [8:0]   io_vd_write_more_lanes_selected_1 = io_vs1[3] ? _GEN_31 : 9'h0 - _GEN_31;	
  wire [11:0]  _io_vd_write_more_lanes_T_12 =
    {{2{io_vd_write_more_lanes_bottom[9]}}, io_vd_write_more_lanes_bottom}
    + {io_vd_write_more_lanes_once_1
         ? {io_vd_write_more_lanes_selected_1[8], io_vd_write_more_lanes_selected_1}
         : ~io_vd_write_more_lanes_once_1 & (io_vs1[3] ^ ~(io_vs1[2]))
             ? {io_vd_write_more_lanes_selected_1, 1'h0}
             : 10'h0,
       2'h0};	
  wire [8:0]   _GEN_32 = {io_vd_write_more_high_4[7], io_vd_write_more_high_4};	
  wire [8:0]   io_vd_write_more_lanes_selected_2 = io_vs1[5] ? 9'h0 - _GEN_32 : _GEN_32;	
  wire [9:0]   io_vd_write_more_lanes_bottom_1 =
    io_vs1[4]
      ? {io_vd_write_more_lanes_selected_2[8], io_vd_write_more_lanes_selected_2}
      : ~(io_vs1[4]) & (io_vs1[5] ^ io_vs1[4])
          ? {io_vd_write_more_lanes_selected_2, 1'h0}
          : 10'h0;	
  wire         io_vd_write_more_lanes_once_3 = io_vs1[6] ^ io_vs1[5];	
  wire [8:0]   io_vd_write_more_lanes_selected_3 = io_vs1[7] ? _GEN_32 : 9'h0 - _GEN_32;	
  wire [11:0]  _io_vd_write_more_lanes_T_27 =
    {{2{io_vd_write_more_lanes_bottom_1[9]}}, io_vd_write_more_lanes_bottom_1}
    + {io_vd_write_more_lanes_once_3
         ? {io_vd_write_more_lanes_selected_3[8], io_vd_write_more_lanes_selected_3}
         : ~io_vd_write_more_lanes_once_3 & (io_vs1[7] ^ ~(io_vs1[6]))
             ? {io_vd_write_more_lanes_selected_3, 1'h0}
             : 10'h0,
       2'h0};	
  wire [12:0]  io_vd_write_more_lanes_0 =
    {_io_vd_write_more_lanes_T_12[11], _io_vd_write_more_lanes_T_12}
    + {_io_vd_write_more_lanes_T_27[11], _io_vd_write_more_lanes_T_27};	
  wire [8:0]   _GEN_33 = {io_vd_write_more_high_1[7], io_vd_write_more_high_1};	
  wire [8:0]   io_vd_write_more_lanes_selected_4 = io_vs1[9] ? 9'h0 - _GEN_33 : _GEN_33;	
  wire [9:0]   io_vd_write_more_lanes_bottom_2 =
    io_vs1[8]
      ? {io_vd_write_more_lanes_selected_4[8], io_vd_write_more_lanes_selected_4}
      : ~(io_vs1[8]) & (io_vs1[9] ^ io_vs1[8])
          ? {io_vd_write_more_lanes_selected_4, 1'h0}
          : 10'h0;	
  wire         io_vd_write_more_lanes_once_5 = io_vs1[10] ^ io_vs1[9];	
  wire [8:0]   io_vd_write_more_lanes_selected_5 = io_vs1[11] ? _GEN_33 : 9'h0 - _GEN_33;	
  wire [11:0]  _io_vd_write_more_lanes_T_42 =
    {{2{io_vd_write_more_lanes_bottom_2[9]}}, io_vd_write_more_lanes_bottom_2}
    + {io_vd_write_more_lanes_once_5
         ? {io_vd_write_more_lanes_selected_5[8], io_vd_write_more_lanes_selected_5}
         : ~io_vd_write_more_lanes_once_5 & (io_vs1[11] ^ ~(io_vs1[10]))
             ? {io_vd_write_more_lanes_selected_5, 1'h0}
             : 10'h0,
       2'h0};	
  wire [8:0]   _GEN_34 = {io_vd_write_more_high_5[7], io_vd_write_more_high_5};	
  wire [8:0]   io_vd_write_more_lanes_selected_6 = io_vs1[13] ? 9'h0 - _GEN_34 : _GEN_34;	
  wire [9:0]   io_vd_write_more_lanes_bottom_3 =
    io_vs1[12]
      ? {io_vd_write_more_lanes_selected_6[8], io_vd_write_more_lanes_selected_6}
      : ~(io_vs1[12]) & (io_vs1[13] ^ io_vs1[12])
          ? {io_vd_write_more_lanes_selected_6, 1'h0}
          : 10'h0;	
  wire         io_vd_write_more_lanes_once_7 = io_vs1[14] ^ io_vs1[13];	
  wire [8:0]   io_vd_write_more_lanes_selected_7 = io_vs1[15] ? _GEN_34 : 9'h0 - _GEN_34;	
  wire [11:0]  _io_vd_write_more_lanes_T_57 =
    {{2{io_vd_write_more_lanes_bottom_3[9]}}, io_vd_write_more_lanes_bottom_3}
    + {io_vd_write_more_lanes_once_7
         ? {io_vd_write_more_lanes_selected_7[8], io_vd_write_more_lanes_selected_7}
         : ~io_vd_write_more_lanes_once_7 & (io_vs1[15] ^ ~(io_vs1[14]))
             ? {io_vd_write_more_lanes_selected_7, 1'h0}
             : 10'h0,
       2'h0};	
  wire [12:0]  io_vd_write_more_lanes_1 =
    {_io_vd_write_more_lanes_T_42[11], _io_vd_write_more_lanes_T_42}
    + {_io_vd_write_more_lanes_T_57[11], _io_vd_write_more_lanes_T_57};	
  wire [8:0]   _GEN_35 = {io_vd_write_more_high_2[7], io_vd_write_more_high_2};	
  wire [8:0]   io_vd_write_more_lanes_selected_8 = io_vs1[17] ? 9'h0 - _GEN_35 : _GEN_35;	
  wire [9:0]   io_vd_write_more_lanes_bottom_4 =
    io_vs1[16]
      ? {io_vd_write_more_lanes_selected_8[8], io_vd_write_more_lanes_selected_8}
      : ~(io_vs1[16]) & (io_vs1[17] ^ io_vs1[16])
          ? {io_vd_write_more_lanes_selected_8, 1'h0}
          : 10'h0;	
  wire         io_vd_write_more_lanes_once_9 = io_vs1[18] ^ io_vs1[17];	
  wire [8:0]   io_vd_write_more_lanes_selected_9 = io_vs1[19] ? _GEN_35 : 9'h0 - _GEN_35;	
  wire [11:0]  _io_vd_write_more_lanes_T_72 =
    {{2{io_vd_write_more_lanes_bottom_4[9]}}, io_vd_write_more_lanes_bottom_4}
    + {io_vd_write_more_lanes_once_9
         ? {io_vd_write_more_lanes_selected_9[8], io_vd_write_more_lanes_selected_9}
         : ~io_vd_write_more_lanes_once_9 & (io_vs1[19] ^ ~(io_vs1[18]))
             ? {io_vd_write_more_lanes_selected_9, 1'h0}
             : 10'h0,
       2'h0};	
  wire [8:0]   _GEN_36 = {io_vd_write_more_high_6[7], io_vd_write_more_high_6};	
  wire [8:0]   io_vd_write_more_lanes_selected_10 = io_vs1[21] ? 9'h0 - _GEN_36 : _GEN_36;	
  wire [9:0]   io_vd_write_more_lanes_bottom_5 =
    io_vs1[20]
      ? {io_vd_write_more_lanes_selected_10[8], io_vd_write_more_lanes_selected_10}
      : ~(io_vs1[20]) & (io_vs1[21] ^ io_vs1[20])
          ? {io_vd_write_more_lanes_selected_10, 1'h0}
          : 10'h0;	
  wire         io_vd_write_more_lanes_once_11 = io_vs1[22] ^ io_vs1[21];	
  wire [8:0]   io_vd_write_more_lanes_selected_11 = io_vs1[23] ? _GEN_36 : 9'h0 - _GEN_36;	
  wire [11:0]  _io_vd_write_more_lanes_T_87 =
    {{2{io_vd_write_more_lanes_bottom_5[9]}}, io_vd_write_more_lanes_bottom_5}
    + {io_vd_write_more_lanes_once_11
         ? {io_vd_write_more_lanes_selected_11[8], io_vd_write_more_lanes_selected_11}
         : ~io_vd_write_more_lanes_once_11 & (io_vs1[23] ^ ~(io_vs1[22]))
             ? {io_vd_write_more_lanes_selected_11, 1'h0}
             : 10'h0,
       2'h0};	
  wire [12:0]  io_vd_write_more_lanes_2 =
    {_io_vd_write_more_lanes_T_72[11], _io_vd_write_more_lanes_T_72}
    + {_io_vd_write_more_lanes_T_87[11], _io_vd_write_more_lanes_T_87};	
  wire [8:0]   _GEN_37 = {io_vd_write_more_high_3[7], io_vd_write_more_high_3};	
  wire [8:0]   io_vd_write_more_lanes_selected_12 = io_vs1[25] ? 9'h0 - _GEN_37 : _GEN_37;	
  wire [9:0]   io_vd_write_more_lanes_bottom_6 =
    io_vs1[24]
      ? {io_vd_write_more_lanes_selected_12[8], io_vd_write_more_lanes_selected_12}
      : ~(io_vs1[24]) & (io_vs1[25] ^ io_vs1[24])
          ? {io_vd_write_more_lanes_selected_12, 1'h0}
          : 10'h0;	
  wire         io_vd_write_more_lanes_once_13 = io_vs1[26] ^ io_vs1[25];	
  wire [8:0]   io_vd_write_more_lanes_selected_13 = io_vs1[27] ? _GEN_37 : 9'h0 - _GEN_37;	
  wire [11:0]  _io_vd_write_more_lanes_T_102 =
    {{2{io_vd_write_more_lanes_bottom_6[9]}}, io_vd_write_more_lanes_bottom_6}
    + {io_vd_write_more_lanes_once_13
         ? {io_vd_write_more_lanes_selected_13[8], io_vd_write_more_lanes_selected_13}
         : ~io_vd_write_more_lanes_once_13 & (io_vs1[27] ^ ~(io_vs1[26]))
             ? {io_vd_write_more_lanes_selected_13, 1'h0}
             : 10'h0,
       2'h0};	
  wire [8:0]   _GEN_38 = {io_vd_write_more_high_7[7], io_vd_write_more_high_7};	
  wire [8:0]   io_vd_write_more_lanes_selected_14 = io_vs1[29] ? 9'h0 - _GEN_38 : _GEN_38;	
  wire [9:0]   io_vd_write_more_lanes_bottom_7 =
    io_vs1[28]
      ? {io_vd_write_more_lanes_selected_14[8], io_vd_write_more_lanes_selected_14}
      : ~(io_vs1[28]) & (io_vs1[29] ^ io_vs1[28])
          ? {io_vd_write_more_lanes_selected_14, 1'h0}
          : 10'h0;	
  wire         io_vd_write_more_lanes_once_15 = io_vs1[30] ^ io_vs1[29];	
  wire [8:0]   io_vd_write_more_lanes_selected_15 = io_vs1[31] ? _GEN_38 : 9'h0 - _GEN_38;	
  wire [11:0]  _io_vd_write_more_lanes_T_117 =
    {{2{io_vd_write_more_lanes_bottom_7[9]}}, io_vd_write_more_lanes_bottom_7}
    + {io_vd_write_more_lanes_once_15
         ? {io_vd_write_more_lanes_selected_15[8], io_vd_write_more_lanes_selected_15}
         : ~io_vd_write_more_lanes_once_15 & (io_vs1[31] ^ ~(io_vs1[30]))
             ? {io_vd_write_more_lanes_selected_15, 1'h0}
             : 10'h0,
       2'h0};	
  wire [12:0]  io_vd_write_more_lanes_3 =
    {_io_vd_write_more_lanes_T_102[11], _io_vd_write_more_lanes_T_102}
    + {_io_vd_write_more_lanes_T_117[11], _io_vd_write_more_lanes_T_117};	
  wire [8:0]   io_vd_write_more_lanes_selected_16 = io_vs1[33] ? 9'h0 - _GEN_31 : _GEN_31;	
  wire [9:0]   io_vd_write_more_lanes_bottom_8 =
    io_vs1[32]
      ? {io_vd_write_more_lanes_selected_16[8], io_vd_write_more_lanes_selected_16}
      : ~(io_vs1[32]) & (io_vs1[33] ^ io_vs1[32])
          ? {io_vd_write_more_lanes_selected_16, 1'h0}
          : 10'h0;	
  wire         io_vd_write_more_lanes_once_17 = io_vs1[34] ^ io_vs1[33];	
  wire [8:0]   io_vd_write_more_lanes_selected_17 = io_vs1[35] ? _GEN_31 : 9'h0 - _GEN_31;	
  wire [11:0]  _io_vd_write_more_lanes_T_132 =
    {{2{io_vd_write_more_lanes_bottom_8[9]}}, io_vd_write_more_lanes_bottom_8}
    + {io_vd_write_more_lanes_once_17
         ? {io_vd_write_more_lanes_selected_17[8], io_vd_write_more_lanes_selected_17}
         : ~io_vd_write_more_lanes_once_17 & (io_vs1[35] ^ ~(io_vs1[34]))
             ? {io_vd_write_more_lanes_selected_17, 1'h0}
             : 10'h0,
       2'h0};	
  wire [8:0]   io_vd_write_more_lanes_selected_18 = io_vs1[37] ? 9'h0 - _GEN_32 : _GEN_32;	
  wire [9:0]   io_vd_write_more_lanes_bottom_9 =
    io_vs1[36]
      ? {io_vd_write_more_lanes_selected_18[8], io_vd_write_more_lanes_selected_18}
      : ~(io_vs1[36]) & (io_vs1[37] ^ io_vs1[36])
          ? {io_vd_write_more_lanes_selected_18, 1'h0}
          : 10'h0;	
  wire         io_vd_write_more_lanes_once_19 = io_vs1[38] ^ io_vs1[37];	
  wire [8:0]   io_vd_write_more_lanes_selected_19 = io_vs1[39] ? _GEN_32 : 9'h0 - _GEN_32;	
  wire [11:0]  _io_vd_write_more_lanes_T_147 =
    {{2{io_vd_write_more_lanes_bottom_9[9]}}, io_vd_write_more_lanes_bottom_9}
    + {io_vd_write_more_lanes_once_19
         ? {io_vd_write_more_lanes_selected_19[8], io_vd_write_more_lanes_selected_19}
         : ~io_vd_write_more_lanes_once_19 & (io_vs1[39] ^ ~(io_vs1[38]))
             ? {io_vd_write_more_lanes_selected_19, 1'h0}
             : 10'h0,
       2'h0};	
  wire [12:0]  io_vd_write_more_lanes_4 =
    {_io_vd_write_more_lanes_T_132[11], _io_vd_write_more_lanes_T_132}
    + {_io_vd_write_more_lanes_T_147[11], _io_vd_write_more_lanes_T_147};	
  wire [8:0]   io_vd_write_more_lanes_selected_20 = io_vs1[41] ? 9'h0 - _GEN_33 : _GEN_33;	
  wire [9:0]   io_vd_write_more_lanes_bottom_10 =
    io_vs1[40]
      ? {io_vd_write_more_lanes_selected_20[8], io_vd_write_more_lanes_selected_20}
      : ~(io_vs1[40]) & (io_vs1[41] ^ io_vs1[40])
          ? {io_vd_write_more_lanes_selected_20, 1'h0}
          : 10'h0;	
  wire         io_vd_write_more_lanes_once_21 = io_vs1[42] ^ io_vs1[41];	
  wire [8:0]   io_vd_write_more_lanes_selected_21 = io_vs1[43] ? _GEN_33 : 9'h0 - _GEN_33;	
  wire [11:0]  _io_vd_write_more_lanes_T_162 =
    {{2{io_vd_write_more_lanes_bottom_10[9]}}, io_vd_write_more_lanes_bottom_10}
    + {io_vd_write_more_lanes_once_21
         ? {io_vd_write_more_lanes_selected_21[8], io_vd_write_more_lanes_selected_21}
         : ~io_vd_write_more_lanes_once_21 & (io_vs1[43] ^ ~(io_vs1[42]))
             ? {io_vd_write_more_lanes_selected_21, 1'h0}
             : 10'h0,
       2'h0};	
  wire [8:0]   io_vd_write_more_lanes_selected_22 = io_vs1[45] ? 9'h0 - _GEN_34 : _GEN_34;	
  wire [9:0]   io_vd_write_more_lanes_bottom_11 =
    io_vs1[44]
      ? {io_vd_write_more_lanes_selected_22[8], io_vd_write_more_lanes_selected_22}
      : ~(io_vs1[44]) & (io_vs1[45] ^ io_vs1[44])
          ? {io_vd_write_more_lanes_selected_22, 1'h0}
          : 10'h0;	
  wire         io_vd_write_more_lanes_once_23 = io_vs1[46] ^ io_vs1[45];	
  wire [8:0]   io_vd_write_more_lanes_selected_23 = io_vs1[47] ? _GEN_34 : 9'h0 - _GEN_34;	
  wire [11:0]  _io_vd_write_more_lanes_T_177 =
    {{2{io_vd_write_more_lanes_bottom_11[9]}}, io_vd_write_more_lanes_bottom_11}
    + {io_vd_write_more_lanes_once_23
         ? {io_vd_write_more_lanes_selected_23[8], io_vd_write_more_lanes_selected_23}
         : ~io_vd_write_more_lanes_once_23 & (io_vs1[47] ^ ~(io_vs1[46]))
             ? {io_vd_write_more_lanes_selected_23, 1'h0}
             : 10'h0,
       2'h0};	
  wire [12:0]  io_vd_write_more_lanes_5 =
    {_io_vd_write_more_lanes_T_162[11], _io_vd_write_more_lanes_T_162}
    + {_io_vd_write_more_lanes_T_177[11], _io_vd_write_more_lanes_T_177};	
  wire [8:0]   io_vd_write_more_lanes_selected_24 = io_vs1[49] ? 9'h0 - _GEN_35 : _GEN_35;	
  wire [9:0]   io_vd_write_more_lanes_bottom_12 =
    io_vs1[48]
      ? {io_vd_write_more_lanes_selected_24[8], io_vd_write_more_lanes_selected_24}
      : ~(io_vs1[48]) & (io_vs1[49] ^ io_vs1[48])
          ? {io_vd_write_more_lanes_selected_24, 1'h0}
          : 10'h0;	
  wire         io_vd_write_more_lanes_once_25 = io_vs1[50] ^ io_vs1[49];	
  wire [8:0]   io_vd_write_more_lanes_selected_25 = io_vs1[51] ? _GEN_35 : 9'h0 - _GEN_35;	
  wire [11:0]  _io_vd_write_more_lanes_T_192 =
    {{2{io_vd_write_more_lanes_bottom_12[9]}}, io_vd_write_more_lanes_bottom_12}
    + {io_vd_write_more_lanes_once_25
         ? {io_vd_write_more_lanes_selected_25[8], io_vd_write_more_lanes_selected_25}
         : ~io_vd_write_more_lanes_once_25 & (io_vs1[51] ^ ~(io_vs1[50]))
             ? {io_vd_write_more_lanes_selected_25, 1'h0}
             : 10'h0,
       2'h0};	
  wire [8:0]   io_vd_write_more_lanes_selected_26 = io_vs1[53] ? 9'h0 - _GEN_36 : _GEN_36;	
  wire [9:0]   io_vd_write_more_lanes_bottom_13 =
    io_vs1[52]
      ? {io_vd_write_more_lanes_selected_26[8], io_vd_write_more_lanes_selected_26}
      : ~(io_vs1[52]) & (io_vs1[53] ^ io_vs1[52])
          ? {io_vd_write_more_lanes_selected_26, 1'h0}
          : 10'h0;	
  wire         io_vd_write_more_lanes_once_27 = io_vs1[54] ^ io_vs1[53];	
  wire [8:0]   io_vd_write_more_lanes_selected_27 = io_vs1[55] ? _GEN_36 : 9'h0 - _GEN_36;	
  wire [11:0]  _io_vd_write_more_lanes_T_207 =
    {{2{io_vd_write_more_lanes_bottom_13[9]}}, io_vd_write_more_lanes_bottom_13}
    + {io_vd_write_more_lanes_once_27
         ? {io_vd_write_more_lanes_selected_27[8], io_vd_write_more_lanes_selected_27}
         : ~io_vd_write_more_lanes_once_27 & (io_vs1[55] ^ ~(io_vs1[54]))
             ? {io_vd_write_more_lanes_selected_27, 1'h0}
             : 10'h0,
       2'h0};	
  wire [12:0]  io_vd_write_more_lanes_6 =
    {_io_vd_write_more_lanes_T_192[11], _io_vd_write_more_lanes_T_192}
    + {_io_vd_write_more_lanes_T_207[11], _io_vd_write_more_lanes_T_207};	
  wire [8:0]   io_vd_write_more_lanes_selected_28 = io_vs1[57] ? 9'h0 - _GEN_37 : _GEN_37;	
  wire [9:0]   io_vd_write_more_lanes_bottom_14 =
    io_vs1[56]
      ? {io_vd_write_more_lanes_selected_28[8], io_vd_write_more_lanes_selected_28}
      : ~(io_vs1[56]) & (io_vs1[57] ^ io_vs1[56])
          ? {io_vd_write_more_lanes_selected_28, 1'h0}
          : 10'h0;	
  wire         io_vd_write_more_lanes_once_29 = io_vs1[58] ^ io_vs1[57];	
  wire [8:0]   io_vd_write_more_lanes_selected_29 = io_vs1[59] ? _GEN_37 : 9'h0 - _GEN_37;	
  wire [11:0]  _io_vd_write_more_lanes_T_222 =
    {{2{io_vd_write_more_lanes_bottom_14[9]}}, io_vd_write_more_lanes_bottom_14}
    + {io_vd_write_more_lanes_once_29
         ? {io_vd_write_more_lanes_selected_29[8], io_vd_write_more_lanes_selected_29}
         : ~io_vd_write_more_lanes_once_29 & (io_vs1[59] ^ ~(io_vs1[58]))
             ? {io_vd_write_more_lanes_selected_29, 1'h0}
             : 10'h0,
       2'h0};	
  wire [8:0]   io_vd_write_more_lanes_selected_30 = io_vs1[61] ? 9'h0 - _GEN_38 : _GEN_38;	
  wire [9:0]   io_vd_write_more_lanes_bottom_15 =
    io_vs1[60]
      ? {io_vd_write_more_lanes_selected_30[8], io_vd_write_more_lanes_selected_30}
      : ~(io_vs1[60]) & (io_vs1[61] ^ io_vs1[60])
          ? {io_vd_write_more_lanes_selected_30, 1'h0}
          : 10'h0;	
  wire         io_vd_write_more_lanes_once_31 = io_vs1[62] ^ io_vs1[61];	
  wire [8:0]   io_vd_write_more_lanes_selected_31 = io_vs1[63] ? _GEN_38 : 9'h0 - _GEN_38;	
  wire [11:0]  _io_vd_write_more_lanes_T_237 =
    {{2{io_vd_write_more_lanes_bottom_15[9]}}, io_vd_write_more_lanes_bottom_15}
    + {io_vd_write_more_lanes_once_31
         ? {io_vd_write_more_lanes_selected_31[8], io_vd_write_more_lanes_selected_31}
         : ~io_vd_write_more_lanes_once_31 & (io_vs1[63] ^ ~(io_vs1[62]))
             ? {io_vd_write_more_lanes_selected_31, 1'h0}
             : 10'h0,
       2'h0};	
  wire [12:0]  io_vd_write_more_lanes_7 =
    {_io_vd_write_more_lanes_T_222[11], _io_vd_write_more_lanes_T_222}
    + {_io_vd_write_more_lanes_T_237[11], _io_vd_write_more_lanes_T_237};	
  wire [8:0]   io_vd_write_more_lanes_selected_32 = io_vs1[65] ? 9'h0 - _GEN_31 : _GEN_31;	
  wire [9:0]   io_vd_write_more_lanes_bottom_16 =
    io_vs1[64]
      ? {io_vd_write_more_lanes_selected_32[8], io_vd_write_more_lanes_selected_32}
      : ~(io_vs1[64]) & (io_vs1[65] ^ io_vs1[64])
          ? {io_vd_write_more_lanes_selected_32, 1'h0}
          : 10'h0;	
  wire         io_vd_write_more_lanes_once_33 = io_vs1[66] ^ io_vs1[65];	
  wire [8:0]   io_vd_write_more_lanes_selected_33 = io_vs1[67] ? _GEN_31 : 9'h0 - _GEN_31;	
  wire [11:0]  _io_vd_write_more_lanes_T_252 =
    {{2{io_vd_write_more_lanes_bottom_16[9]}}, io_vd_write_more_lanes_bottom_16}
    + {io_vd_write_more_lanes_once_33
         ? {io_vd_write_more_lanes_selected_33[8], io_vd_write_more_lanes_selected_33}
         : ~io_vd_write_more_lanes_once_33 & (io_vs1[67] ^ ~(io_vs1[66]))
             ? {io_vd_write_more_lanes_selected_33, 1'h0}
             : 10'h0,
       2'h0};	
  wire [8:0]   io_vd_write_more_lanes_selected_34 = io_vs1[69] ? 9'h0 - _GEN_32 : _GEN_32;	
  wire [9:0]   io_vd_write_more_lanes_bottom_17 =
    io_vs1[68]
      ? {io_vd_write_more_lanes_selected_34[8], io_vd_write_more_lanes_selected_34}
      : ~(io_vs1[68]) & (io_vs1[69] ^ io_vs1[68])
          ? {io_vd_write_more_lanes_selected_34, 1'h0}
          : 10'h0;	
  wire         io_vd_write_more_lanes_once_35 = io_vs1[70] ^ io_vs1[69];	
  wire [8:0]   io_vd_write_more_lanes_selected_35 = io_vs1[71] ? _GEN_32 : 9'h0 - _GEN_32;	
  wire [11:0]  _io_vd_write_more_lanes_T_267 =
    {{2{io_vd_write_more_lanes_bottom_17[9]}}, io_vd_write_more_lanes_bottom_17}
    + {io_vd_write_more_lanes_once_35
         ? {io_vd_write_more_lanes_selected_35[8], io_vd_write_more_lanes_selected_35}
         : ~io_vd_write_more_lanes_once_35 & (io_vs1[71] ^ ~(io_vs1[70]))
             ? {io_vd_write_more_lanes_selected_35, 1'h0}
             : 10'h0,
       2'h0};	
  wire [12:0]  io_vd_write_more_lanes_8 =
    {_io_vd_write_more_lanes_T_252[11], _io_vd_write_more_lanes_T_252}
    + {_io_vd_write_more_lanes_T_267[11], _io_vd_write_more_lanes_T_267};	
  wire [8:0]   io_vd_write_more_lanes_selected_36 = io_vs1[73] ? 9'h0 - _GEN_33 : _GEN_33;	
  wire [9:0]   io_vd_write_more_lanes_bottom_18 =
    io_vs1[72]
      ? {io_vd_write_more_lanes_selected_36[8], io_vd_write_more_lanes_selected_36}
      : ~(io_vs1[72]) & (io_vs1[73] ^ io_vs1[72])
          ? {io_vd_write_more_lanes_selected_36, 1'h0}
          : 10'h0;	
  wire         io_vd_write_more_lanes_once_37 = io_vs1[74] ^ io_vs1[73];	
  wire [8:0]   io_vd_write_more_lanes_selected_37 = io_vs1[75] ? _GEN_33 : 9'h0 - _GEN_33;	
  wire [11:0]  _io_vd_write_more_lanes_T_282 =
    {{2{io_vd_write_more_lanes_bottom_18[9]}}, io_vd_write_more_lanes_bottom_18}
    + {io_vd_write_more_lanes_once_37
         ? {io_vd_write_more_lanes_selected_37[8], io_vd_write_more_lanes_selected_37}
         : ~io_vd_write_more_lanes_once_37 & (io_vs1[75] ^ ~(io_vs1[74]))
             ? {io_vd_write_more_lanes_selected_37, 1'h0}
             : 10'h0,
       2'h0};	
  wire [8:0]   io_vd_write_more_lanes_selected_38 = io_vs1[77] ? 9'h0 - _GEN_34 : _GEN_34;	
  wire [9:0]   io_vd_write_more_lanes_bottom_19 =
    io_vs1[76]
      ? {io_vd_write_more_lanes_selected_38[8], io_vd_write_more_lanes_selected_38}
      : ~(io_vs1[76]) & (io_vs1[77] ^ io_vs1[76])
          ? {io_vd_write_more_lanes_selected_38, 1'h0}
          : 10'h0;	
  wire         io_vd_write_more_lanes_once_39 = io_vs1[78] ^ io_vs1[77];	
  wire [8:0]   io_vd_write_more_lanes_selected_39 = io_vs1[79] ? _GEN_34 : 9'h0 - _GEN_34;	
  wire [11:0]  _io_vd_write_more_lanes_T_297 =
    {{2{io_vd_write_more_lanes_bottom_19[9]}}, io_vd_write_more_lanes_bottom_19}
    + {io_vd_write_more_lanes_once_39
         ? {io_vd_write_more_lanes_selected_39[8], io_vd_write_more_lanes_selected_39}
         : ~io_vd_write_more_lanes_once_39 & (io_vs1[79] ^ ~(io_vs1[78]))
             ? {io_vd_write_more_lanes_selected_39, 1'h0}
             : 10'h0,
       2'h0};	
  wire [12:0]  io_vd_write_more_lanes_9 =
    {_io_vd_write_more_lanes_T_282[11], _io_vd_write_more_lanes_T_282}
    + {_io_vd_write_more_lanes_T_297[11], _io_vd_write_more_lanes_T_297};	
  wire [8:0]   io_vd_write_more_lanes_selected_40 = io_vs1[81] ? 9'h0 - _GEN_35 : _GEN_35;	
  wire [9:0]   io_vd_write_more_lanes_bottom_20 =
    io_vs1[80]
      ? {io_vd_write_more_lanes_selected_40[8], io_vd_write_more_lanes_selected_40}
      : ~(io_vs1[80]) & (io_vs1[81] ^ io_vs1[80])
          ? {io_vd_write_more_lanes_selected_40, 1'h0}
          : 10'h0;	
  wire         io_vd_write_more_lanes_once_41 = io_vs1[82] ^ io_vs1[81];	
  wire [8:0]   io_vd_write_more_lanes_selected_41 = io_vs1[83] ? _GEN_35 : 9'h0 - _GEN_35;	
  wire [11:0]  _io_vd_write_more_lanes_T_312 =
    {{2{io_vd_write_more_lanes_bottom_20[9]}}, io_vd_write_more_lanes_bottom_20}
    + {io_vd_write_more_lanes_once_41
         ? {io_vd_write_more_lanes_selected_41[8], io_vd_write_more_lanes_selected_41}
         : ~io_vd_write_more_lanes_once_41 & (io_vs1[83] ^ ~(io_vs1[82]))
             ? {io_vd_write_more_lanes_selected_41, 1'h0}
             : 10'h0,
       2'h0};	
  wire [8:0]   io_vd_write_more_lanes_selected_42 = io_vs1[85] ? 9'h0 - _GEN_36 : _GEN_36;	
  wire [9:0]   io_vd_write_more_lanes_bottom_21 =
    io_vs1[84]
      ? {io_vd_write_more_lanes_selected_42[8], io_vd_write_more_lanes_selected_42}
      : ~(io_vs1[84]) & (io_vs1[85] ^ io_vs1[84])
          ? {io_vd_write_more_lanes_selected_42, 1'h0}
          : 10'h0;	
  wire         io_vd_write_more_lanes_once_43 = io_vs1[86] ^ io_vs1[85];	
  wire [8:0]   io_vd_write_more_lanes_selected_43 = io_vs1[87] ? _GEN_36 : 9'h0 - _GEN_36;	
  wire [11:0]  _io_vd_write_more_lanes_T_327 =
    {{2{io_vd_write_more_lanes_bottom_21[9]}}, io_vd_write_more_lanes_bottom_21}
    + {io_vd_write_more_lanes_once_43
         ? {io_vd_write_more_lanes_selected_43[8], io_vd_write_more_lanes_selected_43}
         : ~io_vd_write_more_lanes_once_43 & (io_vs1[87] ^ ~(io_vs1[86]))
             ? {io_vd_write_more_lanes_selected_43, 1'h0}
             : 10'h0,
       2'h0};	
  wire [12:0]  io_vd_write_more_lanes_10 =
    {_io_vd_write_more_lanes_T_312[11], _io_vd_write_more_lanes_T_312}
    + {_io_vd_write_more_lanes_T_327[11], _io_vd_write_more_lanes_T_327};	
  wire [8:0]   io_vd_write_more_lanes_selected_44 = io_vs1[89] ? 9'h0 - _GEN_37 : _GEN_37;	
  wire [9:0]   io_vd_write_more_lanes_bottom_22 =
    io_vs1[88]
      ? {io_vd_write_more_lanes_selected_44[8], io_vd_write_more_lanes_selected_44}
      : ~(io_vs1[88]) & (io_vs1[89] ^ io_vs1[88])
          ? {io_vd_write_more_lanes_selected_44, 1'h0}
          : 10'h0;	
  wire         io_vd_write_more_lanes_once_45 = io_vs1[90] ^ io_vs1[89];	
  wire [8:0]   io_vd_write_more_lanes_selected_45 = io_vs1[91] ? _GEN_37 : 9'h0 - _GEN_37;	
  wire [11:0]  _io_vd_write_more_lanes_T_342 =
    {{2{io_vd_write_more_lanes_bottom_22[9]}}, io_vd_write_more_lanes_bottom_22}
    + {io_vd_write_more_lanes_once_45
         ? {io_vd_write_more_lanes_selected_45[8], io_vd_write_more_lanes_selected_45}
         : ~io_vd_write_more_lanes_once_45 & (io_vs1[91] ^ ~(io_vs1[90]))
             ? {io_vd_write_more_lanes_selected_45, 1'h0}
             : 10'h0,
       2'h0};	
  wire [8:0]   io_vd_write_more_lanes_selected_46 = io_vs1[93] ? 9'h0 - _GEN_38 : _GEN_38;	
  wire [9:0]   io_vd_write_more_lanes_bottom_23 =
    io_vs1[92]
      ? {io_vd_write_more_lanes_selected_46[8], io_vd_write_more_lanes_selected_46}
      : ~(io_vs1[92]) & (io_vs1[93] ^ io_vs1[92])
          ? {io_vd_write_more_lanes_selected_46, 1'h0}
          : 10'h0;	
  wire         io_vd_write_more_lanes_once_47 = io_vs1[94] ^ io_vs1[93];	
  wire [8:0]   io_vd_write_more_lanes_selected_47 = io_vs1[95] ? _GEN_38 : 9'h0 - _GEN_38;	
  wire [11:0]  _io_vd_write_more_lanes_T_357 =
    {{2{io_vd_write_more_lanes_bottom_23[9]}}, io_vd_write_more_lanes_bottom_23}
    + {io_vd_write_more_lanes_once_47
         ? {io_vd_write_more_lanes_selected_47[8], io_vd_write_more_lanes_selected_47}
         : ~io_vd_write_more_lanes_once_47 & (io_vs1[95] ^ ~(io_vs1[94]))
             ? {io_vd_write_more_lanes_selected_47, 1'h0}
             : 10'h0,
       2'h0};	
  wire [12:0]  io_vd_write_more_lanes_11 =
    {_io_vd_write_more_lanes_T_342[11], _io_vd_write_more_lanes_T_342}
    + {_io_vd_write_more_lanes_T_357[11], _io_vd_write_more_lanes_T_357};	
  wire [8:0]   io_vd_write_more_lanes_selected_48 = io_vs1[97] ? 9'h0 - _GEN_31 : _GEN_31;	
  wire [9:0]   io_vd_write_more_lanes_bottom_24 =
    io_vs1[96]
      ? {io_vd_write_more_lanes_selected_48[8], io_vd_write_more_lanes_selected_48}
      : ~(io_vs1[96]) & (io_vs1[97] ^ io_vs1[96])
          ? {io_vd_write_more_lanes_selected_48, 1'h0}
          : 10'h0;	
  wire         io_vd_write_more_lanes_once_49 = io_vs1[98] ^ io_vs1[97];	
  wire [8:0]   io_vd_write_more_lanes_selected_49 = io_vs1[99] ? _GEN_31 : 9'h0 - _GEN_31;	
  wire [11:0]  _io_vd_write_more_lanes_T_372 =
    {{2{io_vd_write_more_lanes_bottom_24[9]}}, io_vd_write_more_lanes_bottom_24}
    + {io_vd_write_more_lanes_once_49
         ? {io_vd_write_more_lanes_selected_49[8], io_vd_write_more_lanes_selected_49}
         : ~io_vd_write_more_lanes_once_49 & (io_vs1[99] ^ ~(io_vs1[98]))
             ? {io_vd_write_more_lanes_selected_49, 1'h0}
             : 10'h0,
       2'h0};	
  wire [8:0]   io_vd_write_more_lanes_selected_50 =
    io_vs1[101] ? 9'h0 - _GEN_32 : _GEN_32;	
  wire [9:0]   io_vd_write_more_lanes_bottom_25 =
    io_vs1[100]
      ? {io_vd_write_more_lanes_selected_50[8], io_vd_write_more_lanes_selected_50}
      : ~(io_vs1[100]) & (io_vs1[101] ^ io_vs1[100])
          ? {io_vd_write_more_lanes_selected_50, 1'h0}
          : 10'h0;	
  wire         io_vd_write_more_lanes_once_51 = io_vs1[102] ^ io_vs1[101];	
  wire [8:0]   io_vd_write_more_lanes_selected_51 =
    io_vs1[103] ? _GEN_32 : 9'h0 - _GEN_32;	
  wire [11:0]  _io_vd_write_more_lanes_T_387 =
    {{2{io_vd_write_more_lanes_bottom_25[9]}}, io_vd_write_more_lanes_bottom_25}
    + {io_vd_write_more_lanes_once_51
         ? {io_vd_write_more_lanes_selected_51[8], io_vd_write_more_lanes_selected_51}
         : ~io_vd_write_more_lanes_once_51 & (io_vs1[103] ^ ~(io_vs1[102]))
             ? {io_vd_write_more_lanes_selected_51, 1'h0}
             : 10'h0,
       2'h0};	
  wire [12:0]  io_vd_write_more_lanes_12 =
    {_io_vd_write_more_lanes_T_372[11], _io_vd_write_more_lanes_T_372}
    + {_io_vd_write_more_lanes_T_387[11], _io_vd_write_more_lanes_T_387};	
  wire [8:0]   io_vd_write_more_lanes_selected_52 =
    io_vs1[105] ? 9'h0 - _GEN_33 : _GEN_33;	
  wire [9:0]   io_vd_write_more_lanes_bottom_26 =
    io_vs1[104]
      ? {io_vd_write_more_lanes_selected_52[8], io_vd_write_more_lanes_selected_52}
      : ~(io_vs1[104]) & (io_vs1[105] ^ io_vs1[104])
          ? {io_vd_write_more_lanes_selected_52, 1'h0}
          : 10'h0;	
  wire         io_vd_write_more_lanes_once_53 = io_vs1[106] ^ io_vs1[105];	
  wire [8:0]   io_vd_write_more_lanes_selected_53 =
    io_vs1[107] ? _GEN_33 : 9'h0 - _GEN_33;	
  wire [11:0]  _io_vd_write_more_lanes_T_402 =
    {{2{io_vd_write_more_lanes_bottom_26[9]}}, io_vd_write_more_lanes_bottom_26}
    + {io_vd_write_more_lanes_once_53
         ? {io_vd_write_more_lanes_selected_53[8], io_vd_write_more_lanes_selected_53}
         : ~io_vd_write_more_lanes_once_53 & (io_vs1[107] ^ ~(io_vs1[106]))
             ? {io_vd_write_more_lanes_selected_53, 1'h0}
             : 10'h0,
       2'h0};	
  wire [8:0]   io_vd_write_more_lanes_selected_54 =
    io_vs1[109] ? 9'h0 - _GEN_34 : _GEN_34;	
  wire [9:0]   io_vd_write_more_lanes_bottom_27 =
    io_vs1[108]
      ? {io_vd_write_more_lanes_selected_54[8], io_vd_write_more_lanes_selected_54}
      : ~(io_vs1[108]) & (io_vs1[109] ^ io_vs1[108])
          ? {io_vd_write_more_lanes_selected_54, 1'h0}
          : 10'h0;	
  wire         io_vd_write_more_lanes_once_55 = io_vs1[110] ^ io_vs1[109];	
  wire [8:0]   io_vd_write_more_lanes_selected_55 =
    io_vs1[111] ? _GEN_34 : 9'h0 - _GEN_34;	
  wire [11:0]  _io_vd_write_more_lanes_T_417 =
    {{2{io_vd_write_more_lanes_bottom_27[9]}}, io_vd_write_more_lanes_bottom_27}
    + {io_vd_write_more_lanes_once_55
         ? {io_vd_write_more_lanes_selected_55[8], io_vd_write_more_lanes_selected_55}
         : ~io_vd_write_more_lanes_once_55 & (io_vs1[111] ^ ~(io_vs1[110]))
             ? {io_vd_write_more_lanes_selected_55, 1'h0}
             : 10'h0,
       2'h0};	
  wire [12:0]  io_vd_write_more_lanes_13 =
    {_io_vd_write_more_lanes_T_402[11], _io_vd_write_more_lanes_T_402}
    + {_io_vd_write_more_lanes_T_417[11], _io_vd_write_more_lanes_T_417};	
  wire [8:0]   io_vd_write_more_lanes_selected_56 =
    io_vs1[113] ? 9'h0 - _GEN_35 : _GEN_35;	
  wire [9:0]   io_vd_write_more_lanes_bottom_28 =
    io_vs1[112]
      ? {io_vd_write_more_lanes_selected_56[8], io_vd_write_more_lanes_selected_56}
      : ~(io_vs1[112]) & (io_vs1[113] ^ io_vs1[112])
          ? {io_vd_write_more_lanes_selected_56, 1'h0}
          : 10'h0;	
  wire         io_vd_write_more_lanes_once_57 = io_vs1[114] ^ io_vs1[113];	
  wire [8:0]   io_vd_write_more_lanes_selected_57 =
    io_vs1[115] ? _GEN_35 : 9'h0 - _GEN_35;	
  wire [11:0]  _io_vd_write_more_lanes_T_432 =
    {{2{io_vd_write_more_lanes_bottom_28[9]}}, io_vd_write_more_lanes_bottom_28}
    + {io_vd_write_more_lanes_once_57
         ? {io_vd_write_more_lanes_selected_57[8], io_vd_write_more_lanes_selected_57}
         : ~io_vd_write_more_lanes_once_57 & (io_vs1[115] ^ ~(io_vs1[114]))
             ? {io_vd_write_more_lanes_selected_57, 1'h0}
             : 10'h0,
       2'h0};	
  wire [8:0]   io_vd_write_more_lanes_selected_58 =
    io_vs1[117] ? 9'h0 - _GEN_36 : _GEN_36;	
  wire [9:0]   io_vd_write_more_lanes_bottom_29 =
    io_vs1[116]
      ? {io_vd_write_more_lanes_selected_58[8], io_vd_write_more_lanes_selected_58}
      : ~(io_vs1[116]) & (io_vs1[117] ^ io_vs1[116])
          ? {io_vd_write_more_lanes_selected_58, 1'h0}
          : 10'h0;	
  wire         io_vd_write_more_lanes_once_59 = io_vs1[118] ^ io_vs1[117];	
  wire [8:0]   io_vd_write_more_lanes_selected_59 =
    io_vs1[119] ? _GEN_36 : 9'h0 - _GEN_36;	
  wire [11:0]  _io_vd_write_more_lanes_T_447 =
    {{2{io_vd_write_more_lanes_bottom_29[9]}}, io_vd_write_more_lanes_bottom_29}
    + {io_vd_write_more_lanes_once_59
         ? {io_vd_write_more_lanes_selected_59[8], io_vd_write_more_lanes_selected_59}
         : ~io_vd_write_more_lanes_once_59 & (io_vs1[119] ^ ~(io_vs1[118]))
             ? {io_vd_write_more_lanes_selected_59, 1'h0}
             : 10'h0,
       2'h0};	
  wire [12:0]  io_vd_write_more_lanes_14 =
    {_io_vd_write_more_lanes_T_432[11], _io_vd_write_more_lanes_T_432}
    + {_io_vd_write_more_lanes_T_447[11], _io_vd_write_more_lanes_T_447};	
  wire [8:0]   io_vd_write_more_lanes_selected_60 =
    io_vs1[121] ? 9'h0 - _GEN_37 : _GEN_37;	
  wire [9:0]   io_vd_write_more_lanes_bottom_30 =
    io_vs1[120]
      ? {io_vd_write_more_lanes_selected_60[8], io_vd_write_more_lanes_selected_60}
      : ~(io_vs1[120]) & (io_vs1[121] ^ io_vs1[120])
          ? {io_vd_write_more_lanes_selected_60, 1'h0}
          : 10'h0;	
  wire         io_vd_write_more_lanes_once_61 = io_vs1[122] ^ io_vs1[121];	
  wire [8:0]   io_vd_write_more_lanes_selected_61 =
    io_vs1[123] ? _GEN_37 : 9'h0 - _GEN_37;	
  wire [11:0]  _io_vd_write_more_lanes_T_462 =
    {{2{io_vd_write_more_lanes_bottom_30[9]}}, io_vd_write_more_lanes_bottom_30}
    + {io_vd_write_more_lanes_once_61
         ? {io_vd_write_more_lanes_selected_61[8], io_vd_write_more_lanes_selected_61}
         : ~io_vd_write_more_lanes_once_61 & (io_vs1[123] ^ ~(io_vs1[122]))
             ? {io_vd_write_more_lanes_selected_61, 1'h0}
             : 10'h0,
       2'h0};	
  wire [8:0]   io_vd_write_more_lanes_selected_62 =
    io_vs1[125] ? 9'h0 - _GEN_38 : _GEN_38;	
  wire [9:0]   io_vd_write_more_lanes_bottom_31 =
    io_vs1[124]
      ? {io_vd_write_more_lanes_selected_62[8], io_vd_write_more_lanes_selected_62}
      : ~(io_vs1[124]) & (io_vs1[125] ^ io_vs1[124])
          ? {io_vd_write_more_lanes_selected_62, 1'h0}
          : 10'h0;	
  wire         io_vd_write_more_lanes_once_63 = io_vs1[126] ^ io_vs1[125];	
  wire [8:0]   io_vd_write_more_lanes_selected_63 =
    io_vs1[127] ? _GEN_38 : 9'h0 - _GEN_38;	
  wire [11:0]  _io_vd_write_more_lanes_T_477 =
    {{2{io_vd_write_more_lanes_bottom_31[9]}}, io_vd_write_more_lanes_bottom_31}
    + {io_vd_write_more_lanes_once_63
         ? {io_vd_write_more_lanes_selected_63[8], io_vd_write_more_lanes_selected_63}
         : ~io_vd_write_more_lanes_once_63 & (io_vs1[127] ^ ~(io_vs1[126]))
             ? {io_vd_write_more_lanes_selected_63, 1'h0}
             : 10'h0,
       2'h0};	
  wire [12:0]  io_vd_write_more_lanes_15 =
    {_io_vd_write_more_lanes_T_462[11], _io_vd_write_more_lanes_T_462}
    + {_io_vd_write_more_lanes_T_477[11], _io_vd_write_more_lanes_T_477};	
  wire [17:0]  io_vd_dots_0 = {pairs_0[16], pairs_0} + {pairs_1[16], pairs_1};	
  wire [19:0]  _GEN_39 = {{2{io_vd_dots_0[17]}}, io_vd_dots_0};	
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
  wire [19:0]  _GEN_40 =
    io_vd_first_extra_0 & io_vd_first_extra_1 | _GEN_39 & io_vd_first_extra_0 | _GEN_39
    & io_vd_first_extra_1;	
  wire [31:0]  io_vd_first_0 =
    {12'h0, io_vd_first_extra_0 ^ io_vd_first_extra_1}
    ^ {{14{io_vd_dots_0[17]}}, io_vd_dots_0};	
  wire [30:0]  _GEN_41 = {10'h0, _GEN_40, 1'h0};	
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
          : (io_vd_first_0 ^ {11'h0, _GEN_40, 1'h0} ^ io_vd_baseS1)
            + {io_vd_first_0[30:0] & _GEN_41 | io_vd_first_0[30:0] & io_vd_baseS1[30:0]
                 | _GEN_41 & io_vd_baseS1[30:0],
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
