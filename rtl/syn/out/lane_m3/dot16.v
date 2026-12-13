// R25 B1: one native low-precision lane = 16-element dot product of weight codes x signed int8 activations + 32-b accumulator.
// Registered inputs and accumulator (reg-to-reg timing). MODE: 0 INT8 (8-b two's complement, multiplier; synthesised with -booth),
// 1 INT4 (4-b two's complement, multiplier), 2 INT2 (2-b two's complement {-2,-1,0,1}, multiplier),
// 3 TERNARY (2-b code: [1]=neg, [0]=nonzero; 10 decodes to 0): select/negate, no multiplier,
// 4 BINARY (1-b: 1 -> +1, 0 -> -1): conditional negate, 5 SET5 {-2..2} (3-b: [2]=neg, [1:0]=mag 0/1/2, 3 decodes to 0): shift-select,
// 6 POW2 {0,+-1,+-2,+-4} (3-b: [2]=neg, [1:0]=0 -> 0, 1 -> x1, 2 -> x2, 3 -> x4): shift-select.
module dot16 #(parameter MODE = 0, parameter WB = (MODE == 0) ? 8 : (MODE == 1) ? 4 : (MODE == 4) ? 1 : (MODE >= 5) ? 3 : 2)
 (input clk, input clr, input en, input [16*WB-1:0] w_in, input [127:0] a_in, output reg signed [31:0] acc);
  reg [16*WB-1:0] w; reg [127:0] a; reg clr_r, en_r;
  always @(posedge clk) begin w <= w_in; a <= a_in; clr_r <= clr; en_r <= en; end
  function signed [15:0] prod; input [WB-1:0] c; input signed [7:0] x; reg signed [15:0] xs; begin
    xs = x;
    case (MODE)
      0: prod = $signed(c) * x;
      1: prod = $signed(c) * x;
      2: prod = $signed(c) * x;
      3: prod = c[0] ? (c[1] ? -xs : xs) : 16'sd0;
      4: prod = c[0] ? xs : -xs;
      5: prod = (c[1:0] == 2'd1) ? (c[2] ? -xs : xs) : (c[1:0] == 2'd2) ? (c[2] ? -(xs <<< 1) : (xs <<< 1)) : 16'sd0;
      default: prod = (c[1:0] == 2'd0) ? 16'sd0 : (c[2] ? -(xs <<< (c[1:0] - 1)) : (xs <<< (c[1:0] - 1)));
    endcase end endfunction
  integer i; reg signed [19:0] s;
  always @* begin s = 0; for (i = 0; i < 16; i = i + 1) s = s + prod(w[WB*i +: WB], a[8*i +: 8]); end
  always @(posedge clk) if (en_r) acc <= clr_r ? s : acc + s;
endmodule
