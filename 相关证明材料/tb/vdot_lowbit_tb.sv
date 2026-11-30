module vdot_lowbit_tb;
  logic clock = 0;
  logic reset = 1;
  logic fire = 0;
  logic [127:0] weights = 0;
  logic [127:0] activations = 0;
  logic [31:0] old = 0;
  logic [1:0] mode = 0;
  logic [1:0] select = 0;
  wire [127:0] result;

  VDotAccUnit dut(
    .clock(clock), .reset(reset), .io_fire(fire), .io_vs1(weights), .io_vs2(activations),
    .io_oldVd(old), .io_accumulate(mode != 0), .io_useUpper(mode != 0),
`ifdef TERNARY
    .io_pairIndex(select),
`else
    .io_q4(mode == 2), .io_iq4(mode == 3), .io_highNibble(select[0]),
`endif
    .io_vd(result)
  );

  always #5 clock = ~clock;

  string input_name;
  string trace_name;
  int file;
  int status;
  int sent = 0;
  int received = 0;
  logic [31:0] expected;
  logic [31:0] pending;

  task automatic check_result;
    if (result !== {96'b0, pending})
      $fatal(1, "sample %0d: expected %08x, got %032x", received, pending, result);
    received++;
  endtask

  initial begin
    if (!$value$plusargs("input=%s", input_name)) $fatal(1, "Specify +input=<file>");
    file = $fopen(input_name, "r");
    if (file == 0) $fatal(1, "Cannot open %s", input_name);
    repeat (2) @(negedge clock);
    reset = 0;
    if ($value$plusargs("trace=%s", trace_name)) begin
      $dumpfile(trace_name);
      $dumpvars(1, dut);
    end
    status = $fscanf(file, "%h %h %h %h %h %h\n",
                     weights, activations, mode, select, old, expected);
    while (status == 6) begin
      fire = 1;
      @(negedge clock);
      if (sent != 0) check_result();
      pending = expected;
      sent++;
      status = $fscanf(file, "%h %h %h %h %h %h\n",
                       weights, activations, mode, select, old, expected);
    end
    fire = 0;
    @(negedge clock);
    if (sent == 0 || !$feof(file)) $fatal(1, "Invalid input file");
    check_result();
    $display("LOWBIT_PASS transactions=%0d pipeline_cycles=%0d latency=2 initiation_interval=1",
             received, sent + 1);
    $finish;
  end
endmodule
