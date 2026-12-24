module CheckTest;
    reg clock=0,reset=1,fire=0,acc=0,kill=0;
    reg [127:0] weight,activation,old,perturb;
    wire [127:0] result;
    wire [127:0] observed=result^perturb;
    wire [3:0] checked,alarm;
    DotControl dut(.clock(clock),.reset(reset),.fire(fire),.vl16(1'b0),.op(acc ? 9'h068 : 9'h067),
                   .weight(weight),.activation(activation),.previous(old),.result(result));
    wire rotate_valid,rotate_error;
    DotRotate rotated(.clock(clock),.reset(reset),.fire(fire),.cancel(kill),.accumulate(acc),
        .left(weight[63:0]),.right(activation[63:0]),.previous(old[31:0]),.result(observed),
        .checked(rotate_valid),.mismatch(rotate_error));
    genvar i;
    generate for (i=0;i<3;i=i+1) begin: code
        DotResidue #(.R(i==0 ? 2 : i==1 ? 3 : 5)) monitor(.clock(clock),.reset(reset),
           .fire(fire),.cancel(kill),.accumulate(acc),.left(weight[63:0]),.right(activation[63:0]),
           .previous(old[31:0]),.result(observed),.checked(checked[i]),.mismatch(alarm[i]));
    end endgenerate
    DotRepeat repeat8(.clock(clock),.reset(reset),.fire(fire),.cancel(kill),.accumulate(acc),
        .left(weight[63:0]),.right(activation[63:0]),.previous(old[31:0]),.result(observed),
        .checked(checked[3]),.mismatch(alarm[3]));
    always #5 clock=~clock;
    integer f,n=0,good,report,active=0,seen=0;
    reg pending=0,next_cancel,prev_cancel,change;
    reg [127:0] correct,actual,flip,prev_correct,prev_actual;
    reg [3:0] expected,prev_expected;
    initial begin
        f=$fopen("vectors.txt","r");
        report=$fopen("observed.csv","w");
        $fdisplay(report,"position,correct,observed,canceled,mod3,mod7,mod31,repeat8");
        perturb=0;dut.dot.demo_unsigned=0;
        repeat(2) @(negedge clock);
        reset=0;
        while(!$feof(f) || pending) begin
            good=$fscanf(f,"%d %h %h %h %d %h %h %h %h %d\n",acc,weight,activation,old,change,flip,
                           correct,actual,expected,next_cancel);
            fire=(good==10);
            dut.dot.demo_unsigned=fire && change;
            @(posedge clock);#1;
            if(pending) begin
                if(rotate_valid!==checked[1] || rotate_error!==alarm[1]) $fatal(1,"changed mod7 behavior at %0d",n);
                if(observed!==prev_actual || alarm!==prev_expected || checked!=={4{!prev_cancel}})
                    $fatal(1,"case %0d got %h expected %h flags %b %b valid %b",n,observed,prev_actual,
                        alarm,prev_expected,checked);
                if(n<101) $fdisplay(report,"%0d,%032x,%032x,%0d,%0d,%0d,%0d,%0d",n,prev_correct,observed,
                    prev_cancel,alarm[0],alarm[1],alarm[2],alarm[3]);
                if(observed!=prev_correct && !prev_cancel) active=active+1;
                if(alarm[1]) seen=seen+1;
                n=n+1;
            end
            @(negedge clock);
            pending=fire;
            prev_correct=correct;prev_actual=actual;prev_expected=expected;
            kill=next_cancel;prev_cancel=next_cancel;perturb=flip;
        end
        $fclose(report);
        $display("checked=%0d changed=%0d detected_mod7=%0d",n,active,seen);
        if(n!=8293) $fatal;
        $finish;
    end
endmodule
