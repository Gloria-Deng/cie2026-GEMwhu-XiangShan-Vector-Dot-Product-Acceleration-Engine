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
    `else  
      `define INIT_RANDOM_PROLOG_ `INIT_RANDOM #`RANDOMIZE_DELAY begin end
    `endif 
  `else  
    `define INIT_RANDOM_PROLOG_
  `endif 
`endif 


`ifndef SYNTHESIS
  `ifndef ENABLE_INITIAL_REG_
    `define ENABLE_INITIAL_REG_
  `endif 
`endif 


`ifndef SYNTHESIS
  `ifndef ENABLE_INITIAL_MEM_
    `define ENABLE_INITIAL_MEM_
  `endif 
`endif 

module OldUnit(	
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
  wire [8:0]   _GEN = {products_activation[7], products_activation};	
  wire [8:0]   _products_first_mag_T_4 = {products_activation, 1'h0};	
  wire [8:0]   _GEN_0 = {products_rhs[7], products_rhs};	
  wire [8:0]   _products_second_mag_T_4 = {products_rhs, 1'h0};	
  wire [3:0]   _products_weight_linear_T_3 = products_weight_nibble_1 ^ 4'h8;	
  wire [7:0]   products_activation_1 = io_grouped ? casez_tmp_1 : io_vs2[15:8];	
  wire [7:0]   products_rhs_1 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[111:104] : io_vs2[47:40])
      : products_activation_1;	
  wire [8:0]   _GEN_1 = {products_activation_1[7], products_activation_1};	
  wire [8:0]   _products_first_mag_T_10 = {products_activation_1, 1'h0};	
  wire [8:0]   _GEN_2 = {products_rhs_1[7], products_rhs_1};	
  wire [8:0]   _products_second_mag_T_10 = {products_rhs_1, 1'h0};	
  wire [3:0]   _products_weight_linear_T_6 = products_weight_nibble_2 ^ 4'h8;	
  wire [7:0]   products_activation_2 = io_grouped ? casez_tmp_2 : io_vs2[23:16];	
  wire [7:0]   products_rhs_2 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[119:112] : io_vs2[55:48])
      : products_activation_2;	
  wire [8:0]   _GEN_3 = {products_activation_2[7], products_activation_2};	
  wire [8:0]   _products_first_mag_T_16 = {products_activation_2, 1'h0};	
  wire [8:0]   _GEN_4 = {products_rhs_2[7], products_rhs_2};	
  wire [8:0]   _products_second_mag_T_16 = {products_rhs_2, 1'h0};	
  wire [3:0]   _products_weight_linear_T_9 = products_weight_nibble_3 ^ 4'h8;	
  wire [7:0]   products_activation_3 = io_grouped ? casez_tmp_3 : io_vs2[31:24];	
  wire [7:0]   products_rhs_3 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[127:120] : io_vs2[63:56])
      : products_activation_3;	
  wire [8:0]   _GEN_5 = {products_activation_3[7], products_activation_3};	
  wire [8:0]   _products_first_mag_T_22 = {products_activation_3, 1'h0};	
  wire [8:0]   _GEN_6 = {products_rhs_3[7], products_rhs_3};	
  wire [8:0]   _products_second_mag_T_22 = {products_rhs_3, 1'h0};	
  wire [3:0]   _products_weight_linear_T_12 = products_weight_nibble_4 ^ 4'h8;	
  wire [7:0]   products_activation_4 = io_grouped ? casez_tmp_0 : io_vs2[39:32];	
  wire [7:0]   products_rhs_4 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[103:96] : io_vs2[39:32])
      : products_activation_4;	
  wire [8:0]   _GEN_7 = {products_activation_4[7], products_activation_4};	
  wire [8:0]   _products_first_mag_T_28 = {products_activation_4, 1'h0};	
  wire [8:0]   _GEN_8 = {products_rhs_4[7], products_rhs_4};	
  wire [8:0]   _products_second_mag_T_28 = {products_rhs_4, 1'h0};	
  wire [3:0]   _products_weight_linear_T_15 = products_weight_nibble_5 ^ 4'h8;	
  wire [7:0]   products_activation_5 = io_grouped ? casez_tmp_1 : io_vs2[47:40];	
  wire [7:0]   products_rhs_5 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[111:104] : io_vs2[47:40])
      : products_activation_5;	
  wire [8:0]   _GEN_9 = {products_activation_5[7], products_activation_5};	
  wire [8:0]   _products_first_mag_T_34 = {products_activation_5, 1'h0};	
  wire [8:0]   _GEN_10 = {products_rhs_5[7], products_rhs_5};	
  wire [8:0]   _products_second_mag_T_34 = {products_rhs_5, 1'h0};	
  wire [3:0]   _products_weight_linear_T_18 = products_weight_nibble_6 ^ 4'h8;	
  wire [7:0]   products_activation_6 = io_grouped ? casez_tmp_2 : io_vs2[55:48];	
  wire [7:0]   products_rhs_6 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[119:112] : io_vs2[55:48])
      : products_activation_6;	
  wire [8:0]   _GEN_11 = {products_activation_6[7], products_activation_6};	
  wire [8:0]   _products_first_mag_T_40 = {products_activation_6, 1'h0};	
  wire [8:0]   _GEN_12 = {products_rhs_6[7], products_rhs_6};	
  wire [8:0]   _products_second_mag_T_40 = {products_rhs_6, 1'h0};	
  wire [3:0]   _products_weight_linear_T_21 = products_weight_nibble_7 ^ 4'h8;	
  wire [7:0]   products_activation_7 = io_grouped ? casez_tmp_3 : io_vs2[63:56];	
  wire [7:0]   products_rhs_7 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[127:120] : io_vs2[63:56])
      : products_activation_7;	
  wire [8:0]   _GEN_13 = {products_activation_7[7], products_activation_7};	
  wire [8:0]   _products_first_mag_T_46 = {products_activation_7, 1'h0};	
  wire [8:0]   _GEN_14 = {products_rhs_7[7], products_rhs_7};	
  wire [8:0]   _products_second_mag_T_46 = {products_rhs_7, 1'h0};	
  wire [3:0]   _products_weight_linear_T_24 = products_weight_nibble_8 ^ 4'h8;	
  wire [7:0]   products_activation_8 = io_grouped ? casez_tmp_0 : io_vs2[71:64];	
  wire [7:0]   products_rhs_8 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[103:96] : io_vs2[39:32])
      : products_activation_8;	
  wire [8:0]   _GEN_15 = {products_activation_8[7], products_activation_8};	
  wire [8:0]   _products_first_mag_T_52 = {products_activation_8, 1'h0};	
  wire [8:0]   _GEN_16 = {products_rhs_8[7], products_rhs_8};	
  wire [8:0]   _products_second_mag_T_52 = {products_rhs_8, 1'h0};	
  wire [3:0]   _products_weight_linear_T_27 = products_weight_nibble_9 ^ 4'h8;	
  wire [7:0]   products_activation_9 = io_grouped ? casez_tmp_1 : io_vs2[79:72];	
  wire [7:0]   products_rhs_9 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[111:104] : io_vs2[47:40])
      : products_activation_9;	
  wire [8:0]   _GEN_17 = {products_activation_9[7], products_activation_9};	
  wire [8:0]   _products_first_mag_T_58 = {products_activation_9, 1'h0};	
  wire [8:0]   _GEN_18 = {products_rhs_9[7], products_rhs_9};	
  wire [8:0]   _products_second_mag_T_58 = {products_rhs_9, 1'h0};	
  wire [3:0]   _products_weight_linear_T_30 = products_weight_nibble_10 ^ 4'h8;	
  wire [7:0]   products_activation_10 = io_grouped ? casez_tmp_2 : io_vs2[87:80];	
  wire [7:0]   products_rhs_10 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[119:112] : io_vs2[55:48])
      : products_activation_10;	
  wire [8:0]   _GEN_19 = {products_activation_10[7], products_activation_10};	
  wire [8:0]   _products_first_mag_T_64 = {products_activation_10, 1'h0};	
  wire [8:0]   _GEN_20 = {products_rhs_10[7], products_rhs_10};	
  wire [8:0]   _products_second_mag_T_64 = {products_rhs_10, 1'h0};	
  wire [3:0]   _products_weight_linear_T_33 = products_weight_nibble_11 ^ 4'h8;	
  wire [7:0]   products_activation_11 = io_grouped ? casez_tmp_3 : io_vs2[95:88];	
  wire [7:0]   products_rhs_11 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[127:120] : io_vs2[63:56])
      : products_activation_11;	
  wire [8:0]   _GEN_21 = {products_activation_11[7], products_activation_11};	
  wire [8:0]   _products_first_mag_T_70 = {products_activation_11, 1'h0};	
  wire [8:0]   _GEN_22 = {products_rhs_11[7], products_rhs_11};	
  wire [8:0]   _products_second_mag_T_70 = {products_rhs_11, 1'h0};	
  wire [3:0]   _products_weight_linear_T_36 = products_weight_nibble_12 ^ 4'h8;	
  wire [7:0]   products_activation_12 = io_grouped ? casez_tmp_0 : io_vs2[103:96];	
  wire [7:0]   products_rhs_12 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[103:96] : io_vs2[39:32])
      : products_activation_12;	
  wire [8:0]   _GEN_23 = {products_activation_12[7], products_activation_12};	
  wire [8:0]   _products_first_mag_T_76 = {products_activation_12, 1'h0};	
  wire [8:0]   _GEN_24 = {products_rhs_12[7], products_rhs_12};	
  wire [8:0]   _products_second_mag_T_76 = {products_rhs_12, 1'h0};	
  wire [3:0]   _products_weight_linear_T_39 = products_weight_nibble_13 ^ 4'h8;	
  wire [7:0]   products_activation_13 = io_grouped ? casez_tmp_1 : io_vs2[111:104];	
  wire [7:0]   products_rhs_13 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[111:104] : io_vs2[47:40])
      : products_activation_13;	
  wire [8:0]   _GEN_25 = {products_activation_13[7], products_activation_13};	
  wire [8:0]   _products_first_mag_T_82 = {products_activation_13, 1'h0};	
  wire [8:0]   _GEN_26 = {products_rhs_13[7], products_rhs_13};	
  wire [8:0]   _products_second_mag_T_82 = {products_rhs_13, 1'h0};	
  wire [3:0]   _products_weight_linear_T_42 = products_weight_nibble_14 ^ 4'h8;	
  wire [7:0]   products_activation_14 = io_grouped ? casez_tmp_2 : io_vs2[119:112];	
  wire [7:0]   products_rhs_14 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[119:112] : io_vs2[55:48])
      : products_activation_14;	
  wire [8:0]   _GEN_27 = {products_activation_14[7], products_activation_14};	
  wire [8:0]   _products_first_mag_T_88 = {products_activation_14, 1'h0};	
  wire [8:0]   _GEN_28 = {products_rhs_14[7], products_rhs_14};	
  wire [8:0]   _products_second_mag_T_88 = {products_rhs_14, 1'h0};	
  wire [3:0]   _products_weight_linear_T_45 = products_weight_nibble_15 ^ 4'h8;	
  wire [7:0]   products_activation_15 = io_grouped ? casez_tmp_3 : io_vs2[127:120];	
  wire [7:0]   products_rhs_15 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[127:120] : io_vs2[63:56])
      : products_activation_15;	
  wire [8:0]   _GEN_29 = {products_activation_15[7], products_activation_15};	
  wire [8:0]   _products_first_mag_T_94 = {products_activation_15, 1'h0};	
  wire [8:0]   _GEN_30 = {products_rhs_15[7], products_rhs_15};	
  wire [8:0]   _products_second_mag_T_94 = {products_rhs_15, 1'h0};	
  wire [7:0]   io_vd_write_more_high_0 = io_dual ? io_vs2[71:64] : 8'h0;	
  wire [7:0]   io_vd_write_more_high_1 = io_dual ? io_vs2[79:72] : 8'h0;	
  wire [7:0]   io_vd_write_more_high_2 = io_dual ? io_vs2[87:80] : 8'h0;	
  wire [7:0]   io_vd_write_more_high_3 = io_dual ? io_vs2[95:88] : 8'h0;	
  wire [7:0]   io_vd_write_more_high_4 = io_dual ? io_vs2[103:96] : 8'h0;	
  wire [7:0]   io_vd_write_more_high_5 = io_dual ? io_vs2[111:104] : 8'h0;	
  wire [7:0]   io_vd_write_more_high_6 = io_dual ? io_vs2[119:112] : 8'h0;	
  wire [7:0]   io_vd_write_more_high_7 = io_dual ? io_vs2[127:120] : 8'h0;	
  wire [8:0]   _GEN_31 = {io_vd_write_more_high_0[7], io_vd_write_more_high_0};	
  wire [8:0]   _io_vd_write_more_lanes_mag_T_148 = {io_vd_write_more_high_0, 1'h0};	
  wire [8:0]   _GEN_32 = {io_vd_write_more_high_4[7], io_vd_write_more_high_4};	
  wire [8:0]   _io_vd_write_more_lanes_mag_T_154 = {io_vd_write_more_high_4, 1'h0};	
  wire [8:0]   _GEN_33 = {io_vd_write_more_high_1[7], io_vd_write_more_high_1};	
  wire [8:0]   _io_vd_write_more_lanes_mag_T_160 = {io_vd_write_more_high_1, 1'h0};	
  wire [8:0]   _GEN_34 = {io_vd_write_more_high_5[7], io_vd_write_more_high_5};	
  wire [8:0]   _io_vd_write_more_lanes_mag_T_166 = {io_vd_write_more_high_5, 1'h0};	
  wire [8:0]   _GEN_35 = {io_vd_write_more_high_2[7], io_vd_write_more_high_2};	
  wire [8:0]   _io_vd_write_more_lanes_mag_T_172 = {io_vd_write_more_high_2, 1'h0};	
  wire [8:0]   _GEN_36 = {io_vd_write_more_high_6[7], io_vd_write_more_high_6};	
  wire [8:0]   _io_vd_write_more_lanes_mag_T_178 = {io_vd_write_more_high_6, 1'h0};	
  wire [8:0]   _GEN_37 = {io_vd_write_more_high_3[7], io_vd_write_more_high_3};	
  wire [8:0]   _io_vd_write_more_lanes_mag_T_184 = {io_vd_write_more_high_3, 1'h0};	
  wire [8:0]   _GEN_38 = {io_vd_write_more_high_7[7], io_vd_write_more_high_7};	
  wire [8:0]   _io_vd_write_more_lanes_mag_T_190 = {io_vd_write_more_high_7, 1'h0};	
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
  wire [7:0]   products_weight =
    io_iq4
      ? casez_tmp
      : io_q4
          ? {{4{_products_weight_linear_T[3]}}, _products_weight_linear_T}
          : io_vs1[7:0];	
  wire         _products_low_T_4 = products_weight[3] ^ io_eight;	
  wire         _products_high_T_1 = products_weight[7] ^ io_eight;	
  wire [8:0]   _products_first_T_4 =
    (products_weight[0]
       ? _GEN
       : ~(products_weight[0]) & (products_weight[1] ^ products_weight[0])
           ? _products_first_mag_T_4
           : 9'h0) ^ {9{products_weight[1]}};	
  wire         products_first_once_1 = products_weight[2] ^ products_weight[1];	
  wire [8:0]   _products_first_add_T =
    (products_first_once_1
       ? _GEN
       : ~products_first_once_1 & (_products_low_T_4 ^ products_weight[2])
           ? _products_first_mag_T_4
           : 9'h0) ^ {9{_products_low_T_4}};	
  wire [11:0]  _products_first_T_17 =
    {_products_first_add_T[8], _products_first_add_T, 1'h0, products_weight[1]}
    + {{3{_products_first_T_4[8]}}, _products_first_T_4}
    + {9'h0, _products_low_T_4, 2'h0};	
  wire         products_second_once = products_weight[4] ^ ~io_eight & products_weight[3];	
  wire [8:0]   _products_second_T_7 =
    (products_second_once
       ? _GEN_0
       : ~products_second_once & (products_weight[5] ^ products_weight[4])
           ? _products_second_mag_T_4
           : 9'h0) ^ {9{products_weight[5]}};	
  wire         products_second_once_1 = products_weight[6] ^ products_weight[5];	
  wire [8:0]   _products_second_add_T =
    (products_second_once_1
       ? _GEN_0
       : ~products_second_once_1 & (_products_high_T_1 ^ products_weight[6])
           ? _products_second_mag_T_4
           : 9'h0) ^ {9{_products_high_T_1}};	
  wire [11:0]  _products_second_T_20 =
    {_products_second_add_T[8], _products_second_add_T, 1'h0, products_weight[5]}
    + {{3{_products_second_T_7[8]}}, _products_second_T_7}
    + {9'h0, _products_high_T_1, 2'h0};	
  wire [15:0]  products_0 =
    {{4{_products_first_T_17[11]}}, _products_first_T_17}
    + (io_eight
         ? {{4{_products_second_T_20[11]}}, _products_second_T_20}
         : {_products_second_T_20, 4'h0});	
  wire [7:0]   products_weight_1 =
    io_iq4
      ? casez_tmp_4
      : io_q4
          ? {{4{_products_weight_linear_T_3[3]}}, _products_weight_linear_T_3}
          : io_vs1[15:8];	
  wire         _products_low_T_11 = products_weight_1[3] ^ io_eight;	
  wire         _products_high_T_5 = products_weight_1[7] ^ io_eight;	
  wire [8:0]   _products_first_T_23 =
    (products_weight_1[0]
       ? _GEN_1
       : ~(products_weight_1[0]) & (products_weight_1[1] ^ products_weight_1[0])
           ? _products_first_mag_T_10
           : 9'h0) ^ {9{products_weight_1[1]}};	
  wire         products_first_once_3 = products_weight_1[2] ^ products_weight_1[1];	
  wire [8:0]   _products_first_add_T_2 =
    (products_first_once_3
       ? _GEN_1
       : ~products_first_once_3 & (_products_low_T_11 ^ products_weight_1[2])
           ? _products_first_mag_T_10
           : 9'h0) ^ {9{_products_low_T_11}};	
  wire [11:0]  _products_first_T_36 =
    {_products_first_add_T_2[8], _products_first_add_T_2, 1'h0, products_weight_1[1]}
    + {{3{_products_first_T_23[8]}}, _products_first_T_23}
    + {9'h0, _products_low_T_11, 2'h0};	
  wire         products_second_once_2 =
    products_weight_1[4] ^ ~io_eight & products_weight_1[3];	
  wire [8:0]   _products_second_T_29 =
    (products_second_once_2
       ? _GEN_2
       : ~products_second_once_2 & (products_weight_1[5] ^ products_weight_1[4])
           ? _products_second_mag_T_10
           : 9'h0) ^ {9{products_weight_1[5]}};	
  wire         products_second_once_3 = products_weight_1[6] ^ products_weight_1[5];	
  wire [8:0]   _products_second_add_T_2 =
    (products_second_once_3
       ? _GEN_2
       : ~products_second_once_3 & (_products_high_T_5 ^ products_weight_1[6])
           ? _products_second_mag_T_10
           : 9'h0) ^ {9{_products_high_T_5}};	
  wire [11:0]  _products_second_T_42 =
    {_products_second_add_T_2[8], _products_second_add_T_2, 1'h0, products_weight_1[5]}
    + {{3{_products_second_T_29[8]}}, _products_second_T_29}
    + {9'h0, _products_high_T_5, 2'h0};	
  wire [15:0]  products_1 =
    {{4{_products_first_T_36[11]}}, _products_first_T_36}
    + (io_eight
         ? {{4{_products_second_T_42[11]}}, _products_second_T_42}
         : {_products_second_T_42, 4'h0});	
  wire [7:0]   products_weight_2 =
    io_iq4
      ? casez_tmp_5
      : io_q4
          ? {{4{_products_weight_linear_T_6[3]}}, _products_weight_linear_T_6}
          : io_vs1[23:16];	
  wire         _products_low_T_18 = products_weight_2[3] ^ io_eight;	
  wire         _products_high_T_9 = products_weight_2[7] ^ io_eight;	
  wire [8:0]   _products_first_T_42 =
    (products_weight_2[0]
       ? _GEN_3
       : ~(products_weight_2[0]) & (products_weight_2[1] ^ products_weight_2[0])
           ? _products_first_mag_T_16
           : 9'h0) ^ {9{products_weight_2[1]}};	
  wire         products_first_once_5 = products_weight_2[2] ^ products_weight_2[1];	
  wire [8:0]   _products_first_add_T_4 =
    (products_first_once_5
       ? _GEN_3
       : ~products_first_once_5 & (_products_low_T_18 ^ products_weight_2[2])
           ? _products_first_mag_T_16
           : 9'h0) ^ {9{_products_low_T_18}};	
  wire [11:0]  _products_first_T_55 =
    {_products_first_add_T_4[8], _products_first_add_T_4, 1'h0, products_weight_2[1]}
    + {{3{_products_first_T_42[8]}}, _products_first_T_42}
    + {9'h0, _products_low_T_18, 2'h0};	
  wire         products_second_once_4 =
    products_weight_2[4] ^ ~io_eight & products_weight_2[3];	
  wire [8:0]   _products_second_T_51 =
    (products_second_once_4
       ? _GEN_4
       : ~products_second_once_4 & (products_weight_2[5] ^ products_weight_2[4])
           ? _products_second_mag_T_16
           : 9'h0) ^ {9{products_weight_2[5]}};	
  wire         products_second_once_5 = products_weight_2[6] ^ products_weight_2[5];	
  wire [8:0]   _products_second_add_T_4 =
    (products_second_once_5
       ? _GEN_4
       : ~products_second_once_5 & (_products_high_T_9 ^ products_weight_2[6])
           ? _products_second_mag_T_16
           : 9'h0) ^ {9{_products_high_T_9}};	
  wire [11:0]  _products_second_T_64 =
    {_products_second_add_T_4[8], _products_second_add_T_4, 1'h0, products_weight_2[5]}
    + {{3{_products_second_T_51[8]}}, _products_second_T_51}
    + {9'h0, _products_high_T_9, 2'h0};	
  wire [15:0]  products_2 =
    {{4{_products_first_T_55[11]}}, _products_first_T_55}
    + (io_eight
         ? {{4{_products_second_T_64[11]}}, _products_second_T_64}
         : {_products_second_T_64, 4'h0});	
  wire [7:0]   products_weight_3 =
    io_iq4
      ? casez_tmp_6
      : io_q4
          ? {{4{_products_weight_linear_T_9[3]}}, _products_weight_linear_T_9}
          : io_vs1[31:24];	
  wire         _products_low_T_25 = products_weight_3[3] ^ io_eight;	
  wire         _products_high_T_13 = products_weight_3[7] ^ io_eight;	
  wire [8:0]   _products_first_T_61 =
    (products_weight_3[0]
       ? _GEN_5
       : ~(products_weight_3[0]) & (products_weight_3[1] ^ products_weight_3[0])
           ? _products_first_mag_T_22
           : 9'h0) ^ {9{products_weight_3[1]}};	
  wire         products_first_once_7 = products_weight_3[2] ^ products_weight_3[1];	
  wire [8:0]   _products_first_add_T_6 =
    (products_first_once_7
       ? _GEN_5
       : ~products_first_once_7 & (_products_low_T_25 ^ products_weight_3[2])
           ? _products_first_mag_T_22
           : 9'h0) ^ {9{_products_low_T_25}};	
  wire [11:0]  _products_first_T_74 =
    {_products_first_add_T_6[8], _products_first_add_T_6, 1'h0, products_weight_3[1]}
    + {{3{_products_first_T_61[8]}}, _products_first_T_61}
    + {9'h0, _products_low_T_25, 2'h0};	
  wire         products_second_once_6 =
    products_weight_3[4] ^ ~io_eight & products_weight_3[3];	
  wire [8:0]   _products_second_T_73 =
    (products_second_once_6
       ? _GEN_6
       : ~products_second_once_6 & (products_weight_3[5] ^ products_weight_3[4])
           ? _products_second_mag_T_22
           : 9'h0) ^ {9{products_weight_3[5]}};	
  wire         products_second_once_7 = products_weight_3[6] ^ products_weight_3[5];	
  wire [8:0]   _products_second_add_T_6 =
    (products_second_once_7
       ? _GEN_6
       : ~products_second_once_7 & (_products_high_T_13 ^ products_weight_3[6])
           ? _products_second_mag_T_22
           : 9'h0) ^ {9{_products_high_T_13}};	
  wire [11:0]  _products_second_T_86 =
    {_products_second_add_T_6[8], _products_second_add_T_6, 1'h0, products_weight_3[5]}
    + {{3{_products_second_T_73[8]}}, _products_second_T_73}
    + {9'h0, _products_high_T_13, 2'h0};	
  wire [15:0]  products_3 =
    {{4{_products_first_T_74[11]}}, _products_first_T_74}
    + (io_eight
         ? {{4{_products_second_T_86[11]}}, _products_second_T_86}
         : {_products_second_T_86, 4'h0});	
  wire [7:0]   products_weight_4 =
    io_iq4
      ? casez_tmp_7
      : io_q4
          ? {{4{_products_weight_linear_T_12[3]}}, _products_weight_linear_T_12}
          : io_vs1[39:32];	
  wire         _products_low_T_32 = products_weight_4[3] ^ io_eight;	
  wire         _products_high_T_17 = products_weight_4[7] ^ io_eight;	
  wire [8:0]   _products_first_T_80 =
    (products_weight_4[0]
       ? _GEN_7
       : ~(products_weight_4[0]) & (products_weight_4[1] ^ products_weight_4[0])
           ? _products_first_mag_T_28
           : 9'h0) ^ {9{products_weight_4[1]}};	
  wire         products_first_once_9 = products_weight_4[2] ^ products_weight_4[1];	
  wire [8:0]   _products_first_add_T_8 =
    (products_first_once_9
       ? _GEN_7
       : ~products_first_once_9 & (_products_low_T_32 ^ products_weight_4[2])
           ? _products_first_mag_T_28
           : 9'h0) ^ {9{_products_low_T_32}};	
  wire [11:0]  _products_first_T_93 =
    {_products_first_add_T_8[8], _products_first_add_T_8, 1'h0, products_weight_4[1]}
    + {{3{_products_first_T_80[8]}}, _products_first_T_80}
    + {9'h0, _products_low_T_32, 2'h0};	
  wire         products_second_once_8 =
    products_weight_4[4] ^ ~io_eight & products_weight_4[3];	
  wire [8:0]   _products_second_T_95 =
    (products_second_once_8
       ? _GEN_8
       : ~products_second_once_8 & (products_weight_4[5] ^ products_weight_4[4])
           ? _products_second_mag_T_28
           : 9'h0) ^ {9{products_weight_4[5]}};	
  wire         products_second_once_9 = products_weight_4[6] ^ products_weight_4[5];	
  wire [8:0]   _products_second_add_T_8 =
    (products_second_once_9
       ? _GEN_8
       : ~products_second_once_9 & (_products_high_T_17 ^ products_weight_4[6])
           ? _products_second_mag_T_28
           : 9'h0) ^ {9{_products_high_T_17}};	
  wire [11:0]  _products_second_T_108 =
    {_products_second_add_T_8[8], _products_second_add_T_8, 1'h0, products_weight_4[5]}
    + {{3{_products_second_T_95[8]}}, _products_second_T_95}
    + {9'h0, _products_high_T_17, 2'h0};	
  wire [15:0]  products_4 =
    {{4{_products_first_T_93[11]}}, _products_first_T_93}
    + (io_eight
         ? {{4{_products_second_T_108[11]}}, _products_second_T_108}
         : {_products_second_T_108, 4'h0});	
  wire [7:0]   products_weight_5 =
    io_iq4
      ? casez_tmp_8
      : io_q4
          ? {{4{_products_weight_linear_T_15[3]}}, _products_weight_linear_T_15}
          : io_vs1[47:40];	
  wire         _products_low_T_39 = products_weight_5[3] ^ io_eight;	
  wire         _products_high_T_21 = products_weight_5[7] ^ io_eight;	
  wire [8:0]   _products_first_T_99 =
    (products_weight_5[0]
       ? _GEN_9
       : ~(products_weight_5[0]) & (products_weight_5[1] ^ products_weight_5[0])
           ? _products_first_mag_T_34
           : 9'h0) ^ {9{products_weight_5[1]}};	
  wire         products_first_once_11 = products_weight_5[2] ^ products_weight_5[1];	
  wire [8:0]   _products_first_add_T_10 =
    (products_first_once_11
       ? _GEN_9
       : ~products_first_once_11 & (_products_low_T_39 ^ products_weight_5[2])
           ? _products_first_mag_T_34
           : 9'h0) ^ {9{_products_low_T_39}};	
  wire [11:0]  _products_first_T_112 =
    {_products_first_add_T_10[8], _products_first_add_T_10, 1'h0, products_weight_5[1]}
    + {{3{_products_first_T_99[8]}}, _products_first_T_99}
    + {9'h0, _products_low_T_39, 2'h0};	
  wire         products_second_once_10 =
    products_weight_5[4] ^ ~io_eight & products_weight_5[3];	
  wire [8:0]   _products_second_T_117 =
    (products_second_once_10
       ? _GEN_10
       : ~products_second_once_10 & (products_weight_5[5] ^ products_weight_5[4])
           ? _products_second_mag_T_34
           : 9'h0) ^ {9{products_weight_5[5]}};	
  wire         products_second_once_11 = products_weight_5[6] ^ products_weight_5[5];	
  wire [8:0]   _products_second_add_T_10 =
    (products_second_once_11
       ? _GEN_10
       : ~products_second_once_11 & (_products_high_T_21 ^ products_weight_5[6])
           ? _products_second_mag_T_34
           : 9'h0) ^ {9{_products_high_T_21}};	
  wire [11:0]  _products_second_T_130 =
    {_products_second_add_T_10[8], _products_second_add_T_10, 1'h0, products_weight_5[5]}
    + {{3{_products_second_T_117[8]}}, _products_second_T_117}
    + {9'h0, _products_high_T_21, 2'h0};	
  wire [15:0]  products_5 =
    {{4{_products_first_T_112[11]}}, _products_first_T_112}
    + (io_eight
         ? {{4{_products_second_T_130[11]}}, _products_second_T_130}
         : {_products_second_T_130, 4'h0});	
  wire [7:0]   products_weight_6 =
    io_iq4
      ? casez_tmp_9
      : io_q4
          ? {{4{_products_weight_linear_T_18[3]}}, _products_weight_linear_T_18}
          : io_vs1[55:48];	
  wire         _products_low_T_46 = products_weight_6[3] ^ io_eight;	
  wire         _products_high_T_25 = products_weight_6[7] ^ io_eight;	
  wire [8:0]   _products_first_T_118 =
    (products_weight_6[0]
       ? _GEN_11
       : ~(products_weight_6[0]) & (products_weight_6[1] ^ products_weight_6[0])
           ? _products_first_mag_T_40
           : 9'h0) ^ {9{products_weight_6[1]}};	
  wire         products_first_once_13 = products_weight_6[2] ^ products_weight_6[1];	
  wire [8:0]   _products_first_add_T_12 =
    (products_first_once_13
       ? _GEN_11
       : ~products_first_once_13 & (_products_low_T_46 ^ products_weight_6[2])
           ? _products_first_mag_T_40
           : 9'h0) ^ {9{_products_low_T_46}};	
  wire [11:0]  _products_first_T_131 =
    {_products_first_add_T_12[8], _products_first_add_T_12, 1'h0, products_weight_6[1]}
    + {{3{_products_first_T_118[8]}}, _products_first_T_118}
    + {9'h0, _products_low_T_46, 2'h0};	
  wire         products_second_once_12 =
    products_weight_6[4] ^ ~io_eight & products_weight_6[3];	
  wire [8:0]   _products_second_T_139 =
    (products_second_once_12
       ? _GEN_12
       : ~products_second_once_12 & (products_weight_6[5] ^ products_weight_6[4])
           ? _products_second_mag_T_40
           : 9'h0) ^ {9{products_weight_6[5]}};	
  wire         products_second_once_13 = products_weight_6[6] ^ products_weight_6[5];	
  wire [8:0]   _products_second_add_T_12 =
    (products_second_once_13
       ? _GEN_12
       : ~products_second_once_13 & (_products_high_T_25 ^ products_weight_6[6])
           ? _products_second_mag_T_40
           : 9'h0) ^ {9{_products_high_T_25}};	
  wire [11:0]  _products_second_T_152 =
    {_products_second_add_T_12[8], _products_second_add_T_12, 1'h0, products_weight_6[5]}
    + {{3{_products_second_T_139[8]}}, _products_second_T_139}
    + {9'h0, _products_high_T_25, 2'h0};	
  wire [15:0]  products_6 =
    {{4{_products_first_T_131[11]}}, _products_first_T_131}
    + (io_eight
         ? {{4{_products_second_T_152[11]}}, _products_second_T_152}
         : {_products_second_T_152, 4'h0});	
  wire [7:0]   products_weight_7 =
    io_iq4
      ? casez_tmp_10
      : io_q4
          ? {{4{_products_weight_linear_T_21[3]}}, _products_weight_linear_T_21}
          : io_vs1[63:56];	
  wire         _products_low_T_53 = products_weight_7[3] ^ io_eight;	
  wire         _products_high_T_29 = products_weight_7[7] ^ io_eight;	
  wire [8:0]   _products_first_T_137 =
    (products_weight_7[0]
       ? _GEN_13
       : ~(products_weight_7[0]) & (products_weight_7[1] ^ products_weight_7[0])
           ? _products_first_mag_T_46
           : 9'h0) ^ {9{products_weight_7[1]}};	
  wire         products_first_once_15 = products_weight_7[2] ^ products_weight_7[1];	
  wire [8:0]   _products_first_add_T_14 =
    (products_first_once_15
       ? _GEN_13
       : ~products_first_once_15 & (_products_low_T_53 ^ products_weight_7[2])
           ? _products_first_mag_T_46
           : 9'h0) ^ {9{_products_low_T_53}};	
  wire [11:0]  _products_first_T_150 =
    {_products_first_add_T_14[8], _products_first_add_T_14, 1'h0, products_weight_7[1]}
    + {{3{_products_first_T_137[8]}}, _products_first_T_137}
    + {9'h0, _products_low_T_53, 2'h0};	
  wire         products_second_once_14 =
    products_weight_7[4] ^ ~io_eight & products_weight_7[3];	
  wire [8:0]   _products_second_T_161 =
    (products_second_once_14
       ? _GEN_14
       : ~products_second_once_14 & (products_weight_7[5] ^ products_weight_7[4])
           ? _products_second_mag_T_46
           : 9'h0) ^ {9{products_weight_7[5]}};	
  wire         products_second_once_15 = products_weight_7[6] ^ products_weight_7[5];	
  wire [8:0]   _products_second_add_T_14 =
    (products_second_once_15
       ? _GEN_14
       : ~products_second_once_15 & (_products_high_T_29 ^ products_weight_7[6])
           ? _products_second_mag_T_46
           : 9'h0) ^ {9{_products_high_T_29}};	
  wire [11:0]  _products_second_T_174 =
    {_products_second_add_T_14[8], _products_second_add_T_14, 1'h0, products_weight_7[5]}
    + {{3{_products_second_T_161[8]}}, _products_second_T_161}
    + {9'h0, _products_high_T_29, 2'h0};	
  wire [15:0]  products_7 =
    {{4{_products_first_T_150[11]}}, _products_first_T_150}
    + (io_eight
         ? {{4{_products_second_T_174[11]}}, _products_second_T_174}
         : {_products_second_T_174, 4'h0});	
  wire [7:0]   products_enabledA =
    io_useUpper
      ? (io_iq4
           ? casez_tmp_11
           : io_q4
               ? {{4{_products_weight_linear_T_24[3]}}, _products_weight_linear_T_24}
               : io_vs1[71:64])
      : 8'h0;	
  wire         _products_low_T_60 = products_enabledA[3] ^ io_eight;	
  wire         _products_high_T_33 = products_enabledA[7] ^ io_eight;	
  wire [8:0]   _products_first_T_156 =
    (products_enabledA[0]
       ? _GEN_15
       : ~(products_enabledA[0]) & (products_enabledA[1] ^ products_enabledA[0])
           ? _products_first_mag_T_52
           : 9'h0) ^ {9{products_enabledA[1]}};	
  wire         products_first_once_17 = products_enabledA[2] ^ products_enabledA[1];	
  wire [8:0]   _products_first_add_T_16 =
    (products_first_once_17
       ? _GEN_15
       : ~products_first_once_17 & (_products_low_T_60 ^ products_enabledA[2])
           ? _products_first_mag_T_52
           : 9'h0) ^ {9{_products_low_T_60}};	
  wire [11:0]  _products_first_T_169 =
    {_products_first_add_T_16[8], _products_first_add_T_16, 1'h0, products_enabledA[1]}
    + {{3{_products_first_T_156[8]}}, _products_first_T_156}
    + {9'h0, _products_low_T_60, 2'h0};	
  wire         products_second_once_16 =
    products_enabledA[4] ^ ~io_eight & products_enabledA[3];	
  wire [8:0]   _products_second_T_183 =
    (products_second_once_16
       ? _GEN_16
       : ~products_second_once_16 & (products_enabledA[5] ^ products_enabledA[4])
           ? _products_second_mag_T_52
           : 9'h0) ^ {9{products_enabledA[5]}};	
  wire         products_second_once_17 = products_enabledA[6] ^ products_enabledA[5];	
  wire [8:0]   _products_second_add_T_16 =
    (products_second_once_17
       ? _GEN_16
       : ~products_second_once_17 & (_products_high_T_33 ^ products_enabledA[6])
           ? _products_second_mag_T_52
           : 9'h0) ^ {9{_products_high_T_33}};	
  wire [11:0]  _products_second_T_196 =
    {_products_second_add_T_16[8], _products_second_add_T_16, 1'h0, products_enabledA[5]}
    + {{3{_products_second_T_183[8]}}, _products_second_T_183}
    + {9'h0, _products_high_T_33, 2'h0};	
  wire [15:0]  products_8 =
    {{4{_products_first_T_169[11]}}, _products_first_T_169}
    + (io_eight
         ? {{4{_products_second_T_196[11]}}, _products_second_T_196}
         : {_products_second_T_196, 4'h0});	
  wire [7:0]   products_enabledA_1 =
    io_useUpper
      ? (io_iq4
           ? casez_tmp_12
           : io_q4
               ? {{4{_products_weight_linear_T_27[3]}}, _products_weight_linear_T_27}
               : io_vs1[79:72])
      : 8'h0;	
  wire         _products_low_T_67 = products_enabledA_1[3] ^ io_eight;	
  wire         _products_high_T_37 = products_enabledA_1[7] ^ io_eight;	
  wire [8:0]   _products_first_T_175 =
    (products_enabledA_1[0]
       ? _GEN_17
       : ~(products_enabledA_1[0]) & (products_enabledA_1[1] ^ products_enabledA_1[0])
           ? _products_first_mag_T_58
           : 9'h0) ^ {9{products_enabledA_1[1]}};	
  wire         products_first_once_19 = products_enabledA_1[2] ^ products_enabledA_1[1];	
  wire [8:0]   _products_first_add_T_18 =
    (products_first_once_19
       ? _GEN_17
       : ~products_first_once_19 & (_products_low_T_67 ^ products_enabledA_1[2])
           ? _products_first_mag_T_58
           : 9'h0) ^ {9{_products_low_T_67}};	
  wire [11:0]  _products_first_T_188 =
    {_products_first_add_T_18[8], _products_first_add_T_18, 1'h0, products_enabledA_1[1]}
    + {{3{_products_first_T_175[8]}}, _products_first_T_175}
    + {9'h0, _products_low_T_67, 2'h0};	
  wire         products_second_once_18 =
    products_enabledA_1[4] ^ ~io_eight & products_enabledA_1[3];	
  wire [8:0]   _products_second_T_205 =
    (products_second_once_18
       ? _GEN_18
       : ~products_second_once_18 & (products_enabledA_1[5] ^ products_enabledA_1[4])
           ? _products_second_mag_T_58
           : 9'h0) ^ {9{products_enabledA_1[5]}};	
  wire         products_second_once_19 = products_enabledA_1[6] ^ products_enabledA_1[5];	
  wire [8:0]   _products_second_add_T_18 =
    (products_second_once_19
       ? _GEN_18
       : ~products_second_once_19 & (_products_high_T_37 ^ products_enabledA_1[6])
           ? _products_second_mag_T_58
           : 9'h0) ^ {9{_products_high_T_37}};	
  wire [11:0]  _products_second_T_218 =
    {_products_second_add_T_18[8],
     _products_second_add_T_18,
     1'h0,
     products_enabledA_1[5]} + {{3{_products_second_T_205[8]}}, _products_second_T_205}
    + {9'h0, _products_high_T_37, 2'h0};	
  wire [15:0]  products_9 =
    {{4{_products_first_T_188[11]}}, _products_first_T_188}
    + (io_eight
         ? {{4{_products_second_T_218[11]}}, _products_second_T_218}
         : {_products_second_T_218, 4'h0});	
  wire [7:0]   products_enabledA_2 =
    io_useUpper
      ? (io_iq4
           ? casez_tmp_13
           : io_q4
               ? {{4{_products_weight_linear_T_30[3]}}, _products_weight_linear_T_30}
               : io_vs1[87:80])
      : 8'h0;	
  wire         _products_low_T_74 = products_enabledA_2[3] ^ io_eight;	
  wire         _products_high_T_41 = products_enabledA_2[7] ^ io_eight;	
  wire [8:0]   _products_first_T_194 =
    (products_enabledA_2[0]
       ? _GEN_19
       : ~(products_enabledA_2[0]) & (products_enabledA_2[1] ^ products_enabledA_2[0])
           ? _products_first_mag_T_64
           : 9'h0) ^ {9{products_enabledA_2[1]}};	
  wire         products_first_once_21 = products_enabledA_2[2] ^ products_enabledA_2[1];	
  wire [8:0]   _products_first_add_T_20 =
    (products_first_once_21
       ? _GEN_19
       : ~products_first_once_21 & (_products_low_T_74 ^ products_enabledA_2[2])
           ? _products_first_mag_T_64
           : 9'h0) ^ {9{_products_low_T_74}};	
  wire [11:0]  _products_first_T_207 =
    {_products_first_add_T_20[8], _products_first_add_T_20, 1'h0, products_enabledA_2[1]}
    + {{3{_products_first_T_194[8]}}, _products_first_T_194}
    + {9'h0, _products_low_T_74, 2'h0};	
  wire         products_second_once_20 =
    products_enabledA_2[4] ^ ~io_eight & products_enabledA_2[3];	
  wire [8:0]   _products_second_T_227 =
    (products_second_once_20
       ? _GEN_20
       : ~products_second_once_20 & (products_enabledA_2[5] ^ products_enabledA_2[4])
           ? _products_second_mag_T_64
           : 9'h0) ^ {9{products_enabledA_2[5]}};	
  wire         products_second_once_21 = products_enabledA_2[6] ^ products_enabledA_2[5];	
  wire [8:0]   _products_second_add_T_20 =
    (products_second_once_21
       ? _GEN_20
       : ~products_second_once_21 & (_products_high_T_41 ^ products_enabledA_2[6])
           ? _products_second_mag_T_64
           : 9'h0) ^ {9{_products_high_T_41}};	
  wire [11:0]  _products_second_T_240 =
    {_products_second_add_T_20[8],
     _products_second_add_T_20,
     1'h0,
     products_enabledA_2[5]} + {{3{_products_second_T_227[8]}}, _products_second_T_227}
    + {9'h0, _products_high_T_41, 2'h0};	
  wire [15:0]  products_10 =
    {{4{_products_first_T_207[11]}}, _products_first_T_207}
    + (io_eight
         ? {{4{_products_second_T_240[11]}}, _products_second_T_240}
         : {_products_second_T_240, 4'h0});	
  wire [7:0]   products_enabledA_3 =
    io_useUpper
      ? (io_iq4
           ? casez_tmp_14
           : io_q4
               ? {{4{_products_weight_linear_T_33[3]}}, _products_weight_linear_T_33}
               : io_vs1[95:88])
      : 8'h0;	
  wire         _products_low_T_81 = products_enabledA_3[3] ^ io_eight;	
  wire         _products_high_T_45 = products_enabledA_3[7] ^ io_eight;	
  wire [8:0]   _products_first_T_213 =
    (products_enabledA_3[0]
       ? _GEN_21
       : ~(products_enabledA_3[0]) & (products_enabledA_3[1] ^ products_enabledA_3[0])
           ? _products_first_mag_T_70
           : 9'h0) ^ {9{products_enabledA_3[1]}};	
  wire         products_first_once_23 = products_enabledA_3[2] ^ products_enabledA_3[1];	
  wire [8:0]   _products_first_add_T_22 =
    (products_first_once_23
       ? _GEN_21
       : ~products_first_once_23 & (_products_low_T_81 ^ products_enabledA_3[2])
           ? _products_first_mag_T_70
           : 9'h0) ^ {9{_products_low_T_81}};	
  wire [11:0]  _products_first_T_226 =
    {_products_first_add_T_22[8], _products_first_add_T_22, 1'h0, products_enabledA_3[1]}
    + {{3{_products_first_T_213[8]}}, _products_first_T_213}
    + {9'h0, _products_low_T_81, 2'h0};	
  wire         products_second_once_22 =
    products_enabledA_3[4] ^ ~io_eight & products_enabledA_3[3];	
  wire [8:0]   _products_second_T_249 =
    (products_second_once_22
       ? _GEN_22
       : ~products_second_once_22 & (products_enabledA_3[5] ^ products_enabledA_3[4])
           ? _products_second_mag_T_70
           : 9'h0) ^ {9{products_enabledA_3[5]}};	
  wire         products_second_once_23 = products_enabledA_3[6] ^ products_enabledA_3[5];	
  wire [8:0]   _products_second_add_T_22 =
    (products_second_once_23
       ? _GEN_22
       : ~products_second_once_23 & (_products_high_T_45 ^ products_enabledA_3[6])
           ? _products_second_mag_T_70
           : 9'h0) ^ {9{_products_high_T_45}};	
  wire [11:0]  _products_second_T_262 =
    {_products_second_add_T_22[8],
     _products_second_add_T_22,
     1'h0,
     products_enabledA_3[5]} + {{3{_products_second_T_249[8]}}, _products_second_T_249}
    + {9'h0, _products_high_T_45, 2'h0};	
  wire [15:0]  products_11 =
    {{4{_products_first_T_226[11]}}, _products_first_T_226}
    + (io_eight
         ? {{4{_products_second_T_262[11]}}, _products_second_T_262}
         : {_products_second_T_262, 4'h0});	
  wire [7:0]   products_enabledA_4 =
    io_useUpper
      ? (io_iq4
           ? casez_tmp_15
           : io_q4
               ? {{4{_products_weight_linear_T_36[3]}}, _products_weight_linear_T_36}
               : io_vs1[103:96])
      : 8'h0;	
  wire         _products_low_T_88 = products_enabledA_4[3] ^ io_eight;	
  wire         _products_high_T_49 = products_enabledA_4[7] ^ io_eight;	
  wire [8:0]   _products_first_T_232 =
    (products_enabledA_4[0]
       ? _GEN_23
       : ~(products_enabledA_4[0]) & (products_enabledA_4[1] ^ products_enabledA_4[0])
           ? _products_first_mag_T_76
           : 9'h0) ^ {9{products_enabledA_4[1]}};	
  wire         products_first_once_25 = products_enabledA_4[2] ^ products_enabledA_4[1];	
  wire [8:0]   _products_first_add_T_24 =
    (products_first_once_25
       ? _GEN_23
       : ~products_first_once_25 & (_products_low_T_88 ^ products_enabledA_4[2])
           ? _products_first_mag_T_76
           : 9'h0) ^ {9{_products_low_T_88}};	
  wire [11:0]  _products_first_T_245 =
    {_products_first_add_T_24[8], _products_first_add_T_24, 1'h0, products_enabledA_4[1]}
    + {{3{_products_first_T_232[8]}}, _products_first_T_232}
    + {9'h0, _products_low_T_88, 2'h0};	
  wire         products_second_once_24 =
    products_enabledA_4[4] ^ ~io_eight & products_enabledA_4[3];	
  wire [8:0]   _products_second_T_271 =
    (products_second_once_24
       ? _GEN_24
       : ~products_second_once_24 & (products_enabledA_4[5] ^ products_enabledA_4[4])
           ? _products_second_mag_T_76
           : 9'h0) ^ {9{products_enabledA_4[5]}};	
  wire         products_second_once_25 = products_enabledA_4[6] ^ products_enabledA_4[5];	
  wire [8:0]   _products_second_add_T_24 =
    (products_second_once_25
       ? _GEN_24
       : ~products_second_once_25 & (_products_high_T_49 ^ products_enabledA_4[6])
           ? _products_second_mag_T_76
           : 9'h0) ^ {9{_products_high_T_49}};	
  wire [11:0]  _products_second_T_284 =
    {_products_second_add_T_24[8],
     _products_second_add_T_24,
     1'h0,
     products_enabledA_4[5]} + {{3{_products_second_T_271[8]}}, _products_second_T_271}
    + {9'h0, _products_high_T_49, 2'h0};	
  wire [15:0]  products_12 =
    {{4{_products_first_T_245[11]}}, _products_first_T_245}
    + (io_eight
         ? {{4{_products_second_T_284[11]}}, _products_second_T_284}
         : {_products_second_T_284, 4'h0});	
  wire [7:0]   products_enabledA_5 =
    io_useUpper
      ? (io_iq4
           ? casez_tmp_16
           : io_q4
               ? {{4{_products_weight_linear_T_39[3]}}, _products_weight_linear_T_39}
               : io_vs1[111:104])
      : 8'h0;	
  wire         _products_low_T_95 = products_enabledA_5[3] ^ io_eight;	
  wire         _products_high_T_53 = products_enabledA_5[7] ^ io_eight;	
  wire [8:0]   _products_first_T_251 =
    (products_enabledA_5[0]
       ? _GEN_25
       : ~(products_enabledA_5[0]) & (products_enabledA_5[1] ^ products_enabledA_5[0])
           ? _products_first_mag_T_82
           : 9'h0) ^ {9{products_enabledA_5[1]}};	
  wire         products_first_once_27 = products_enabledA_5[2] ^ products_enabledA_5[1];	
  wire [8:0]   _products_first_add_T_26 =
    (products_first_once_27
       ? _GEN_25
       : ~products_first_once_27 & (_products_low_T_95 ^ products_enabledA_5[2])
           ? _products_first_mag_T_82
           : 9'h0) ^ {9{_products_low_T_95}};	
  wire [11:0]  _products_first_T_264 =
    {_products_first_add_T_26[8], _products_first_add_T_26, 1'h0, products_enabledA_5[1]}
    + {{3{_products_first_T_251[8]}}, _products_first_T_251}
    + {9'h0, _products_low_T_95, 2'h0};	
  wire         products_second_once_26 =
    products_enabledA_5[4] ^ ~io_eight & products_enabledA_5[3];	
  wire [8:0]   _products_second_T_293 =
    (products_second_once_26
       ? _GEN_26
       : ~products_second_once_26 & (products_enabledA_5[5] ^ products_enabledA_5[4])
           ? _products_second_mag_T_82
           : 9'h0) ^ {9{products_enabledA_5[5]}};	
  wire         products_second_once_27 = products_enabledA_5[6] ^ products_enabledA_5[5];	
  wire [8:0]   _products_second_add_T_26 =
    (products_second_once_27
       ? _GEN_26
       : ~products_second_once_27 & (_products_high_T_53 ^ products_enabledA_5[6])
           ? _products_second_mag_T_82
           : 9'h0) ^ {9{_products_high_T_53}};	
  wire [11:0]  _products_second_T_306 =
    {_products_second_add_T_26[8],
     _products_second_add_T_26,
     1'h0,
     products_enabledA_5[5]} + {{3{_products_second_T_293[8]}}, _products_second_T_293}
    + {9'h0, _products_high_T_53, 2'h0};	
  wire [15:0]  products_13 =
    {{4{_products_first_T_264[11]}}, _products_first_T_264}
    + (io_eight
         ? {{4{_products_second_T_306[11]}}, _products_second_T_306}
         : {_products_second_T_306, 4'h0});	
  wire [7:0]   products_enabledA_6 =
    io_useUpper
      ? (io_iq4
           ? casez_tmp_17
           : io_q4
               ? {{4{_products_weight_linear_T_42[3]}}, _products_weight_linear_T_42}
               : io_vs1[119:112])
      : 8'h0;	
  wire         _products_low_T_102 = products_enabledA_6[3] ^ io_eight;	
  wire         _products_high_T_57 = products_enabledA_6[7] ^ io_eight;	
  wire [8:0]   _products_first_T_270 =
    (products_enabledA_6[0]
       ? _GEN_27
       : ~(products_enabledA_6[0]) & (products_enabledA_6[1] ^ products_enabledA_6[0])
           ? _products_first_mag_T_88
           : 9'h0) ^ {9{products_enabledA_6[1]}};	
  wire         products_first_once_29 = products_enabledA_6[2] ^ products_enabledA_6[1];	
  wire [8:0]   _products_first_add_T_28 =
    (products_first_once_29
       ? _GEN_27
       : ~products_first_once_29 & (_products_low_T_102 ^ products_enabledA_6[2])
           ? _products_first_mag_T_88
           : 9'h0) ^ {9{_products_low_T_102}};	
  wire [11:0]  _products_first_T_283 =
    {_products_first_add_T_28[8], _products_first_add_T_28, 1'h0, products_enabledA_6[1]}
    + {{3{_products_first_T_270[8]}}, _products_first_T_270}
    + {9'h0, _products_low_T_102, 2'h0};	
  wire         products_second_once_28 =
    products_enabledA_6[4] ^ ~io_eight & products_enabledA_6[3];	
  wire [8:0]   _products_second_T_315 =
    (products_second_once_28
       ? _GEN_28
       : ~products_second_once_28 & (products_enabledA_6[5] ^ products_enabledA_6[4])
           ? _products_second_mag_T_88
           : 9'h0) ^ {9{products_enabledA_6[5]}};	
  wire         products_second_once_29 = products_enabledA_6[6] ^ products_enabledA_6[5];	
  wire [8:0]   _products_second_add_T_28 =
    (products_second_once_29
       ? _GEN_28
       : ~products_second_once_29 & (_products_high_T_57 ^ products_enabledA_6[6])
           ? _products_second_mag_T_88
           : 9'h0) ^ {9{_products_high_T_57}};	
  wire [11:0]  _products_second_T_328 =
    {_products_second_add_T_28[8],
     _products_second_add_T_28,
     1'h0,
     products_enabledA_6[5]} + {{3{_products_second_T_315[8]}}, _products_second_T_315}
    + {9'h0, _products_high_T_57, 2'h0};	
  wire [15:0]  products_14 =
    {{4{_products_first_T_283[11]}}, _products_first_T_283}
    + (io_eight
         ? {{4{_products_second_T_328[11]}}, _products_second_T_328}
         : {_products_second_T_328, 4'h0});	
  wire [7:0]   products_enabledA_7 =
    io_useUpper
      ? (io_iq4
           ? casez_tmp_18
           : io_q4
               ? {{4{_products_weight_linear_T_45[3]}}, _products_weight_linear_T_45}
               : io_vs1[127:120])
      : 8'h0;	
  wire         _products_low_T_109 = products_enabledA_7[3] ^ io_eight;	
  wire         _products_high_T_61 = products_enabledA_7[7] ^ io_eight;	
  wire [8:0]   _products_first_T_289 =
    (products_enabledA_7[0]
       ? _GEN_29
       : ~(products_enabledA_7[0]) & (products_enabledA_7[1] ^ products_enabledA_7[0])
           ? _products_first_mag_T_94
           : 9'h0) ^ {9{products_enabledA_7[1]}};	
  wire         products_first_once_31 = products_enabledA_7[2] ^ products_enabledA_7[1];	
  wire [8:0]   _products_first_add_T_30 =
    (products_first_once_31
       ? _GEN_29
       : ~products_first_once_31 & (_products_low_T_109 ^ products_enabledA_7[2])
           ? _products_first_mag_T_94
           : 9'h0) ^ {9{_products_low_T_109}};	
  wire [11:0]  _products_first_T_302 =
    {_products_first_add_T_30[8], _products_first_add_T_30, 1'h0, products_enabledA_7[1]}
    + {{3{_products_first_T_289[8]}}, _products_first_T_289}
    + {9'h0, _products_low_T_109, 2'h0};	
  wire         products_second_once_30 =
    products_enabledA_7[4] ^ ~io_eight & products_enabledA_7[3];	
  wire [8:0]   _products_second_T_337 =
    (products_second_once_30
       ? _GEN_30
       : ~products_second_once_30 & (products_enabledA_7[5] ^ products_enabledA_7[4])
           ? _products_second_mag_T_94
           : 9'h0) ^ {9{products_enabledA_7[5]}};	
  wire         products_second_once_31 = products_enabledA_7[6] ^ products_enabledA_7[5];	
  wire [8:0]   _products_second_add_T_30 =
    (products_second_once_31
       ? _GEN_30
       : ~products_second_once_31 & (_products_high_T_61 ^ products_enabledA_7[6])
           ? _products_second_mag_T_94
           : 9'h0) ^ {9{_products_high_T_61}};	
  wire [11:0]  _products_second_T_350 =
    {_products_second_add_T_30[8],
     _products_second_add_T_30,
     1'h0,
     products_enabledA_7[5]} + {{3{_products_second_T_337[8]}}, _products_second_T_337}
    + {9'h0, _products_high_T_61, 2'h0};	
  wire [15:0]  products_15 =
    {{4{_products_first_T_302[11]}}, _products_first_T_302}
    + (io_eight
         ? {{4{_products_second_T_350[11]}}, _products_second_T_350}
         : {_products_second_T_350, 4'h0});	
  wire [7:0]   io_vd_write_more_lanes_byte =
    io_dual ? io_vs1[7:0] : {1'h1, io_vs1[6:0] & 7'h55 | 7'h8};	
  wire [8:0]   _io_vd_write_more_lanes_T_4 =
    (io_vd_write_more_lanes_byte[0]
       ? _GEN_31
       : ~(io_vd_write_more_lanes_byte[0])
         & (io_vd_write_more_lanes_byte[1] ^ io_vd_write_more_lanes_byte[0])
           ? _io_vd_write_more_lanes_mag_T_148
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte[1]}};	
  wire         io_vd_write_more_lanes_once_1 =
    io_vd_write_more_lanes_byte[2] ^ io_vd_write_more_lanes_byte[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T =
    (io_vd_write_more_lanes_once_1
       ? _GEN_31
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
       ? _GEN_32
       : ~(io_vd_write_more_lanes_byte[4])
         & (io_vd_write_more_lanes_byte[5] ^ io_vd_write_more_lanes_byte[4])
           ? _io_vd_write_more_lanes_mag_T_154
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte[5]}};	
  wire         io_vd_write_more_lanes_once_3 =
    io_vd_write_more_lanes_byte[6] ^ io_vd_write_more_lanes_byte[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_2 =
    (io_vd_write_more_lanes_once_3
       ? _GEN_32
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
       ? _GEN_33
       : ~(io_vd_write_more_lanes_byte_1[0])
         & (io_vd_write_more_lanes_byte_1[1] ^ io_vd_write_more_lanes_byte_1[0])
           ? _io_vd_write_more_lanes_mag_T_160
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_1[1]}};	
  wire         io_vd_write_more_lanes_once_5 =
    io_vd_write_more_lanes_byte_1[2] ^ io_vd_write_more_lanes_byte_1[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_4 =
    (io_vd_write_more_lanes_once_5
       ? _GEN_33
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
       ? _GEN_34
       : ~(io_vd_write_more_lanes_byte_1[4])
         & (io_vd_write_more_lanes_byte_1[5] ^ io_vd_write_more_lanes_byte_1[4])
           ? _io_vd_write_more_lanes_mag_T_166
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_1[5]}};	
  wire         io_vd_write_more_lanes_once_7 =
    io_vd_write_more_lanes_byte_1[6] ^ io_vd_write_more_lanes_byte_1[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_6 =
    (io_vd_write_more_lanes_once_7
       ? _GEN_34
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
       ? _GEN_35
       : ~(io_vd_write_more_lanes_byte_2[0])
         & (io_vd_write_more_lanes_byte_2[1] ^ io_vd_write_more_lanes_byte_2[0])
           ? _io_vd_write_more_lanes_mag_T_172
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_2[1]}};	
  wire         io_vd_write_more_lanes_once_9 =
    io_vd_write_more_lanes_byte_2[2] ^ io_vd_write_more_lanes_byte_2[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_8 =
    (io_vd_write_more_lanes_once_9
       ? _GEN_35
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
       ? _GEN_36
       : ~(io_vd_write_more_lanes_byte_2[4])
         & (io_vd_write_more_lanes_byte_2[5] ^ io_vd_write_more_lanes_byte_2[4])
           ? _io_vd_write_more_lanes_mag_T_178
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_2[5]}};	
  wire         io_vd_write_more_lanes_once_11 =
    io_vd_write_more_lanes_byte_2[6] ^ io_vd_write_more_lanes_byte_2[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_10 =
    (io_vd_write_more_lanes_once_11
       ? _GEN_36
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
       ? _GEN_37
       : ~(io_vd_write_more_lanes_byte_3[0])
         & (io_vd_write_more_lanes_byte_3[1] ^ io_vd_write_more_lanes_byte_3[0])
           ? _io_vd_write_more_lanes_mag_T_184
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_3[1]}};	
  wire         io_vd_write_more_lanes_once_13 =
    io_vd_write_more_lanes_byte_3[2] ^ io_vd_write_more_lanes_byte_3[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_12 =
    (io_vd_write_more_lanes_once_13
       ? _GEN_37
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
       ? _GEN_38
       : ~(io_vd_write_more_lanes_byte_3[4])
         & (io_vd_write_more_lanes_byte_3[5] ^ io_vd_write_more_lanes_byte_3[4])
           ? _io_vd_write_more_lanes_mag_T_190
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_3[5]}};	
  wire         io_vd_write_more_lanes_once_15 =
    io_vd_write_more_lanes_byte_3[6] ^ io_vd_write_more_lanes_byte_3[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_14 =
    (io_vd_write_more_lanes_once_15
       ? _GEN_38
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
       ? _GEN_31
       : ~(io_vd_write_more_lanes_byte_4[0])
         & (io_vd_write_more_lanes_byte_4[1] ^ io_vd_write_more_lanes_byte_4[0])
           ? _io_vd_write_more_lanes_mag_T_148
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_4[1]}};	
  wire         io_vd_write_more_lanes_once_17 =
    io_vd_write_more_lanes_byte_4[2] ^ io_vd_write_more_lanes_byte_4[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_16 =
    (io_vd_write_more_lanes_once_17
       ? _GEN_31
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
       ? _GEN_32
       : ~(io_vd_write_more_lanes_byte_4[4])
         & (io_vd_write_more_lanes_byte_4[5] ^ io_vd_write_more_lanes_byte_4[4])
           ? _io_vd_write_more_lanes_mag_T_154
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_4[5]}};	
  wire         io_vd_write_more_lanes_once_19 =
    io_vd_write_more_lanes_byte_4[6] ^ io_vd_write_more_lanes_byte_4[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_18 =
    (io_vd_write_more_lanes_once_19
       ? _GEN_32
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
       ? _GEN_33
       : ~(io_vd_write_more_lanes_byte_5[0])
         & (io_vd_write_more_lanes_byte_5[1] ^ io_vd_write_more_lanes_byte_5[0])
           ? _io_vd_write_more_lanes_mag_T_160
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_5[1]}};	
  wire         io_vd_write_more_lanes_once_21 =
    io_vd_write_more_lanes_byte_5[2] ^ io_vd_write_more_lanes_byte_5[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_20 =
    (io_vd_write_more_lanes_once_21
       ? _GEN_33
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
       ? _GEN_34
       : ~(io_vd_write_more_lanes_byte_5[4])
         & (io_vd_write_more_lanes_byte_5[5] ^ io_vd_write_more_lanes_byte_5[4])
           ? _io_vd_write_more_lanes_mag_T_166
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_5[5]}};	
  wire         io_vd_write_more_lanes_once_23 =
    io_vd_write_more_lanes_byte_5[6] ^ io_vd_write_more_lanes_byte_5[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_22 =
    (io_vd_write_more_lanes_once_23
       ? _GEN_34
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
       ? _GEN_35
       : ~(io_vd_write_more_lanes_byte_6[0])
         & (io_vd_write_more_lanes_byte_6[1] ^ io_vd_write_more_lanes_byte_6[0])
           ? _io_vd_write_more_lanes_mag_T_172
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_6[1]}};	
  wire         io_vd_write_more_lanes_once_25 =
    io_vd_write_more_lanes_byte_6[2] ^ io_vd_write_more_lanes_byte_6[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_24 =
    (io_vd_write_more_lanes_once_25
       ? _GEN_35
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
       ? _GEN_36
       : ~(io_vd_write_more_lanes_byte_6[4])
         & (io_vd_write_more_lanes_byte_6[5] ^ io_vd_write_more_lanes_byte_6[4])
           ? _io_vd_write_more_lanes_mag_T_178
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_6[5]}};	
  wire         io_vd_write_more_lanes_once_27 =
    io_vd_write_more_lanes_byte_6[6] ^ io_vd_write_more_lanes_byte_6[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_26 =
    (io_vd_write_more_lanes_once_27
       ? _GEN_36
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
       ? _GEN_37
       : ~(io_vd_write_more_lanes_byte_7[0])
         & (io_vd_write_more_lanes_byte_7[1] ^ io_vd_write_more_lanes_byte_7[0])
           ? _io_vd_write_more_lanes_mag_T_184
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_7[1]}};	
  wire         io_vd_write_more_lanes_once_29 =
    io_vd_write_more_lanes_byte_7[2] ^ io_vd_write_more_lanes_byte_7[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_28 =
    (io_vd_write_more_lanes_once_29
       ? _GEN_37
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
       ? _GEN_38
       : ~(io_vd_write_more_lanes_byte_7[4])
         & (io_vd_write_more_lanes_byte_7[5] ^ io_vd_write_more_lanes_byte_7[4])
           ? _io_vd_write_more_lanes_mag_T_190
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_7[5]}};	
  wire         io_vd_write_more_lanes_once_31 =
    io_vd_write_more_lanes_byte_7[6] ^ io_vd_write_more_lanes_byte_7[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_30 =
    (io_vd_write_more_lanes_once_31
       ? _GEN_38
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
       ? _GEN_31
       : ~(io_vd_write_more_lanes_byte_8[0])
         & (io_vd_write_more_lanes_byte_8[1] ^ io_vd_write_more_lanes_byte_8[0])
           ? _io_vd_write_more_lanes_mag_T_148
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_8[1]}};	
  wire         io_vd_write_more_lanes_once_33 =
    io_vd_write_more_lanes_byte_8[2] ^ io_vd_write_more_lanes_byte_8[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_32 =
    (io_vd_write_more_lanes_once_33
       ? _GEN_31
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
       ? _GEN_32
       : ~(io_vd_write_more_lanes_byte_8[4])
         & (io_vd_write_more_lanes_byte_8[5] ^ io_vd_write_more_lanes_byte_8[4])
           ? _io_vd_write_more_lanes_mag_T_154
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_8[5]}};	
  wire         io_vd_write_more_lanes_once_35 =
    io_vd_write_more_lanes_byte_8[6] ^ io_vd_write_more_lanes_byte_8[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_34 =
    (io_vd_write_more_lanes_once_35
       ? _GEN_32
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
       ? _GEN_33
       : ~(io_vd_write_more_lanes_byte_9[0])
         & (io_vd_write_more_lanes_byte_9[1] ^ io_vd_write_more_lanes_byte_9[0])
           ? _io_vd_write_more_lanes_mag_T_160
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_9[1]}};	
  wire         io_vd_write_more_lanes_once_37 =
    io_vd_write_more_lanes_byte_9[2] ^ io_vd_write_more_lanes_byte_9[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_36 =
    (io_vd_write_more_lanes_once_37
       ? _GEN_33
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
       ? _GEN_34
       : ~(io_vd_write_more_lanes_byte_9[4])
         & (io_vd_write_more_lanes_byte_9[5] ^ io_vd_write_more_lanes_byte_9[4])
           ? _io_vd_write_more_lanes_mag_T_166
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_9[5]}};	
  wire         io_vd_write_more_lanes_once_39 =
    io_vd_write_more_lanes_byte_9[6] ^ io_vd_write_more_lanes_byte_9[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_38 =
    (io_vd_write_more_lanes_once_39
       ? _GEN_34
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
       ? _GEN_35
       : ~(io_vd_write_more_lanes_byte_10[0])
         & (io_vd_write_more_lanes_byte_10[1] ^ io_vd_write_more_lanes_byte_10[0])
           ? _io_vd_write_more_lanes_mag_T_172
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_10[1]}};	
  wire         io_vd_write_more_lanes_once_41 =
    io_vd_write_more_lanes_byte_10[2] ^ io_vd_write_more_lanes_byte_10[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_40 =
    (io_vd_write_more_lanes_once_41
       ? _GEN_35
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
       ? _GEN_36
       : ~(io_vd_write_more_lanes_byte_10[4])
         & (io_vd_write_more_lanes_byte_10[5] ^ io_vd_write_more_lanes_byte_10[4])
           ? _io_vd_write_more_lanes_mag_T_178
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_10[5]}};	
  wire         io_vd_write_more_lanes_once_43 =
    io_vd_write_more_lanes_byte_10[6] ^ io_vd_write_more_lanes_byte_10[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_42 =
    (io_vd_write_more_lanes_once_43
       ? _GEN_36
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
       ? _GEN_37
       : ~(io_vd_write_more_lanes_byte_11[0])
         & (io_vd_write_more_lanes_byte_11[1] ^ io_vd_write_more_lanes_byte_11[0])
           ? _io_vd_write_more_lanes_mag_T_184
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_11[1]}};	
  wire         io_vd_write_more_lanes_once_45 =
    io_vd_write_more_lanes_byte_11[2] ^ io_vd_write_more_lanes_byte_11[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_44 =
    (io_vd_write_more_lanes_once_45
       ? _GEN_37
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
       ? _GEN_38
       : ~(io_vd_write_more_lanes_byte_11[4])
         & (io_vd_write_more_lanes_byte_11[5] ^ io_vd_write_more_lanes_byte_11[4])
           ? _io_vd_write_more_lanes_mag_T_190
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_11[5]}};	
  wire         io_vd_write_more_lanes_once_47 =
    io_vd_write_more_lanes_byte_11[6] ^ io_vd_write_more_lanes_byte_11[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_46 =
    (io_vd_write_more_lanes_once_47
       ? _GEN_38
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
       ? _GEN_31
       : ~(io_vd_write_more_lanes_byte_12[0])
         & (io_vd_write_more_lanes_byte_12[1] ^ io_vd_write_more_lanes_byte_12[0])
           ? _io_vd_write_more_lanes_mag_T_148
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_12[1]}};	
  wire         io_vd_write_more_lanes_once_49 =
    io_vd_write_more_lanes_byte_12[2] ^ io_vd_write_more_lanes_byte_12[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_48 =
    (io_vd_write_more_lanes_once_49
       ? _GEN_31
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
       ? _GEN_32
       : ~(io_vd_write_more_lanes_byte_12[4])
         & (io_vd_write_more_lanes_byte_12[5] ^ io_vd_write_more_lanes_byte_12[4])
           ? _io_vd_write_more_lanes_mag_T_154
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_12[5]}};	
  wire         io_vd_write_more_lanes_once_51 =
    io_vd_write_more_lanes_byte_12[6] ^ io_vd_write_more_lanes_byte_12[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_50 =
    (io_vd_write_more_lanes_once_51
       ? _GEN_32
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
       ? _GEN_33
       : ~(io_vd_write_more_lanes_byte_13[0])
         & (io_vd_write_more_lanes_byte_13[1] ^ io_vd_write_more_lanes_byte_13[0])
           ? _io_vd_write_more_lanes_mag_T_160
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_13[1]}};	
  wire         io_vd_write_more_lanes_once_53 =
    io_vd_write_more_lanes_byte_13[2] ^ io_vd_write_more_lanes_byte_13[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_52 =
    (io_vd_write_more_lanes_once_53
       ? _GEN_33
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
       ? _GEN_34
       : ~(io_vd_write_more_lanes_byte_13[4])
         & (io_vd_write_more_lanes_byte_13[5] ^ io_vd_write_more_lanes_byte_13[4])
           ? _io_vd_write_more_lanes_mag_T_166
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_13[5]}};	
  wire         io_vd_write_more_lanes_once_55 =
    io_vd_write_more_lanes_byte_13[6] ^ io_vd_write_more_lanes_byte_13[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_54 =
    (io_vd_write_more_lanes_once_55
       ? _GEN_34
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
       ? _GEN_35
       : ~(io_vd_write_more_lanes_byte_14[0])
         & (io_vd_write_more_lanes_byte_14[1] ^ io_vd_write_more_lanes_byte_14[0])
           ? _io_vd_write_more_lanes_mag_T_172
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_14[1]}};	
  wire         io_vd_write_more_lanes_once_57 =
    io_vd_write_more_lanes_byte_14[2] ^ io_vd_write_more_lanes_byte_14[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_56 =
    (io_vd_write_more_lanes_once_57
       ? _GEN_35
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
       ? _GEN_36
       : ~(io_vd_write_more_lanes_byte_14[4])
         & (io_vd_write_more_lanes_byte_14[5] ^ io_vd_write_more_lanes_byte_14[4])
           ? _io_vd_write_more_lanes_mag_T_178
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_14[5]}};	
  wire         io_vd_write_more_lanes_once_59 =
    io_vd_write_more_lanes_byte_14[6] ^ io_vd_write_more_lanes_byte_14[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_58 =
    (io_vd_write_more_lanes_once_59
       ? _GEN_36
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
       ? _GEN_37
       : ~(io_vd_write_more_lanes_byte_15[0])
         & (io_vd_write_more_lanes_byte_15[1] ^ io_vd_write_more_lanes_byte_15[0])
           ? _io_vd_write_more_lanes_mag_T_184
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_15[1]}};	
  wire         io_vd_write_more_lanes_once_61 =
    io_vd_write_more_lanes_byte_15[2] ^ io_vd_write_more_lanes_byte_15[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_60 =
    (io_vd_write_more_lanes_once_61
       ? _GEN_37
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
       ? _GEN_38
       : ~(io_vd_write_more_lanes_byte_15[4])
         & (io_vd_write_more_lanes_byte_15[5] ^ io_vd_write_more_lanes_byte_15[4])
           ? _io_vd_write_more_lanes_mag_T_190
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_15[5]}};	
  wire         io_vd_write_more_lanes_once_63 =
    io_vd_write_more_lanes_byte_15[6] ^ io_vd_write_more_lanes_byte_15[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_62 =
    (io_vd_write_more_lanes_once_63
       ? _GEN_38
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
  wire [19:0]  _GEN_40 =
    io_vd_first_extra_0 & io_vd_first_extra_1 | _GEN_39 & io_vd_first_extra_0 | _GEN_39
    & io_vd_first_extra_1;	
  wire [31:0]  io_vd_first_0 =
    {12'h0, io_vd_first_extra_0 ^ io_vd_first_extra_1}
    ^ {{14{io_vd_dots_0[17]}}, io_vd_dots_0};	
  wire [30:0]  _GEN_41 = {10'h0, _GEN_40, 1'h0};	
  wire [31:0]  _io_vd_nextLow_T =
    (io_vd_first_0 ^ {11'h0, _GEN_40, 1'h0} ^ io_vd_baseS1)
    + {io_vd_first_0[30:0] & _GEN_41 | io_vd_first_0[30:0] & io_vd_baseS1[30:0] | _GEN_41
         & io_vd_baseS1[30:0],
       1'h0};	
  wire [31:0]  io_vd_write_rest_operand =
    io_vd_write_dualS1
      ? {io_vd_dots_3[15:0], io_vd_dots_2[15:0]}
      : {{14{io_vd_dots_1[17]}}, io_vd_dots_1};	
  wire [32:0]  _io_vd_write_rest_joined_T_5 =
    {io_vd_sidePrior_0[31:16], ~io_vd_write_dualS1, io_vd_sidePrior_0[15:0]}
    + {io_vd_write_rest_operand[31:16], 1'h0, io_vd_write_rest_operand[15:0]};	
  wire [31:0]  io_vd_write_rest_operand_1 =
    io_vd_write_dualS1
      ? {io_vd_write_other_1[14],
         io_vd_write_other_1,
         io_vd_write_other_0[14],
         io_vd_write_other_0}
      : {{14{io_vd_dots_2[17]}}, io_vd_dots_2};	
  wire [32:0]  _io_vd_write_rest_joined_T_11 =
    {io_vd_sidePrior_1[31:16], ~io_vd_write_dualS1, io_vd_sidePrior_1[15:0]}
    + {io_vd_write_rest_operand_1[31:16], 1'h0, io_vd_write_rest_operand_1[15:0]};	
  wire [31:0]  io_vd_write_rest_operand_2 =
    io_vd_write_dualS1
      ? {io_vd_write_other_3[14],
         io_vd_write_other_3,
         io_vd_write_other_2[14],
         io_vd_write_other_2}
      : {{14{io_vd_dots_3[17]}}, io_vd_dots_3};	
  wire [32:0]  _io_vd_write_rest_joined_T_17 =
    {io_vd_sidePrior_2[31:16], ~io_vd_write_dualS1, io_vd_sidePrior_2[15:0]}
    + {io_vd_write_rest_operand_2[31:16], 1'h0, io_vd_write_rest_operand_2[15:0]};	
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
        {io_vd_write_dualS1
           ? io_vd_baseS1[31:16] + io_vd_dots_1[15:0]
           : _io_vd_nextLow_T[31:16],
         _io_vd_nextLow_T[15:0]};	
      io_vd_groupedS2 <= groupedS1;	
    end
    if (validS1 & groupedS1) begin	
      io_vd_high_0 <=
        {_io_vd_write_rest_joined_T_5[32:17], _io_vd_write_rest_joined_T_5[15:0]};	
      io_vd_high_1 <=
        {_io_vd_write_rest_joined_T_11[32:17], _io_vd_write_rest_joined_T_11[15:0]};	
      io_vd_high_2 <=
        {_io_vd_write_rest_joined_T_17[32:17], _io_vd_write_rest_joined_T_17[15:0]};	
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


module OldDot(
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
    OldUnit dot(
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
    `else  
      `define INIT_RANDOM_PROLOG_ `INIT_RANDOM #`RANDOMIZE_DELAY begin end
    `endif 
  `else  
    `define INIT_RANDOM_PROLOG_
  `endif 
