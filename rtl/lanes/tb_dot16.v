// R25 B1 exactness TB: (1) exhaustive: every valid code x every int8 activation (incl. -128) in each of the 16 positions;
// (2) 20000 random 16-element vectors accumulated in runs of 1..8 (accumulator checked every cycle); (3) all -128 activations with the
// largest-magnitude code in every position. Reference: integer value table per mode (independent of the RTL decode).
`timescale 1ns/1ps
module tb_dot16;
`ifndef MODE
`define MODE 0
`endif
  localparam MODE = `MODE; localparam WB = (MODE == 0) ? 8 : (MODE == 1) ? 4 : (MODE == 4) ? 1 : (MODE >= 5) ? 3 : 2;
  reg clk = 0; always #5 clk = ~clk;
  reg clr = 0, en = 0; reg [16*WB-1:0] w = 0; reg [127:0] a = 0; wire signed [31:0] acc;
  dot16 #(.MODE(MODE)) dut (.clk(clk), .clr(clr), .en(en), .w_in(w), .a_in(a), .acc(acc));
  function integer val; input integer c; begin
    case (MODE)
      0: val = (c >= 128) ? c - 256 : c;  1: val = (c >= 8) ? c - 16 : c;  2: val = (c >= 2) ? c - 4 : c;
      3: val = (c == 1) ? 1 : (c == 3) ? -1 : 0;  4: val = c ? 1 : -1;
      5: val = (c[1:0] == 3) ? 0 : ((c >= 4) ? -(c - 4) : c);
      default: val = (c[1:0] == 0) ? 0 : ((c >= 4) ? -(1 << (c[1:0] - 1)) : (1 << (c[1:0] - 1)));
    endcase end endfunction
  integer ncode, code, x, pos, i, n, run, k, err, chk; integer ref_acc, exp_q [0:3]; reg [31:0] r;
  integer pend; integer cur, e1, e2; reg curv = 0, v1 = 0, v2 = 0;
  // pipeline: inputs registered (1) then accumulated (1): result visible 2 cycles after presentation
  task apply(input integer clear, input integer expsum); begin
    clr = clear; en = 1;
    if (clear) ref_acc = expsum; else ref_acc = ref_acc + expsum;
    cur = ref_acc; curv = 1; @(negedge clk);
  end endtask
  // expected-value pipeline: inputs presented before posedge P1 are visible in acc after posedge P2
  always @(posedge clk) begin e2 = e1; v2 = v1; e1 = cur; v1 = curv; curv = 0;
    #1 if (v2) begin chk = chk + 1; if (acc !== e2) begin err = err + 1; if (err < 5) $display("MISM exp %0d got %0d", e2, acc); end end end
  initial begin
    err = 0; chk = 0; ncode = 1 << WB; @(negedge clk);
      begin
        for (code = 0; code < ncode; code = code + 1) for (x = -128; x < 128; x = x + 1) for (pos = 0; pos < 16; pos = pos + 1) begin
          w = 0; a = 0; w[WB*pos +: WB] = code; a[8*pos +: 8] = x; apply(1, val(code) * x); end
        for (n = 0; n < 20000; n = n + 1) begin
          r = $random; run = (r % 8 + 8) % 8;
          for (k = 0; k <= run; k = k + 1) begin
            pend = 0; for (i = 0; i < 16; i = i + 1) begin r = $random; w[WB*i +: WB] = r[WB-1:0]; r = $random; a[8*i +: 8] = r[7:0];
                                                           pend = pend + val(w[WB*i +: WB]) * $signed(a[8*i +: 8]); end
            apply(k == 0, pend); end
        end
        // extreme: all -128 with each code everywhere, accumulated 64 times
        for (code = 0; code < ncode; code = code + 1) for (k = 0; k < 64; k = k + 1) begin
          for (i = 0; i < 16; i = i + 1) begin w[WB*i +: WB] = code; a[8*i +: 8] = 8'h80; end apply(k == 0, 16 * val(code) * -128); end
        @(negedge clk); en = 0; repeat (4) @(posedge clk);
        $display("LANE MODE %0d WB %0d checked %0d mismatches %0d", MODE, WB, chk, err); $finish;
      end
  end
endmodule
