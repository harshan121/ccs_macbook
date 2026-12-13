// R25 A4: SSM command front end (P2 autonomous descriptor execution, P3 persistent streaming = RUN without RESET_BEFORE).
// Doorbell (descriptor address) -> fetch 8 x 64-b words -> validate (ssm_desc.h layout, checks below) -> run ssm_core -> write result slots
// (35 x int32 = 140 B in 144-B slots) -> write completion record LAST (word0 then word1 carrying valid=1) -> done/irq.
// Ownership is SOFTWARE-MANAGED: this block only checks descriptor regions (alignment, range, overlap, capacity); it cannot stop CPU accesses
// that bypass it. Memory port: one request at a time, in-order (writes are performed in issue order; completion is the last write).
module ssm_cmd #(parameter [63:0] MEM_LO = 64'h8000_0000, parameter [63:0] MEM_HI = 64'h8040_0000, parameter [15:0] MODEL_ID = 16'd1,
                 parameter [31:0] CFG_HASH = 32'h5332_5031, parameter MEMDIR = "")
 (input clk, input rst,
  input db_valid, output db_ready, input [63:0] db_addr, input abort,
  output reg mem_req, output reg mem_we, output reg [63:0] mem_addr, output reg [63:0] mem_wdata, input mem_ready, input mem_rvalid, input [63:0] mem_rdata,
  output reg done, output reg irq, output reg [15:0] last_code, output busy);
  localparam I_IDLE = 0, I_FETCH = 1, I_FWAIT = 2, I_CHECK = 3, I_RST = 4, I_RUN = 5, I_STAT0 = 6, I_STAT1 = 7, I_DONE = 8, I_FATAL = 9, I_DIV0 = 10, I_DIV = 11;
  reg [3:0] st; reg [511:0] d; reg [3:0] fi; reg [63:0] daddr;
  wire [31:0] magic = d[31:0]; wire [15:0] ver = d[47:32]; wire [7:0] op = d[55:48]; wire [7:0] flags = d[63:56];
  wire [15:0] model = d[79:64]; wire [15:0] sid = d[95:80]; wire [31:0] seq = d[127:96]; wire [31:0] hsh = d[159:128]; wire [31:0] in_len = d[191:160];
  wire [63:0] in_addr = d[255:192], out_addr = d[319:256], st_addr = d[383:320]; wire [31:0] out_cap = d[415:384], win_len = d[447:416]; wire [63:0] rsvd = d[511:448];
  // ------------------------------------------------ validation (combinational)
  // nwin = floor((in_len + wpos0) / win_len) (+1 for a flushed partial window): 33-step sequential restoring divider (I_DIV), no combinational divide
  reg [32:0] dq, dr; reg [5:0] dc; wire [33:0] dt = {dr, dq[32]}; wire [31:0] nfull = dq[31:0]; wire [31:0] rem = dr[31:0];
  wire [31:0] nwin = nfull + ((flags[2] && rem != 0) ? 1 : 0);
  wire [64:0] in_end = {1'b0, in_addr} + {32'd0, in_len, 1'b0}; wire [64:0] out_need = {33'd0, nwin} * 65'd144; wire [64:0] out_end = {1'b0, out_addr} + {33'd0, out_cap};
  wire [64:0] st_end = {1'b0, st_addr} + 65'd16;
  function ovl; input [64:0] a0, a1, b0, b1; ovl = (a0 < b1) && (b0 < a1); endfunction
  reg [31:0] last_seq; reg seq_valid; reg [31:0] wpos; reg [31:0] cur_win; reg state_undef;
  wire st_ok = (st_addr[3:0] == 0) && (st_addr >= MEM_LO) && (st_end <= {1'b0, MEM_HI});
  reg [15:0] code;
  always @* begin
    code = 0;
    if (magic != 32'h444D5353) code = 1; else if (ver != 1) code = 2; else if (op != 1 && op != 2) code = 3; else if (rsvd != 0) code = 13;
    else if (model != MODEL_ID) code = 4; else if (hsh != CFG_HASH) code = 5; else if (sid != 0) code = 6;
    else if (seq_valid && seq <= last_seq) code = 12;
    else if (op == 1) begin
      if (state_undef && !flags[0]) code = 6;
      else if (in_addr[2:0] != 0 || out_addr[3:0] != 0) code = 8;
      else if (in_len == 0 || win_len == 0 || win_len > 327675 || (!flags[0] && wpos != 0 && win_len != cur_win)) code = 7;
      else if (in_addr < MEM_LO || in_end > {1'b0, MEM_HI} || out_addr < MEM_LO || out_end > {1'b0, MEM_HI}) code = 9;
      else if ({32'd0, out_cap} < out_need) code = 11;
      else if (ovl({1'b0, in_addr}, in_end, {1'b0, out_addr}, {1'b0, out_addr} + out_need) || ovl({1'b0, in_addr}, in_end, {1'b0, st_addr}, st_end) ||
               ovl({1'b0, out_addr}, {1'b0, out_addr} + out_need, {1'b0, st_addr}, st_end)) code = 10;
    end
  end
  // ------------------------------------------------ core
  reg c_in_valid; reg [1:0] c_cmd; reg signed [15:0] c_data; wire c_in_ready, c_out_valid, c_out_last; wire signed [31:0] c_out_data; reg c_out_ready;
  wire tr_valid; wire [3:0] tr_kind; wire [1:0] tr_layer; wire [7:0] tr_idx; wire signed [39:0] tv0, tv1, tv2, tv3; wire [63:0] cyc, ns;
`ifndef CORE
`define CORE ssm_core2
`endif
  `CORE #(.MEMDIR(MEMDIR)) core (.clk(clk), .rst(rst), .win(cur_win), .in_valid(c_in_valid), .in_ready(c_in_ready), .in_cmd(c_cmd), .in_data(c_data),
    .out_valid(c_out_valid), .out_ready(c_out_ready), .out_data(c_out_data), .out_last(c_out_last), .tr_valid(tr_valid), .tr_kind(tr_kind), .tr_layer(tr_layer),
    .tr_idx(tr_idx), .tr_v0(tv0), .tr_v1(tv1), .tr_v2(tv2), .tr_v3(tv3), .cyc_busy(cyc), .n_samples(ns));
  // ------------------------------------------------ run engine
  reg [31:0] fed, wins, need_w; reg [63:0] rbuf; reg [2:0] rcnt; reg rpend, rwait, flushed, reset_sent, aborting;
  reg [63:0] wbuf; reg whalf, wpend; reg [5:0] lidx; reg [4:0] widx; reg [15:0] fcode;
  assign db_ready = (st == I_IDLE); assign busy = (st != I_IDLE);
  always @(posedge clk) begin
    done <= 0; irq <= 0;
    if (rst) begin st <= I_IDLE; mem_req <= 0; c_in_valid <= 0; c_out_ready <= 0; seq_valid <= 0; wpos <= 0; cur_win <= 16000; state_undef <= 0; last_code <= 0; end
    else case (st)
      I_IDLE: if (db_valid) begin daddr <= db_addr; fi <= 0; st <= I_FETCH; end
      I_FETCH: begin mem_req <= 1; mem_we <= 0; mem_addr <= daddr + {fi, 3'b0}; st <= I_FWAIT; end
      I_FWAIT: begin if (mem_req && mem_ready) mem_req <= 0;
                 if (mem_rvalid) begin d[64 * fi +: 64] <= mem_rdata; if (fi == 7) st <= I_DIV0; else begin fi <= fi + 1; st <= I_FETCH; end end end
      I_DIV0: begin dq <= {1'b0, in_len} + ((flags[0] || op == 2) ? 33'd0 : {1'b0, wpos}); dr <= 0; dc <= 33; st <= I_DIV; end
      I_DIV: begin if (dt >= {2'b0, win_len}) begin dr <= dt - {2'b0, win_len}; dq <= {dq[31:0], 1'b1}; end else begin dr <= dt[32:0]; dq <= {dq[31:0], 1'b0}; end
                   dc <= dc - 1; if (dc == 1) st <= I_CHECK; end
      I_CHECK: begin
        if (!st_ok) begin last_code <= 16'hFFFF; st <= I_FATAL; end                          // no valid completion address: register-only error
        else if (code != 0) begin fcode <= code; fed <= 0; wins <= 0; st <= I_STAT0; end
        else begin last_seq <= seq; seq_valid <= 1; fcode <= 0; fed <= 0; wins <= 0; rcnt <= 4; rpend <= 0; rwait <= 0; flushed <= 0; aborting <= 0;
          wpend <= 0; whalf <= 0; lidx <= 0; widx <= 0; need_w <= nwin; reset_sent <= 0;
          if (op == 2) begin c_cmd <= 1; c_in_valid <= 1; st <= I_RST; end
          else begin cur_win <= win_len; if (flags[0]) begin c_cmd <= 1; c_in_valid <= 1; wpos <= 0; state_undef <= 0; st <= I_RST; end else st <= I_RUN; end
        end end
      I_RST: if (c_in_valid && c_in_ready) begin c_in_valid <= 0; if (op == 2) begin wpos <= 0; state_undef <= 0; st <= I_STAT0; end else st <= I_RUN; end
      I_RUN: begin
        if (abort) aborting <= 1;
        c_out_ready <= !wpend;
        // collect logits into 64-b words
        if (c_out_valid && c_out_ready) begin
          if (!whalf) begin wbuf <= {32'd0, c_out_data}; whalf <= 1; if (c_out_last) begin wpend <= 1; whalf <= 0; c_out_ready <= 0; end end
          else begin wbuf[63:32] <= c_out_data; whalf <= 0; wpend <= 1; c_out_ready <= 0; end
        end
        // memory port: write has priority
        if (mem_req) begin if (mem_ready) begin mem_req <= 0; if (mem_we) begin wpend <= 0;
                       if (widx == 17) begin widx <= 0; wins <= wins + 1; end else widx <= widx + 1; end else rwait <= 1; end end
        else if (wpend) begin mem_req <= 1; mem_we <= 1; mem_addr <= out_addr + wins * 144 + {widx, 3'b0}; mem_wdata <= wbuf; end
        else if (!aborting && !rpend && !rwait && rcnt == 4 && fed < in_len) begin mem_req <= 1; mem_we <= 0; mem_addr <= in_addr + {fed[31:2], 3'b0}; end
        if (rwait && mem_rvalid) begin rbuf <= mem_rdata; rwait <= 0; rcnt <= fed[1:0]; rpend <= 1; end
        // feed samples
        if (c_in_valid && c_in_ready) begin c_in_valid <= 0; if (c_cmd == 0) begin fed <= fed + 1; wpos <= (wpos + 1 == cur_win) ? 0 : wpos + 1;
                                                                 rcnt <= rcnt + 1; if (rcnt == 3 || fed + 1 == in_len) rpend <= 0; end else flushed <= 1; end
        else if (!c_in_valid && rpend && !aborting) begin c_in_valid <= 1; c_cmd <= 0; c_data <= rbuf[16 * rcnt[1:0] +: 16]; end
        else if (!c_in_valid && !rpend && fed == in_len && flags[2] && wpos != 0 && !flushed) begin c_in_valid <= 1; c_cmd <= 2; wpos <= 0; end
        if (!c_in_valid && (!rpend || aborting) && !rwait && !mem_req && !wpend && c_in_ready && !c_out_valid &&
            ((fed == in_len && wins == need_w && (flushed || !(flags[2] && rem != 0))) || aborting)) begin
          if (aborting) begin fcode <= 14; state_undef <= 1; end
          st <= I_STAT0; end
      end
      I_STAT0: if (!mem_req) begin mem_req <= 1; mem_we <= 1; mem_addr <= st_addr; mem_wdata <= {wins[15:0], fcode, seq}; st <= I_STAT1; end
      I_STAT1: if (mem_req && mem_ready) begin mem_req <= 0; end
               else if (!mem_req && mem_addr == st_addr) begin mem_req <= 1; mem_we <= 1; mem_addr <= st_addr + 8; mem_wdata <= {32'd1, fed}; st <= I_DONE; end
      I_DONE: if (mem_req && mem_ready) begin mem_req <= 0; last_code <= fcode; done <= 1; irq <= flags[1]; st <= I_IDLE; end
      I_FATAL: begin done <= 1; st <= I_IDLE; end
      default: st <= I_IDLE;
    endcase
  end
endmodule
