// R25 A3 testbench: streams a command file (+cmds=<hex>, one 32-b word per line: [17:16] cmd 0 sample/1 reset/2 flush, [15:0] sample),
// optional random backpressure (+bp=1: random in_valid gaps and random out_ready), window +win=<n>. Writes every trace record and every
// output handshake to +trace=<file>. Ends when all commands are consumed and the core is idle.
`timescale 1ns/1ps
module tb_ssm;
  reg clk = 0, rst = 1; always #5 clk = ~clk;
  reg [31:0] win; reg in_valid = 0; reg [1:0] in_cmd = 0; reg signed [15:0] in_data = 0; reg out_ready = 1;
  wire in_ready, out_valid, out_last, tr_valid; wire signed [31:0] out_data; wire [3:0] tr_kind; wire [1:0] tr_layer; wire [7:0] tr_idx;
  wire signed [39:0] tr_v0, tr_v1, tr_v2, tr_v3; wire [63:0] cyc_busy, n_samples;
`ifndef CORE
`define CORE ssm_core
`endif
  `CORE #(.MEMDIR("")) dut (.clk(clk), .rst(rst), .win(win), .in_valid(in_valid), .in_ready(in_ready), .in_cmd(in_cmd), .in_data(in_data),
    .out_valid(out_valid), .out_ready(out_ready), .out_data(out_data), .out_last(out_last), .tr_valid(tr_valid), .tr_kind(tr_kind), .tr_layer(tr_layer),
    .tr_idx(tr_idx), .tr_v0(tr_v0), .tr_v1(tr_v1), .tr_v2(tr_v2), .tr_v3(tr_v3), .cyc_busy(cyc_busy), .n_samples(n_samples));
  reg [31:0] cmds [0:1048575]; integer ncmd, ci, fd, bp, idle, nhs; reg [31:0] lfsr = 32'h1234567;
  reg [1023:0] cf, tf;
  initial begin
    if (!$value$plusargs("cmds=%s", cf)) $finish; if (!$value$plusargs("trace=%s", tf)) $finish;
    if (!$value$plusargs("win=%d", win)) win = 16000; if (!$value$plusargs("bp=%d", bp)) bp = 0; if (!$value$plusargs("n=%d", ncmd)) ncmd = 0;
    $readmemh(cf, cmds, 0, ncmd - 1); fd = $fopen(tf, "w"); ci = 0; idle = 0; nhs = 0;
    repeat (3) @(posedge clk); rst = 0;
  end
  always @(posedge clk) if (!rst) begin
    lfsr <= {lfsr[30:0], lfsr[31] ^ lfsr[21] ^ lfsr[1] ^ lfsr[0]};
    if (tr_valid) $fwrite(fd, "%0d %0d %0d %0d %0d %0d %0d\n", tr_kind, tr_layer, tr_idx, tr_v0, tr_v1, tr_v2, tr_v3);
    if (out_valid && out_ready) begin $fwrite(fd, "H %0d %0d\n", out_data, out_last); nhs = nhs + 1; end
    out_ready <= bp ? lfsr[3] : 1'b1;
    if (in_valid && in_ready) begin ci = ci + 1; in_valid <= 0; end
    else if (!in_valid && ci < ncmd && (!bp || lfsr[7])) begin in_valid <= 1; in_cmd <= cmds[ci][17:16]; in_data <= cmds[ci][15:0]; end
    if (ci >= ncmd && in_ready && !in_valid && !out_valid) idle = idle + 1; else idle = 0;
    if (idle > 20) begin $fwrite(fd, "CYC %0d %0d %0d\n", cyc_busy, n_samples, nhs); $fclose(fd); $finish; end
  end
endmodule
