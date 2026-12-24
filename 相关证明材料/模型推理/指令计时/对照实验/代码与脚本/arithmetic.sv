
module Symbolic(input [3:0] nibble,input signed [7:0] activation,output ok);
    wire signed [4:0] value=$signed({1'b0,nibble})-5'sd8;
    wire signed [15:0] refp=value*activation;
    wire signed [12:0] first={{8{value[4]}},value}*{{5{activation[7]}},activation};
    wire signed [11:0] second={{8{value[3]}},value[3:0]}*{{4{activation[7]}},activation};
    assign ok=first==refp && second==refp;
endmodule
