// R25 A5 integration: copy of the R24 TileLink memory responder (module name kept as r24_tlmem so the generated TestHarness is unchanged),
// extended with the SSM accelerator (ssm_cmd + ssm_core2, L = 4, contract S2') as a NON-COHERENT device with a coherence-safe protocol:
//  * CPU -> device: the CPU writes descriptor and input with uncached MMIO stores to 0xF010_0000.. (MMIO offset 0x10_0000..0x10_FFFF).
//    The device snoops those AXI writes into a private 64 KiB INPUT APERTURE that it sees at 0x803F_0000..0x803F_FFFF (inside its legal window).
//  * doorbell: MMIO store to 0xF000_1000 (offset 0x1000) = descriptor address (in the aperture).
//  * device -> CPU: result slots and completion record are written into MAIN MEMORY through a backdoor port (lines the CPU has never cached;
//    software must read them only after completion and must not have touched them before: no L1 flush instruction exists on this core, see
//    rocket/probe: CFLUSH.D.L1 traps with mcause 2).
//  * status: MMIO load from 0xF000_1008 returns r25_status = {completions[31:0], busy, 15'b0, last_code[15:0]} (mux in the SimAXIMem copy).
// TL part (unchanged from R24): 4 MiB window, Get / PutFull / PutPartial with bursts, one transaction at a time, 1-cycle memory.
module r24_tlmem(input clock, input reset,
  input a_valid, output a_ready, input [2:0] a_opcode, input [2:0] a_param, input [2:0] a_size, input [3:0] a_source, input [31:0] a_address,
  input [15:0] a_mask, input [127:0] a_data, input a_corrupt,
  output d_valid, input d_ready, output [2:0] d_opcode, output [1:0] d_param, output [2:0] d_size, output [3:0] d_source, output d_sink,
  output d_denied, output [127:0] d_data, output d_corrupt);
  reg [127:0] mem [0:262143];
  reg [1023:0] fn;
  initial begin if ($value$plusargs("r24mem=%s", fn)) $readmemh(fn, mem); end
  localparam IDLE = 0, PUTB = 1, RESP = 2, ACK = 3;
  reg [1:0] st; reg [2:0] sz; reg [3:0] src; reg [17:0] idx; reg [7:0] left;
  wire [7:0] beats = (a_size <= 3'd4) ? 8'd1 : (8'd1 << (a_size - 3'd4));
  integer b;
  assign a_ready = (st == IDLE) || (st == PUTB);
  assign d_valid = (st == RESP) || (st == ACK);
  assign d_opcode = (st == RESP) ? 3'd1 : 3'd0; assign d_param = 2'd0; assign d_size = sz; assign d_source = src; assign d_sink = 1'b0;
  assign d_denied = 1'b0; assign d_corrupt = 1'b0; assign d_data = mem[idx];
  task automatic wr(input [17:0] i); for (b = 0; b < 16; b = b + 1) if (a_mask[b]) mem[i][b*8 +: 8] <= a_data[b*8 +: 8]; endtask
  // ---------------- R25: SSM device
  reg [63:0] ap [0:8191]; reg [27:0] awa; reg db_valid; reg [63:0] db_addr; wire db_ready, s_done, s_irq, s_busy; wire [15:0] s_code;
  wire m_req, m_we; wire [63:0] m_addr, m_wdata; reg m_ready, m_rvalid; reg [63:0] m_rdata; reg [31:0] ncompl; reg [31:0] ndb;
  wire [63:0] r25_status = {ncompl, s_busy, 15'd0, s_code};
  ssm_cmd #(.MEMDIR("")) ssm (.clk(clock), .rst(reset), .db_valid(db_valid), .db_ready(db_ready), .db_addr(db_addr), .abort(1'b0),
    .mem_req(m_req), .mem_we(m_we), .mem_addr(m_addr), .mem_wdata(m_wdata), .mem_ready(m_ready), .mem_rvalid(m_rvalid), .mem_rdata(m_rdata),
    .done(s_done), .irq(s_irq), .last_code(s_code), .busy(s_busy));
  wire aw_fire = TestDriver.testHarness.mmio_mem.io_axi4_0_aw_valid & TestDriver.testHarness.mmio_mem.io_axi4_0_aw_ready;
  wire w_fire = TestDriver.testHarness.mmio_mem.io_axi4_0_w_valid & TestDriver.testHarness.mmio_mem.io_axi4_0_w_ready;
  wire [63:0] w_data = TestDriver.testHarness.mmio_mem.io_axi4_0_w_bits_data; wire [27:0] aw_addr = TestDriver.testHarness.mmio_mem.io_axi4_0_aw_bits_addr;
  reg [27:0] wa_eff; reg aw_seen;
  always @* wa_eff = aw_fire ? aw_addr : awa;                       // AW and W may fire in the same cycle
  wire in_ap_m = (m_addr >= 64'h803F_0000) && (m_addr < 64'h8040_0000);
  reg [17:0] dma_idx; reg [63:0] dma_data; reg dma_hi, dma_we;
  always @(posedge clock) begin
    db_valid <= db_valid & !db_ready; m_ready <= 0; m_rvalid <= 0; dma_we <= 0;
    if (reset) begin db_valid <= 0; ncompl <= 0; ndb <= 0; end
    else begin
      if (aw_fire) awa <= aw_addr;
      if (w_fire) begin
        if (wa_eff >= 28'h010_0000 && wa_eff < 28'h011_0000) ap[(wa_eff - 28'h010_0000) >> 3] <= w_data;
        if (wa_eff == 28'h000_1000) begin db_valid <= 1; db_addr <= w_data; ndb <= ndb + 1; end
      end
      if (s_done) ncompl <= ncompl + 1;
      // device memory port: accept one request per 2 cycles; reads return 1 cycle after acceptance
      if (m_req && !m_ready) begin
        m_ready <= 1;
        if (m_we) begin
          if (m_addr >= 64'h8000_0000 && m_addr < 64'h803F_0000 && m_addr[2:0] == 0) begin dma_we <= 1; dma_idx <= m_addr[21:4]; dma_hi <= m_addr[3]; dma_data <= m_wdata; end
          else $display("R25DMA illegal write %h", m_addr);
        end else begin
          m_rvalid <= 0; m_rdata <= in_ap_m ? ap[(m_addr - 64'h803F_0000) >> 3] : (m_addr[3] ? mem[m_addr[21:4]][127:64] : mem[m_addr[21:4]][63:0]);
        end
      end
      if (m_ready && !m_we) m_rvalid <= 1;
    end
  end
  // ---------------- TL responder (R24) + backdoor DMA write into the same array (same always block: no multiple drivers)
  always @(posedge clock) begin
    if (dma_we) begin if (dma_hi) mem[dma_idx][127:64] <= dma_data; else mem[dma_idx][63:0] <= dma_data; end
    if (reset) st <= IDLE;
    else case (st)
      IDLE: if (a_valid) begin
              sz <= a_size; src <= a_source; idx <= a_address[21:4];
              if (a_opcode == 3'd4) begin left <= beats; st <= RESP; end
              else if (a_opcode == 3'd0 || a_opcode == 3'd1) begin wr(a_address[21:4]); left <= beats - 8'd1; idx <= a_address[21:4] + 18'd1; st <= (beats == 8'd1) ? ACK : PUTB; end
              else begin $display("R24TL unsupported opcode %0d", a_opcode); $finish; end
            end
      PUTB: if (a_valid) begin wr(idx); idx <= idx + 18'd1; left <= left - 8'd1; if (left == 8'd1) st <= ACK; end
      RESP: if (d_ready) begin idx <= idx + 18'd1; left <= left - 8'd1; if (left == 8'd1) st <= IDLE; end
      ACK:  if (d_ready) st <= IDLE;
    endcase
  end
endmodule