`endif 


`ifndef SYNTHESIS
  `ifndef ENABLE_INITIAL_REG_
    `define ENABLE_INITIAL_REG_
  `endif 
`endif 


`ifndef SYNTHESIS
  `ifndef ENABLE_INITIAL_MEM_
    `define ENABLE_INITIAL_MEM_
  `endif 
`endif 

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
                 io_mx48,	
                 io_dual,	
                 io_eight,	
  input  [1:0]   io_groupIndex,	
  input  [127:0] io_groupOldVd,	
  output [127:0] io_vd	
);

  wire [3:0]   products_weight_nibble = io_highNibble ? io_vs1[7:4] : io_vs1[3:0];	
  wire [3:0]   _products_weight_linear_T = products_weight_nibble ^ 4'h8;	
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
  wire [7:0]   products_weight =
    io_iq4
      ? casez_tmp
      : io_q4
          ? {{4{_products_weight_linear_T[3]}}, _products_weight_linear_T}
          : io_vs1[7:0];	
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
  reg  [3:0]   casez_tmp_4;	
  always_comb begin	
    casez (products_weight[3:0])	
      4'b0000:
        casez_tmp_4 = 4'h0;	
      4'b0001:
        casez_tmp_4 = 4'h1;	
      4'b0010:
        casez_tmp_4 = 4'h2;	
      4'b0011:
        casez_tmp_4 = 4'h3;	
      4'b0100:
        casez_tmp_4 = 4'h4;	
      4'b0101:
        casez_tmp_4 = 4'h6;	
      4'b0110:
        casez_tmp_4 = 4'h4;	
      4'b0111:
        casez_tmp_4 = 4'h6;	
      4'b1000:
        casez_tmp_4 = 4'h0;	
      4'b1001:
        casez_tmp_4 = 4'hF;	
      4'b1010:
        casez_tmp_4 = 4'hE;	
      4'b1011:
        casez_tmp_4 = 4'hD;	
      4'b1100:
        casez_tmp_4 = 4'hC;	
      4'b1101:
        casez_tmp_4 = 4'hA;	
      4'b1110:
        casez_tmp_4 = 4'hC;	
      default:
        casez_tmp_4 = 4'hA;	
    endcase	
  end 
  reg  [3:0]   casez_tmp_5;	
  always_comb begin	
    casez (products_weight[7:4])	
      4'b0000:
        casez_tmp_5 = 4'h0;	
      4'b0001:
        casez_tmp_5 = 4'h1;	
      4'b0010:
        casez_tmp_5 = 4'h2;	
      4'b0011:
        casez_tmp_5 = 4'h3;	
      4'b0100:
        casez_tmp_5 = 4'h4;	
      4'b0101:
        casez_tmp_5 = 4'h6;	
      4'b0110:
        casez_tmp_5 = 4'h4;	
      4'b0111:
        casez_tmp_5 = 4'h6;	
      4'b1000:
        casez_tmp_5 = 4'h0;	
      4'b1001:
        casez_tmp_5 = 4'hF;	
      4'b1010:
        casez_tmp_5 = 4'hE;	
      4'b1011:
        casez_tmp_5 = 4'hD;	
      4'b1100:
        casez_tmp_5 = 4'hC;	
      4'b1101:
        casez_tmp_5 = 4'hA;	
      4'b1110:
        casez_tmp_5 = 4'hC;	
      default:
        casez_tmp_5 = 4'hA;	
    endcase	
  end 
  wire [3:0]   products_weight_nibble_1 = io_highNibble ? io_vs1[15:12] : io_vs1[11:8];	
  wire [3:0]   _products_weight_linear_T_3 = products_weight_nibble_1 ^ 4'h8;	
  reg  [7:0]   casez_tmp_6;	
  always_comb begin	
    casez (io_iq4 ? products_weight_nibble_1 : 4'h0)	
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
  wire [7:0]   products_weight_1 =
    io_iq4
      ? casez_tmp_6
      : io_q4
          ? {{4{_products_weight_linear_T_3[3]}}, _products_weight_linear_T_3}
          : io_vs1[15:8];	
  reg  [3:0]   casez_tmp_7;	
  always_comb begin	
    casez (products_weight_1[3:0])	
      4'b0000:
        casez_tmp_7 = 4'h0;	
      4'b0001:
        casez_tmp_7 = 4'h1;	
      4'b0010:
        casez_tmp_7 = 4'h2;	
      4'b0011:
        casez_tmp_7 = 4'h3;	
      4'b0100:
        casez_tmp_7 = 4'h4;	
      4'b0101:
        casez_tmp_7 = 4'h6;	
      4'b0110:
        casez_tmp_7 = 4'h4;	
      4'b0111:
        casez_tmp_7 = 4'h6;	
      4'b1000:
        casez_tmp_7 = 4'h0;	
      4'b1001:
        casez_tmp_7 = 4'hF;	
      4'b1010:
        casez_tmp_7 = 4'hE;	
      4'b1011:
        casez_tmp_7 = 4'hD;	
      4'b1100:
        casez_tmp_7 = 4'hC;	
      4'b1101:
        casez_tmp_7 = 4'hA;	
      4'b1110:
        casez_tmp_7 = 4'hC;	
      default:
        casez_tmp_7 = 4'hA;	
    endcase	
  end 
  reg  [3:0]   casez_tmp_8;	
  always_comb begin	
    casez (products_weight_1[7:4])	
      4'b0000:
        casez_tmp_8 = 4'h0;	
      4'b0001:
        casez_tmp_8 = 4'h1;	
      4'b0010:
        casez_tmp_8 = 4'h2;	
      4'b0011:
        casez_tmp_8 = 4'h3;	
      4'b0100:
        casez_tmp_8 = 4'h4;	
      4'b0101:
        casez_tmp_8 = 4'h6;	
      4'b0110:
        casez_tmp_8 = 4'h4;	
      4'b0111:
        casez_tmp_8 = 4'h6;	
      4'b1000:
        casez_tmp_8 = 4'h0;	
      4'b1001:
        casez_tmp_8 = 4'hF;	
      4'b1010:
        casez_tmp_8 = 4'hE;	
      4'b1011:
        casez_tmp_8 = 4'hD;	
      4'b1100:
        casez_tmp_8 = 4'hC;	
      4'b1101:
        casez_tmp_8 = 4'hA;	
      4'b1110:
        casez_tmp_8 = 4'hC;	
      default:
        casez_tmp_8 = 4'hA;	
    endcase	
  end 
  wire [3:0]   products_weight_nibble_2 = io_highNibble ? io_vs1[23:20] : io_vs1[19:16];	
  wire [3:0]   _products_weight_linear_T_6 = products_weight_nibble_2 ^ 4'h8;	
  reg  [7:0]   casez_tmp_9;	
  always_comb begin	
    casez (io_iq4 ? products_weight_nibble_2 : 4'h0)	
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
  wire [7:0]   products_weight_2 =
    io_iq4
      ? casez_tmp_9
      : io_q4
          ? {{4{_products_weight_linear_T_6[3]}}, _products_weight_linear_T_6}
          : io_vs1[23:16];	
  reg  [3:0]   casez_tmp_10;	
  always_comb begin	
    casez (products_weight_2[3:0])	
      4'b0000:
        casez_tmp_10 = 4'h0;	
      4'b0001:
        casez_tmp_10 = 4'h1;	
      4'b0010:
        casez_tmp_10 = 4'h2;	
      4'b0011:
        casez_tmp_10 = 4'h3;	
      4'b0100:
        casez_tmp_10 = 4'h4;	
      4'b0101:
        casez_tmp_10 = 4'h6;	
      4'b0110:
        casez_tmp_10 = 4'h4;	
      4'b0111:
        casez_tmp_10 = 4'h6;	
      4'b1000:
        casez_tmp_10 = 4'h0;	
      4'b1001:
        casez_tmp_10 = 4'hF;	
      4'b1010:
        casez_tmp_10 = 4'hE;	
      4'b1011:
        casez_tmp_10 = 4'hD;	
      4'b1100:
        casez_tmp_10 = 4'hC;	
      4'b1101:
        casez_tmp_10 = 4'hA;	
      4'b1110:
        casez_tmp_10 = 4'hC;	
      default:
        casez_tmp_10 = 4'hA;	
    endcase	
  end 
  reg  [3:0]   casez_tmp_11;	
  always_comb begin	
    casez (products_weight_2[7:4])	
      4'b0000:
        casez_tmp_11 = 4'h0;	
      4'b0001:
        casez_tmp_11 = 4'h1;	
      4'b0010:
        casez_tmp_11 = 4'h2;	
      4'b0011:
        casez_tmp_11 = 4'h3;	
      4'b0100:
        casez_tmp_11 = 4'h4;	
      4'b0101:
        casez_tmp_11 = 4'h6;	
      4'b0110:
        casez_tmp_11 = 4'h4;	
      4'b0111:
        casez_tmp_11 = 4'h6;	
      4'b1000:
        casez_tmp_11 = 4'h0;	
      4'b1001:
        casez_tmp_11 = 4'hF;	
      4'b1010:
        casez_tmp_11 = 4'hE;	
      4'b1011:
        casez_tmp_11 = 4'hD;	
      4'b1100:
        casez_tmp_11 = 4'hC;	
      4'b1101:
        casez_tmp_11 = 4'hA;	
      4'b1110:
        casez_tmp_11 = 4'hC;	
      default:
        casez_tmp_11 = 4'hA;	
    endcase	
  end 
  wire [3:0]   products_weight_nibble_3 = io_highNibble ? io_vs1[31:28] : io_vs1[27:24];	
  wire [3:0]   _products_weight_linear_T_9 = products_weight_nibble_3 ^ 4'h8;	
  reg  [7:0]   casez_tmp_12;	
  always_comb begin	
    casez (io_iq4 ? products_weight_nibble_3 : 4'h0)	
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
  wire [7:0]   products_weight_3 =
    io_iq4
      ? casez_tmp_12
      : io_q4
          ? {{4{_products_weight_linear_T_9[3]}}, _products_weight_linear_T_9}
          : io_vs1[31:24];	
  reg  [3:0]   casez_tmp_13;	
  always_comb begin	
    casez (products_weight_3[3:0])	
      4'b0000:
        casez_tmp_13 = 4'h0;	
      4'b0001:
        casez_tmp_13 = 4'h1;	
      4'b0010:
        casez_tmp_13 = 4'h2;	
      4'b0011:
        casez_tmp_13 = 4'h3;	
      4'b0100:
        casez_tmp_13 = 4'h4;	
      4'b0101:
        casez_tmp_13 = 4'h6;	
      4'b0110:
        casez_tmp_13 = 4'h4;	
      4'b0111:
        casez_tmp_13 = 4'h6;	
      4'b1000:
        casez_tmp_13 = 4'h0;	
      4'b1001:
        casez_tmp_13 = 4'hF;	
      4'b1010:
        casez_tmp_13 = 4'hE;	
      4'b1011:
        casez_tmp_13 = 4'hD;	
      4'b1100:
        casez_tmp_13 = 4'hC;	
      4'b1101:
        casez_tmp_13 = 4'hA;	
      4'b1110:
        casez_tmp_13 = 4'hC;	
      default:
        casez_tmp_13 = 4'hA;	
    endcase	
  end 
  reg  [3:0]   casez_tmp_14;	
  always_comb begin	
    casez (products_weight_3[7:4])	
      4'b0000:
        casez_tmp_14 = 4'h0;	
      4'b0001:
        casez_tmp_14 = 4'h1;	
      4'b0010:
        casez_tmp_14 = 4'h2;	
      4'b0011:
        casez_tmp_14 = 4'h3;	
      4'b0100:
        casez_tmp_14 = 4'h4;	
      4'b0101:
        casez_tmp_14 = 4'h6;	
      4'b0110:
        casez_tmp_14 = 4'h4;	
      4'b0111:
        casez_tmp_14 = 4'h6;	
      4'b1000:
        casez_tmp_14 = 4'h0;	
      4'b1001:
        casez_tmp_14 = 4'hF;	
      4'b1010:
        casez_tmp_14 = 4'hE;	
      4'b1011:
        casez_tmp_14 = 4'hD;	
      4'b1100:
        casez_tmp_14 = 4'hC;	
      4'b1101:
        casez_tmp_14 = 4'hA;	
      4'b1110:
        casez_tmp_14 = 4'hC;	
      default:
        casez_tmp_14 = 4'hA;	
    endcase	
  end 
  wire [3:0]   products_weight_nibble_4 = io_highNibble ? io_vs1[39:36] : io_vs1[35:32];	
  wire [3:0]   _products_weight_linear_T_12 = products_weight_nibble_4 ^ 4'h8;	
  reg  [7:0]   casez_tmp_15;	
  always_comb begin	
    casez (io_iq4 ? products_weight_nibble_4 : 4'h0)	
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
  wire [7:0]   products_weight_4 =
    io_iq4
      ? casez_tmp_15
      : io_q4
          ? {{4{_products_weight_linear_T_12[3]}}, _products_weight_linear_T_12}
          : io_vs1[39:32];	
  reg  [3:0]   casez_tmp_16;	
  always_comb begin	
    casez (products_weight_4[3:0])	
      4'b0000:
        casez_tmp_16 = 4'h0;	
      4'b0001:
        casez_tmp_16 = 4'h1;	
      4'b0010:
        casez_tmp_16 = 4'h2;	
      4'b0011:
        casez_tmp_16 = 4'h3;	
      4'b0100:
        casez_tmp_16 = 4'h4;	
      4'b0101:
        casez_tmp_16 = 4'h6;	
      4'b0110:
        casez_tmp_16 = 4'h4;	
      4'b0111:
        casez_tmp_16 = 4'h6;	
      4'b1000:
        casez_tmp_16 = 4'h0;	
      4'b1001:
        casez_tmp_16 = 4'hF;	
      4'b1010:
        casez_tmp_16 = 4'hE;	
      4'b1011:
        casez_tmp_16 = 4'hD;	
      4'b1100:
        casez_tmp_16 = 4'hC;	
      4'b1101:
        casez_tmp_16 = 4'hA;	
      4'b1110:
        casez_tmp_16 = 4'hC;	
      default:
        casez_tmp_16 = 4'hA;	
    endcase	
  end 
  reg  [3:0]   casez_tmp_17;	
  always_comb begin	
    casez (products_weight_4[7:4])	
      4'b0000:
        casez_tmp_17 = 4'h0;	
      4'b0001:
        casez_tmp_17 = 4'h1;	
      4'b0010:
        casez_tmp_17 = 4'h2;	
      4'b0011:
        casez_tmp_17 = 4'h3;	
      4'b0100:
        casez_tmp_17 = 4'h4;	
      4'b0101:
        casez_tmp_17 = 4'h6;	
      4'b0110:
        casez_tmp_17 = 4'h4;	
      4'b0111:
        casez_tmp_17 = 4'h6;	
      4'b1000:
        casez_tmp_17 = 4'h0;	
      4'b1001:
        casez_tmp_17 = 4'hF;	
      4'b1010:
        casez_tmp_17 = 4'hE;	
      4'b1011:
        casez_tmp_17 = 4'hD;	
      4'b1100:
        casez_tmp_17 = 4'hC;	
      4'b1101:
        casez_tmp_17 = 4'hA;	
      4'b1110:
        casez_tmp_17 = 4'hC;	
      default:
        casez_tmp_17 = 4'hA;	
    endcase	
  end 
  wire [3:0]   products_weight_nibble_5 = io_highNibble ? io_vs1[47:44] : io_vs1[43:40];	
  wire [3:0]   _products_weight_linear_T_15 = products_weight_nibble_5 ^ 4'h8;	
  reg  [7:0]   casez_tmp_18;	
  always_comb begin	
    casez (io_iq4 ? products_weight_nibble_5 : 4'h0)	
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
  wire [7:0]   products_weight_5 =
    io_iq4
      ? casez_tmp_18
      : io_q4
          ? {{4{_products_weight_linear_T_15[3]}}, _products_weight_linear_T_15}
          : io_vs1[47:40];	
  reg  [3:0]   casez_tmp_19;	
  always_comb begin	
    casez (products_weight_5[3:0])	
      4'b0000:
        casez_tmp_19 = 4'h0;	
      4'b0001:
        casez_tmp_19 = 4'h1;	
      4'b0010:
        casez_tmp_19 = 4'h2;	
      4'b0011:
        casez_tmp_19 = 4'h3;	
      4'b0100:
        casez_tmp_19 = 4'h4;	
      4'b0101:
        casez_tmp_19 = 4'h6;	
      4'b0110:
        casez_tmp_19 = 4'h4;	
      4'b0111:
        casez_tmp_19 = 4'h6;	
      4'b1000:
        casez_tmp_19 = 4'h0;	
      4'b1001:
        casez_tmp_19 = 4'hF;	
      4'b1010:
        casez_tmp_19 = 4'hE;	
      4'b1011:
        casez_tmp_19 = 4'hD;	
      4'b1100:
        casez_tmp_19 = 4'hC;	
      4'b1101:
        casez_tmp_19 = 4'hA;	
      4'b1110:
        casez_tmp_19 = 4'hC;	
      default:
        casez_tmp_19 = 4'hA;	
    endcase	
  end 
  reg  [3:0]   casez_tmp_20;	
  always_comb begin	
    casez (products_weight_5[7:4])	
      4'b0000:
        casez_tmp_20 = 4'h0;	
      4'b0001:
        casez_tmp_20 = 4'h1;	
      4'b0010:
        casez_tmp_20 = 4'h2;	
      4'b0011:
        casez_tmp_20 = 4'h3;	
      4'b0100:
        casez_tmp_20 = 4'h4;	
      4'b0101:
        casez_tmp_20 = 4'h6;	
      4'b0110:
        casez_tmp_20 = 4'h4;	
      4'b0111:
        casez_tmp_20 = 4'h6;	
      4'b1000:
        casez_tmp_20 = 4'h0;	
      4'b1001:
        casez_tmp_20 = 4'hF;	
      4'b1010:
        casez_tmp_20 = 4'hE;	
      4'b1011:
        casez_tmp_20 = 4'hD;	
      4'b1100:
        casez_tmp_20 = 4'hC;	
      4'b1101:
        casez_tmp_20 = 4'hA;	
      4'b1110:
        casez_tmp_20 = 4'hC;	
      default:
        casez_tmp_20 = 4'hA;	
    endcase	
  end 
  wire [3:0]   products_weight_nibble_6 = io_highNibble ? io_vs1[55:52] : io_vs1[51:48];	
  wire [3:0]   _products_weight_linear_T_18 = products_weight_nibble_6 ^ 4'h8;	
  reg  [7:0]   casez_tmp_21;	
  always_comb begin	
    casez (io_iq4 ? products_weight_nibble_6 : 4'h0)	
      4'b0000:
        casez_tmp_21 = 8'h81;	
      4'b0001:
        casez_tmp_21 = 8'h98;	
      4'b0010:
        casez_tmp_21 = 8'hAD;	
      4'b0011:
        casez_tmp_21 = 8'hBF;	
      4'b0100:
        casez_tmp_21 = 8'hCF;	
      4'b0101:
        casez_tmp_21 = 8'hDD;	
      4'b0110:
        casez_tmp_21 = 8'hEA;	
      4'b0111:
        casez_tmp_21 = 8'hF6;	
      4'b1000:
        casez_tmp_21 = 8'h1;	
      4'b1001:
        casez_tmp_21 = 8'hD;	
      4'b1010:
        casez_tmp_21 = 8'h19;	
      4'b1011:
        casez_tmp_21 = 8'h26;	
      4'b1100:
        casez_tmp_21 = 8'h35;	
      4'b1101:
        casez_tmp_21 = 8'h45;	
      4'b1110:
        casez_tmp_21 = 8'h59;	
      default:
        casez_tmp_21 = 8'h71;	
    endcase	
  end 
  wire [7:0]   products_weight_6 =
    io_iq4
      ? casez_tmp_21
      : io_q4
          ? {{4{_products_weight_linear_T_18[3]}}, _products_weight_linear_T_18}
          : io_vs1[55:48];	
  reg  [3:0]   casez_tmp_22;	
  always_comb begin	
    casez (products_weight_6[3:0])	
      4'b0000:
        casez_tmp_22 = 4'h0;	
      4'b0001:
        casez_tmp_22 = 4'h1;	
      4'b0010:
        casez_tmp_22 = 4'h2;	
      4'b0011:
        casez_tmp_22 = 4'h3;	
      4'b0100:
        casez_tmp_22 = 4'h4;	
      4'b0101:
        casez_tmp_22 = 4'h6;	
      4'b0110:
        casez_tmp_22 = 4'h4;	
      4'b0111:
        casez_tmp_22 = 4'h6;	
      4'b1000:
        casez_tmp_22 = 4'h0;	
      4'b1001:
        casez_tmp_22 = 4'hF;	
      4'b1010:
        casez_tmp_22 = 4'hE;	
      4'b1011:
        casez_tmp_22 = 4'hD;	
      4'b1100:
        casez_tmp_22 = 4'hC;	
      4'b1101:
        casez_tmp_22 = 4'hA;	
      4'b1110:
        casez_tmp_22 = 4'hC;	
      default:
        casez_tmp_22 = 4'hA;	
    endcase	
  end 
  reg  [3:0]   casez_tmp_23;	
  always_comb begin	
    casez (products_weight_6[7:4])	
      4'b0000:
        casez_tmp_23 = 4'h0;	
      4'b0001:
        casez_tmp_23 = 4'h1;	
      4'b0010:
        casez_tmp_23 = 4'h2;	
      4'b0011:
        casez_tmp_23 = 4'h3;	
      4'b0100:
        casez_tmp_23 = 4'h4;	
      4'b0101:
        casez_tmp_23 = 4'h6;	
      4'b0110:
        casez_tmp_23 = 4'h4;	
      4'b0111:
        casez_tmp_23 = 4'h6;	
      4'b1000:
        casez_tmp_23 = 4'h0;	
      4'b1001:
        casez_tmp_23 = 4'hF;	
      4'b1010:
        casez_tmp_23 = 4'hE;	
      4'b1011:
        casez_tmp_23 = 4'hD;	
      4'b1100:
        casez_tmp_23 = 4'hC;	
      4'b1101:
        casez_tmp_23 = 4'hA;	
      4'b1110:
        casez_tmp_23 = 4'hC;	
      default:
        casez_tmp_23 = 4'hA;	
    endcase	
  end 
  wire [3:0]   products_weight_nibble_7 = io_highNibble ? io_vs1[63:60] : io_vs1[59:56];	
  wire [3:0]   _products_weight_linear_T_21 = products_weight_nibble_7 ^ 4'h8;	
  reg  [7:0]   casez_tmp_24;	
  always_comb begin	
    casez (io_iq4 ? products_weight_nibble_7 : 4'h0)	
      4'b0000:
        casez_tmp_24 = 8'h81;	
      4'b0001:
        casez_tmp_24 = 8'h98;	
      4'b0010:
        casez_tmp_24 = 8'hAD;	
      4'b0011:
        casez_tmp_24 = 8'hBF;	
      4'b0100:
        casez_tmp_24 = 8'hCF;	
      4'b0101:
        casez_tmp_24 = 8'hDD;	
      4'b0110:
        casez_tmp_24 = 8'hEA;	
      4'b0111:
        casez_tmp_24 = 8'hF6;	
      4'b1000:
        casez_tmp_24 = 8'h1;	
      4'b1001:
        casez_tmp_24 = 8'hD;	
      4'b1010:
        casez_tmp_24 = 8'h19;	
      4'b1011:
        casez_tmp_24 = 8'h26;	
      4'b1100:
        casez_tmp_24 = 8'h35;	
      4'b1101:
        casez_tmp_24 = 8'h45;	
      4'b1110:
        casez_tmp_24 = 8'h59;	
      default:
        casez_tmp_24 = 8'h71;	
    endcase	
  end 
  wire [7:0]   products_weight_7 =
    io_iq4
      ? casez_tmp_24
      : io_q4
          ? {{4{_products_weight_linear_T_21[3]}}, _products_weight_linear_T_21}
          : io_vs1[63:56];	
  reg  [3:0]   casez_tmp_25;	
  always_comb begin	
    casez (products_weight_7[3:0])	
      4'b0000:
        casez_tmp_25 = 4'h0;	
      4'b0001:
        casez_tmp_25 = 4'h1;	
      4'b0010:
        casez_tmp_25 = 4'h2;	
      4'b0011:
        casez_tmp_25 = 4'h3;	
      4'b0100:
        casez_tmp_25 = 4'h4;	
      4'b0101:
        casez_tmp_25 = 4'h6;	
      4'b0110:
        casez_tmp_25 = 4'h4;	
      4'b0111:
        casez_tmp_25 = 4'h6;	
      4'b1000:
        casez_tmp_25 = 4'h0;	
      4'b1001:
        casez_tmp_25 = 4'hF;	
      4'b1010:
        casez_tmp_25 = 4'hE;	
      4'b1011:
        casez_tmp_25 = 4'hD;	
      4'b1100:
        casez_tmp_25 = 4'hC;	
      4'b1101:
        casez_tmp_25 = 4'hA;	
      4'b1110:
        casez_tmp_25 = 4'hC;	
      default:
        casez_tmp_25 = 4'hA;	
    endcase	
  end 
  reg  [3:0]   casez_tmp_26;	
  always_comb begin	
    casez (products_weight_7[7:4])	
      4'b0000:
        casez_tmp_26 = 4'h0;	
      4'b0001:
        casez_tmp_26 = 4'h1;	
      4'b0010:
        casez_tmp_26 = 4'h2;	
      4'b0011:
        casez_tmp_26 = 4'h3;	
      4'b0100:
        casez_tmp_26 = 4'h4;	
      4'b0101:
        casez_tmp_26 = 4'h6;	
      4'b0110:
        casez_tmp_26 = 4'h4;	
      4'b0111:
        casez_tmp_26 = 4'h6;	
      4'b1000:
        casez_tmp_26 = 4'h0;	
      4'b1001:
        casez_tmp_26 = 4'hF;	
      4'b1010:
        casez_tmp_26 = 4'hE;	
      4'b1011:
        casez_tmp_26 = 4'hD;	
      4'b1100:
        casez_tmp_26 = 4'hC;	
      4'b1101:
        casez_tmp_26 = 4'hA;	
      4'b1110:
        casez_tmp_26 = 4'hC;	
      default:
        casez_tmp_26 = 4'hA;	
    endcase	
  end 
  wire [3:0]   products_weight_nibble_8 = io_highNibble ? io_vs1[71:68] : io_vs1[67:64];	
  wire [3:0]   _products_weight_linear_T_24 = products_weight_nibble_8 ^ 4'h8;	
  reg  [7:0]   casez_tmp_27;	
  always_comb begin	
    casez (io_iq4 ? products_weight_nibble_8 : 4'h0)	
      4'b0000:
        casez_tmp_27 = 8'h81;	
      4'b0001:
        casez_tmp_27 = 8'h98;	
      4'b0010:
        casez_tmp_27 = 8'hAD;	
      4'b0011:
        casez_tmp_27 = 8'hBF;	
      4'b0100:
        casez_tmp_27 = 8'hCF;	
      4'b0101:
        casez_tmp_27 = 8'hDD;	
      4'b0110:
        casez_tmp_27 = 8'hEA;	
      4'b0111:
        casez_tmp_27 = 8'hF6;	
      4'b1000:
        casez_tmp_27 = 8'h1;	
      4'b1001:
        casez_tmp_27 = 8'hD;	
      4'b1010:
        casez_tmp_27 = 8'h19;	
      4'b1011:
        casez_tmp_27 = 8'h26;	
      4'b1100:
        casez_tmp_27 = 8'h35;	
      4'b1101:
        casez_tmp_27 = 8'h45;	
      4'b1110:
        casez_tmp_27 = 8'h59;	
      default:
        casez_tmp_27 = 8'h71;	
    endcase	
  end 
  wire [7:0]   products_enabledA =
    io_useUpper
      ? (io_iq4
           ? casez_tmp_27
           : io_q4
               ? {{4{_products_weight_linear_T_24[3]}}, _products_weight_linear_T_24}
               : io_vs1[71:64])
      : 8'h0;	
  reg  [3:0]   casez_tmp_28;	
  always_comb begin	
    casez (products_enabledA[3:0])	
      4'b0000:
        casez_tmp_28 = 4'h0;	
      4'b0001:
        casez_tmp_28 = 4'h1;	
      4'b0010:
        casez_tmp_28 = 4'h2;	
      4'b0011:
        casez_tmp_28 = 4'h3;	
      4'b0100:
        casez_tmp_28 = 4'h4;	
      4'b0101:
        casez_tmp_28 = 4'h6;	
      4'b0110:
        casez_tmp_28 = 4'h4;	
      4'b0111:
        casez_tmp_28 = 4'h6;	
      4'b1000:
        casez_tmp_28 = 4'h0;	
      4'b1001:
        casez_tmp_28 = 4'hF;	
      4'b1010:
        casez_tmp_28 = 4'hE;	
      4'b1011:
        casez_tmp_28 = 4'hD;	
      4'b1100:
        casez_tmp_28 = 4'hC;	
      4'b1101:
        casez_tmp_28 = 4'hA;	
      4'b1110:
        casez_tmp_28 = 4'hC;	
      default:
        casez_tmp_28 = 4'hA;	
    endcase	
  end 
  reg  [3:0]   casez_tmp_29;	
  always_comb begin	
    casez (products_enabledA[7:4])	
      4'b0000:
        casez_tmp_29 = 4'h0;	
      4'b0001:
        casez_tmp_29 = 4'h1;	
      4'b0010:
        casez_tmp_29 = 4'h2;	
      4'b0011:
        casez_tmp_29 = 4'h3;	
      4'b0100:
        casez_tmp_29 = 4'h4;	
      4'b0101:
        casez_tmp_29 = 4'h6;	
      4'b0110:
        casez_tmp_29 = 4'h4;	
      4'b0111:
        casez_tmp_29 = 4'h6;	
      4'b1000:
        casez_tmp_29 = 4'h0;	
      4'b1001:
        casez_tmp_29 = 4'hF;	
      4'b1010:
        casez_tmp_29 = 4'hE;	
      4'b1011:
        casez_tmp_29 = 4'hD;	
      4'b1100:
        casez_tmp_29 = 4'hC;	
      4'b1101:
        casez_tmp_29 = 4'hA;	
      4'b1110:
        casez_tmp_29 = 4'hC;	
      default:
        casez_tmp_29 = 4'hA;	
    endcase	
  end 
  wire [3:0]   products_weight_nibble_9 = io_highNibble ? io_vs1[79:76] : io_vs1[75:72];	
  wire [3:0]   _products_weight_linear_T_27 = products_weight_nibble_9 ^ 4'h8;	
  reg  [7:0]   casez_tmp_30;	
  always_comb begin	
    casez (io_iq4 ? products_weight_nibble_9 : 4'h0)	
      4'b0000:
        casez_tmp_30 = 8'h81;	
      4'b0001:
        casez_tmp_30 = 8'h98;	
      4'b0010:
        casez_tmp_30 = 8'hAD;	
      4'b0011:
        casez_tmp_30 = 8'hBF;	
      4'b0100:
        casez_tmp_30 = 8'hCF;	
      4'b0101:
        casez_tmp_30 = 8'hDD;	
      4'b0110:
        casez_tmp_30 = 8'hEA;	
      4'b0111:
        casez_tmp_30 = 8'hF6;	
      4'b1000:
        casez_tmp_30 = 8'h1;	
      4'b1001:
        casez_tmp_30 = 8'hD;	
      4'b1010:
        casez_tmp_30 = 8'h19;	
      4'b1011:
        casez_tmp_30 = 8'h26;	
      4'b1100:
        casez_tmp_30 = 8'h35;	
      4'b1101:
        casez_tmp_30 = 8'h45;	
      4'b1110:
        casez_tmp_30 = 8'h59;	
      default:
        casez_tmp_30 = 8'h71;	
    endcase	
  end 
  wire [7:0]   products_enabledA_1 =
    io_useUpper
      ? (io_iq4
           ? casez_tmp_30
           : io_q4
               ? {{4{_products_weight_linear_T_27[3]}}, _products_weight_linear_T_27}
               : io_vs1[79:72])
      : 8'h0;	
  reg  [3:0]   casez_tmp_31;	
  always_comb begin	
    casez (products_enabledA_1[3:0])	
      4'b0000:
        casez_tmp_31 = 4'h0;	
      4'b0001:
        casez_tmp_31 = 4'h1;	
      4'b0010:
        casez_tmp_31 = 4'h2;	
      4'b0011:
        casez_tmp_31 = 4'h3;	
      4'b0100:
        casez_tmp_31 = 4'h4;	
      4'b0101:
        casez_tmp_31 = 4'h6;	
      4'b0110:
        casez_tmp_31 = 4'h4;	
      4'b0111:
        casez_tmp_31 = 4'h6;	
      4'b1000:
        casez_tmp_31 = 4'h0;	
      4'b1001:
        casez_tmp_31 = 4'hF;	
      4'b1010:
        casez_tmp_31 = 4'hE;	
      4'b1011:
        casez_tmp_31 = 4'hD;	
      4'b1100:
        casez_tmp_31 = 4'hC;	
      4'b1101:
        casez_tmp_31 = 4'hA;	
      4'b1110:
        casez_tmp_31 = 4'hC;	
      default:
        casez_tmp_31 = 4'hA;	
    endcase	
  end 
  reg  [3:0]   casez_tmp_32;	
  always_comb begin	
    casez (products_enabledA_1[7:4])	
      4'b0000:
        casez_tmp_32 = 4'h0;	
      4'b0001:
        casez_tmp_32 = 4'h1;	
      4'b0010:
        casez_tmp_32 = 4'h2;	
      4'b0011:
        casez_tmp_32 = 4'h3;	
      4'b0100:
        casez_tmp_32 = 4'h4;	
      4'b0101:
        casez_tmp_32 = 4'h6;	
      4'b0110:
        casez_tmp_32 = 4'h4;	
      4'b0111:
        casez_tmp_32 = 4'h6;	
      4'b1000:
        casez_tmp_32 = 4'h0;	
      4'b1001:
        casez_tmp_32 = 4'hF;	
      4'b1010:
        casez_tmp_32 = 4'hE;	
      4'b1011:
        casez_tmp_32 = 4'hD;	
      4'b1100:
        casez_tmp_32 = 4'hC;	
      4'b1101:
        casez_tmp_32 = 4'hA;	
      4'b1110:
        casez_tmp_32 = 4'hC;	
      default:
        casez_tmp_32 = 4'hA;	
    endcase	
  end 
  wire [3:0]   products_weight_nibble_10 = io_highNibble ? io_vs1[87:84] : io_vs1[83:80];	
  wire [3:0]   _products_weight_linear_T_30 = products_weight_nibble_10 ^ 4'h8;	
  reg  [7:0]   casez_tmp_33;	
  always_comb begin	
    casez (io_iq4 ? products_weight_nibble_10 : 4'h0)	
      4'b0000:
        casez_tmp_33 = 8'h81;	
      4'b0001:
        casez_tmp_33 = 8'h98;	
      4'b0010:
        casez_tmp_33 = 8'hAD;	
      4'b0011:
        casez_tmp_33 = 8'hBF;	
      4'b0100:
        casez_tmp_33 = 8'hCF;	
      4'b0101:
        casez_tmp_33 = 8'hDD;	
      4'b0110:
        casez_tmp_33 = 8'hEA;	
      4'b0111:
        casez_tmp_33 = 8'hF6;	
      4'b1000:
        casez_tmp_33 = 8'h1;	
      4'b1001:
        casez_tmp_33 = 8'hD;	
      4'b1010:
        casez_tmp_33 = 8'h19;	
      4'b1011:
        casez_tmp_33 = 8'h26;	
      4'b1100:
        casez_tmp_33 = 8'h35;	
      4'b1101:
        casez_tmp_33 = 8'h45;	
      4'b1110:
        casez_tmp_33 = 8'h59;	
      default:
        casez_tmp_33 = 8'h71;	
    endcase	
  end 
  wire [7:0]   products_enabledA_2 =
    io_useUpper
      ? (io_iq4
           ? casez_tmp_33
           : io_q4
               ? {{4{_products_weight_linear_T_30[3]}}, _products_weight_linear_T_30}
               : io_vs1[87:80])
      : 8'h0;	
  reg  [3:0]   casez_tmp_34;	
  always_comb begin	
    casez (products_enabledA_2[3:0])	
      4'b0000:
        casez_tmp_34 = 4'h0;	
      4'b0001:
        casez_tmp_34 = 4'h1;	
      4'b0010:
        casez_tmp_34 = 4'h2;	
      4'b0011:
        casez_tmp_34 = 4'h3;	
      4'b0100:
        casez_tmp_34 = 4'h4;	
      4'b0101:
        casez_tmp_34 = 4'h6;	
      4'b0110:
        casez_tmp_34 = 4'h4;	
      4'b0111:
        casez_tmp_34 = 4'h6;	
      4'b1000:
        casez_tmp_34 = 4'h0;	
      4'b1001:
        casez_tmp_34 = 4'hF;	
      4'b1010:
        casez_tmp_34 = 4'hE;	
      4'b1011:
        casez_tmp_34 = 4'hD;	
      4'b1100:
        casez_tmp_34 = 4'hC;	
      4'b1101:
        casez_tmp_34 = 4'hA;	
      4'b1110:
        casez_tmp_34 = 4'hC;	
      default:
        casez_tmp_34 = 4'hA;	
    endcase	
  end 
  reg  [3:0]   casez_tmp_35;	
  always_comb begin	
    casez (products_enabledA_2[7:4])	
      4'b0000:
        casez_tmp_35 = 4'h0;	
      4'b0001:
        casez_tmp_35 = 4'h1;	
      4'b0010:
        casez_tmp_35 = 4'h2;	
      4'b0011:
        casez_tmp_35 = 4'h3;	
      4'b0100:
        casez_tmp_35 = 4'h4;	
      4'b0101:
        casez_tmp_35 = 4'h6;	
      4'b0110:
        casez_tmp_35 = 4'h4;	
      4'b0111:
        casez_tmp_35 = 4'h6;	
      4'b1000:
        casez_tmp_35 = 4'h0;	
      4'b1001:
        casez_tmp_35 = 4'hF;	
      4'b1010:
        casez_tmp_35 = 4'hE;	
      4'b1011:
        casez_tmp_35 = 4'hD;	
      4'b1100:
        casez_tmp_35 = 4'hC;	
      4'b1101:
        casez_tmp_35 = 4'hA;	
      4'b1110:
        casez_tmp_35 = 4'hC;	
      default:
        casez_tmp_35 = 4'hA;	
    endcase	
  end 
  wire [3:0]   products_weight_nibble_11 = io_highNibble ? io_vs1[95:92] : io_vs1[91:88];	
  wire [3:0]   _products_weight_linear_T_33 = products_weight_nibble_11 ^ 4'h8;	
  reg  [7:0]   casez_tmp_36;	
  always_comb begin	
    casez (io_iq4 ? products_weight_nibble_11 : 4'h0)	
      4'b0000:
        casez_tmp_36 = 8'h81;	
      4'b0001:
        casez_tmp_36 = 8'h98;	
      4'b0010:
        casez_tmp_36 = 8'hAD;	
      4'b0011:
        casez_tmp_36 = 8'hBF;	
      4'b0100:
        casez_tmp_36 = 8'hCF;	
      4'b0101:
        casez_tmp_36 = 8'hDD;	
      4'b0110:
        casez_tmp_36 = 8'hEA;	
      4'b0111:
        casez_tmp_36 = 8'hF6;	
      4'b1000:
        casez_tmp_36 = 8'h1;	
      4'b1001:
        casez_tmp_36 = 8'hD;	
      4'b1010:
        casez_tmp_36 = 8'h19;	
      4'b1011:
        casez_tmp_36 = 8'h26;	
      4'b1100:
        casez_tmp_36 = 8'h35;	
      4'b1101:
        casez_tmp_36 = 8'h45;	
      4'b1110:
        casez_tmp_36 = 8'h59;	
      default:
        casez_tmp_36 = 8'h71;	
    endcase	
  end 
  wire [7:0]   products_enabledA_3 =
    io_useUpper
      ? (io_iq4
           ? casez_tmp_36
           : io_q4
               ? {{4{_products_weight_linear_T_33[3]}}, _products_weight_linear_T_33}
               : io_vs1[95:88])
      : 8'h0;	
  reg  [3:0]   casez_tmp_37;	
  always_comb begin	
    casez (products_enabledA_3[3:0])	
      4'b0000:
        casez_tmp_37 = 4'h0;	
      4'b0001:
        casez_tmp_37 = 4'h1;	
      4'b0010:
        casez_tmp_37 = 4'h2;	
      4'b0011:
        casez_tmp_37 = 4'h3;	
      4'b0100:
        casez_tmp_37 = 4'h4;	
      4'b0101:
        casez_tmp_37 = 4'h6;	
      4'b0110:
        casez_tmp_37 = 4'h4;	
      4'b0111:
        casez_tmp_37 = 4'h6;	
      4'b1000:
        casez_tmp_37 = 4'h0;	
      4'b1001:
        casez_tmp_37 = 4'hF;	
      4'b1010:
        casez_tmp_37 = 4'hE;	
      4'b1011:
        casez_tmp_37 = 4'hD;	
      4'b1100:
        casez_tmp_37 = 4'hC;	
      4'b1101:
        casez_tmp_37 = 4'hA;	
      4'b1110:
        casez_tmp_37 = 4'hC;	
      default:
        casez_tmp_37 = 4'hA;	
    endcase	
  end 
  reg  [3:0]   casez_tmp_38;	
  always_comb begin	
    casez (products_enabledA_3[7:4])	
      4'b0000:
        casez_tmp_38 = 4'h0;	
      4'b0001:
        casez_tmp_38 = 4'h1;	
      4'b0010:
        casez_tmp_38 = 4'h2;	
      4'b0011:
        casez_tmp_38 = 4'h3;	
      4'b0100:
        casez_tmp_38 = 4'h4;	
      4'b0101:
        casez_tmp_38 = 4'h6;	
      4'b0110:
        casez_tmp_38 = 4'h4;	
      4'b0111:
        casez_tmp_38 = 4'h6;	
      4'b1000:
        casez_tmp_38 = 4'h0;	
      4'b1001:
        casez_tmp_38 = 4'hF;	
      4'b1010:
        casez_tmp_38 = 4'hE;	
      4'b1011:
        casez_tmp_38 = 4'hD;	
      4'b1100:
        casez_tmp_38 = 4'hC;	
      4'b1101:
        casez_tmp_38 = 4'hA;	
      4'b1110:
        casez_tmp_38 = 4'hC;	
      default:
        casez_tmp_38 = 4'hA;	
    endcase	
  end 
  wire [3:0]   products_weight_nibble_12 =
    io_highNibble ? io_vs1[103:100] : io_vs1[99:96];	
  wire [3:0]   _products_weight_linear_T_36 = products_weight_nibble_12 ^ 4'h8;	
  reg  [7:0]   casez_tmp_39;	
  always_comb begin	
    casez (io_iq4 ? products_weight_nibble_12 : 4'h0)	
      4'b0000:
        casez_tmp_39 = 8'h81;	
      4'b0001:
        casez_tmp_39 = 8'h98;	
      4'b0010:
        casez_tmp_39 = 8'hAD;	
      4'b0011:
        casez_tmp_39 = 8'hBF;	
      4'b0100:
        casez_tmp_39 = 8'hCF;	
      4'b0101:
        casez_tmp_39 = 8'hDD;	
      4'b0110:
        casez_tmp_39 = 8'hEA;	
      4'b0111:
        casez_tmp_39 = 8'hF6;	
      4'b1000:
        casez_tmp_39 = 8'h1;	
      4'b1001:
        casez_tmp_39 = 8'hD;	
      4'b1010:
        casez_tmp_39 = 8'h19;	
      4'b1011:
        casez_tmp_39 = 8'h26;	
      4'b1100:
        casez_tmp_39 = 8'h35;	
      4'b1101:
        casez_tmp_39 = 8'h45;	
      4'b1110:
        casez_tmp_39 = 8'h59;	
      default:
        casez_tmp_39 = 8'h71;	
    endcase	
  end 
  wire [7:0]   products_enabledA_4 =
    io_useUpper
      ? (io_iq4
           ? casez_tmp_39
           : io_q4
               ? {{4{_products_weight_linear_T_36[3]}}, _products_weight_linear_T_36}
               : io_vs1[103:96])
      : 8'h0;	
  reg  [3:0]   casez_tmp_40;	
  always_comb begin	
    casez (products_enabledA_4[3:0])	
      4'b0000:
        casez_tmp_40 = 4'h0;	
      4'b0001:
        casez_tmp_40 = 4'h1;	
      4'b0010:
        casez_tmp_40 = 4'h2;	
      4'b0011:
        casez_tmp_40 = 4'h3;	
      4'b0100:
        casez_tmp_40 = 4'h4;	
      4'b0101:
        casez_tmp_40 = 4'h6;	
      4'b0110:
        casez_tmp_40 = 4'h4;	
      4'b0111:
        casez_tmp_40 = 4'h6;	
      4'b1000:
        casez_tmp_40 = 4'h0;	
      4'b1001:
        casez_tmp_40 = 4'hF;	
      4'b1010:
        casez_tmp_40 = 4'hE;	
      4'b1011:
        casez_tmp_40 = 4'hD;	
      4'b1100:
        casez_tmp_40 = 4'hC;	
      4'b1101:
        casez_tmp_40 = 4'hA;	
      4'b1110:
        casez_tmp_40 = 4'hC;	
      default:
        casez_tmp_40 = 4'hA;	
    endcase	
  end 
  reg  [3:0]   casez_tmp_41;	
  always_comb begin	
    casez (products_enabledA_4[7:4])	
      4'b0000:
        casez_tmp_41 = 4'h0;	
      4'b0001:
        casez_tmp_41 = 4'h1;	
      4'b0010:
        casez_tmp_41 = 4'h2;	
      4'b0011:
        casez_tmp_41 = 4'h3;	
      4'b0100:
        casez_tmp_41 = 4'h4;	
      4'b0101:
        casez_tmp_41 = 4'h6;	
      4'b0110:
        casez_tmp_41 = 4'h4;	
      4'b0111:
        casez_tmp_41 = 4'h6;	
      4'b1000:
        casez_tmp_41 = 4'h0;	
      4'b1001:
        casez_tmp_41 = 4'hF;	
      4'b1010:
        casez_tmp_41 = 4'hE;	
      4'b1011:
        casez_tmp_41 = 4'hD;	
      4'b1100:
        casez_tmp_41 = 4'hC;	
      4'b1101:
        casez_tmp_41 = 4'hA;	
      4'b1110:
        casez_tmp_41 = 4'hC;	
      default:
        casez_tmp_41 = 4'hA;	
    endcase	
  end 
  wire [3:0]   products_weight_nibble_13 =
    io_highNibble ? io_vs1[111:108] : io_vs1[107:104];	
  wire [3:0]   _products_weight_linear_T_39 = products_weight_nibble_13 ^ 4'h8;	
  reg  [7:0]   casez_tmp_42;	
  always_comb begin	
    casez (io_iq4 ? products_weight_nibble_13 : 4'h0)	
      4'b0000:
        casez_tmp_42 = 8'h81;	
      4'b0001:
        casez_tmp_42 = 8'h98;	
      4'b0010:
        casez_tmp_42 = 8'hAD;	
      4'b0011:
        casez_tmp_42 = 8'hBF;	
      4'b0100:
        casez_tmp_42 = 8'hCF;	
      4'b0101:
        casez_tmp_42 = 8'hDD;	
      4'b0110:
        casez_tmp_42 = 8'hEA;	
      4'b0111:
        casez_tmp_42 = 8'hF6;	
      4'b1000:
        casez_tmp_42 = 8'h1;	
      4'b1001:
        casez_tmp_42 = 8'hD;	
      4'b1010:
        casez_tmp_42 = 8'h19;	
      4'b1011:
        casez_tmp_42 = 8'h26;	
      4'b1100:
        casez_tmp_42 = 8'h35;	
      4'b1101:
        casez_tmp_42 = 8'h45;	
      4'b1110:
        casez_tmp_42 = 8'h59;	
      default:
        casez_tmp_42 = 8'h71;	
    endcase	
  end 
  wire [7:0]   products_enabledA_5 =
    io_useUpper
      ? (io_iq4
           ? casez_tmp_42
           : io_q4
               ? {{4{_products_weight_linear_T_39[3]}}, _products_weight_linear_T_39}
               : io_vs1[111:104])
      : 8'h0;	
  reg  [3:0]   casez_tmp_43;	
  always_comb begin	
    casez (products_enabledA_5[3:0])	
      4'b0000:
        casez_tmp_43 = 4'h0;	
      4'b0001:
        casez_tmp_43 = 4'h1;	
      4'b0010:
        casez_tmp_43 = 4'h2;	
      4'b0011:
        casez_tmp_43 = 4'h3;	
      4'b0100:
        casez_tmp_43 = 4'h4;	
      4'b0101:
        casez_tmp_43 = 4'h6;	
      4'b0110:
        casez_tmp_43 = 4'h4;	
      4'b0111:
        casez_tmp_43 = 4'h6;	
      4'b1000:
        casez_tmp_43 = 4'h0;	
      4'b1001:
        casez_tmp_43 = 4'hF;	
      4'b1010:
        casez_tmp_43 = 4'hE;	
      4'b1011:
        casez_tmp_43 = 4'hD;	
      4'b1100:
        casez_tmp_43 = 4'hC;	
      4'b1101:
        casez_tmp_43 = 4'hA;	
      4'b1110:
        casez_tmp_43 = 4'hC;	
      default:
        casez_tmp_43 = 4'hA;	
    endcase	
  end 
  reg  [3:0]   casez_tmp_44;	
  always_comb begin	
    casez (products_enabledA_5[7:4])	
      4'b0000:
        casez_tmp_44 = 4'h0;	
      4'b0001:
        casez_tmp_44 = 4'h1;	
      4'b0010:
        casez_tmp_44 = 4'h2;	
      4'b0011:
        casez_tmp_44 = 4'h3;	
      4'b0100:
        casez_tmp_44 = 4'h4;	
      4'b0101:
        casez_tmp_44 = 4'h6;	
      4'b0110:
        casez_tmp_44 = 4'h4;	
      4'b0111:
        casez_tmp_44 = 4'h6;	
      4'b1000:
        casez_tmp_44 = 4'h0;	
      4'b1001:
        casez_tmp_44 = 4'hF;	
      4'b1010:
        casez_tmp_44 = 4'hE;	
      4'b1011:
        casez_tmp_44 = 4'hD;	
      4'b1100:
        casez_tmp_44 = 4'hC;	
      4'b1101:
        casez_tmp_44 = 4'hA;	
      4'b1110:
        casez_tmp_44 = 4'hC;	
      default:
        casez_tmp_44 = 4'hA;	
    endcase	
  end 
  wire [3:0]   products_weight_nibble_14 =
    io_highNibble ? io_vs1[119:116] : io_vs1[115:112];	
  wire [3:0]   _products_weight_linear_T_42 = products_weight_nibble_14 ^ 4'h8;	
  reg  [7:0]   casez_tmp_45;	
  always_comb begin	
    casez (io_iq4 ? products_weight_nibble_14 : 4'h0)	
      4'b0000:
        casez_tmp_45 = 8'h81;	
      4'b0001:
        casez_tmp_45 = 8'h98;	
      4'b0010:
        casez_tmp_45 = 8'hAD;	
      4'b0011:
        casez_tmp_45 = 8'hBF;	
      4'b0100:
        casez_tmp_45 = 8'hCF;	
      4'b0101:
        casez_tmp_45 = 8'hDD;	
      4'b0110:
        casez_tmp_45 = 8'hEA;	
      4'b0111:
        casez_tmp_45 = 8'hF6;	
      4'b1000:
        casez_tmp_45 = 8'h1;	
      4'b1001:
        casez_tmp_45 = 8'hD;	
      4'b1010:
        casez_tmp_45 = 8'h19;	
      4'b1011:
        casez_tmp_45 = 8'h26;	
      4'b1100:
        casez_tmp_45 = 8'h35;	
      4'b1101:
        casez_tmp_45 = 8'h45;	
      4'b1110:
        casez_tmp_45 = 8'h59;	
      default:
        casez_tmp_45 = 8'h71;	
    endcase	
  end 
  wire [7:0]   products_enabledA_6 =
    io_useUpper
      ? (io_iq4
           ? casez_tmp_45
           : io_q4
               ? {{4{_products_weight_linear_T_42[3]}}, _products_weight_linear_T_42}
               : io_vs1[119:112])
      : 8'h0;	
  reg  [3:0]   casez_tmp_46;	
  always_comb begin	
    casez (products_enabledA_6[3:0])	
      4'b0000:
        casez_tmp_46 = 4'h0;	
      4'b0001:
        casez_tmp_46 = 4'h1;	
      4'b0010:
        casez_tmp_46 = 4'h2;	
      4'b0011:
        casez_tmp_46 = 4'h3;	
      4'b0100:
        casez_tmp_46 = 4'h4;	
      4'b0101:
        casez_tmp_46 = 4'h6;	
      4'b0110:
        casez_tmp_46 = 4'h4;	
      4'b0111:
        casez_tmp_46 = 4'h6;	
      4'b1000:
        casez_tmp_46 = 4'h0;	
      4'b1001:
        casez_tmp_46 = 4'hF;	
      4'b1010:
        casez_tmp_46 = 4'hE;	
      4'b1011:
        casez_tmp_46 = 4'hD;	
      4'b1100:
        casez_tmp_46 = 4'hC;	
      4'b1101:
        casez_tmp_46 = 4'hA;	
      4'b1110:
        casez_tmp_46 = 4'hC;	
      default:
        casez_tmp_46 = 4'hA;	
    endcase	
  end 
  reg  [3:0]   casez_tmp_47;	
  always_comb begin	
    casez (products_enabledA_6[7:4])	
      4'b0000:
        casez_tmp_47 = 4'h0;	
      4'b0001:
        casez_tmp_47 = 4'h1;	
      4'b0010:
        casez_tmp_47 = 4'h2;	
      4'b0011:
        casez_tmp_47 = 4'h3;	
      4'b0100:
        casez_tmp_47 = 4'h4;	
      4'b0101:
        casez_tmp_47 = 4'h6;	
      4'b0110:
        casez_tmp_47 = 4'h4;	
      4'b0111:
        casez_tmp_47 = 4'h6;	
      4'b1000:
        casez_tmp_47 = 4'h0;	
      4'b1001:
        casez_tmp_47 = 4'hF;	
      4'b1010:
        casez_tmp_47 = 4'hE;	
      4'b1011:
        casez_tmp_47 = 4'hD;	
      4'b1100:
        casez_tmp_47 = 4'hC;	
      4'b1101:
        casez_tmp_47 = 4'hA;	
      4'b1110:
        casez_tmp_47 = 4'hC;	
      default:
        casez_tmp_47 = 4'hA;	
    endcase	
  end 
  wire [3:0]   products_weight_nibble_15 =
    io_highNibble ? io_vs1[127:124] : io_vs1[123:120];	
  wire [3:0]   _products_weight_linear_T_45 = products_weight_nibble_15 ^ 4'h8;	
  reg  [7:0]   casez_tmp_48;	
  always_comb begin	
    casez (io_iq4 ? products_weight_nibble_15 : 4'h0)	
      4'b0000:
        casez_tmp_48 = 8'h81;	
      4'b0001:
        casez_tmp_48 = 8'h98;	
      4'b0010:
        casez_tmp_48 = 8'hAD;	
      4'b0011:
        casez_tmp_48 = 8'hBF;	
      4'b0100:
        casez_tmp_48 = 8'hCF;	
      4'b0101:
        casez_tmp_48 = 8'hDD;	
      4'b0110:
        casez_tmp_48 = 8'hEA;	
      4'b0111:
        casez_tmp_48 = 8'hF6;	
      4'b1000:
        casez_tmp_48 = 8'h1;	
      4'b1001:
        casez_tmp_48 = 8'hD;	
      4'b1010:
        casez_tmp_48 = 8'h19;	
      4'b1011:
        casez_tmp_48 = 8'h26;	
      4'b1100:
        casez_tmp_48 = 8'h35;	
      4'b1101:
        casez_tmp_48 = 8'h45;	
      4'b1110:
        casez_tmp_48 = 8'h59;	
      default:
        casez_tmp_48 = 8'h71;	
    endcase	
  end 
  wire [7:0]   products_enabledA_7 =
    io_useUpper
      ? (io_iq4
           ? casez_tmp_48
           : io_q4
               ? {{4{_products_weight_linear_T_45[3]}}, _products_weight_linear_T_45}
               : io_vs1[127:120])
      : 8'h0;	
  reg  [3:0]   casez_tmp_49;	
  always_comb begin	
    casez (products_enabledA_7[3:0])	
      4'b0000:
        casez_tmp_49 = 4'h0;	
      4'b0001:
        casez_tmp_49 = 4'h1;	
      4'b0010:
        casez_tmp_49 = 4'h2;	
      4'b0011:
        casez_tmp_49 = 4'h3;	
      4'b0100:
        casez_tmp_49 = 4'h4;	
      4'b0101:
        casez_tmp_49 = 4'h6;	
      4'b0110:
        casez_tmp_49 = 4'h4;	
      4'b0111:
        casez_tmp_49 = 4'h6;	
      4'b1000:
        casez_tmp_49 = 4'h0;	
      4'b1001:
        casez_tmp_49 = 4'hF;	
      4'b1010:
        casez_tmp_49 = 4'hE;	
      4'b1011:
        casez_tmp_49 = 4'hD;	
      4'b1100:
        casez_tmp_49 = 4'hC;	
      4'b1101:
        casez_tmp_49 = 4'hA;	
      4'b1110:
        casez_tmp_49 = 4'hC;	
      default:
        casez_tmp_49 = 4'hA;	
    endcase	
  end 
  reg  [3:0]   casez_tmp_50;	
  always_comb begin	
    casez (products_enabledA_7[7:4])	
      4'b0000:
        casez_tmp_50 = 4'h0;	
      4'b0001:
        casez_tmp_50 = 4'h1;	
      4'b0010:
        casez_tmp_50 = 4'h2;	
      4'b0011:
        casez_tmp_50 = 4'h3;	
      4'b0100:
        casez_tmp_50 = 4'h4;	
      4'b0101:
        casez_tmp_50 = 4'h6;	
      4'b0110:
        casez_tmp_50 = 4'h4;	
      4'b0111:
        casez_tmp_50 = 4'h6;	
      4'b1000:
        casez_tmp_50 = 4'h0;	
      4'b1001:
        casez_tmp_50 = 4'hF;	
      4'b1010:
        casez_tmp_50 = 4'hE;	
      4'b1011:
        casez_tmp_50 = 4'hD;	
      4'b1100:
        casez_tmp_50 = 4'hC;	
      4'b1101:
        casez_tmp_50 = 4'hA;	
      4'b1110:
        casez_tmp_50 = 4'hC;	
      default:
        casez_tmp_50 = 4'hA;	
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
  wire [7:0]   products_activation = io_grouped ? casez_tmp_0 : io_vs2[7:0];	
  wire [7:0]   products_rhs =
    io_eight ? (io_groupIndex[1] ? io_vs2[103:96] : io_vs2[39:32]) : products_activation;	
  wire [3:0]   _products_first_term_T_1 =
    io_mx48 ? casez_tmp_4 : {products_weight[3] ^ io_eight, products_weight[2:0]};	
  wire [8:0]   _GEN = {products_activation[7], products_activation};	
  wire [8:0]   _products_first_term_mag_T_4 = {products_activation, 1'h0};	
  wire [8:0]   _products_first_term_T_5 =
    (_products_first_term_T_1[0]
       ? _GEN
       : ~(_products_first_term_T_1[0])
         & (_products_first_term_T_1[1] ^ _products_first_term_T_1[0])
           ? _products_first_term_mag_T_4
           : 9'h0) ^ {9{_products_first_term_T_1[1]}};	
  wire         products_first_term_once_1 =
    _products_first_term_T_1[2] ^ _products_first_term_T_1[1];	
  wire [8:0]   _products_first_term_add_T =
    (products_first_term_once_1
       ? _GEN
       : ~products_first_term_once_1
         & (_products_first_term_T_1[3] ^ _products_first_term_T_1[2])
           ? _products_first_term_mag_T_4
           : 9'h0) ^ {9{_products_first_term_T_1[3]}};	
  wire [11:0]  _products_first_term_T_18 =
    {_products_first_term_add_T[8],
     _products_first_term_add_T,
     1'h0,
     _products_first_term_T_1[1]}
    + {{3{_products_first_term_T_5[8]}}, _products_first_term_T_5}
    + {9'h0, _products_first_term_T_1[3], 2'h0};	
  wire [12:0]  _products_first_T_6 =
    io_mx48 & (&(products_weight[2:1]))
      ? {_products_first_term_T_18, 1'h0}
      : {_products_first_term_T_18[11], _products_first_term_T_18};	
  wire [3:0]   _products_second_term_T_1 =
    io_mx48 ? casez_tmp_5 : {products_weight[7] ^ io_eight, products_weight[6:4]};	
  wire         products_second_term_once =
    _products_second_term_T_1[0] ^ ~io_eight & products_weight[3];	
  wire [8:0]   _GEN_0 = {products_rhs[7], products_rhs};	
  wire [8:0]   _products_second_term_mag_T_4 = {products_rhs, 1'h0};	
  wire [8:0]   _products_second_term_T_5 =
    (products_second_term_once
       ? _GEN_0
       : ~products_second_term_once
         & (_products_second_term_T_1[1] ^ _products_second_term_T_1[0])
           ? _products_second_term_mag_T_4
           : 9'h0) ^ {9{_products_second_term_T_1[1]}};	
  wire         products_second_term_once_1 =
    _products_second_term_T_1[2] ^ _products_second_term_T_1[1];	
  wire [8:0]   _products_second_term_add_T =
    (products_second_term_once_1
       ? _GEN_0
       : ~products_second_term_once_1
         & (_products_second_term_T_1[3] ^ _products_second_term_T_1[2])
           ? _products_second_term_mag_T_4
           : 9'h0) ^ {9{_products_second_term_T_1[3]}};	
  wire [11:0]  _products_second_term_T_18 =
    {_products_second_term_add_T[8],
     _products_second_term_add_T,
     1'h0,
     _products_second_term_T_1[1]}
    + {{3{_products_second_term_T_5[8]}}, _products_second_term_T_5}
    + {9'h0, _products_second_term_T_1[3], 2'h0};	
  wire [12:0]  _products_second_T_9 =
    io_mx48 & (&(products_weight[6:5]))
      ? {_products_second_term_T_18, 1'h0}
      : {_products_second_term_T_18[11], _products_second_term_T_18};	
  wire [15:0]  products_0 =
    {{3{_products_first_T_6[12]}}, _products_first_T_6}
    + (io_eight
         ? {{3{_products_second_T_9[12]}}, _products_second_T_9}
         : {_products_second_T_9[11:0], 4'h0});	
  wire [7:0]   products_activation_1 = io_grouped ? casez_tmp_1 : io_vs2[15:8];	
  wire [7:0]   products_rhs_1 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[111:104] : io_vs2[47:40])
      : products_activation_1;	
  wire [3:0]   _products_first_term_T_21 =
    io_mx48 ? casez_tmp_7 : {products_weight_1[3] ^ io_eight, products_weight_1[2:0]};	
  wire [8:0]   _GEN_1 = {products_activation_1[7], products_activation_1};	
  wire [8:0]   _products_first_term_mag_T_10 = {products_activation_1, 1'h0};	
  wire [8:0]   _products_first_term_T_25 =
    (_products_first_term_T_21[0]
       ? _GEN_1
       : ~(_products_first_term_T_21[0])
         & (_products_first_term_T_21[1] ^ _products_first_term_T_21[0])
           ? _products_first_term_mag_T_10
           : 9'h0) ^ {9{_products_first_term_T_21[1]}};	
  wire         products_first_term_once_3 =
    _products_first_term_T_21[2] ^ _products_first_term_T_21[1];	
  wire [8:0]   _products_first_term_add_T_2 =
    (products_first_term_once_3
       ? _GEN_1
       : ~products_first_term_once_3
         & (_products_first_term_T_21[3] ^ _products_first_term_T_21[2])
           ? _products_first_term_mag_T_10
           : 9'h0) ^ {9{_products_first_term_T_21[3]}};	
  wire [11:0]  _products_first_term_T_38 =
    {_products_first_term_add_T_2[8],
     _products_first_term_add_T_2,
     1'h0,
     _products_first_term_T_21[1]}
    + {{3{_products_first_term_T_25[8]}}, _products_first_term_T_25}
    + {9'h0, _products_first_term_T_21[3], 2'h0};	
  wire [12:0]  _products_first_T_13 =
    io_mx48 & (&(products_weight_1[2:1]))
      ? {_products_first_term_T_38, 1'h0}
      : {_products_first_term_T_38[11], _products_first_term_T_38};	
  wire [3:0]   _products_second_term_T_21 =
    io_mx48 ? casez_tmp_8 : {products_weight_1[7] ^ io_eight, products_weight_1[6:4]};	
  wire         products_second_term_once_2 =
    _products_second_term_T_21[0] ^ ~io_eight & products_weight_1[3];	
  wire [8:0]   _GEN_2 = {products_rhs_1[7], products_rhs_1};	
  wire [8:0]   _products_second_term_mag_T_10 = {products_rhs_1, 1'h0};	
  wire [8:0]   _products_second_term_T_25 =
    (products_second_term_once_2
       ? _GEN_2
       : ~products_second_term_once_2
         & (_products_second_term_T_21[1] ^ _products_second_term_T_21[0])
           ? _products_second_term_mag_T_10
           : 9'h0) ^ {9{_products_second_term_T_21[1]}};	
  wire         products_second_term_once_3 =
    _products_second_term_T_21[2] ^ _products_second_term_T_21[1];	
  wire [8:0]   _products_second_term_add_T_2 =
    (products_second_term_once_3
       ? _GEN_2
       : ~products_second_term_once_3
         & (_products_second_term_T_21[3] ^ _products_second_term_T_21[2])
           ? _products_second_term_mag_T_10
           : 9'h0) ^ {9{_products_second_term_T_21[3]}};	
  wire [11:0]  _products_second_term_T_38 =
    {_products_second_term_add_T_2[8],
     _products_second_term_add_T_2,
     1'h0,
     _products_second_term_T_21[1]}
    + {{3{_products_second_term_T_25[8]}}, _products_second_term_T_25}
    + {9'h0, _products_second_term_T_21[3], 2'h0};	
  wire [12:0]  _products_second_T_19 =
    io_mx48 & (&(products_weight_1[6:5]))
      ? {_products_second_term_T_38, 1'h0}
      : {_products_second_term_T_38[11], _products_second_term_T_38};	
  wire [15:0]  products_1 =
    {{3{_products_first_T_13[12]}}, _products_first_T_13}
    + (io_eight
         ? {{3{_products_second_T_19[12]}}, _products_second_T_19}
         : {_products_second_T_19[11:0], 4'h0});	
  wire [7:0]   products_activation_2 = io_grouped ? casez_tmp_2 : io_vs2[23:16];	
  wire [7:0]   products_rhs_2 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[119:112] : io_vs2[55:48])
      : products_activation_2;	
  wire [3:0]   _products_first_term_T_41 =
    io_mx48 ? casez_tmp_10 : {products_weight_2[3] ^ io_eight, products_weight_2[2:0]};	
  wire [8:0]   _GEN_3 = {products_activation_2[7], products_activation_2};	
  wire [8:0]   _products_first_term_mag_T_16 = {products_activation_2, 1'h0};	
  wire [8:0]   _products_first_term_T_45 =
    (_products_first_term_T_41[0]
       ? _GEN_3
       : ~(_products_first_term_T_41[0])
         & (_products_first_term_T_41[1] ^ _products_first_term_T_41[0])
           ? _products_first_term_mag_T_16
           : 9'h0) ^ {9{_products_first_term_T_41[1]}};	
  wire         products_first_term_once_5 =
    _products_first_term_T_41[2] ^ _products_first_term_T_41[1];	
  wire [8:0]   _products_first_term_add_T_4 =
    (products_first_term_once_5
       ? _GEN_3
       : ~products_first_term_once_5
         & (_products_first_term_T_41[3] ^ _products_first_term_T_41[2])
           ? _products_first_term_mag_T_16
           : 9'h0) ^ {9{_products_first_term_T_41[3]}};	
  wire [11:0]  _products_first_term_T_58 =
    {_products_first_term_add_T_4[8],
     _products_first_term_add_T_4,
     1'h0,
     _products_first_term_T_41[1]}
    + {{3{_products_first_term_T_45[8]}}, _products_first_term_T_45}
    + {9'h0, _products_first_term_T_41[3], 2'h0};	
  wire [12:0]  _products_first_T_20 =
    io_mx48 & (&(products_weight_2[2:1]))
      ? {_products_first_term_T_58, 1'h0}
      : {_products_first_term_T_58[11], _products_first_term_T_58};	
  wire [3:0]   _products_second_term_T_41 =
    io_mx48 ? casez_tmp_11 : {products_weight_2[7] ^ io_eight, products_weight_2[6:4]};	
  wire         products_second_term_once_4 =
    _products_second_term_T_41[0] ^ ~io_eight & products_weight_2[3];	
  wire [8:0]   _GEN_4 = {products_rhs_2[7], products_rhs_2};	
  wire [8:0]   _products_second_term_mag_T_16 = {products_rhs_2, 1'h0};	
  wire [8:0]   _products_second_term_T_45 =
    (products_second_term_once_4
       ? _GEN_4
       : ~products_second_term_once_4
         & (_products_second_term_T_41[1] ^ _products_second_term_T_41[0])
           ? _products_second_term_mag_T_16
           : 9'h0) ^ {9{_products_second_term_T_41[1]}};	
  wire         products_second_term_once_5 =
    _products_second_term_T_41[2] ^ _products_second_term_T_41[1];	
  wire [8:0]   _products_second_term_add_T_4 =
    (products_second_term_once_5
       ? _GEN_4
       : ~products_second_term_once_5
         & (_products_second_term_T_41[3] ^ _products_second_term_T_41[2])
           ? _products_second_term_mag_T_16
           : 9'h0) ^ {9{_products_second_term_T_41[3]}};	
  wire [11:0]  _products_second_term_T_58 =
    {_products_second_term_add_T_4[8],
     _products_second_term_add_T_4,
     1'h0,
     _products_second_term_T_41[1]}
    + {{3{_products_second_term_T_45[8]}}, _products_second_term_T_45}
    + {9'h0, _products_second_term_T_41[3], 2'h0};	
  wire [12:0]  _products_second_T_29 =
    io_mx48 & (&(products_weight_2[6:5]))
      ? {_products_second_term_T_58, 1'h0}
      : {_products_second_term_T_58[11], _products_second_term_T_58};	
  wire [15:0]  products_2 =
    {{3{_products_first_T_20[12]}}, _products_first_T_20}
    + (io_eight
         ? {{3{_products_second_T_29[12]}}, _products_second_T_29}
         : {_products_second_T_29[11:0], 4'h0});	
  wire [7:0]   products_activation_3 = io_grouped ? casez_tmp_3 : io_vs2[31:24];	
  wire [7:0]   products_rhs_3 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[127:120] : io_vs2[63:56])
      : products_activation_3;	
  wire [3:0]   _products_first_term_T_61 =
    io_mx48 ? casez_tmp_13 : {products_weight_3[3] ^ io_eight, products_weight_3[2:0]};	
  wire [8:0]   _GEN_5 = {products_activation_3[7], products_activation_3};	
  wire [8:0]   _products_first_term_mag_T_22 = {products_activation_3, 1'h0};	
  wire [8:0]   _products_first_term_T_65 =
    (_products_first_term_T_61[0]
       ? _GEN_5
       : ~(_products_first_term_T_61[0])
         & (_products_first_term_T_61[1] ^ _products_first_term_T_61[0])
           ? _products_first_term_mag_T_22
           : 9'h0) ^ {9{_products_first_term_T_61[1]}};	
  wire         products_first_term_once_7 =
    _products_first_term_T_61[2] ^ _products_first_term_T_61[1];	
  wire [8:0]   _products_first_term_add_T_6 =
    (products_first_term_once_7
       ? _GEN_5
       : ~products_first_term_once_7
         & (_products_first_term_T_61[3] ^ _products_first_term_T_61[2])
           ? _products_first_term_mag_T_22
           : 9'h0) ^ {9{_products_first_term_T_61[3]}};	
  wire [11:0]  _products_first_term_T_78 =
    {_products_first_term_add_T_6[8],
     _products_first_term_add_T_6,
     1'h0,
     _products_first_term_T_61[1]}
    + {{3{_products_first_term_T_65[8]}}, _products_first_term_T_65}
    + {9'h0, _products_first_term_T_61[3], 2'h0};	
  wire [12:0]  _products_first_T_27 =
    io_mx48 & (&(products_weight_3[2:1]))
      ? {_products_first_term_T_78, 1'h0}
      : {_products_first_term_T_78[11], _products_first_term_T_78};	
  wire [3:0]   _products_second_term_T_61 =
    io_mx48 ? casez_tmp_14 : {products_weight_3[7] ^ io_eight, products_weight_3[6:4]};	
  wire         products_second_term_once_6 =
    _products_second_term_T_61[0] ^ ~io_eight & products_weight_3[3];	
  wire [8:0]   _GEN_6 = {products_rhs_3[7], products_rhs_3};	
  wire [8:0]   _products_second_term_mag_T_22 = {products_rhs_3, 1'h0};	
  wire [8:0]   _products_second_term_T_65 =
    (products_second_term_once_6
       ? _GEN_6
       : ~products_second_term_once_6
         & (_products_second_term_T_61[1] ^ _products_second_term_T_61[0])
           ? _products_second_term_mag_T_22
           : 9'h0) ^ {9{_products_second_term_T_61[1]}};	
  wire         products_second_term_once_7 =
    _products_second_term_T_61[2] ^ _products_second_term_T_61[1];	
  wire [8:0]   _products_second_term_add_T_6 =
    (products_second_term_once_7
       ? _GEN_6
       : ~products_second_term_once_7
         & (_products_second_term_T_61[3] ^ _products_second_term_T_61[2])
           ? _products_second_term_mag_T_22
           : 9'h0) ^ {9{_products_second_term_T_61[3]}};	
  wire [11:0]  _products_second_term_T_78 =
    {_products_second_term_add_T_6[8],
     _products_second_term_add_T_6,
     1'h0,
     _products_second_term_T_61[1]}
    + {{3{_products_second_term_T_65[8]}}, _products_second_term_T_65}
    + {9'h0, _products_second_term_T_61[3], 2'h0};	
  wire [12:0]  _products_second_T_39 =
    io_mx48 & (&(products_weight_3[6:5]))
      ? {_products_second_term_T_78, 1'h0}
      : {_products_second_term_T_78[11], _products_second_term_T_78};	
  wire [15:0]  products_3 =
    {{3{_products_first_T_27[12]}}, _products_first_T_27}
    + (io_eight
         ? {{3{_products_second_T_39[12]}}, _products_second_T_39}
         : {_products_second_T_39[11:0], 4'h0});	
  wire [7:0]   products_activation_4 = io_grouped ? casez_tmp_0 : io_vs2[39:32];	
  wire [7:0]   products_rhs_4 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[103:96] : io_vs2[39:32])
      : products_activation_4;	
  wire [3:0]   _products_first_term_T_81 =
    io_mx48 ? casez_tmp_16 : {products_weight_4[3] ^ io_eight, products_weight_4[2:0]};	
  wire [8:0]   _GEN_7 = {products_activation_4[7], products_activation_4};	
  wire [8:0]   _products_first_term_mag_T_28 = {products_activation_4, 1'h0};	
  wire [8:0]   _products_first_term_T_85 =
    (_products_first_term_T_81[0]
       ? _GEN_7
       : ~(_products_first_term_T_81[0])
         & (_products_first_term_T_81[1] ^ _products_first_term_T_81[0])
           ? _products_first_term_mag_T_28
           : 9'h0) ^ {9{_products_first_term_T_81[1]}};	
  wire         products_first_term_once_9 =
    _products_first_term_T_81[2] ^ _products_first_term_T_81[1];	
  wire [8:0]   _products_first_term_add_T_8 =
    (products_first_term_once_9
       ? _GEN_7
       : ~products_first_term_once_9
         & (_products_first_term_T_81[3] ^ _products_first_term_T_81[2])
           ? _products_first_term_mag_T_28
           : 9'h0) ^ {9{_products_first_term_T_81[3]}};	
  wire [11:0]  _products_first_term_T_98 =
    {_products_first_term_add_T_8[8],
     _products_first_term_add_T_8,
     1'h0,
     _products_first_term_T_81[1]}
    + {{3{_products_first_term_T_85[8]}}, _products_first_term_T_85}
    + {9'h0, _products_first_term_T_81[3], 2'h0};	
  wire [12:0]  _products_first_T_34 =
    io_mx48 & (&(products_weight_4[2:1]))
      ? {_products_first_term_T_98, 1'h0}
      : {_products_first_term_T_98[11], _products_first_term_T_98};	
  wire [3:0]   _products_second_term_T_81 =
    io_mx48 ? casez_tmp_17 : {products_weight_4[7] ^ io_eight, products_weight_4[6:4]};	
  wire         products_second_term_once_8 =
    _products_second_term_T_81[0] ^ ~io_eight & products_weight_4[3];	
  wire [8:0]   _GEN_8 = {products_rhs_4[7], products_rhs_4};	
  wire [8:0]   _products_second_term_mag_T_28 = {products_rhs_4, 1'h0};	
  wire [8:0]   _products_second_term_T_85 =
    (products_second_term_once_8
       ? _GEN_8
       : ~products_second_term_once_8
         & (_products_second_term_T_81[1] ^ _products_second_term_T_81[0])
           ? _products_second_term_mag_T_28
           : 9'h0) ^ {9{_products_second_term_T_81[1]}};	
  wire         products_second_term_once_9 =
    _products_second_term_T_81[2] ^ _products_second_term_T_81[1];	
  wire [8:0]   _products_second_term_add_T_8 =
    (products_second_term_once_9
       ? _GEN_8
       : ~products_second_term_once_9
         & (_products_second_term_T_81[3] ^ _products_second_term_T_81[2])
           ? _products_second_term_mag_T_28
           : 9'h0) ^ {9{_products_second_term_T_81[3]}};	
  wire [11:0]  _products_second_term_T_98 =
    {_products_second_term_add_T_8[8],
     _products_second_term_add_T_8,
     1'h0,
     _products_second_term_T_81[1]}
    + {{3{_products_second_term_T_85[8]}}, _products_second_term_T_85}
    + {9'h0, _products_second_term_T_81[3], 2'h0};	
  wire [12:0]  _products_second_T_49 =
    io_mx48 & (&(products_weight_4[6:5]))
      ? {_products_second_term_T_98, 1'h0}
      : {_products_second_term_T_98[11], _products_second_term_T_98};	
  wire [15:0]  products_4 =
    {{3{_products_first_T_34[12]}}, _products_first_T_34}
    + (io_eight
         ? {{3{_products_second_T_49[12]}}, _products_second_T_49}
         : {_products_second_T_49[11:0], 4'h0});	
  wire [7:0]   products_activation_5 = io_grouped ? casez_tmp_1 : io_vs2[47:40];	
  wire [7:0]   products_rhs_5 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[111:104] : io_vs2[47:40])
      : products_activation_5;	
  wire [3:0]   _products_first_term_T_101 =
    io_mx48 ? casez_tmp_19 : {products_weight_5[3] ^ io_eight, products_weight_5[2:0]};	
  wire [8:0]   _GEN_9 = {products_activation_5[7], products_activation_5};	
  wire [8:0]   _products_first_term_mag_T_34 = {products_activation_5, 1'h0};	
  wire [8:0]   _products_first_term_T_105 =
    (_products_first_term_T_101[0]
       ? _GEN_9
       : ~(_products_first_term_T_101[0])
         & (_products_first_term_T_101[1] ^ _products_first_term_T_101[0])
           ? _products_first_term_mag_T_34
           : 9'h0) ^ {9{_products_first_term_T_101[1]}};	
  wire         products_first_term_once_11 =
    _products_first_term_T_101[2] ^ _products_first_term_T_101[1];	
  wire [8:0]   _products_first_term_add_T_10 =
    (products_first_term_once_11
       ? _GEN_9
       : ~products_first_term_once_11
         & (_products_first_term_T_101[3] ^ _products_first_term_T_101[2])
           ? _products_first_term_mag_T_34
           : 9'h0) ^ {9{_products_first_term_T_101[3]}};	
  wire [11:0]  _products_first_term_T_118 =
    {_products_first_term_add_T_10[8],
     _products_first_term_add_T_10,
     1'h0,
     _products_first_term_T_101[1]}
    + {{3{_products_first_term_T_105[8]}}, _products_first_term_T_105}
    + {9'h0, _products_first_term_T_101[3], 2'h0};	
  wire [12:0]  _products_first_T_41 =
    io_mx48 & (&(products_weight_5[2:1]))
      ? {_products_first_term_T_118, 1'h0}
      : {_products_first_term_T_118[11], _products_first_term_T_118};	
  wire [3:0]   _products_second_term_T_101 =
    io_mx48 ? casez_tmp_20 : {products_weight_5[7] ^ io_eight, products_weight_5[6:4]};	
  wire         products_second_term_once_10 =
    _products_second_term_T_101[0] ^ ~io_eight & products_weight_5[3];	
  wire [8:0]   _GEN_10 = {products_rhs_5[7], products_rhs_5};	
  wire [8:0]   _products_second_term_mag_T_34 = {products_rhs_5, 1'h0};	
  wire [8:0]   _products_second_term_T_105 =
    (products_second_term_once_10
       ? _GEN_10
       : ~products_second_term_once_10
         & (_products_second_term_T_101[1] ^ _products_second_term_T_101[0])
           ? _products_second_term_mag_T_34
           : 9'h0) ^ {9{_products_second_term_T_101[1]}};	
  wire         products_second_term_once_11 =
    _products_second_term_T_101[2] ^ _products_second_term_T_101[1];	
  wire [8:0]   _products_second_term_add_T_10 =
    (products_second_term_once_11
       ? _GEN_10
       : ~products_second_term_once_11
         & (_products_second_term_T_101[3] ^ _products_second_term_T_101[2])
           ? _products_second_term_mag_T_34
           : 9'h0) ^ {9{_products_second_term_T_101[3]}};	
  wire [11:0]  _products_second_term_T_118 =
    {_products_second_term_add_T_10[8],
     _products_second_term_add_T_10,
     1'h0,
     _products_second_term_T_101[1]}
    + {{3{_products_second_term_T_105[8]}}, _products_second_term_T_105}
    + {9'h0, _products_second_term_T_101[3], 2'h0};	
  wire [12:0]  _products_second_T_59 =
    io_mx48 & (&(products_weight_5[6:5]))
      ? {_products_second_term_T_118, 1'h0}
      : {_products_second_term_T_118[11], _products_second_term_T_118};	
  wire [15:0]  products_5 =
    {{3{_products_first_T_41[12]}}, _products_first_T_41}
    + (io_eight
         ? {{3{_products_second_T_59[12]}}, _products_second_T_59}
         : {_products_second_T_59[11:0], 4'h0});	
  wire [7:0]   products_activation_6 = io_grouped ? casez_tmp_2 : io_vs2[55:48];	
  wire [7:0]   products_rhs_6 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[119:112] : io_vs2[55:48])
      : products_activation_6;	
  wire [3:0]   _products_first_term_T_121 =
    io_mx48 ? casez_tmp_22 : {products_weight_6[3] ^ io_eight, products_weight_6[2:0]};	
  wire [8:0]   _GEN_11 = {products_activation_6[7], products_activation_6};	
  wire [8:0]   _products_first_term_mag_T_40 = {products_activation_6, 1'h0};	
  wire [8:0]   _products_first_term_T_125 =
    (_products_first_term_T_121[0]
       ? _GEN_11
       : ~(_products_first_term_T_121[0])
         & (_products_first_term_T_121[1] ^ _products_first_term_T_121[0])
           ? _products_first_term_mag_T_40
           : 9'h0) ^ {9{_products_first_term_T_121[1]}};	
  wire         products_first_term_once_13 =
    _products_first_term_T_121[2] ^ _products_first_term_T_121[1];	
  wire [8:0]   _products_first_term_add_T_12 =
    (products_first_term_once_13
       ? _GEN_11
       : ~products_first_term_once_13
         & (_products_first_term_T_121[3] ^ _products_first_term_T_121[2])
           ? _products_first_term_mag_T_40
           : 9'h0) ^ {9{_products_first_term_T_121[3]}};	
  wire [11:0]  _products_first_term_T_138 =
    {_products_first_term_add_T_12[8],
     _products_first_term_add_T_12,
     1'h0,
     _products_first_term_T_121[1]}
    + {{3{_products_first_term_T_125[8]}}, _products_first_term_T_125}
    + {9'h0, _products_first_term_T_121[3], 2'h0};	
  wire [12:0]  _products_first_T_48 =
    io_mx48 & (&(products_weight_6[2:1]))
      ? {_products_first_term_T_138, 1'h0}
      : {_products_first_term_T_138[11], _products_first_term_T_138};	
  wire [3:0]   _products_second_term_T_121 =
    io_mx48 ? casez_tmp_23 : {products_weight_6[7] ^ io_eight, products_weight_6[6:4]};	
  wire         products_second_term_once_12 =
    _products_second_term_T_121[0] ^ ~io_eight & products_weight_6[3];	
  wire [8:0]   _GEN_12 = {products_rhs_6[7], products_rhs_6};	
  wire [8:0]   _products_second_term_mag_T_40 = {products_rhs_6, 1'h0};	
  wire [8:0]   _products_second_term_T_125 =
    (products_second_term_once_12
       ? _GEN_12
       : ~products_second_term_once_12
         & (_products_second_term_T_121[1] ^ _products_second_term_T_121[0])
           ? _products_second_term_mag_T_40
           : 9'h0) ^ {9{_products_second_term_T_121[1]}};	
  wire         products_second_term_once_13 =
    _products_second_term_T_121[2] ^ _products_second_term_T_121[1];	
  wire [8:0]   _products_second_term_add_T_12 =
    (products_second_term_once_13
       ? _GEN_12
       : ~products_second_term_once_13
         & (_products_second_term_T_121[3] ^ _products_second_term_T_121[2])
           ? _products_second_term_mag_T_40
           : 9'h0) ^ {9{_products_second_term_T_121[3]}};	
  wire [11:0]  _products_second_term_T_138 =
    {_products_second_term_add_T_12[8],
     _products_second_term_add_T_12,
     1'h0,
     _products_second_term_T_121[1]}
    + {{3{_products_second_term_T_125[8]}}, _products_second_term_T_125}
    + {9'h0, _products_second_term_T_121[3], 2'h0};	
  wire [12:0]  _products_second_T_69 =
    io_mx48 & (&(products_weight_6[6:5]))
      ? {_products_second_term_T_138, 1'h0}
      : {_products_second_term_T_138[11], _products_second_term_T_138};	
  wire [15:0]  products_6 =
    {{3{_products_first_T_48[12]}}, _products_first_T_48}
    + (io_eight
         ? {{3{_products_second_T_69[12]}}, _products_second_T_69}
         : {_products_second_T_69[11:0], 4'h0});	
  wire [7:0]   products_activation_7 = io_grouped ? casez_tmp_3 : io_vs2[63:56];	
  wire [7:0]   products_rhs_7 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[127:120] : io_vs2[63:56])
      : products_activation_7;	
  wire [3:0]   _products_first_term_T_141 =
    io_mx48 ? casez_tmp_25 : {products_weight_7[3] ^ io_eight, products_weight_7[2:0]};	
  wire [8:0]   _GEN_13 = {products_activation_7[7], products_activation_7};	
  wire [8:0]   _products_first_term_mag_T_46 = {products_activation_7, 1'h0};	
  wire [8:0]   _products_first_term_T_145 =
    (_products_first_term_T_141[0]
       ? _GEN_13
       : ~(_products_first_term_T_141[0])
         & (_products_first_term_T_141[1] ^ _products_first_term_T_141[0])
           ? _products_first_term_mag_T_46
           : 9'h0) ^ {9{_products_first_term_T_141[1]}};	
  wire         products_first_term_once_15 =
    _products_first_term_T_141[2] ^ _products_first_term_T_141[1];	
  wire [8:0]   _products_first_term_add_T_14 =
    (products_first_term_once_15
       ? _GEN_13
       : ~products_first_term_once_15
         & (_products_first_term_T_141[3] ^ _products_first_term_T_141[2])
           ? _products_first_term_mag_T_46
           : 9'h0) ^ {9{_products_first_term_T_141[3]}};	
  wire [11:0]  _products_first_term_T_158 =
    {_products_first_term_add_T_14[8],
     _products_first_term_add_T_14,
     1'h0,
     _products_first_term_T_141[1]}
    + {{3{_products_first_term_T_145[8]}}, _products_first_term_T_145}
    + {9'h0, _products_first_term_T_141[3], 2'h0};	
  wire [12:0]  _products_first_T_55 =
    io_mx48 & (&(products_weight_7[2:1]))
      ? {_products_first_term_T_158, 1'h0}
      : {_products_first_term_T_158[11], _products_first_term_T_158};	
  wire [3:0]   _products_second_term_T_141 =
    io_mx48 ? casez_tmp_26 : {products_weight_7[7] ^ io_eight, products_weight_7[6:4]};	
  wire         products_second_term_once_14 =
    _products_second_term_T_141[0] ^ ~io_eight & products_weight_7[3];	
  wire [8:0]   _GEN_14 = {products_rhs_7[7], products_rhs_7};	
  wire [8:0]   _products_second_term_mag_T_46 = {products_rhs_7, 1'h0};	
  wire [8:0]   _products_second_term_T_145 =
    (products_second_term_once_14
       ? _GEN_14
       : ~products_second_term_once_14
         & (_products_second_term_T_141[1] ^ _products_second_term_T_141[0])
           ? _products_second_term_mag_T_46
           : 9'h0) ^ {9{_products_second_term_T_141[1]}};	
  wire         products_second_term_once_15 =
    _products_second_term_T_141[2] ^ _products_second_term_T_141[1];	
  wire [8:0]   _products_second_term_add_T_14 =
    (products_second_term_once_15
       ? _GEN_14
       : ~products_second_term_once_15
         & (_products_second_term_T_141[3] ^ _products_second_term_T_141[2])
           ? _products_second_term_mag_T_46
           : 9'h0) ^ {9{_products_second_term_T_141[3]}};	
  wire [11:0]  _products_second_term_T_158 =
    {_products_second_term_add_T_14[8],
     _products_second_term_add_T_14,
     1'h0,
     _products_second_term_T_141[1]}
    + {{3{_products_second_term_T_145[8]}}, _products_second_term_T_145}
    + {9'h0, _products_second_term_T_141[3], 2'h0};	
  wire [12:0]  _products_second_T_79 =
    io_mx48 & (&(products_weight_7[6:5]))
      ? {_products_second_term_T_158, 1'h0}
      : {_products_second_term_T_158[11], _products_second_term_T_158};	
  wire [15:0]  products_7 =
    {{3{_products_first_T_55[12]}}, _products_first_T_55}
    + (io_eight
         ? {{3{_products_second_T_79[12]}}, _products_second_T_79}
         : {_products_second_T_79[11:0], 4'h0});	
  wire [7:0]   products_activation_8 = io_grouped ? casez_tmp_0 : io_vs2[71:64];	
  wire [7:0]   products_rhs_8 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[103:96] : io_vs2[39:32])
      : products_activation_8;	
  wire [3:0]   _products_first_term_T_161 =
    io_mx48 ? casez_tmp_28 : {products_enabledA[3] ^ io_eight, products_enabledA[2:0]};	
  wire [8:0]   _GEN_15 = {products_activation_8[7], products_activation_8};	
  wire [8:0]   _products_first_term_mag_T_52 = {products_activation_8, 1'h0};	
  wire [8:0]   _products_first_term_T_165 =
    (_products_first_term_T_161[0]
       ? _GEN_15
       : ~(_products_first_term_T_161[0])
         & (_products_first_term_T_161[1] ^ _products_first_term_T_161[0])
           ? _products_first_term_mag_T_52
           : 9'h0) ^ {9{_products_first_term_T_161[1]}};	
  wire         products_first_term_once_17 =
    _products_first_term_T_161[2] ^ _products_first_term_T_161[1];	
  wire [8:0]   _products_first_term_add_T_16 =
    (products_first_term_once_17
       ? _GEN_15
       : ~products_first_term_once_17
         & (_products_first_term_T_161[3] ^ _products_first_term_T_161[2])
           ? _products_first_term_mag_T_52
           : 9'h0) ^ {9{_products_first_term_T_161[3]}};	
  wire [11:0]  _products_first_term_T_178 =
    {_products_first_term_add_T_16[8],
     _products_first_term_add_T_16,
     1'h0,
     _products_first_term_T_161[1]}
    + {{3{_products_first_term_T_165[8]}}, _products_first_term_T_165}
    + {9'h0, _products_first_term_T_161[3], 2'h0};	
  wire [12:0]  _products_first_T_62 =
    io_mx48 & (&(products_enabledA[2:1]))
      ? {_products_first_term_T_178, 1'h0}
      : {_products_first_term_T_178[11], _products_first_term_T_178};	
  wire [3:0]   _products_second_term_T_161 =
    io_mx48 ? casez_tmp_29 : {products_enabledA[7] ^ io_eight, products_enabledA[6:4]};	
  wire         products_second_term_once_16 =
    _products_second_term_T_161[0] ^ ~io_eight & products_enabledA[3];	
  wire [8:0]   _GEN_16 = {products_rhs_8[7], products_rhs_8};	
  wire [8:0]   _products_second_term_mag_T_52 = {products_rhs_8, 1'h0};	
  wire [8:0]   _products_second_term_T_165 =
    (products_second_term_once_16
       ? _GEN_16
       : ~products_second_term_once_16
         & (_products_second_term_T_161[1] ^ _products_second_term_T_161[0])
           ? _products_second_term_mag_T_52
           : 9'h0) ^ {9{_products_second_term_T_161[1]}};	
  wire         products_second_term_once_17 =
    _products_second_term_T_161[2] ^ _products_second_term_T_161[1];	
  wire [8:0]   _products_second_term_add_T_16 =
    (products_second_term_once_17
       ? _GEN_16
       : ~products_second_term_once_17
         & (_products_second_term_T_161[3] ^ _products_second_term_T_161[2])
           ? _products_second_term_mag_T_52
           : 9'h0) ^ {9{_products_second_term_T_161[3]}};	
  wire [11:0]  _products_second_term_T_178 =
    {_products_second_term_add_T_16[8],
     _products_second_term_add_T_16,
     1'h0,
     _products_second_term_T_161[1]}
    + {{3{_products_second_term_T_165[8]}}, _products_second_term_T_165}
    + {9'h0, _products_second_term_T_161[3], 2'h0};	
  wire [12:0]  _products_second_T_89 =
    io_mx48 & (&(products_enabledA[6:5]))
      ? {_products_second_term_T_178, 1'h0}
      : {_products_second_term_T_178[11], _products_second_term_T_178};	
  wire [15:0]  products_8 =
    {{3{_products_first_T_62[12]}}, _products_first_T_62}
    + (io_eight
         ? {{3{_products_second_T_89[12]}}, _products_second_T_89}
         : {_products_second_T_89[11:0], 4'h0});	
  wire [7:0]   products_activation_9 = io_grouped ? casez_tmp_1 : io_vs2[79:72];	
  wire [7:0]   products_rhs_9 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[111:104] : io_vs2[47:40])
      : products_activation_9;	
  wire [3:0]   _products_first_term_T_181 =
    io_mx48
      ? casez_tmp_31
      : {products_enabledA_1[3] ^ io_eight, products_enabledA_1[2:0]};	
  wire [8:0]   _GEN_17 = {products_activation_9[7], products_activation_9};	
  wire [8:0]   _products_first_term_mag_T_58 = {products_activation_9, 1'h0};	
  wire [8:0]   _products_first_term_T_185 =
    (_products_first_term_T_181[0]
       ? _GEN_17
       : ~(_products_first_term_T_181[0])
         & (_products_first_term_T_181[1] ^ _products_first_term_T_181[0])
           ? _products_first_term_mag_T_58
           : 9'h0) ^ {9{_products_first_term_T_181[1]}};	
  wire         products_first_term_once_19 =
    _products_first_term_T_181[2] ^ _products_first_term_T_181[1];	
  wire [8:0]   _products_first_term_add_T_18 =
    (products_first_term_once_19
       ? _GEN_17
       : ~products_first_term_once_19
         & (_products_first_term_T_181[3] ^ _products_first_term_T_181[2])
           ? _products_first_term_mag_T_58
           : 9'h0) ^ {9{_products_first_term_T_181[3]}};	
  wire [11:0]  _products_first_term_T_198 =
    {_products_first_term_add_T_18[8],
     _products_first_term_add_T_18,
     1'h0,
     _products_first_term_T_181[1]}
    + {{3{_products_first_term_T_185[8]}}, _products_first_term_T_185}
    + {9'h0, _products_first_term_T_181[3], 2'h0};	
  wire [12:0]  _products_first_T_69 =
    io_mx48 & (&(products_enabledA_1[2:1]))
      ? {_products_first_term_T_198, 1'h0}
      : {_products_first_term_T_198[11], _products_first_term_T_198};	
  wire [3:0]   _products_second_term_T_181 =
    io_mx48
      ? casez_tmp_32
      : {products_enabledA_1[7] ^ io_eight, products_enabledA_1[6:4]};	
  wire         products_second_term_once_18 =
    _products_second_term_T_181[0] ^ ~io_eight & products_enabledA_1[3];	
  wire [8:0]   _GEN_18 = {products_rhs_9[7], products_rhs_9};	
  wire [8:0]   _products_second_term_mag_T_58 = {products_rhs_9, 1'h0};	
  wire [8:0]   _products_second_term_T_185 =
    (products_second_term_once_18
       ? _GEN_18
       : ~products_second_term_once_18
         & (_products_second_term_T_181[1] ^ _products_second_term_T_181[0])
           ? _products_second_term_mag_T_58
           : 9'h0) ^ {9{_products_second_term_T_181[1]}};	
  wire         products_second_term_once_19 =
    _products_second_term_T_181[2] ^ _products_second_term_T_181[1];	
  wire [8:0]   _products_second_term_add_T_18 =
    (products_second_term_once_19
       ? _GEN_18
       : ~products_second_term_once_19
         & (_products_second_term_T_181[3] ^ _products_second_term_T_181[2])
           ? _products_second_term_mag_T_58
           : 9'h0) ^ {9{_products_second_term_T_181[3]}};	
  wire [11:0]  _products_second_term_T_198 =
    {_products_second_term_add_T_18[8],
     _products_second_term_add_T_18,
     1'h0,
     _products_second_term_T_181[1]}
    + {{3{_products_second_term_T_185[8]}}, _products_second_term_T_185}
    + {9'h0, _products_second_term_T_181[3], 2'h0};	
  wire [12:0]  _products_second_T_99 =
    io_mx48 & (&(products_enabledA_1[6:5]))
      ? {_products_second_term_T_198, 1'h0}
      : {_products_second_term_T_198[11], _products_second_term_T_198};	
  wire [15:0]  products_9 =
    {{3{_products_first_T_69[12]}}, _products_first_T_69}
    + (io_eight
         ? {{3{_products_second_T_99[12]}}, _products_second_T_99}
         : {_products_second_T_99[11:0], 4'h0});	
  wire [7:0]   products_activation_10 = io_grouped ? casez_tmp_2 : io_vs2[87:80];	
  wire [7:0]   products_rhs_10 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[119:112] : io_vs2[55:48])
      : products_activation_10;	
  wire [3:0]   _products_first_term_T_201 =
    io_mx48
      ? casez_tmp_34
      : {products_enabledA_2[3] ^ io_eight, products_enabledA_2[2:0]};	
  wire [8:0]   _GEN_19 = {products_activation_10[7], products_activation_10};	
  wire [8:0]   _products_first_term_mag_T_64 = {products_activation_10, 1'h0};	
  wire [8:0]   _products_first_term_T_205 =
    (_products_first_term_T_201[0]
       ? _GEN_19
       : ~(_products_first_term_T_201[0])
         & (_products_first_term_T_201[1] ^ _products_first_term_T_201[0])
           ? _products_first_term_mag_T_64
           : 9'h0) ^ {9{_products_first_term_T_201[1]}};	
  wire         products_first_term_once_21 =
    _products_first_term_T_201[2] ^ _products_first_term_T_201[1];	
  wire [8:0]   _products_first_term_add_T_20 =
    (products_first_term_once_21
       ? _GEN_19
       : ~products_first_term_once_21
         & (_products_first_term_T_201[3] ^ _products_first_term_T_201[2])
           ? _products_first_term_mag_T_64
           : 9'h0) ^ {9{_products_first_term_T_201[3]}};	
  wire [11:0]  _products_first_term_T_218 =
    {_products_first_term_add_T_20[8],
     _products_first_term_add_T_20,
     1'h0,
     _products_first_term_T_201[1]}
    + {{3{_products_first_term_T_205[8]}}, _products_first_term_T_205}
    + {9'h0, _products_first_term_T_201[3], 2'h0};	
  wire [12:0]  _products_first_T_76 =
    io_mx48 & (&(products_enabledA_2[2:1]))
      ? {_products_first_term_T_218, 1'h0}
      : {_products_first_term_T_218[11], _products_first_term_T_218};	
  wire [3:0]   _products_second_term_T_201 =
    io_mx48
      ? casez_tmp_35
      : {products_enabledA_2[7] ^ io_eight, products_enabledA_2[6:4]};	
  wire         products_second_term_once_20 =
    _products_second_term_T_201[0] ^ ~io_eight & products_enabledA_2[3];	
  wire [8:0]   _GEN_20 = {products_rhs_10[7], products_rhs_10};	
  wire [8:0]   _products_second_term_mag_T_64 = {products_rhs_10, 1'h0};	
  wire [8:0]   _products_second_term_T_205 =
    (products_second_term_once_20
       ? _GEN_20
       : ~products_second_term_once_20
         & (_products_second_term_T_201[1] ^ _products_second_term_T_201[0])
           ? _products_second_term_mag_T_64
           : 9'h0) ^ {9{_products_second_term_T_201[1]}};	
  wire         products_second_term_once_21 =
    _products_second_term_T_201[2] ^ _products_second_term_T_201[1];	
  wire [8:0]   _products_second_term_add_T_20 =
    (products_second_term_once_21
       ? _GEN_20
       : ~products_second_term_once_21
         & (_products_second_term_T_201[3] ^ _products_second_term_T_201[2])
           ? _products_second_term_mag_T_64
           : 9'h0) ^ {9{_products_second_term_T_201[3]}};	
  wire [11:0]  _products_second_term_T_218 =
    {_products_second_term_add_T_20[8],
     _products_second_term_add_T_20,
     1'h0,
     _products_second_term_T_201[1]}
    + {{3{_products_second_term_T_205[8]}}, _products_second_term_T_205}
    + {9'h0, _products_second_term_T_201[3], 2'h0};	
  wire [12:0]  _products_second_T_109 =
    io_mx48 & (&(products_enabledA_2[6:5]))
      ? {_products_second_term_T_218, 1'h0}
      : {_products_second_term_T_218[11], _products_second_term_T_218};	
  wire [15:0]  products_10 =
    {{3{_products_first_T_76[12]}}, _products_first_T_76}
    + (io_eight
         ? {{3{_products_second_T_109[12]}}, _products_second_T_109}
         : {_products_second_T_109[11:0], 4'h0});	
  wire [7:0]   products_activation_11 = io_grouped ? casez_tmp_3 : io_vs2[95:88];	
  wire [7:0]   products_rhs_11 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[127:120] : io_vs2[63:56])
      : products_activation_11;	
  wire [3:0]   _products_first_term_T_221 =
    io_mx48
      ? casez_tmp_37
      : {products_enabledA_3[3] ^ io_eight, products_enabledA_3[2:0]};	
  wire [8:0]   _GEN_21 = {products_activation_11[7], products_activation_11};	
  wire [8:0]   _products_first_term_mag_T_70 = {products_activation_11, 1'h0};	
  wire [8:0]   _products_first_term_T_225 =
    (_products_first_term_T_221[0]
       ? _GEN_21
       : ~(_products_first_term_T_221[0])
         & (_products_first_term_T_221[1] ^ _products_first_term_T_221[0])
           ? _products_first_term_mag_T_70
           : 9'h0) ^ {9{_products_first_term_T_221[1]}};	
  wire         products_first_term_once_23 =
    _products_first_term_T_221[2] ^ _products_first_term_T_221[1];	
  wire [8:0]   _products_first_term_add_T_22 =
    (products_first_term_once_23
       ? _GEN_21
       : ~products_first_term_once_23
         & (_products_first_term_T_221[3] ^ _products_first_term_T_221[2])
           ? _products_first_term_mag_T_70
           : 9'h0) ^ {9{_products_first_term_T_221[3]}};	
  wire [11:0]  _products_first_term_T_238 =
    {_products_first_term_add_T_22[8],
     _products_first_term_add_T_22,
     1'h0,
     _products_first_term_T_221[1]}
    + {{3{_products_first_term_T_225[8]}}, _products_first_term_T_225}
    + {9'h0, _products_first_term_T_221[3], 2'h0};	
  wire [12:0]  _products_first_T_83 =
    io_mx48 & (&(products_enabledA_3[2:1]))
      ? {_products_first_term_T_238, 1'h0}
      : {_products_first_term_T_238[11], _products_first_term_T_238};	
  wire [3:0]   _products_second_term_T_221 =
    io_mx48
      ? casez_tmp_38
      : {products_enabledA_3[7] ^ io_eight, products_enabledA_3[6:4]};	
  wire         products_second_term_once_22 =
    _products_second_term_T_221[0] ^ ~io_eight & products_enabledA_3[3];	
  wire [8:0]   _GEN_22 = {products_rhs_11[7], products_rhs_11};	
  wire [8:0]   _products_second_term_mag_T_70 = {products_rhs_11, 1'h0};	
  wire [8:0]   _products_second_term_T_225 =
    (products_second_term_once_22
       ? _GEN_22
       : ~products_second_term_once_22
         & (_products_second_term_T_221[1] ^ _products_second_term_T_221[0])
           ? _products_second_term_mag_T_70
           : 9'h0) ^ {9{_products_second_term_T_221[1]}};	
  wire         products_second_term_once_23 =
    _products_second_term_T_221[2] ^ _products_second_term_T_221[1];	
  wire [8:0]   _products_second_term_add_T_22 =
    (products_second_term_once_23
       ? _GEN_22
       : ~products_second_term_once_23
         & (_products_second_term_T_221[3] ^ _products_second_term_T_221[2])
           ? _products_second_term_mag_T_70
           : 9'h0) ^ {9{_products_second_term_T_221[3]}};	
  wire [11:0]  _products_second_term_T_238 =
    {_products_second_term_add_T_22[8],
     _products_second_term_add_T_22,
     1'h0,
     _products_second_term_T_221[1]}
    + {{3{_products_second_term_T_225[8]}}, _products_second_term_T_225}
    + {9'h0, _products_second_term_T_221[3], 2'h0};	
  wire [12:0]  _products_second_T_119 =
    io_mx48 & (&(products_enabledA_3[6:5]))
      ? {_products_second_term_T_238, 1'h0}
      : {_products_second_term_T_238[11], _products_second_term_T_238};	
  wire [15:0]  products_11 =
    {{3{_products_first_T_83[12]}}, _products_first_T_83}
    + (io_eight
         ? {{3{_products_second_T_119[12]}}, _products_second_T_119}
         : {_products_second_T_119[11:0], 4'h0});	
  wire [7:0]   products_activation_12 = io_grouped ? casez_tmp_0 : io_vs2[103:96];	
  wire [7:0]   products_rhs_12 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[103:96] : io_vs2[39:32])
      : products_activation_12;	
  wire [3:0]   _products_first_term_T_241 =
    io_mx48
      ? casez_tmp_40
      : {products_enabledA_4[3] ^ io_eight, products_enabledA_4[2:0]};	
  wire [8:0]   _GEN_23 = {products_activation_12[7], products_activation_12};	
  wire [8:0]   _products_first_term_mag_T_76 = {products_activation_12, 1'h0};	
  wire [8:0]   _products_first_term_T_245 =
    (_products_first_term_T_241[0]
       ? _GEN_23
       : ~(_products_first_term_T_241[0])
         & (_products_first_term_T_241[1] ^ _products_first_term_T_241[0])
           ? _products_first_term_mag_T_76
           : 9'h0) ^ {9{_products_first_term_T_241[1]}};	
  wire         products_first_term_once_25 =
    _products_first_term_T_241[2] ^ _products_first_term_T_241[1];	
  wire [8:0]   _products_first_term_add_T_24 =
    (products_first_term_once_25
       ? _GEN_23
       : ~products_first_term_once_25
         & (_products_first_term_T_241[3] ^ _products_first_term_T_241[2])
           ? _products_first_term_mag_T_76
           : 9'h0) ^ {9{_products_first_term_T_241[3]}};	
  wire [11:0]  _products_first_term_T_258 =
    {_products_first_term_add_T_24[8],
     _products_first_term_add_T_24,
     1'h0,
     _products_first_term_T_241[1]}
    + {{3{_products_first_term_T_245[8]}}, _products_first_term_T_245}
    + {9'h0, _products_first_term_T_241[3], 2'h0};	
  wire [12:0]  _products_first_T_90 =
    io_mx48 & (&(products_enabledA_4[2:1]))
      ? {_products_first_term_T_258, 1'h0}
      : {_products_first_term_T_258[11], _products_first_term_T_258};	
  wire [3:0]   _products_second_term_T_241 =
    io_mx48
      ? casez_tmp_41
      : {products_enabledA_4[7] ^ io_eight, products_enabledA_4[6:4]};	
  wire         products_second_term_once_24 =
    _products_second_term_T_241[0] ^ ~io_eight & products_enabledA_4[3];	
  wire [8:0]   _GEN_24 = {products_rhs_12[7], products_rhs_12};	
  wire [8:0]   _products_second_term_mag_T_76 = {products_rhs_12, 1'h0};	
  wire [8:0]   _products_second_term_T_245 =
    (products_second_term_once_24
       ? _GEN_24
       : ~products_second_term_once_24
         & (_products_second_term_T_241[1] ^ _products_second_term_T_241[0])
           ? _products_second_term_mag_T_76
           : 9'h0) ^ {9{_products_second_term_T_241[1]}};	
  wire         products_second_term_once_25 =
    _products_second_term_T_241[2] ^ _products_second_term_T_241[1];	
  wire [8:0]   _products_second_term_add_T_24 =
    (products_second_term_once_25
       ? _GEN_24
       : ~products_second_term_once_25
         & (_products_second_term_T_241[3] ^ _products_second_term_T_241[2])
           ? _products_second_term_mag_T_76
           : 9'h0) ^ {9{_products_second_term_T_241[3]}};	
  wire [11:0]  _products_second_term_T_258 =
    {_products_second_term_add_T_24[8],
     _products_second_term_add_T_24,
     1'h0,
     _products_second_term_T_241[1]}
    + {{3{_products_second_term_T_245[8]}}, _products_second_term_T_245}
    + {9'h0, _products_second_term_T_241[3], 2'h0};	
  wire [12:0]  _products_second_T_129 =
    io_mx48 & (&(products_enabledA_4[6:5]))
      ? {_products_second_term_T_258, 1'h0}
      : {_products_second_term_T_258[11], _products_second_term_T_258};	
  wire [15:0]  products_12 =
    {{3{_products_first_T_90[12]}}, _products_first_T_90}
    + (io_eight
         ? {{3{_products_second_T_129[12]}}, _products_second_T_129}
         : {_products_second_T_129[11:0], 4'h0});	
  wire [7:0]   products_activation_13 = io_grouped ? casez_tmp_1 : io_vs2[111:104];	
  wire [7:0]   products_rhs_13 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[111:104] : io_vs2[47:40])
      : products_activation_13;	
  wire [3:0]   _products_first_term_T_261 =
    io_mx48
      ? casez_tmp_43
      : {products_enabledA_5[3] ^ io_eight, products_enabledA_5[2:0]};	
  wire [8:0]   _GEN_25 = {products_activation_13[7], products_activation_13};	
  wire [8:0]   _products_first_term_mag_T_82 = {products_activation_13, 1'h0};	
  wire [8:0]   _products_first_term_T_265 =
    (_products_first_term_T_261[0]
       ? _GEN_25
       : ~(_products_first_term_T_261[0])
         & (_products_first_term_T_261[1] ^ _products_first_term_T_261[0])
           ? _products_first_term_mag_T_82
           : 9'h0) ^ {9{_products_first_term_T_261[1]}};	
  wire         products_first_term_once_27 =
    _products_first_term_T_261[2] ^ _products_first_term_T_261[1];	
  wire [8:0]   _products_first_term_add_T_26 =
    (products_first_term_once_27
       ? _GEN_25
       : ~products_first_term_once_27
         & (_products_first_term_T_261[3] ^ _products_first_term_T_261[2])
           ? _products_first_term_mag_T_82
           : 9'h0) ^ {9{_products_first_term_T_261[3]}};	
  wire [11:0]  _products_first_term_T_278 =
    {_products_first_term_add_T_26[8],
     _products_first_term_add_T_26,
     1'h0,
     _products_first_term_T_261[1]}
    + {{3{_products_first_term_T_265[8]}}, _products_first_term_T_265}
    + {9'h0, _products_first_term_T_261[3], 2'h0};	
  wire [12:0]  _products_first_T_97 =
    io_mx48 & (&(products_enabledA_5[2:1]))
      ? {_products_first_term_T_278, 1'h0}
      : {_products_first_term_T_278[11], _products_first_term_T_278};	
  wire [3:0]   _products_second_term_T_261 =
    io_mx48
      ? casez_tmp_44
      : {products_enabledA_5[7] ^ io_eight, products_enabledA_5[6:4]};	
  wire         products_second_term_once_26 =
    _products_second_term_T_261[0] ^ ~io_eight & products_enabledA_5[3];	
  wire [8:0]   _GEN_26 = {products_rhs_13[7], products_rhs_13};	
  wire [8:0]   _products_second_term_mag_T_82 = {products_rhs_13, 1'h0};	
  wire [8:0]   _products_second_term_T_265 =
    (products_second_term_once_26
       ? _GEN_26
       : ~products_second_term_once_26
         & (_products_second_term_T_261[1] ^ _products_second_term_T_261[0])
           ? _products_second_term_mag_T_82
           : 9'h0) ^ {9{_products_second_term_T_261[1]}};	
  wire         products_second_term_once_27 =
    _products_second_term_T_261[2] ^ _products_second_term_T_261[1];	
  wire [8:0]   _products_second_term_add_T_26 =
    (products_second_term_once_27
       ? _GEN_26
       : ~products_second_term_once_27
         & (_products_second_term_T_261[3] ^ _products_second_term_T_261[2])
           ? _products_second_term_mag_T_82
           : 9'h0) ^ {9{_products_second_term_T_261[3]}};	
  wire [11:0]  _products_second_term_T_278 =
    {_products_second_term_add_T_26[8],
     _products_second_term_add_T_26,
     1'h0,
     _products_second_term_T_261[1]}
    + {{3{_products_second_term_T_265[8]}}, _products_second_term_T_265}
    + {9'h0, _products_second_term_T_261[3], 2'h0};	
  wire [12:0]  _products_second_T_139 =
    io_mx48 & (&(products_enabledA_5[6:5]))
      ? {_products_second_term_T_278, 1'h0}
      : {_products_second_term_T_278[11], _products_second_term_T_278};	
  wire [15:0]  products_13 =
    {{3{_products_first_T_97[12]}}, _products_first_T_97}
    + (io_eight
         ? {{3{_products_second_T_139[12]}}, _products_second_T_139}
         : {_products_second_T_139[11:0], 4'h0});	
  wire [7:0]   products_activation_14 = io_grouped ? casez_tmp_2 : io_vs2[119:112];	
  wire [7:0]   products_rhs_14 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[119:112] : io_vs2[55:48])
      : products_activation_14;	
  wire [3:0]   _products_first_term_T_281 =
    io_mx48
      ? casez_tmp_46
      : {products_enabledA_6[3] ^ io_eight, products_enabledA_6[2:0]};	
  wire [8:0]   _GEN_27 = {products_activation_14[7], products_activation_14};	
  wire [8:0]   _products_first_term_mag_T_88 = {products_activation_14, 1'h0};	
  wire [8:0]   _products_first_term_T_285 =
    (_products_first_term_T_281[0]
       ? _GEN_27
       : ~(_products_first_term_T_281[0])
         & (_products_first_term_T_281[1] ^ _products_first_term_T_281[0])
           ? _products_first_term_mag_T_88
           : 9'h0) ^ {9{_products_first_term_T_281[1]}};	
  wire         products_first_term_once_29 =
    _products_first_term_T_281[2] ^ _products_first_term_T_281[1];	
  wire [8:0]   _products_first_term_add_T_28 =
    (products_first_term_once_29
       ? _GEN_27
       : ~products_first_term_once_29
         & (_products_first_term_T_281[3] ^ _products_first_term_T_281[2])
           ? _products_first_term_mag_T_88
           : 9'h0) ^ {9{_products_first_term_T_281[3]}};	
  wire [11:0]  _products_first_term_T_298 =
    {_products_first_term_add_T_28[8],
     _products_first_term_add_T_28,
     1'h0,
     _products_first_term_T_281[1]}
    + {{3{_products_first_term_T_285[8]}}, _products_first_term_T_285}
    + {9'h0, _products_first_term_T_281[3], 2'h0};	
  wire [12:0]  _products_first_T_104 =
    io_mx48 & (&(products_enabledA_6[2:1]))
      ? {_products_first_term_T_298, 1'h0}
      : {_products_first_term_T_298[11], _products_first_term_T_298};	
  wire [3:0]   _products_second_term_T_281 =
    io_mx48
      ? casez_tmp_47
      : {products_enabledA_6[7] ^ io_eight, products_enabledA_6[6:4]};	
  wire         products_second_term_once_28 =
    _products_second_term_T_281[0] ^ ~io_eight & products_enabledA_6[3];	
  wire [8:0]   _GEN_28 = {products_rhs_14[7], products_rhs_14};	
  wire [8:0]   _products_second_term_mag_T_88 = {products_rhs_14, 1'h0};	
  wire [8:0]   _products_second_term_T_285 =
    (products_second_term_once_28
       ? _GEN_28
       : ~products_second_term_once_28
         & (_products_second_term_T_281[1] ^ _products_second_term_T_281[0])
           ? _products_second_term_mag_T_88
           : 9'h0) ^ {9{_products_second_term_T_281[1]}};	
  wire         products_second_term_once_29 =
    _products_second_term_T_281[2] ^ _products_second_term_T_281[1];	
  wire [8:0]   _products_second_term_add_T_28 =
    (products_second_term_once_29
       ? _GEN_28
       : ~products_second_term_once_29
         & (_products_second_term_T_281[3] ^ _products_second_term_T_281[2])
           ? _products_second_term_mag_T_88
           : 9'h0) ^ {9{_products_second_term_T_281[3]}};	
  wire [11:0]  _products_second_term_T_298 =
    {_products_second_term_add_T_28[8],
     _products_second_term_add_T_28,
     1'h0,
     _products_second_term_T_281[1]}
    + {{3{_products_second_term_T_285[8]}}, _products_second_term_T_285}
    + {9'h0, _products_second_term_T_281[3], 2'h0};	
  wire [12:0]  _products_second_T_149 =
    io_mx48 & (&(products_enabledA_6[6:5]))
      ? {_products_second_term_T_298, 1'h0}
      : {_products_second_term_T_298[11], _products_second_term_T_298};	
  wire [15:0]  products_14 =
    {{3{_products_first_T_104[12]}}, _products_first_T_104}
    + (io_eight
         ? {{3{_products_second_T_149[12]}}, _products_second_T_149}
         : {_products_second_T_149[11:0], 4'h0});	
  wire [7:0]   products_activation_15 = io_grouped ? casez_tmp_3 : io_vs2[127:120];	
  wire [7:0]   products_rhs_15 =
    io_eight
      ? (io_groupIndex[1] ? io_vs2[127:120] : io_vs2[63:56])
      : products_activation_15;	
  wire [3:0]   _products_first_term_T_301 =
    io_mx48
      ? casez_tmp_49
      : {products_enabledA_7[3] ^ io_eight, products_enabledA_7[2:0]};	
  wire [8:0]   _GEN_29 = {products_activation_15[7], products_activation_15};	
  wire [8:0]   _products_first_term_mag_T_94 = {products_activation_15, 1'h0};	
  wire [8:0]   _products_first_term_T_305 =
    (_products_first_term_T_301[0]
       ? _GEN_29
       : ~(_products_first_term_T_301[0])
         & (_products_first_term_T_301[1] ^ _products_first_term_T_301[0])
           ? _products_first_term_mag_T_94
           : 9'h0) ^ {9{_products_first_term_T_301[1]}};	
  wire         products_first_term_once_31 =
    _products_first_term_T_301[2] ^ _products_first_term_T_301[1];	
  wire [8:0]   _products_first_term_add_T_30 =
    (products_first_term_once_31
       ? _GEN_29
       : ~products_first_term_once_31
         & (_products_first_term_T_301[3] ^ _products_first_term_T_301[2])
           ? _products_first_term_mag_T_94
           : 9'h0) ^ {9{_products_first_term_T_301[3]}};	
  wire [11:0]  _products_first_term_T_318 =
    {_products_first_term_add_T_30[8],
     _products_first_term_add_T_30,
     1'h0,
     _products_first_term_T_301[1]}
    + {{3{_products_first_term_T_305[8]}}, _products_first_term_T_305}
    + {9'h0, _products_first_term_T_301[3], 2'h0};	
  wire [12:0]  _products_first_T_111 =
    io_mx48 & (&(products_enabledA_7[2:1]))
      ? {_products_first_term_T_318, 1'h0}
      : {_products_first_term_T_318[11], _products_first_term_T_318};	
  wire [3:0]   _products_second_term_T_301 =
    io_mx48
      ? casez_tmp_50
      : {products_enabledA_7[7] ^ io_eight, products_enabledA_7[6:4]};	
  wire         products_second_term_once_30 =
    _products_second_term_T_301[0] ^ ~io_eight & products_enabledA_7[3];	
  wire [8:0]   _GEN_30 = {products_rhs_15[7], products_rhs_15};	
  wire [8:0]   _products_second_term_mag_T_94 = {products_rhs_15, 1'h0};	
  wire [8:0]   _products_second_term_T_305 =
    (products_second_term_once_30
       ? _GEN_30
       : ~products_second_term_once_30
         & (_products_second_term_T_301[1] ^ _products_second_term_T_301[0])
           ? _products_second_term_mag_T_94
           : 9'h0) ^ {9{_products_second_term_T_301[1]}};	
  wire         products_second_term_once_31 =
    _products_second_term_T_301[2] ^ _products_second_term_T_301[1];	
  wire [8:0]   _products_second_term_add_T_30 =
    (products_second_term_once_31
       ? _GEN_30
       : ~products_second_term_once_31
         & (_products_second_term_T_301[3] ^ _products_second_term_T_301[2])
           ? _products_second_term_mag_T_94
           : 9'h0) ^ {9{_products_second_term_T_301[3]}};	
  wire [11:0]  _products_second_term_T_318 =
    {_products_second_term_add_T_30[8],
     _products_second_term_add_T_30,
     1'h0,
     _products_second_term_T_301[1]}
    + {{3{_products_second_term_T_305[8]}}, _products_second_term_T_305}
    + {9'h0, _products_second_term_T_301[3], 2'h0};	
  wire [12:0]  _products_second_T_159 =
    io_mx48 & (&(products_enabledA_7[6:5]))
      ? {_products_second_term_T_318, 1'h0}
      : {_products_second_term_T_318[11], _products_second_term_T_318};	
  wire [15:0]  products_15 =
    {{3{_products_first_T_111[12]}}, _products_first_T_111}
    + (io_eight
         ? {{3{_products_second_T_159[12]}}, _products_second_T_159}
         : {_products_second_T_159[11:0], 4'h0});	
  wire [7:0]   io_vd_write_more_high_0 = io_dual ? io_vs2[71:64] : 8'h0;	
  wire [7:0]   io_vd_write_more_high_1 = io_dual ? io_vs2[79:72] : 8'h0;	
  wire [7:0]   io_vd_write_more_high_2 = io_dual ? io_vs2[87:80] : 8'h0;	
  wire [7:0]   io_vd_write_more_high_3 = io_dual ? io_vs2[95:88] : 8'h0;	
  wire [7:0]   io_vd_write_more_high_4 = io_dual ? io_vs2[103:96] : 8'h0;	
  wire [7:0]   io_vd_write_more_high_5 = io_dual ? io_vs2[111:104] : 8'h0;	
  wire [7:0]   io_vd_write_more_high_6 = io_dual ? io_vs2[119:112] : 8'h0;	
  wire [7:0]   io_vd_write_more_high_7 = io_dual ? io_vs2[127:120] : 8'h0;	
  wire [7:0]   io_vd_write_more_lanes_byte =
    io_dual ? io_vs1[7:0] : {1'h1, io_vs1[6:0] & 7'h55 | 7'h8};	
  wire [8:0]   _GEN_31 = {io_vd_write_more_high_0[7], io_vd_write_more_high_0};	
  wire [8:0]   _io_vd_write_more_lanes_mag_T_148 = {io_vd_write_more_high_0, 1'h0};	
  wire [8:0]   _io_vd_write_more_lanes_T_4 =
    (io_vd_write_more_lanes_byte[0]
       ? _GEN_31
       : ~(io_vd_write_more_lanes_byte[0])
         & (io_vd_write_more_lanes_byte[1] ^ io_vd_write_more_lanes_byte[0])
           ? _io_vd_write_more_lanes_mag_T_148
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte[1]}};	
  wire         io_vd_write_more_lanes_once_1 =
    io_vd_write_more_lanes_byte[2] ^ io_vd_write_more_lanes_byte[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T =
    (io_vd_write_more_lanes_once_1
       ? _GEN_31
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
  wire [8:0]   _GEN_32 = {io_vd_write_more_high_4[7], io_vd_write_more_high_4};	
  wire [8:0]   _io_vd_write_more_lanes_mag_T_154 = {io_vd_write_more_high_4, 1'h0};	
  wire [8:0]   _io_vd_write_more_lanes_T_24 =
    (io_vd_write_more_lanes_byte[4]
       ? _GEN_32
       : ~(io_vd_write_more_lanes_byte[4])
         & (io_vd_write_more_lanes_byte[5] ^ io_vd_write_more_lanes_byte[4])
           ? _io_vd_write_more_lanes_mag_T_154
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte[5]}};	
  wire         io_vd_write_more_lanes_once_3 =
    io_vd_write_more_lanes_byte[6] ^ io_vd_write_more_lanes_byte[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_2 =
    (io_vd_write_more_lanes_once_3
       ? _GEN_32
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
  wire [8:0]   _GEN_33 = {io_vd_write_more_high_1[7], io_vd_write_more_high_1};	
  wire [8:0]   _io_vd_write_more_lanes_mag_T_160 = {io_vd_write_more_high_1, 1'h0};	
  wire [8:0]   _io_vd_write_more_lanes_T_44 =
    (io_vd_write_more_lanes_byte_1[0]
       ? _GEN_33
       : ~(io_vd_write_more_lanes_byte_1[0])
         & (io_vd_write_more_lanes_byte_1[1] ^ io_vd_write_more_lanes_byte_1[0])
           ? _io_vd_write_more_lanes_mag_T_160
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_1[1]}};	
  wire         io_vd_write_more_lanes_once_5 =
    io_vd_write_more_lanes_byte_1[2] ^ io_vd_write_more_lanes_byte_1[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_4 =
    (io_vd_write_more_lanes_once_5
       ? _GEN_33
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
  wire [8:0]   _GEN_34 = {io_vd_write_more_high_5[7], io_vd_write_more_high_5};	
  wire [8:0]   _io_vd_write_more_lanes_mag_T_166 = {io_vd_write_more_high_5, 1'h0};	
  wire [8:0]   _io_vd_write_more_lanes_T_64 =
    (io_vd_write_more_lanes_byte_1[4]
       ? _GEN_34
       : ~(io_vd_write_more_lanes_byte_1[4])
         & (io_vd_write_more_lanes_byte_1[5] ^ io_vd_write_more_lanes_byte_1[4])
           ? _io_vd_write_more_lanes_mag_T_166
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_1[5]}};	
  wire         io_vd_write_more_lanes_once_7 =
    io_vd_write_more_lanes_byte_1[6] ^ io_vd_write_more_lanes_byte_1[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_6 =
    (io_vd_write_more_lanes_once_7
       ? _GEN_34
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
  wire [8:0]   _GEN_35 = {io_vd_write_more_high_2[7], io_vd_write_more_high_2};	
  wire [8:0]   _io_vd_write_more_lanes_mag_T_172 = {io_vd_write_more_high_2, 1'h0};	
  wire [8:0]   _io_vd_write_more_lanes_T_84 =
    (io_vd_write_more_lanes_byte_2[0]
       ? _GEN_35
       : ~(io_vd_write_more_lanes_byte_2[0])
         & (io_vd_write_more_lanes_byte_2[1] ^ io_vd_write_more_lanes_byte_2[0])
           ? _io_vd_write_more_lanes_mag_T_172
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_2[1]}};	
  wire         io_vd_write_more_lanes_once_9 =
    io_vd_write_more_lanes_byte_2[2] ^ io_vd_write_more_lanes_byte_2[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_8 =
    (io_vd_write_more_lanes_once_9
       ? _GEN_35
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
  wire [8:0]   _GEN_36 = {io_vd_write_more_high_6[7], io_vd_write_more_high_6};	
  wire [8:0]   _io_vd_write_more_lanes_mag_T_178 = {io_vd_write_more_high_6, 1'h0};	
  wire [8:0]   _io_vd_write_more_lanes_T_104 =
    (io_vd_write_more_lanes_byte_2[4]
       ? _GEN_36
       : ~(io_vd_write_more_lanes_byte_2[4])
         & (io_vd_write_more_lanes_byte_2[5] ^ io_vd_write_more_lanes_byte_2[4])
           ? _io_vd_write_more_lanes_mag_T_178
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_2[5]}};	
  wire         io_vd_write_more_lanes_once_11 =
    io_vd_write_more_lanes_byte_2[6] ^ io_vd_write_more_lanes_byte_2[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_10 =
    (io_vd_write_more_lanes_once_11
       ? _GEN_36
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
  wire [8:0]   _GEN_37 = {io_vd_write_more_high_3[7], io_vd_write_more_high_3};	
  wire [8:0]   _io_vd_write_more_lanes_mag_T_184 = {io_vd_write_more_high_3, 1'h0};	
  wire [8:0]   _io_vd_write_more_lanes_T_124 =
    (io_vd_write_more_lanes_byte_3[0]
       ? _GEN_37
       : ~(io_vd_write_more_lanes_byte_3[0])
         & (io_vd_write_more_lanes_byte_3[1] ^ io_vd_write_more_lanes_byte_3[0])
           ? _io_vd_write_more_lanes_mag_T_184
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_3[1]}};	
  wire         io_vd_write_more_lanes_once_13 =
    io_vd_write_more_lanes_byte_3[2] ^ io_vd_write_more_lanes_byte_3[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_12 =
    (io_vd_write_more_lanes_once_13
       ? _GEN_37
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
  wire [8:0]   _GEN_38 = {io_vd_write_more_high_7[7], io_vd_write_more_high_7};	
  wire [8:0]   _io_vd_write_more_lanes_mag_T_190 = {io_vd_write_more_high_7, 1'h0};	
  wire [8:0]   _io_vd_write_more_lanes_T_144 =
    (io_vd_write_more_lanes_byte_3[4]
       ? _GEN_38
       : ~(io_vd_write_more_lanes_byte_3[4])
         & (io_vd_write_more_lanes_byte_3[5] ^ io_vd_write_more_lanes_byte_3[4])
           ? _io_vd_write_more_lanes_mag_T_190
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_3[5]}};	
  wire         io_vd_write_more_lanes_once_15 =
    io_vd_write_more_lanes_byte_3[6] ^ io_vd_write_more_lanes_byte_3[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_14 =
    (io_vd_write_more_lanes_once_15
       ? _GEN_38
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
       ? _GEN_31
       : ~(io_vd_write_more_lanes_byte_4[0])
         & (io_vd_write_more_lanes_byte_4[1] ^ io_vd_write_more_lanes_byte_4[0])
           ? _io_vd_write_more_lanes_mag_T_148
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_4[1]}};	
  wire         io_vd_write_more_lanes_once_17 =
    io_vd_write_more_lanes_byte_4[2] ^ io_vd_write_more_lanes_byte_4[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_16 =
    (io_vd_write_more_lanes_once_17
       ? _GEN_31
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
       ? _GEN_32
       : ~(io_vd_write_more_lanes_byte_4[4])
         & (io_vd_write_more_lanes_byte_4[5] ^ io_vd_write_more_lanes_byte_4[4])
           ? _io_vd_write_more_lanes_mag_T_154
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_4[5]}};	
  wire         io_vd_write_more_lanes_once_19 =
    io_vd_write_more_lanes_byte_4[6] ^ io_vd_write_more_lanes_byte_4[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_18 =
    (io_vd_write_more_lanes_once_19
       ? _GEN_32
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
       ? _GEN_33
       : ~(io_vd_write_more_lanes_byte_5[0])
         & (io_vd_write_more_lanes_byte_5[1] ^ io_vd_write_more_lanes_byte_5[0])
           ? _io_vd_write_more_lanes_mag_T_160
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_5[1]}};	
  wire         io_vd_write_more_lanes_once_21 =
    io_vd_write_more_lanes_byte_5[2] ^ io_vd_write_more_lanes_byte_5[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_20 =
    (io_vd_write_more_lanes_once_21
       ? _GEN_33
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
       ? _GEN_34
       : ~(io_vd_write_more_lanes_byte_5[4])
         & (io_vd_write_more_lanes_byte_5[5] ^ io_vd_write_more_lanes_byte_5[4])
           ? _io_vd_write_more_lanes_mag_T_166
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_5[5]}};	
  wire         io_vd_write_more_lanes_once_23 =
    io_vd_write_more_lanes_byte_5[6] ^ io_vd_write_more_lanes_byte_5[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_22 =
    (io_vd_write_more_lanes_once_23
       ? _GEN_34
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
       ? _GEN_35
       : ~(io_vd_write_more_lanes_byte_6[0])
         & (io_vd_write_more_lanes_byte_6[1] ^ io_vd_write_more_lanes_byte_6[0])
           ? _io_vd_write_more_lanes_mag_T_172
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_6[1]}};	
  wire         io_vd_write_more_lanes_once_25 =
    io_vd_write_more_lanes_byte_6[2] ^ io_vd_write_more_lanes_byte_6[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_24 =
    (io_vd_write_more_lanes_once_25
       ? _GEN_35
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
       ? _GEN_36
       : ~(io_vd_write_more_lanes_byte_6[4])
         & (io_vd_write_more_lanes_byte_6[5] ^ io_vd_write_more_lanes_byte_6[4])
           ? _io_vd_write_more_lanes_mag_T_178
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_6[5]}};	
  wire         io_vd_write_more_lanes_once_27 =
    io_vd_write_more_lanes_byte_6[6] ^ io_vd_write_more_lanes_byte_6[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_26 =
    (io_vd_write_more_lanes_once_27
       ? _GEN_36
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
       ? _GEN_37
       : ~(io_vd_write_more_lanes_byte_7[0])
         & (io_vd_write_more_lanes_byte_7[1] ^ io_vd_write_more_lanes_byte_7[0])
           ? _io_vd_write_more_lanes_mag_T_184
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_7[1]}};	
  wire         io_vd_write_more_lanes_once_29 =
    io_vd_write_more_lanes_byte_7[2] ^ io_vd_write_more_lanes_byte_7[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_28 =
    (io_vd_write_more_lanes_once_29
       ? _GEN_37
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
       ? _GEN_38
       : ~(io_vd_write_more_lanes_byte_7[4])
         & (io_vd_write_more_lanes_byte_7[5] ^ io_vd_write_more_lanes_byte_7[4])
           ? _io_vd_write_more_lanes_mag_T_190
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_7[5]}};	
  wire         io_vd_write_more_lanes_once_31 =
    io_vd_write_more_lanes_byte_7[6] ^ io_vd_write_more_lanes_byte_7[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_30 =
    (io_vd_write_more_lanes_once_31
       ? _GEN_38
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
       ? _GEN_31
       : ~(io_vd_write_more_lanes_byte_8[0])
         & (io_vd_write_more_lanes_byte_8[1] ^ io_vd_write_more_lanes_byte_8[0])
           ? _io_vd_write_more_lanes_mag_T_148
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_8[1]}};	
  wire         io_vd_write_more_lanes_once_33 =
    io_vd_write_more_lanes_byte_8[2] ^ io_vd_write_more_lanes_byte_8[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_32 =
    (io_vd_write_more_lanes_once_33
       ? _GEN_31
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
       ? _GEN_32
       : ~(io_vd_write_more_lanes_byte_8[4])
         & (io_vd_write_more_lanes_byte_8[5] ^ io_vd_write_more_lanes_byte_8[4])
           ? _io_vd_write_more_lanes_mag_T_154
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_8[5]}};	
  wire         io_vd_write_more_lanes_once_35 =
    io_vd_write_more_lanes_byte_8[6] ^ io_vd_write_more_lanes_byte_8[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_34 =
    (io_vd_write_more_lanes_once_35
       ? _GEN_32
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
       ? _GEN_33
       : ~(io_vd_write_more_lanes_byte_9[0])
         & (io_vd_write_more_lanes_byte_9[1] ^ io_vd_write_more_lanes_byte_9[0])
           ? _io_vd_write_more_lanes_mag_T_160
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_9[1]}};	
  wire         io_vd_write_more_lanes_once_37 =
    io_vd_write_more_lanes_byte_9[2] ^ io_vd_write_more_lanes_byte_9[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_36 =
    (io_vd_write_more_lanes_once_37
       ? _GEN_33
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
       ? _GEN_34
       : ~(io_vd_write_more_lanes_byte_9[4])
         & (io_vd_write_more_lanes_byte_9[5] ^ io_vd_write_more_lanes_byte_9[4])
           ? _io_vd_write_more_lanes_mag_T_166
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_9[5]}};	
  wire         io_vd_write_more_lanes_once_39 =
    io_vd_write_more_lanes_byte_9[6] ^ io_vd_write_more_lanes_byte_9[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_38 =
    (io_vd_write_more_lanes_once_39
       ? _GEN_34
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
       ? _GEN_35
       : ~(io_vd_write_more_lanes_byte_10[0])
         & (io_vd_write_more_lanes_byte_10[1] ^ io_vd_write_more_lanes_byte_10[0])
           ? _io_vd_write_more_lanes_mag_T_172
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_10[1]}};	
  wire         io_vd_write_more_lanes_once_41 =
    io_vd_write_more_lanes_byte_10[2] ^ io_vd_write_more_lanes_byte_10[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_40 =
    (io_vd_write_more_lanes_once_41
       ? _GEN_35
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
       ? _GEN_36
       : ~(io_vd_write_more_lanes_byte_10[4])
         & (io_vd_write_more_lanes_byte_10[5] ^ io_vd_write_more_lanes_byte_10[4])
           ? _io_vd_write_more_lanes_mag_T_178
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_10[5]}};	
  wire         io_vd_write_more_lanes_once_43 =
    io_vd_write_more_lanes_byte_10[6] ^ io_vd_write_more_lanes_byte_10[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_42 =
    (io_vd_write_more_lanes_once_43
       ? _GEN_36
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
       ? _GEN_37
       : ~(io_vd_write_more_lanes_byte_11[0])
         & (io_vd_write_more_lanes_byte_11[1] ^ io_vd_write_more_lanes_byte_11[0])
           ? _io_vd_write_more_lanes_mag_T_184
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_11[1]}};	
  wire         io_vd_write_more_lanes_once_45 =
    io_vd_write_more_lanes_byte_11[2] ^ io_vd_write_more_lanes_byte_11[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_44 =
    (io_vd_write_more_lanes_once_45
       ? _GEN_37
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
       ? _GEN_38
       : ~(io_vd_write_more_lanes_byte_11[4])
         & (io_vd_write_more_lanes_byte_11[5] ^ io_vd_write_more_lanes_byte_11[4])
           ? _io_vd_write_more_lanes_mag_T_190
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_11[5]}};	
  wire         io_vd_write_more_lanes_once_47 =
    io_vd_write_more_lanes_byte_11[6] ^ io_vd_write_more_lanes_byte_11[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_46 =
    (io_vd_write_more_lanes_once_47
       ? _GEN_38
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
       ? _GEN_31
       : ~(io_vd_write_more_lanes_byte_12[0])
         & (io_vd_write_more_lanes_byte_12[1] ^ io_vd_write_more_lanes_byte_12[0])
           ? _io_vd_write_more_lanes_mag_T_148
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_12[1]}};	
  wire         io_vd_write_more_lanes_once_49 =
    io_vd_write_more_lanes_byte_12[2] ^ io_vd_write_more_lanes_byte_12[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_48 =
    (io_vd_write_more_lanes_once_49
       ? _GEN_31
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
       ? _GEN_32
       : ~(io_vd_write_more_lanes_byte_12[4])
         & (io_vd_write_more_lanes_byte_12[5] ^ io_vd_write_more_lanes_byte_12[4])
           ? _io_vd_write_more_lanes_mag_T_154
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_12[5]}};	
  wire         io_vd_write_more_lanes_once_51 =
    io_vd_write_more_lanes_byte_12[6] ^ io_vd_write_more_lanes_byte_12[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_50 =
    (io_vd_write_more_lanes_once_51
       ? _GEN_32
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
       ? _GEN_33
       : ~(io_vd_write_more_lanes_byte_13[0])
         & (io_vd_write_more_lanes_byte_13[1] ^ io_vd_write_more_lanes_byte_13[0])
           ? _io_vd_write_more_lanes_mag_T_160
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_13[1]}};	
  wire         io_vd_write_more_lanes_once_53 =
    io_vd_write_more_lanes_byte_13[2] ^ io_vd_write_more_lanes_byte_13[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_52 =
    (io_vd_write_more_lanes_once_53
       ? _GEN_33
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
       ? _GEN_34
       : ~(io_vd_write_more_lanes_byte_13[4])
         & (io_vd_write_more_lanes_byte_13[5] ^ io_vd_write_more_lanes_byte_13[4])
           ? _io_vd_write_more_lanes_mag_T_166
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_13[5]}};	
  wire         io_vd_write_more_lanes_once_55 =
    io_vd_write_more_lanes_byte_13[6] ^ io_vd_write_more_lanes_byte_13[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_54 =
    (io_vd_write_more_lanes_once_55
       ? _GEN_34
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
       ? _GEN_35
       : ~(io_vd_write_more_lanes_byte_14[0])
         & (io_vd_write_more_lanes_byte_14[1] ^ io_vd_write_more_lanes_byte_14[0])
           ? _io_vd_write_more_lanes_mag_T_172
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_14[1]}};	
  wire         io_vd_write_more_lanes_once_57 =
    io_vd_write_more_lanes_byte_14[2] ^ io_vd_write_more_lanes_byte_14[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_56 =
    (io_vd_write_more_lanes_once_57
       ? _GEN_35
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
       ? _GEN_36
       : ~(io_vd_write_more_lanes_byte_14[4])
         & (io_vd_write_more_lanes_byte_14[5] ^ io_vd_write_more_lanes_byte_14[4])
           ? _io_vd_write_more_lanes_mag_T_178
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_14[5]}};	
  wire         io_vd_write_more_lanes_once_59 =
    io_vd_write_more_lanes_byte_14[6] ^ io_vd_write_more_lanes_byte_14[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_58 =
    (io_vd_write_more_lanes_once_59
       ? _GEN_36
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
       ? _GEN_37
       : ~(io_vd_write_more_lanes_byte_15[0])
         & (io_vd_write_more_lanes_byte_15[1] ^ io_vd_write_more_lanes_byte_15[0])
           ? _io_vd_write_more_lanes_mag_T_184
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_15[1]}};	
  wire         io_vd_write_more_lanes_once_61 =
    io_vd_write_more_lanes_byte_15[2] ^ io_vd_write_more_lanes_byte_15[1];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_60 =
    (io_vd_write_more_lanes_once_61
       ? _GEN_37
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
       ? _GEN_38
       : ~(io_vd_write_more_lanes_byte_15[4])
         & (io_vd_write_more_lanes_byte_15[5] ^ io_vd_write_more_lanes_byte_15[4])
           ? _io_vd_write_more_lanes_mag_T_190
           : 9'h0) ^ {9{io_vd_write_more_lanes_byte_15[5]}};	
  wire         io_vd_write_more_lanes_once_63 =
    io_vd_write_more_lanes_byte_15[6] ^ io_vd_write_more_lanes_byte_15[5];	
  wire [8:0]   _io_vd_write_more_lanes_add_T_62 =
    (io_vd_write_more_lanes_once_63
       ? _GEN_38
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
  wire [31:0]  _io_vd_nextLow_T =
    (io_vd_first_0 ^ {11'h0, _GEN_40, 1'h0} ^ io_vd_baseS1)
    + {io_vd_first_0[30:0] & _GEN_41 | io_vd_first_0[30:0] & io_vd_baseS1[30:0] | _GEN_41
         & io_vd_baseS1[30:0],
       1'h0};	
  wire [31:0]  io_vd_write_rest_operand =
    io_vd_write_dualS1
      ? {io_vd_dots_3[15:0], io_vd_dots_2[15:0]}
      : {{14{io_vd_dots_1[17]}}, io_vd_dots_1};	
  wire [32:0]  _io_vd_write_rest_joined_T_5 =
    {io_vd_sidePrior_0[31:16], ~io_vd_write_dualS1, io_vd_sidePrior_0[15:0]}
    + {io_vd_write_rest_operand[31:16], 1'h0, io_vd_write_rest_operand[15:0]};	
  wire [31:0]  io_vd_write_rest_operand_1 =
    io_vd_write_dualS1
      ? {io_vd_write_other_1[14],
         io_vd_write_other_1,
         io_vd_write_other_0[14],
         io_vd_write_other_0}
      : {{14{io_vd_dots_2[17]}}, io_vd_dots_2};	
  wire [32:0]  _io_vd_write_rest_joined_T_11 =
    {io_vd_sidePrior_1[31:16], ~io_vd_write_dualS1, io_vd_sidePrior_1[15:0]}
    + {io_vd_write_rest_operand_1[31:16], 1'h0, io_vd_write_rest_operand_1[15:0]};	
  wire [31:0]  io_vd_write_rest_operand_2 =
    io_vd_write_dualS1
      ? {io_vd_write_other_3[14],
         io_vd_write_other_3,
         io_vd_write_other_2[14],
         io_vd_write_other_2}
      : {{14{io_vd_dots_3[17]}}, io_vd_dots_3};	
  wire [32:0]  _io_vd_write_rest_joined_T_17 =
    {io_vd_sidePrior_2[31:16], ~io_vd_write_dualS1, io_vd_sidePrior_2[15:0]}
    + {io_vd_write_rest_operand_2[31:16], 1'h0, io_vd_write_rest_operand_2[15:0]};	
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
        {io_vd_write_dualS1
           ? io_vd_baseS1[31:16] + io_vd_dots_1[15:0]
           : _io_vd_nextLow_T[31:16],
         _io_vd_nextLow_T[15:0]};	
      io_vd_groupedS2 <= groupedS1;	
    end
    if (validS1 & groupedS1) begin	
      io_vd_high_0 <=
        {_io_vd_write_rest_joined_T_5[32:17], _io_vd_write_rest_joined_T_5[15:0]};	
      io_vd_high_1 <=
        {_io_vd_write_rest_joined_T_11[32:17], _io_vd_write_rest_joined_T_11[15:0]};	
      io_vd_high_2 <=
        {_io_vd_write_rest_joined_T_17[32:17], _io_vd_write_rest_joined_T_17[15:0]};	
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
        .io_mx48(1'b0),
`ifdef DUAL_POS
        .io_dual(dual),
`endif
`endif
        .io_grouped(grouped), .io_groupIndex(index), .io_groupOldVd(previous), .io_vd(result)
    );
endmodule

module Check(input clock,reset,fire,vl16,input [8:0] mode,
             input [127:0] weight,activation,previous,output ok);
    
    wire [8:0] op={mode[8:6],mode[5] && !mode[8],mode[4:0]};
    wire [127:0] before_v,after_v;
    OldDot prior(clock,reset,fire,vl16,op,weight,activation,previous,before_v);
    CompareDot added(clock,reset,fire,vl16,op,weight,activation,previous,after_v);
    reg accepted,ready;
    always @(posedge clock) begin
        accepted<=fire&&!reset;
        ready<=accepted;
    end
    assign ok=(!ready)||(before_v==after_v);
endmodule
