// R25 A3: S-Edge streaming SSM core, contract S2' (S16 state, EF residual 9-bit code clamped to [-128,128], B8/C8/Sk8/H8, Act16).
// One shared datapath for all three layers: LN output-stationary MAC lanes (8b weight x 16b activation, 32-b accumulators),
// one RQ unit (40b x 16u -> round half away, shift 1..31), one sequential 16x16 recurrence multiplier, multirate scheduler (steps 1,1,5),
// pooling, P16 requantisation and INT8 head. Memories are 1R1W synchronous SRAMs (sram_1r1w). Widths are justified by guaranteed bounds
// (docs/ssm_arithmetic_bounds.md): accB<=27b, accC<=26b, accS<=26b, logits<=28b (ACC 32); U<=35b (UW 36, NOT saturated to 16 b);
// T<=35b (TW 40); P<=31b for windows <= 65535 layer-2 steps (PACC 32).
// Streaming interface: in_cmd 0 = sample, 1 = reset (clear state/residual/pool, restart schedule), 2 = flush (classify partial window).
// Every WIN samples (or on flush) the head runs and NCLS logits are emitted on out_* (valid/ready backpressure); then P is cleared.
module ssm_core #(parameter MEMDIR = "mem/") (
  input clk, input rst,
  input [31:0] win,                                         // window length in samples (16000 for 1-s classification)
  input in_valid, output in_ready, input [1:0] in_cmd, input signed [15:0] in_data,
  output reg out_valid, input out_ready, output reg signed [31:0] out_data, output reg out_last,
  output reg tr_valid, output reg [3:0] tr_kind, output reg [1:0] tr_layer, output reg [7:0] tr_idx,
  output reg signed [39:0] tr_v0, output reg signed [39:0] tr_v1, output reg signed [39:0] tr_v2, output reg signed [39:0] tr_v3,
  output reg [63:0] cyc_busy, output reg [63:0] n_samples);
