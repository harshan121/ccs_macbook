// R25 A4 testbench for ssm_cmd: 4 MiB 64-b memory model at 0x8000_0000 (sparse $readmemh image +mem), doorbell list +db (96-b lines:
// [95:64] abort delay in cycles after the doorbell (0 = none), [63:0] descriptor address), optional random memory backpressure (+bp=1:
// mem_ready random; read data returns 1-3 cycles after acceptance). Logs every memory write (W), every out-of-range access (E) and every
// completion (D idx last_code irq cycle) to +log. Descriptors are issued one at a time; the next doorbell is rung 5 cycles after done.
`timescale 1ns/1ps
module tb_cmd;
  reg clk = 0, rst = 1; always #5 clk = ~clk;
  reg db_valid = 0; reg [63:0] db_addr = 0; reg abort = 0; wire db_ready, done, irq, busy; wire [15:0] last_code;
  wire mem_req, mem_we; wire [63:0] mem_addr, mem_wdata; reg mem_ready = 0, mem_rvalid = 0; reg [63:0] mem_rdata = 0;
  ssm_cmd #(.MEMDIR("")) dut (.clk(clk), .rst(rst), .db_valid(db_valid), .db_ready(db_ready), .db_addr(db_addr), .abort(abort),
    .mem_req(mem_req), .mem_we(mem_we), .mem_addr(mem_addr), .mem_wdata(mem_wdata), .mem_ready(mem_ready), .mem_rvalid(mem_rvalid),
    .mem_rdata(mem_rdata), .done(done), .irq(irq), .last_code(last_code), .busy(busy));
  reg [63:0] mem [0:524287]; reg [95:0] dbl [0:255]; integer ndb, di, fd, bp, gap, cyc, since; reg [1023:0] mf, df, lf;
  reg [31:0] lfsr = 32'h2468ACE1; reg rpend = 0; reg [1:0] rdel = 0; reg [63:0] raddr = 0; reg waiting = 0;
  wire inrange = (mem_addr >= 64'h8000_0000) && (mem_addr < 64'h8040_0000) && (mem_addr[2:0] == 0);
  initial begin
    if (!$value$plusargs("mem=%s", mf)) $finish; if (!$value$plusargs("db=%s", df)) $finish; if (!$value$plusargs("log=%s", lf)) $finish;
    if (!$value$plusargs("bp=%d", bp)) bp = 0; if (!$value$plusargs("n=%d", ndb)) ndb = 0;
    $readmemh(mf, mem); $readmemh(df, dbl, 0, ndb - 1); fd = $fopen(lf, "w"); di = 0; gap = 0; cyc = 0;
    repeat (3) @(posedge clk); rst = 0;
  end
  always @(posedge clk) if (!rst) begin
    cyc = cyc + 1; lfsr <= {lfsr[30:0], lfsr[31] ^ lfsr[21] ^ lfsr[1] ^ lfsr[0]};
    // memory: accept when mem_ready is high in the same cycle as mem_req
    mem_rvalid <= 0;
    if (mem_req && mem_ready) begin
      if (!inrange) $fwrite(fd, "E %0d %h %0d\n", cyc, mem_addr, mem_we);
      else if (mem_we) begin mem[(mem_addr - 64'h8000_0000) >> 3] <= mem_wdata; $fwrite(fd, "W %0d %h %h\n", cyc, mem_addr, mem_wdata); end
      else begin rpend <= 1; raddr <= mem_addr; rdel <= bp ? lfsr[9:8] : 2'd0; end
      mem_ready <= 0;
    end else mem_ready <= mem_req && !rpend && (bp ? lfsr[4] : 1'b1);
    if (rpend) begin if (rdel == 0) begin mem_rvalid <= 1; mem_rdata <= mem[(raddr - 64'h8000_0000) >> 3]; rpend <= 0; end else rdel <= rdel - 1; end
    // doorbells / abort
    abort <= 0;
    if (db_valid && db_ready) begin db_valid <= 0; waiting <= 1; since = 0; end
    else if (!waiting && !db_valid && di < ndb) begin if (gap >= 5) begin db_valid <= 1; db_addr <= dbl[di][63:0]; gap = 0; end else gap = gap + 1; end
    if (waiting) begin since = since + 1; if (dbl[di][95:64] != 0 && since == dbl[di][95:64]) abort <= 1; end
    if (done) begin $fwrite(fd, "D %0d %0d %0d %0d\n", di, last_code, irq, cyc); waiting <= 0; di = di + 1; end
    if (di >= ndb && !waiting && !busy) begin $fwrite(fd, "END %0d\n", cyc); $fclose(fd); $finish; end
    if (cyc > 50000000) begin $fwrite(fd, "TIMEOUT %0d\n", cyc); $fclose(fd); $finish; end
  end
endmodule
