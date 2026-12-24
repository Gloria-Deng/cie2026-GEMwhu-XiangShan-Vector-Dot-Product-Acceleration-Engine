module VDotAccUnit (
	clock,
	reset,
	io_fire,
	io_vs1,
	io_vs2,
	io_oldVd,
	io_accumulate,
	io_useUpper,
	io_q4,
	io_iq4,
	io_highNibble,
	io_grouped,
	io_groupIndex,
	io_groupOldVd,
	io_vd
);
	input clock;
	input reset;
	input io_fire;
	input [127:0] io_vs1;
	input [127:0] io_vs2;
	input [31:0] io_oldVd;
	input io_accumulate;
	input io_useUpper;
	input io_q4;
	input io_iq4;
	input io_highNibble;
	input io_grouped;
	input [1:0] io_groupIndex;
	input [127:0] io_groupOldVd;
	output wire [127:0] io_vd;
	reg [16:0] pairs_0;
	reg [16:0] pairs_1;
	reg [16:0] pairs_2;
	reg [16:0] pairs_3;
	reg [16:0] pairs_4;
	reg [16:0] pairs_5;
	reg [16:0] pairs_6;
	reg [16:0] pairs_7;
	reg [31:0] addendS1;
	reg validS1;
	reg [31:0] result;
	reg io_vd_groupedS1;
	reg [31:0] io_vd_oldS1_0;
	reg [31:0] io_vd_oldS1_1;
	reg [31:0] io_vd_oldS1_2;
	reg [31:0] io_vd_oldS1_3;
	reg [31:0] io_vd_groupedResult_0;
	reg [31:0] io_vd_groupedResult_1;
	reg [31:0] io_vd_groupedResult_2;
	reg [31:0] io_vd_groupedResult_3;
	reg io_vd_groupedS2;
	wire [127:0] _GEN = 128'h7159453526190d01f6eaddcfbfad9881;
	wire [3:0] products_weight_nibble = (io_highNibble ? io_vs1[7:4] : io_vs1[3:0]);
	wire [3:0] _products_weight_linear_T = products_weight_nibble ^ 4'h8;
	wire [7:0] products_weight = (io_iq4 ? _GEN[products_weight_nibble * 8+:8] : (io_q4 ? {{4 {_products_weight_linear_T[3]}}, _products_weight_linear_T} : io_vs1[7:0]));
	wire [31:0] _GEN_0 = {io_vs2[103:96], io_vs2[71:64], io_vs2[39:32], io_vs2[7:0]};
	wire [31:0] _GEN_1 = {io_vs2[111:104], io_vs2[79:72], io_vs2[47:40], io_vs2[15:8]};
	wire [31:0] _GEN_2 = {io_vs2[119:112], io_vs2[87:80], io_vs2[55:48], io_vs2[23:16]};
	wire [31:0] _GEN_3 = {io_vs2[127:120], io_vs2[95:88], io_vs2[63:56], io_vs2[31:24]};
	wire [7:0] products_activation = (io_grouped ? _GEN_0[io_groupIndex * 8+:8] : io_vs2[7:0]);
	function automatic [15:0] sv2v_cast_16;
		input reg [15:0] inp;
		sv2v_cast_16 = inp;
	endfunction
	wire [15:0] products_0 = sv2v_cast_16({{8 {products_weight[7]}}, products_weight} * {{8 {products_activation[7]}}, products_activation});
	wire [3:0] products_weight_nibble_1 = (io_highNibble ? io_vs1[15:12] : io_vs1[11:8]);
	wire [3:0] _products_weight_linear_T_3 = products_weight_nibble_1 ^ 4'h8;
	wire [7:0] products_weight_1 = (io_iq4 ? _GEN[products_weight_nibble_1 * 8+:8] : (io_q4 ? {{4 {_products_weight_linear_T_3[3]}}, _products_weight_linear_T_3} : io_vs1[15:8]));
	wire [7:0] products_activation_1 = (io_grouped ? _GEN_1[io_groupIndex * 8+:8] : io_vs2[15:8]);
	wire [15:0] products_1 = sv2v_cast_16({{8 {products_weight_1[7]}}, products_weight_1} * {{8 {products_activation_1[7]}}, products_activation_1});
	wire [3:0] products_weight_nibble_2 = (io_highNibble ? io_vs1[23:20] : io_vs1[19:16]);
	wire [3:0] _products_weight_linear_T_6 = products_weight_nibble_2 ^ 4'h8;
	wire [7:0] products_weight_2 = (io_iq4 ? _GEN[products_weight_nibble_2 * 8+:8] : (io_q4 ? {{4 {_products_weight_linear_T_6[3]}}, _products_weight_linear_T_6} : io_vs1[23:16]));
	wire [7:0] products_activation_2 = (io_grouped ? _GEN_2[io_groupIndex * 8+:8] : io_vs2[23:16]);
	wire [15:0] products_2 = sv2v_cast_16({{8 {products_weight_2[7]}}, products_weight_2} * {{8 {products_activation_2[7]}}, products_activation_2});
	wire [3:0] products_weight_nibble_3 = (io_highNibble ? io_vs1[31:28] : io_vs1[27:24]);
	wire [3:0] _products_weight_linear_T_9 = products_weight_nibble_3 ^ 4'h8;
	wire [7:0] products_weight_3 = (io_iq4 ? _GEN[products_weight_nibble_3 * 8+:8] : (io_q4 ? {{4 {_products_weight_linear_T_9[3]}}, _products_weight_linear_T_9} : io_vs1[31:24]));
	wire [7:0] products_activation_3 = (io_grouped ? _GEN_3[io_groupIndex * 8+:8] : io_vs2[31:24]);
	wire [15:0] products_3 = sv2v_cast_16({{8 {products_weight_3[7]}}, products_weight_3} * {{8 {products_activation_3[7]}}, products_activation_3});
	wire [3:0] products_weight_nibble_4 = (io_highNibble ? io_vs1[39:36] : io_vs1[35:32]);
	wire [3:0] _products_weight_linear_T_12 = products_weight_nibble_4 ^ 4'h8;
	wire [7:0] products_weight_4 = (io_iq4 ? _GEN[products_weight_nibble_4 * 8+:8] : (io_q4 ? {{4 {_products_weight_linear_T_12[3]}}, _products_weight_linear_T_12} : io_vs1[39:32]));
	wire [7:0] products_activation_4 = (io_grouped ? _GEN_0[io_groupIndex * 8+:8] : io_vs2[39:32]);
	wire [15:0] products_4 = sv2v_cast_16({{8 {products_weight_4[7]}}, products_weight_4} * {{8 {products_activation_4[7]}}, products_activation_4});
	wire [3:0] products_weight_nibble_5 = (io_highNibble ? io_vs1[47:44] : io_vs1[43:40]);
	wire [3:0] _products_weight_linear_T_15 = products_weight_nibble_5 ^ 4'h8;
	wire [7:0] products_weight_5 = (io_iq4 ? _GEN[products_weight_nibble_5 * 8+:8] : (io_q4 ? {{4 {_products_weight_linear_T_15[3]}}, _products_weight_linear_T_15} : io_vs1[47:40]));
	wire [7:0] products_activation_5 = (io_grouped ? _GEN_1[io_groupIndex * 8+:8] : io_vs2[47:40]);
	wire [15:0] products_5 = sv2v_cast_16({{8 {products_weight_5[7]}}, products_weight_5} * {{8 {products_activation_5[7]}}, products_activation_5});
	wire [3:0] products_weight_nibble_6 = (io_highNibble ? io_vs1[55:52] : io_vs1[51:48]);
	wire [3:0] _products_weight_linear_T_18 = products_weight_nibble_6 ^ 4'h8;
	wire [7:0] products_weight_6 = (io_iq4 ? _GEN[products_weight_nibble_6 * 8+:8] : (io_q4 ? {{4 {_products_weight_linear_T_18[3]}}, _products_weight_linear_T_18} : io_vs1[55:48]));
	wire [7:0] products_activation_6 = (io_grouped ? _GEN_2[io_groupIndex * 8+:8] : io_vs2[55:48]);
	wire [15:0] products_6 = sv2v_cast_16({{8 {products_weight_6[7]}}, products_weight_6} * {{8 {products_activation_6[7]}}, products_activation_6});
	wire [3:0] products_weight_nibble_7 = (io_highNibble ? io_vs1[63:60] : io_vs1[59:56]);
	wire [3:0] _products_weight_linear_T_21 = products_weight_nibble_7 ^ 4'h8;
	wire [7:0] products_weight_7 = (io_iq4 ? _GEN[products_weight_nibble_7 * 8+:8] : (io_q4 ? {{4 {_products_weight_linear_T_21[3]}}, _products_weight_linear_T_21} : io_vs1[63:56]));
	wire [7:0] products_activation_7 = (io_grouped ? _GEN_3[io_groupIndex * 8+:8] : io_vs2[63:56]);
	wire [15:0] products_7 = sv2v_cast_16({{8 {products_weight_7[7]}}, products_weight_7} * {{8 {products_activation_7[7]}}, products_activation_7});
	wire [3:0] products_weight_nibble_8 = (io_highNibble ? io_vs1[71:68] : io_vs1[67:64]);
	wire [3:0] _products_weight_linear_T_24 = products_weight_nibble_8 ^ 4'h8;
	wire [7:0] products_enabledA = (io_useUpper ? (io_iq4 ? _GEN[products_weight_nibble_8 * 8+:8] : (io_q4 ? {{4 {_products_weight_linear_T_24[3]}}, _products_weight_linear_T_24} : io_vs1[71:64])) : 8'h00);
	wire [7:0] products_activation_8 = (io_grouped ? _GEN_0[io_groupIndex * 8+:8] : io_vs2[71:64]);
	wire [15:0] products_8 = sv2v_cast_16({{8 {products_enabledA[7]}}, products_enabledA} * {{8 {products_activation_8[7]}}, products_activation_8});
	wire [3:0] products_weight_nibble_9 = (io_highNibble ? io_vs1[79:76] : io_vs1[75:72]);
	wire [3:0] _products_weight_linear_T_27 = products_weight_nibble_9 ^ 4'h8;
	wire [7:0] products_enabledA_1 = (io_useUpper ? (io_iq4 ? _GEN[products_weight_nibble_9 * 8+:8] : (io_q4 ? {{4 {_products_weight_linear_T_27[3]}}, _products_weight_linear_T_27} : io_vs1[79:72])) : 8'h00);
	wire [7:0] products_activation_9 = (io_grouped ? _GEN_1[io_groupIndex * 8+:8] : io_vs2[79:72]);
	wire [15:0] products_9 = sv2v_cast_16({{8 {products_enabledA_1[7]}}, products_enabledA_1} * {{8 {products_activation_9[7]}}, products_activation_9});
	wire [3:0] products_weight_nibble_10 = (io_highNibble ? io_vs1[87:84] : io_vs1[83:80]);
	wire [3:0] _products_weight_linear_T_30 = products_weight_nibble_10 ^ 4'h8;
	wire [7:0] products_enabledA_2 = (io_useUpper ? (io_iq4 ? _GEN[products_weight_nibble_10 * 8+:8] : (io_q4 ? {{4 {_products_weight_linear_T_30[3]}}, _products_weight_linear_T_30} : io_vs1[87:80])) : 8'h00);
	wire [7:0] products_activation_10 = (io_grouped ? _GEN_2[io_groupIndex * 8+:8] : io_vs2[87:80]);
	wire [15:0] products_10 = sv2v_cast_16({{8 {products_enabledA_2[7]}}, products_enabledA_2} * {{8 {products_activation_10[7]}}, products_activation_10});
	wire [3:0] products_weight_nibble_11 = (io_highNibble ? io_vs1[95:92] : io_vs1[91:88]);
	wire [3:0] _products_weight_linear_T_33 = products_weight_nibble_11 ^ 4'h8;
	wire [7:0] products_enabledA_3 = (io_useUpper ? (io_iq4 ? _GEN[products_weight_nibble_11 * 8+:8] : (io_q4 ? {{4 {_products_weight_linear_T_33[3]}}, _products_weight_linear_T_33} : io_vs1[95:88])) : 8'h00);
	wire [7:0] products_activation_11 = (io_grouped ? _GEN_3[io_groupIndex * 8+:8] : io_vs2[95:88]);
	wire [15:0] products_11 = sv2v_cast_16({{8 {products_enabledA_3[7]}}, products_enabledA_3} * {{8 {products_activation_11[7]}}, products_activation_11});
	wire [3:0] products_weight_nibble_12 = (io_highNibble ? io_vs1[103:100] : io_vs1[99:96]);
	wire [3:0] _products_weight_linear_T_36 = products_weight_nibble_12 ^ 4'h8;
	wire [7:0] products_enabledA_4 = (io_useUpper ? (io_iq4 ? _GEN[products_weight_nibble_12 * 8+:8] : (io_q4 ? {{4 {_products_weight_linear_T_36[3]}}, _products_weight_linear_T_36} : io_vs1[103:96])) : 8'h00);
	wire [7:0] products_activation_12 = (io_grouped ? _GEN_0[io_groupIndex * 8+:8] : io_vs2[103:96]);
	wire [15:0] products_12 = sv2v_cast_16({{8 {products_enabledA_4[7]}}, products_enabledA_4} * {{8 {products_activation_12[7]}}, products_activation_12});
	wire [3:0] products_weight_nibble_13 = (io_highNibble ? io_vs1[111:108] : io_vs1[107:104]);
	wire [3:0] _products_weight_linear_T_39 = products_weight_nibble_13 ^ 4'h8;
	wire [7:0] products_enabledA_5 = (io_useUpper ? (io_iq4 ? _GEN[products_weight_nibble_13 * 8+:8] : (io_q4 ? {{4 {_products_weight_linear_T_39[3]}}, _products_weight_linear_T_39} : io_vs1[111:104])) : 8'h00);
	wire [7:0] products_activation_13 = (io_grouped ? _GEN_1[io_groupIndex * 8+:8] : io_vs2[111:104]);
	wire [15:0] products_13 = sv2v_cast_16({{8 {products_enabledA_5[7]}}, products_enabledA_5} * {{8 {products_activation_13[7]}}, products_activation_13});
	wire [3:0] products_weight_nibble_14 = (io_highNibble ? io_vs1[119:116] : io_vs1[115:112]);
	wire [3:0] _products_weight_linear_T_42 = products_weight_nibble_14 ^ 4'h8;
	wire [7:0] products_enabledA_6 = (io_useUpper ? (io_iq4 ? _GEN[products_weight_nibble_14 * 8+:8] : (io_q4 ? {{4 {_products_weight_linear_T_42[3]}}, _products_weight_linear_T_42} : io_vs1[119:112])) : 8'h00);
	wire [7:0] products_activation_14 = (io_grouped ? _GEN_2[io_groupIndex * 8+:8] : io_vs2[119:112]);
	wire [15:0] products_14 = sv2v_cast_16({{8 {products_enabledA_6[7]}}, products_enabledA_6} * {{8 {products_activation_14[7]}}, products_activation_14});
	wire [3:0] products_weight_nibble_15 = (io_highNibble ? io_vs1[127:124] : io_vs1[123:120]);
	wire [3:0] _products_weight_linear_T_45 = products_weight_nibble_15 ^ 4'h8;
	wire [7:0] products_enabledA_7 = (io_useUpper ? (io_iq4 ? _GEN[products_weight_nibble_15 * 8+:8] : (io_q4 ? {{4 {_products_weight_linear_T_45[3]}}, _products_weight_linear_T_45} : io_vs1[127:120])) : 8'h00);
	wire [7:0] products_activation_15 = (io_grouped ? _GEN_3[io_groupIndex * 8+:8] : io_vs2[127:120]);
	wire [15:0] products_15 = sv2v_cast_16({{8 {products_enabledA_7[7]}}, products_enabledA_7} * {{8 {products_activation_15[7]}}, products_activation_15});
	wire [16:0] _sums_biasedPairs_T_1 = pairs_0 ^ 17'h10000;
	wire [16:0] _sums_biasedPairs_T_3 = pairs_1 ^ 17'h10000;
	wire [16:0] _sums_biasedPairs_T_5 = pairs_2 ^ 17'h10000;
	wire [16:0] _sums_biasedPairs_T_7 = pairs_3 ^ 17'h10000;
	wire [16:0] _sums_biasedPairs_T_9 = pairs_4 ^ 17'h10000;
	wire [16:0] _sums_biasedPairs_T_11 = pairs_5 ^ 17'h10000;
	wire [16:0] _sums_biasedPairs_T_13 = pairs_6 ^ 17'h10000;
	wire [16:0] _sums_biasedPairs_T_15 = pairs_7 ^ 17'h10000;
	wire [16:0] _GEN_4 = ((_sums_biasedPairs_T_1 & _sums_biasedPairs_T_3) | (_sums_biasedPairs_T_1 & _sums_biasedPairs_T_5)) | (_sums_biasedPairs_T_3 & _sums_biasedPairs_T_5);
	wire [16:0] _GEN_5 = (_sums_biasedPairs_T_1 ^ _sums_biasedPairs_T_3) ^ _sums_biasedPairs_T_5;
	wire [16:0] _GEN_6 = ((_sums_biasedPairs_T_7 & _sums_biasedPairs_T_9) | (_sums_biasedPairs_T_7 & _sums_biasedPairs_T_11)) | (_sums_biasedPairs_T_9 & _sums_biasedPairs_T_11);
	wire [16:0] _GEN_7 = (_sums_biasedPairs_T_7 ^ _sums_biasedPairs_T_9) ^ _sums_biasedPairs_T_11;
	wire [18:0] _GEN_8 = {2'h0, _GEN_5};
	wire [18:0] _GEN_9 = {1'h0, _GEN_4, 1'h0};
	wire [18:0] _GEN_10 = {2'h0, _GEN_7};
	wire [18:0] sums_carry_2 = ((_GEN_8 & _GEN_9) | (_GEN_8 & _GEN_10)) | (_GEN_9 & _GEN_10);
	wire [19:0] _sums_T_9 = ({3'h0, _GEN_5} ^ {2'h0, _GEN_4, 1'h0}) ^ {3'h0, _GEN_7};
	wire [16:0] _GEN_11 = {_GEN_6[15:0], 1'h0};
	wire [16:0] _GEN_12 = ((_GEN_11 & _sums_biasedPairs_T_13) | (_GEN_11 & _sums_biasedPairs_T_15)) | (_sums_biasedPairs_T_13 & _sums_biasedPairs_T_15);
	wire [16:0] _GEN_13 = (_GEN_11 ^ _sums_biasedPairs_T_13) ^ _sums_biasedPairs_T_15;
	wire [18:0] _GEN_14 = {sums_carry_2[17:0], 1'h0};
	wire [18:0] _GEN_15 = {1'h0, _GEN_6[16], _GEN_13};
	wire [18:0] sums_carry_4 = ((_sums_T_9[18:0] & _GEN_14) | (_sums_T_9[18:0] & _GEN_15)) | (_GEN_14 & _GEN_15);
	wire [19:0] _sums_T_17 = (_sums_T_9 ^ {sums_carry_2, 1'h0}) ^ {2'h0, _GEN_6[16], _GEN_13};
	wire [18:0] _GEN_16 = {sums_carry_4[17:0], 1'h0};
	wire [18:0] _GEN_17 = {1'h0, _GEN_12, 1'h0};
	wire [19:0] _sums_T_21 = (_sums_T_17 ^ {sums_carry_4, 1'h0}) ^ {2'h0, _GEN_12, 1'h0};
	wire [19:0] _sums_T_23 = {((_sums_T_17[18:0] & _GEN_16) | (_sums_T_17[18:0] & _GEN_17)) | (_GEN_16 & _GEN_17), 1'h0};
	wire [127:0] _io_vd_old_T = (io_accumulate ? io_groupOldVd : 128'h00000000000000000000000000000000);
	function automatic [17:0] sv2v_cast_18;
		input reg [17:0] inp;
		sv2v_cast_18 = inp;
	endfunction
	wire [17:0] _io_vd_groupedResult_dot_T = sv2v_cast_18({pairs_0[16], pairs_0} + {pairs_1[16], pairs_1});
	wire [17:0] _io_vd_groupedResult_dot_T_2 = sv2v_cast_18({pairs_2[16], pairs_2} + {pairs_3[16], pairs_3});
	wire [17:0] _io_vd_groupedResult_dot_T_4 = sv2v_cast_18({pairs_4[16], pairs_4} + {pairs_5[16], pairs_5});
	wire [17:0] _io_vd_groupedResult_dot_T_6 = sv2v_cast_18({pairs_6[16], pairs_6} + {pairs_7[16], pairs_7});
	function automatic [16:0] sv2v_cast_17;
		input reg [16:0] inp;
		sv2v_cast_17 = inp;
	endfunction
	function automatic [31:0] sv2v_cast_32;
		input reg [31:0] inp;
		sv2v_cast_32 = inp;
	endfunction
	always @(posedge clock) begin
		if (io_fire) begin
			pairs_0 <= sv2v_cast_17({products_0[15], products_0} + {products_1[15], products_1});
			pairs_1 <= sv2v_cast_17({products_2[15], products_2} + {products_3[15], products_3});
			pairs_2 <= sv2v_cast_17({products_4[15], products_4} + {products_5[15], products_5});
			pairs_3 <= sv2v_cast_17({products_6[15], products_6} + {products_7[15], products_7});
			pairs_4 <= sv2v_cast_17({products_8[15], products_8} + {products_9[15], products_9});
			pairs_5 <= sv2v_cast_17({products_10[15], products_10} + {products_11[15], products_11});
			pairs_6 <= sv2v_cast_17({products_12[15], products_12} + {products_13[15], products_13});
			pairs_7 <= sv2v_cast_17({products_14[15], products_14} + {products_15[15], products_15});
			addendS1 <= (io_accumulate ? io_oldVd : 32'h00000000) - 32'h00080000;
			io_vd_groupedS1 <= io_grouped;
		end
		if (validS1) begin
			result <= sv2v_cast_32(({12'h000, _sums_T_21 ^ _sums_T_23} ^ addendS1) + {11'h000, ((_sums_T_21 & _sums_T_23) | (addendS1[19:0] & _sums_T_21)) | (addendS1[19:0] & _sums_T_23), 1'h0});
			io_vd_groupedS2 <= io_vd_groupedS1;
		end
		if (io_fire & io_grouped) begin
			io_vd_oldS1_0 <= _io_vd_old_T[31:0];
			io_vd_oldS1_1 <= _io_vd_old_T[63:32];
			io_vd_oldS1_2 <= _io_vd_old_T[95:64];
			io_vd_oldS1_3 <= _io_vd_old_T[127:96];
		end
		if (validS1 & io_vd_groupedS1) begin
			io_vd_groupedResult_0 <= sv2v_cast_32(io_vd_oldS1_0 + {{14 {_io_vd_groupedResult_dot_T[17]}}, _io_vd_groupedResult_dot_T});
			io_vd_groupedResult_1 <= sv2v_cast_32(io_vd_oldS1_1 + {{14 {_io_vd_groupedResult_dot_T_2[17]}}, _io_vd_groupedResult_dot_T_2});
			io_vd_groupedResult_2 <= sv2v_cast_32(io_vd_oldS1_2 + {{14 {_io_vd_groupedResult_dot_T_4[17]}}, _io_vd_groupedResult_dot_T_4});
			io_vd_groupedResult_3 <= sv2v_cast_32(io_vd_oldS1_3 + {{14 {_io_vd_groupedResult_dot_T_6[17]}}, _io_vd_groupedResult_dot_T_6});
		end
	end
	always @(posedge clock or posedge reset)
		if (reset)
			validS1 <= 1'h0;
		else
			validS1 <= io_fire;
	assign io_vd = (io_vd_groupedS2 ? {io_vd_groupedResult_3, io_vd_groupedResult_2, io_vd_groupedResult_1, io_vd_groupedResult_0} : {96'h000000000000000000000000, result});
endmodule
module VDotU (
	clock,
	reset,
	io_in_valid,
	io_in_bits_ctrl_fuOpType,
	io_in_bits_ctrlPipe_2_fuOpType,
	io_in_bits_ctrlPipe_2_robIdx_flag,
	io_in_bits_ctrlPipe_2_robIdx_value,
	io_in_bits_ctrlPipe_2_pdest,
	io_in_bits_ctrlPipe_2_vecWen,
	io_in_bits_ctrlPipe_2_v0Wen,
	io_in_bits_ctrlPipe_2_vpu_vill,
	io_in_bits_ctrlPipe_2_vpu_vsew,
	io_in_bits_ctrlPipe_2_vpu_vlmul,
	io_in_bits_ctrlPipe_2_vpu_vm,
	io_in_bits_ctrlPipe_2_vpu_vstart,
	io_in_bits_validPipe_2,
	io_in_bits_data_src_4,
	io_in_bits_data_src_2,
	io_in_bits_data_src_1,
	io_in_bits_data_src_0,
	io_in_bits_dataPipe_2_src_4,
	io_out_valid,
	io_out_bits_ctrl_robIdx_flag,
	io_out_bits_ctrl_robIdx_value,
	io_out_bits_ctrl_pdest,
	io_out_bits_ctrl_vecWen,
	io_out_bits_ctrl_v0Wen,
	io_out_bits_ctrl_exceptionVec_2,
	io_out_bits_res_data
);
	input clock;
	input reset;
	input io_in_valid;
	input [8:0] io_in_bits_ctrl_fuOpType;
	input [8:0] io_in_bits_ctrlPipe_2_fuOpType;
	input io_in_bits_ctrlPipe_2_robIdx_flag;
	input [7:0] io_in_bits_ctrlPipe_2_robIdx_value;
	input [7:0] io_in_bits_ctrlPipe_2_pdest;
	input io_in_bits_ctrlPipe_2_vecWen;
	input io_in_bits_ctrlPipe_2_v0Wen;
	input io_in_bits_ctrlPipe_2_vpu_vill;
	input [1:0] io_in_bits_ctrlPipe_2_vpu_vsew;
	input [2:0] io_in_bits_ctrlPipe_2_vpu_vlmul;
	input io_in_bits_ctrlPipe_2_vpu_vm;
	input [7:0] io_in_bits_ctrlPipe_2_vpu_vstart;
	input io_in_bits_validPipe_2;
	input [7:0] io_in_bits_data_src_4;
	input [127:0] io_in_bits_data_src_2;
	input [127:0] io_in_bits_data_src_1;
	input [127:0] io_in_bits_data_src_0;
	input [7:0] io_in_bits_dataPipe_2_src_4;
	output wire io_out_valid;
	output wire io_out_bits_ctrl_robIdx_flag;
	output wire [7:0] io_out_bits_ctrl_robIdx_value;
	output wire [7:0] io_out_bits_ctrl_pdest;
	output wire io_out_bits_ctrl_vecWen;
	output wire io_out_bits_ctrl_v0Wen;
	output wire io_out_bits_ctrl_exceptionVec_2;
	output wire [127:0] io_out_bits_res_data;
	reg validVecThisFu_1;
	reg validVecThisFu_2;
	wire _isAcc_T = io_in_bits_ctrl_fuOpType == 9'h068;
	wire _dot_io_q4_T = io_in_bits_ctrl_fuOpType == 9'h069;
	wire _dot_io_highNibble_T = io_in_bits_ctrl_fuOpType == 9'h06a;
	wire _dot_io_iq4_T = io_in_bits_ctrl_fuOpType == 9'h06b;
	wire _dot_io_highNibble_T_1 = io_in_bits_ctrl_fuOpType == 9'h06c;
	wire isAcc = ((((_isAcc_T | _dot_io_q4_T) | _dot_io_highNibble_T) | _dot_io_iq4_T) | _dot_io_highNibble_T_1) | (io_in_bits_ctrl_fuOpType[8] & ~io_in_bits_ctrl_fuOpType[2]);
	always @(posedge clock or posedge reset)
		if (reset) begin
			validVecThisFu_1 <= 1'h0;
			validVecThisFu_2 <= 1'h0;
		end
		else begin
			validVecThisFu_1 <= io_in_valid;
			validVecThisFu_2 <= validVecThisFu_1;
		end
	VDotAccUnit dot(
		.clock(clock),
		.reset(reset),
		.io_fire(io_in_valid),
		.io_vs1(io_in_bits_data_src_0),
		.io_vs2(io_in_bits_data_src_1),
		.io_oldVd(io_in_bits_data_src_2[31:0]),
		.io_accumulate(isAcc),
		.io_useUpper(io_in_bits_ctrl_fuOpType[8] | (isAcc & (io_in_bits_data_src_4 == 8'h10))),
		.io_q4(_dot_io_q4_T | _dot_io_highNibble_T),
		.io_iq4(_dot_io_iq4_T | _dot_io_highNibble_T_1),
		.io_highNibble(_dot_io_highNibble_T | _dot_io_highNibble_T_1),
		.io_grouped(io_in_bits_ctrl_fuOpType[8]),
		.io_groupIndex(io_in_bits_ctrl_fuOpType[1:0]),
		.io_groupOldVd(io_in_bits_data_src_2),
		.io_vd(io_out_bits_res_data)
	);
	assign io_out_valid = io_in_bits_validPipe_2 & validVecThisFu_2;
	assign io_out_bits_ctrl_robIdx_flag = io_in_bits_ctrlPipe_2_robIdx_flag;
	assign io_out_bits_ctrl_robIdx_value = io_in_bits_ctrlPipe_2_robIdx_value;
	assign io_out_bits_ctrl_pdest = io_in_bits_ctrlPipe_2_pdest;
	assign io_out_bits_ctrl_vecWen = io_in_bits_ctrlPipe_2_vecWen;
	assign io_out_bits_ctrl_v0Wen = io_in_bits_ctrlPipe_2_v0Wen;
	assign io_out_bits_ctrl_exceptionVec_2 = ((((io_in_bits_ctrlPipe_2_vpu_vill | (|io_in_bits_ctrlPipe_2_vpu_vsew)) | (|io_in_bits_ctrlPipe_2_vpu_vlmul)) | ~io_in_bits_ctrlPipe_2_vpu_vm) | (|io_in_bits_ctrlPipe_2_vpu_vstart)) | ((io_in_bits_dataPipe_2_src_4 != 8'h10) & (((((io_in_bits_ctrlPipe_2_fuOpType[8] | (io_in_bits_ctrlPipe_2_fuOpType == 9'h069)) | (io_in_bits_ctrlPipe_2_fuOpType == 9'h06a)) | (io_in_bits_ctrlPipe_2_fuOpType == 9'h06b)) | (io_in_bits_ctrlPipe_2_fuOpType == 9'h06c)) | ((io_in_bits_ctrlPipe_2_fuOpType == 9'h068) & (io_in_bits_dataPipe_2_src_4 != 8'h08))));
endmodule
