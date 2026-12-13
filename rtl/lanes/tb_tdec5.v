module tb_tdec5; reg clk = 0; always #5 clk = ~clk; reg [7:0] b; wire [9:0] q; tdec5 d(.clk(clk), .b(b), .q(q));
  integer v, i, x, e, err = 0; reg [9:0] exq;
  initial begin for (v = 0; v < 256; v = v + 1) begin b = v; @(posedge clk); @(posedge clk); #1;
      x = (v < 243) ? v : 0; exq = 0; for (i = 0; i < 5; i = i + 1) begin e = x % 3; x = x / 3; exq[2*i +: 2] = (e == 0) ? 0 : (e == 1) ? 1 : 3; end
      if (q !== exq) err = err + 1; end
    $display("TDEC5 checked 256 mismatches %0d", err); $finish; end
endmodule
