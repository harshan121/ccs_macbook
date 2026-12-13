// R25: synthesis black box for the SRAM macros (area/timing from SG13G2 macro data, reported separately from logic)
(* blackbox *)
module sram_1r1w #(parameter W = 8, parameter D = 16, parameter AW = 4, parameter INIT = "")
  (input clk, input [AW-1:0] ra, output [W-1:0] rd, input we, input [AW-1:0] wa, input [W-1:0] wd);
endmodule
