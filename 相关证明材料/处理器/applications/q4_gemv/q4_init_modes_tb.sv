module q4_init_modes_tb;
    reg clock = 0;
    always #5 clock = ~clock;

    reg reset = 1;
    reg fire = 0;
    reg [8:0] fu_op;
    reg [127:0] weights;
    reg [127:0] activation;
    reg [31:0] old_vd;
    wire [127:0] vd;

    Q4InitModes #(.CONTROL_MODE(2)) dut (
        .clock(clock), .reset(reset), .fire(fire), .fu_op(fu_op), .vl16(1'b1),
        .weights(weights), .activation(activation), .old_vd(old_vd), .vd(vd)
    );

    task automatic issue(input [8:0] mode, input [127:0] input_half,
                         input [31:0] addend, input [31:0] expected, input integer number);
        @(negedge clock);
        fu_op = mode;
        activation = input_half;
        old_vd = addend;
        fire = 1;
        @(negedge clock);
        fire = 0;
        @(negedge clock);
        if (vd !== {96'b0, expected}) begin
            $fatal(1, "block %0d mode %h expected %h got %h", number, mode, expected, vd);
        end
    endtask

    integer vectors, matched, scanned;
    string source;
    reg [127:0] low, high;
    reg [31:0] first_sum, both_sums;
    initial begin
        if (!$value$plusargs("vectors=%s", source)) $fatal(1, "expected +vectors=FILE");
        vectors = $fopen(source, "r");
        if (vectors == 0) $fatal(1, "cannot read %s", source);
        repeat (2) @(negedge clock);
        reset = 0;
        matched = 0;
        scanned = $fscanf(vectors, "%h %h %h %h %h", weights, low, high, first_sum, both_sums);
        while (scanned == 5) begin
            issue(9'b0011_10010, low, 32'h12345678, first_sum, matched);
            issue(9'b0011_10111, high, vd[31:0], both_sums, matched);
            matched = matched + 1;
            scanned = $fscanf(vectors, "%h %h %h %h %h", weights, low, high, first_sum, both_sums);
        end
        if (matched != 7776) $fatal(1, "expected 7776 Stories15M Q4_0 blocks, read %0d", matched);
        $fclose(vectors);
        $display("Q4 init and high-half RTL matched %0d Stories15M blocks", matched);
        $finish;
    end
endmodule
