module VDotVIMacCompare #(
  parameter SHARE_VIMAC = 0
) (
  input  wire         clock, reset,
  input  wire         mac_valid,
  input  wire [127:0] mac_a, mac_b, mac_old,
  input  wire [5:0]   mac_uop,
  input  wire [1:0]   mac_vxrm,
  input  wire [3:0]   mac_a_type, mac_b_type,
  input  wire         mac_high, mac_acc, mac_sub, mac_widen, mac_fix,
  output wire [127:0] mac_result,
  output wire [15:0]  mac_saturation,
  output wire         mac_write,
  input  wire         dot_valid,
  input  wire [127:0] dot_a, dot_b,
  output wire         dot_ready,
  output wire         dot_write,
  output wire [127:0] dot_result
);
  assign dot_ready = !SHARE_VIMAC || !mac_valid;
  wire dot_fire = dot_ready && dot_valid;
  wire mac_dot = SHARE_VIMAC && dot_fire;
  wire [127:0] wide_product;
  wire [15:0] saturation;
  reg mac_s1, mac_s2, dot_s1, dot_s2;
  always @(posedge clock) begin
    mac_s1 <= !reset && mac_valid;
    mac_s2 <= !reset && mac_s1;
    dot_s1 <= !reset && dot_fire;
    dot_s2 <= !reset && dot_s1;
  end

  for (genvar lane = 0; lane < 2; lane++) begin : mac
    VIMac64b impl(
      .clock(clock), .reset(reset), .io_fire(mac_valid || mac_dot),
      .io_info_uopIdx(mac_dot ? 6'd0 : mac_uop),
      .io_info_vxrm(mac_vxrm),
      .io_srcType_0(mac_dot ? 4'b0100 : mac_b_type),
      .io_srcType_1(mac_dot ? 4'b0100 : mac_a_type),
      .io_vs1(mac_dot ? {32'b0, dot_a[lane * 32 +: 32]} : mac_a[lane * 64 +: 64]),
      .io_vs2(mac_dot ? {32'b0, dot_b[lane * 32 +: 32]} : mac_b[lane * 64 +: 64]),
      .io_oldVd(mac_old[lane * 64 +: 64]),
      .io_highHalf(!mac_dot && mac_high), .io_isMacc(!mac_dot && mac_acc),
      .io_isSub(!mac_dot && mac_sub), .io_widen(mac_dot || mac_widen),
      .io_isFixP(!mac_dot && mac_fix),
      .io_vd(wide_product[lane * 64 +: 64]), .io_vxsat(saturation[lane * 8 +: 8])
    );
  end

  assign mac_write = mac_s2;
  assign mac_result = mac_s2 ? wide_product : 128'b0;
  assign mac_saturation = mac_s2 ? saturation : 16'b0;

  if (SHARE_VIMAC) begin : shared
    reg dot_s3;
    reg [31:0] result;
    wire signed [16:0] pairs [4];
    for (genvar i = 0; i < 4; i++) begin : reduce
      assign pairs[i] = $signed(wide_product[32*i +: 16]) +
                        $signed(wide_product[32*i+16 +: 16]);
    end
    wire signed [17:0] low_sum = pairs[0] + pairs[1];
    wire signed [17:0] high_sum = pairs[2] + pairs[3];
    always @(posedge clock) begin
      dot_s3 <= !reset && dot_s2;
      if (dot_s2) result <= 32'(low_sum) + 32'(high_sum);
    end
    assign dot_write = dot_s3;
    assign dot_result = dot_s3 ? {96'b0, result} : 128'b0;
  end else begin : independent
    wire [127:0] result;
    VDotUnit impl(
      .clock(clock), .reset(reset), .io_fire(dot_fire),
      .io_vs1(dot_a), .io_vs2(dot_b), .io_vd(result)
    );
    assign dot_write = dot_s2;
    assign dot_result = dot_s2 ? result : 128'b0;
  end
endmodule
