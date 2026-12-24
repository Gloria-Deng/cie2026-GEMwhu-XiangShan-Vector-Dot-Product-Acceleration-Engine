// Synthesis harness for the vdot.vv functional unit.
// This is NOT the XiangShan core.  It is a fixed interface shell used to
// harness only instantiates it.  Simulation and synthesis copies are staged

module vdot_synth_top #(
    parameter int MODE   = 1,
    parameter int TREE   = 0,
    parameter int VLEN   = 128,
    parameter int NLANES = 8,
    parameter int ACCW   = 19,
    parameter int OUTW   = 32
) (
    input  wire            clock,
    input  wire            reset,
    input  wire            fire_a,
    input  wire            fire_b,
    input  wire [VLEN-1:0] vs1_a,
    input  wire [VLEN-1:0] vs2_a,
    input  wire [VLEN-1:0] vs1_b,
    input  wire [VLEN-1:0] vs2_b,
    output wire [VLEN-1:0] vd_a,
    output wire [VLEN-1:0] vd_b,
    output wire            valid_a,
    output wire            valid_b
);

  (* keep *) reg [VLEN-1:0] a1_r, b1_r, a2_r, b2_r;
  (* keep *) reg            fire1_r, fire2_r;

  always @(posedge clock) begin
    if (reset) begin
      a1_r <= {VLEN{1'b0}};
      b1_r <= {VLEN{1'b0}};
      a2_r <= {VLEN{1'b0}};
      b2_r <= {VLEN{1'b0}};
      fire1_r <= 1'b0;
      fire2_r <= 1'b0;
    end else begin
      a1_r <= vs1_a;
      b1_r <= vs2_a;
      a2_r <= vs1_b;
      b2_r <= vs2_b;
      fire1_r <= fire_a;
      fire2_r <= fire_b;
    end
  end

  
  wire signed [7:0] ea0 = a1_r[7:0];
  wire signed [7:0] ea1 = a1_r[15:8];
  wire signed [7:0] ea2 = a1_r[23:16];
  wire signed [7:0] ea3 = a1_r[31:24];
  wire signed [7:0] ea4 = a1_r[39:32];
  wire signed [7:0] ea5 = a1_r[47:40];
  wire signed [7:0] ea6 = a1_r[55:48];
  wire signed [7:0] ea7 = a1_r[63:56];
  wire signed [7:0] eb0 = b1_r[7:0];
  wire signed [7:0] eb1 = b1_r[15:8];
  wire signed [7:0] eb2 = b1_r[23:16];
  wire signed [7:0] eb3 = b1_r[31:24];
  wire signed [7:0] eb4 = b1_r[39:32];
  wire signed [7:0] eb5 = b1_r[47:40];
  wire signed [7:0] eb6 = b1_r[55:48];
  wire signed [7:0] eb7 = b1_r[63:56];

  wire signed [15:0] ep0 = ea0 * eb0;
  wire signed [15:0] ep1 = ea1 * eb1;
  wire signed [15:0] ep2 = ea2 * eb2;
  wire signed [15:0] ep3 = ea3 * eb3;
  wire signed [15:0] ep4 = ea4 * eb4;
  wire signed [15:0] ep5 = ea5 * eb5;
  wire signed [15:0] ep6 = ea6 * eb6;
  wire signed [15:0] ep7 = ea7 * eb7;

  wire signed [18:0] es0 = ep0 + ep1;
  wire signed [18:0] es1 = ep2 + ep3;
  wire signed [18:0] es2 = ep4 + ep5;
  wire signed [18:0] es3 = ep6 + ep7;
  wire signed [18:0] es4 = es0 + es1;
  wire signed [18:0] es5 = es2 + es3;
  wire signed [18:0] esum = es4 + es5;
  wire signed [31:0] eout = {{(32-19){esum[18]}}, esum};

  generate
    if (MODE == 0) begin : g_shell
      reg [VLEN-1:0] va_r, vb_r;
      reg            oka_r, okb_r;
      always @(posedge clock) begin
        if (reset) begin
          va_r <= {VLEN{1'b0}};
          vb_r <= {VLEN{1'b0}};
          oka_r <= 1'b0;
          okb_r <= 1'b0;
        end else begin
          va_r <= {VLEN{1'b0}};
          vb_r <= {VLEN{1'b0}};
          oka_r <= fire1_r;
          okb_r <= fire2_r;
        end
      end
      assign vd_a = va_r;
      assign vd_b = vb_r;
      assign valid_a = oka_r;
      assign valid_b = okb_r;
    end else if (MODE == 1) begin : g_vdot
      xs_vdot_unit #(.VLEN(VLEN), .SEW(8), .NLANES(NLANES),
                     .ACCW(ACCW), .OUTW(OUTW), .TREE(TREE)) u_a (
        .clock(clock), .reset(reset), .fire(fire1_r),
        .vs1(a1_r), .vs2(b1_r), .vd(vd_a), .valid(valid_a));
      assign vd_b = {VLEN{1'b0}};
      assign valid_b = 1'b0;
    end else if (MODE == 2) begin : g_dual
      xs_vdot_unit #(.VLEN(VLEN), .SEW(8), .NLANES(NLANES),
                     .ACCW(ACCW), .OUTW(OUTW), .TREE(TREE)) u_a (
        .clock(clock), .reset(reset), .fire(fire1_r),
        .vs1(a1_r), .vs2(b1_r), .vd(vd_a), .valid(valid_a));
      xs_vdot_unit #(.VLEN(VLEN), .SEW(8), .NLANES(NLANES),
                     .ACCW(ACCW), .OUTW(OUTW), .TREE(TREE)) u_b (
        .clock(clock), .reset(reset), .fire(fire2_r),
        .vs1(a2_r), .vs2(b2_r), .vd(vd_b), .valid(valid_b));
    end else begin : g_equiv
      reg [VLEN-1:0] ve_r;
      reg            oke_r;
      always @(posedge clock) begin
        if (reset) begin
          ve_r <= {VLEN{1'b0}};
          oke_r <= 1'b0;
        end else begin
          ve_r <= {{(VLEN-32){1'b0}}, eout};
          oke_r <= fire1_r;
        end
      end
      assign vd_a = ve_r;
      assign vd_b = {VLEN{1'b0}};
      assign valid_a = oke_r;
      assign valid_b = 1'b0;
    end
  endgenerate

endmodule
