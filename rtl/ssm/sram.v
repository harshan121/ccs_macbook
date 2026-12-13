// R25: behavioural synchronous SRAM (1 read port, 1 write port, 1-cycle registered read). Synthesis: black box (macro), see ssm_synth.
module sram_1r1w #(parameter W = 8, parameter D = 16, parameter AW = 4, parameter INIT = "")
  (input clk, input [AW-1:0] ra, output reg [W-1:0] rd, input we, input [AW-1:0] wa, input [W-1:0] wd);
`ifndef SYNTH_BB
  reg [W-1:0] m [0:D-1];
  integer i;
  initial begin for (i = 0; i < D; i = i + 1) m[i] = 0; if (INIT != "") $readmemh(INIT, m); end
  always @(posedge clk) begin rd <= m[ra]; if (we) m[wa] <= wd; end
`endif
endmodule