`include "ssm_cfg.vh"
  localparam AX = 0, AO0 = 16, AO1 = 32, AO2 = 64, ASV = 128, AP16 = 192;
  localparam PH_B = 0, PH_C = 1, PH_S = 2, PH_P = 3, PH_H = 4;
  localparam S_IDLE = 0, S_RST = 1, S_LSTART = 2, S_GRP = 3, S_DOT = 4, S_DRAIN = 5, S_PS0 = 6, S_PS1 = 7, S_PS2 = 8, S_PS3 = 9,
             S_LK2 = 10, S_LK3 = 11, S_RC0 = 12, S_RC1 = 13, S_RC2 = 14, S_RC3 = 15, S_RC4 = 16, S_RC5 = 17, S_RC6 = 18, S_RC7 = 19,
             S_RC8 = 20, S_SEND = 21, S_OUTW = 22, S_HEAD = 23, S_PHEND = 24;
  reg [4:0] st; reg [2:0] ph; reg [1:0] k; reg [2:0] cnt2; reg [31:0] wcnt; reg flushing;
  reg [8:0] g_base, rr, len, j, nrows, a; reg [12:0] wptr; reg [7:0] abase;
  // ------------------------------------------------ per-layer configuration
  function [8:0] f_n; input [1:0] kk; f_n = (kk == 0) ? N0 : (kk == 1) ? N1 : N2; endfunction
  function [8:0] f_i; input [1:0] kk; f_i = (kk == 0) ? I0 : (kk == 1) ? I1 : I2; endfunction
  function [8:0] f_o; input [1:0] kk; f_o = (kk == 0) ? O0 : (kk == 1) ? O1 : O2; endfunction
  function [7:0] f_ain; input [1:0] kk; f_ain = (kk == 0) ? AX : (kk == 1) ? AO0 : AO1; endfunction
  function [7:0] f_aout; input [1:0] kk; f_aout = (kk == 0) ? AO0 : (kk == 1) ? AO1 : AO2; endfunction
  wire [8:0] n = f_n(k);
  // ------------------------------------------------ memories
  wire [8*LN-1:0] w_rd; wire [15:0] a_rd; wire [52:0] pst_rd; wire [71:0] pbf_rd; wire [105:0] po_rd; wire [31:0] bh_rd; wire [49:0] s_rd;
  reg a_we; reg [7:0] a_wa; reg [15:0] a_wd; reg s_we; reg [5:0] s_wa; reg [49:0] s_wd;
  wire [8:0] R = g_base + rr;
  wire [12:0] w_ra = wptr; wire [7:0] a_ra = abase + j[7:0];
  wire [8:0] pidx = (st >= S_RC0 && st <= S_RC8) ? a : (ph == PH_B) ? ((R >= n) ? R - n : R) : R;
  wire [6:0] pst_ra = ((k == 0) ? PS0 : (k == 1) ? PS1 : PS2) + pidx[6:0];
  wire [6:0] po_ra = ((k == 0) ? PO0 : (k == 1) ? PO1 : PO2) + pidx[6:0];
  wire [5:0] s_ra = ((k == 0) ? SB0 : (k == 1) ? SB1 : SB2) + a[5:0];
  sram_1r1w #(8 * LN, WDEPTH, 13, {MEMDIR, "wmem.hex"}) u_w (clk, w_ra, w_rd, 1'b0, 13'd0, {8 * LN{1'b0}});
  sram_1r1w #(16, 256, 8, "") u_a (clk, a_ra, a_rd, a_we, a_wa, a_wd);
  sram_1r1w #(53, 64, 7, {MEMDIR, "pst.hex"}) u_pst (clk, pst_ra, pst_rd, 1'b0, 7'd0, 53'd0);
  sram_1r1w #(72, 64, 7, {MEMDIR, "pbf.hex"}) u_pbf (clk, pst_ra, pbf_rd, 1'b0, 7'd0, 72'd0);
  sram_1r1w #(106, 128, 7, {MEMDIR, "pout.hex"}) u_po (clk, po_ra, po_rd, 1'b0, 7'd0, 106'd0);
  sram_1r1w #(32, 64, 6, {MEMDIR, "bh.hex"}) u_bh (clk, R[5:0], bh_rd, 1'b0, 6'd0, 32'd0);
  sram_1r1w #(50, 64, 6, "") u_s (clk, s_ra, s_rd, s_we, s_wa, s_wd);
  // ------------------------------------------------ register files
  reg signed [31:0] acc [0:LN-1]; reg signed [35:0] ubuf [0:63]; reg signed [15:0] ybuf [0:63]; reg signed [31:0] pacc [0:63];
  reg mac_v; integer l;
  // ------------------------------------------------ RQ unit: res = sign(x*m) * ((|x*m| + 2^(s-1)) >> s), s in 1..31
  reg signed [39:0] rq_x; reg [15:0] rq_m; reg [4:0] rq_s; reg signed [56:0] rq_p;
  wire [56:0] rq_mag = rq_p[56] ? -rq_p : rq_p; wire [56:0] rq_r = (rq_mag + (57'd1 << (rq_s - 1))) >> rq_s;
  wire signed [39:0] rq_res = rq_p[56] ? -$signed(rq_r[39:0]) : $signed(rq_r[39:0]);
  function signed [15:0] sat16; input signed [39:0] v; sat16 = (v > 40'sd32767) ? 16'sd32767 : (v < -40'sd32768) ? -16'sd32768 : v[15:0]; endfunction
  // ------------------------------------------------ recurrence datapath (one 16x16 multiplier, sequential)
  reg signed [15:0] ar_r, ai_r, p_r, q_r; reg signed [8:0] ep_r, eq_r; reg signed [35:0] bfr_r, bfi_r, ur_r, ui_r; reg signed [39:0] Tp, Tq;
  reg signed [31:0] mprod; reg signed [15:0] mx, my;
  always @* begin
    case (st) S_RC2: begin mx = ar_r; my = p_r; end S_RC3: begin mx = ai_r; my = q_r; end S_RC4: begin mx = ar_r; my = q_r; end default: begin mx = ai_r; my = p_r; end endcase
  end
  function signed [15:0] rnd_sat; input signed [39:0] T; reg [39:0] mg, r; reg signed [39:0] u;
    begin mg = T[39] ? -T : T; r = (mg + 40'd16384) >> 15; u = T[39] ? -$signed(r) : $signed(r); rnd_sat = sat16(u); end endfunction
  function signed [8:0] rcode; input signed [39:0] T; input signed [15:0] s; reg signed [39:0] d, c;
    begin d = T - ($signed({{24{s[15]}}, s}) <<< 15); c = d >>> 7; rcode = (c > 40'sd128) ? 9'sd128 : (c < -40'sd128) ? -9'sd128 : c[8:0]; end endfunction
  wire signed [15:0] pn = rnd_sat(Tp), qn = rnd_sat(Tq); wire signed [8:0] epn = rcode(Tp, pn), eqn = rcode(Tq, qn);
  // ------------------------------------------------ post-processing operands
  wire [15:0] MBf = pst_rd[47:32]; wire [4:0] SBf = pst_rd[52:48];
  wire signed [31:0] cBf = po_rd[31:0]; wire [15:0] MCf = po_rd[47:32]; wire [4:0] SCf = po_rd[52:48];
  wire signed [31:0] sBf = po_rd[84:53]; wire [15:0] MSf = po_rd[100:85]; wire [4:0] SSf = po_rd[105:101];
  wire signed [31:0] acc_r = acc[rr]; wire [8:0] b = R;
  wire signed [15:0] ysat = sat16(rq_res); wire signed [15:0] onew = sat16($signed({{24{ybuf[b][15]}}, ybuf[b]}) + rq_res);
  assign in_ready = (st == S_IDLE) && !out_valid;
  // ------------------------------------------------ phase setup helper
  task setup(input [2:0] p_); begin
    ph <= p_; g_base <= 0; rr <= 0;
    case (p_)
      PH_B: begin nrows <= 2 * f_n(k); len <= f_i(k); wptr <= (k == 0) ? WB0 : (k == 1) ? WB1 : WB2; abase <= f_ain(k); end
      PH_C: begin nrows <= f_o(k); len <= 2 * f_n(k); wptr <= (k == 0) ? WC0 : (k == 1) ? WC1 : WC2; abase <= ASV; end
      PH_S: begin nrows <= f_o(k); len <= f_i(k); wptr <= (k == 0) ? WS0 : (k == 1) ? WS1 : WS2; abase <= f_ain(k); end
      PH_P: begin nrows <= O2; len <= 0; end
      default: begin nrows <= NCLS; len <= O2; wptr <= WH; abase <= AP16; end
    endcase
    st <= (p_ == PH_P) ? S_PS0 : S_GRP; end endtask
  always @(posedge clk) begin
    a_we <= 0; s_we <= 0; tr_valid <= 0;
    if (mac_v) for (l = 0; l < LN; l = l + 1) acc[l] <= acc[l] + $signed(w_rd[8 * l +: 8]) * $signed(a_rd);
    if (rst) begin st <= S_RST; a <= 0; out_valid <= 0; mac_v <= 0; cyc_busy <= 0; n_samples <= 0; k <= 0; end
    else begin
      if (st != S_IDLE) cyc_busy <= cyc_busy + 1;
      case (st)
        S_RST: begin s_we <= 1; s_wa <= a[5:0]; s_wd <= 0; for (l = 0; l < 64; l = l + 1) pacc[l] <= 0; cnt2 <= 0; wcnt <= 0; flushing <= 0;
                 if (a == NSTATE - 1) begin st <= S_IDLE; a <= 0; end else a <= a + 1; end
        S_IDLE: if (in_valid && !out_valid) begin
                  if (in_cmd == 2'd1) begin st <= S_RST; a <= 0; end
                  else if (in_cmd == 2'd2) begin flushing <= 1; setup(PH_P); end
                  else begin a_we <= 1; a_wa <= AX; a_wd <= in_data; k <= 0; st <= S_LSTART; end
                end
        S_LSTART: if (k == 2'd3 || (k == 2 && cnt2 != 0)) st <= S_SEND; else setup(PH_B);
        S_GRP: begin j <= 0; for (l = 0; l < LN; l = l + 1) acc[l] <= 0; st <= S_DOT; end
        S_DOT: begin mac_v <= 1; wptr <= wptr + 1; if (j == len - 1) st <= S_DRAIN; else j <= j + 1; end
        S_DRAIN: begin mac_v <= 0; st <= S_PS0; end
        S_PS0: st <= S_PS1;                                                     // parameter SRAM read in flight
        S_PS1: begin
          case (ph)
            PH_B: begin rq_x <= acc_r; rq_m <= MBf; rq_s <= SBf; end
            PH_C: begin rq_x <= acc_r + cBf; rq_m <= MCf; rq_s <= SCf; end
            PH_S: begin rq_x <= acc_r + sBf; rq_m <= MSf; rq_s <= SSf; end
            PH_P: begin rq_x <= pacc[R]; rq_m <= MP; rq_s <= SP; end
            default: ;
          endcase
          st <= (ph == PH_H) ? S_OUTW : S_PS2; end
        S_PS2: begin rq_p <= rq_x * $signed({1'b0, rq_m}); st <= S_PS3; end
        S_PS3: begin
          case (ph)
            PH_B: begin ubuf[R] <= rq_res[35:0]; tr_valid <= 1; tr_kind <= 9; tr_layer <= k; tr_idx <= R[7:0]; tr_v0 <= rq_res; end
            PH_C: begin tr_valid <= 1; tr_kind <= 5; tr_layer <= k; tr_idx <= R[7:0]; tr_v0 <= ysat;
                    if (ysat < 0) begin rq_x <= ysat; rq_m <= 16'd655; rq_s <= 5'd16; end else ybuf[R] <= ysat; end
            PH_S: begin a_we <= 1; a_wa <= f_aout(k) + R[7:0]; a_wd <= onew; tr_valid <= 1; tr_kind <= 6; tr_layer <= k; tr_idx <= R[7:0]; tr_v0 <= onew;
                    if (k == 2) pacc[R] <= pacc[R] + onew; end
            PH_P: begin a_we <= 1; a_wa <= AP16 + R[7:0]; a_wd <= ysat; pacc[R] <= 0; tr_valid <= 1; tr_kind <= 7; tr_layer <= 2; tr_idx <= R[7:0]; tr_v0 <= ysat; end
            default: ;
          endcase
          st <= (ph == PH_C && ysat < 0) ? S_LK2 : S_PHEND; end
        S_LK2: begin rq_p <= rq_x * $signed({1'b0, rq_m}); st <= S_LK3; end
        S_LK3: begin ybuf[R] <= rq_res[15:0]; st <= S_PHEND; end
        S_OUTW: begin out_valid <= 1; out_data <= acc_r + $signed(bh_rd); out_last <= (R == NCLS - 1);
                  tr_valid <= 1; tr_kind <= 8; tr_layer <= 2; tr_idx <= R[7:0]; tr_v0 <= acc_r + $signed(bh_rd); st <= S_PHEND; end
        S_PHEND: if (!(out_valid && !out_ready)) begin                           // stall while a logit waits for out_ready
          out_valid <= 0;
          if (rr != LN - 1 && R + 1 < nrows) begin rr <= rr + 1; st <= S_PS0; end
          else if (R + 1 < nrows) begin g_base <= g_base + LN; rr <= 0; st <= (ph == PH_P) ? S_PS0 : S_GRP; end
          else case (ph)
            PH_B: begin a <= 0; st <= S_RC0; end
            PH_C: setup(PH_S);
            PH_S: begin k <= k + 1; st <= S_LSTART; end
            PH_P: setup(PH_H);
            default: begin st <= S_IDLE; wcnt <= 0; flushing <= 0; end
          endcase
        end
        S_RC0: st <= S_RC1;
        S_RC1: begin ar_r <= pst_rd[15:0]; ai_r <= pst_rd[31:16]; bfr_r <= pbf_rd[35:0]; bfi_r <= pbf_rd[71:36];
                 p_r <= s_rd[15:0]; q_r <= s_rd[31:16]; ep_r <= s_rd[40:32]; eq_r <= s_rd[49:41]; ur_r <= ubuf[a]; ui_r <= ubuf[n + a]; st <= S_RC2; end
        S_RC2: begin mprod <= mx * my; st <= S_RC3; end
        S_RC3: begin Tp <= mprod + ur_r + bfr_r + ($signed(ep_r) <<< 7); mprod <= mx * my; st <= S_RC4; end
        S_RC4: begin Tp <= Tp - mprod; mprod <= mx * my; st <= S_RC5; end
        S_RC5: begin Tq <= mprod + ui_r + bfi_r + ($signed(eq_r) <<< 7); mprod <= mx * my; st <= S_RC6; end
        S_RC6: begin Tq <= Tq + mprod; st <= S_RC7; end
        S_RC7: begin s_we <= 1; s_wa <= s_ra; s_wd <= {eqn, epn, qn, pn}; a_we <= 1; a_wa <= ASV + a[7:0]; a_wd <= pn;
                 tr_valid <= 1; tr_kind <= 1; tr_layer <= k; tr_idx <= a[7:0]; tr_v0 <= pn; tr_v1 <= qn; tr_v2 <= epn; tr_v3 <= eqn; st <= S_RC8; end
        S_RC8: begin a_we <= 1; a_wa <= ASV + n[7:0] + a[7:0]; a_wd <= qn;
                 if (a == n - 1) setup(PH_C); else begin a <= a + 1; st <= S_RC0; end end
        S_SEND: begin n_samples <= n_samples + 1; cnt2 <= (cnt2 == 4) ? 0 : cnt2 + 1;
                  if (wcnt + 1 == win) setup(PH_P); else st <= S_IDLE; wcnt <= wcnt + 1; end
        default: st <= S_IDLE;
      endcase
    end
  end
endmodule
