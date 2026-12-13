// R25 A3 v2: S-Edge streaming SSM core, contract S2' (identical numerics to ssm_core.v v1; same ports/trace format).
// Changes vs v1 (timing/cycles): (1) post-processing is a 7-stage pipeline, one row per cycle, fed from an accumulator snapshot so the next
// MAC group overlaps it; (2) recurrence is an 8-stage pipeline with 4 multipliers issuing one state every 2 cycles (STATE reads on even,
// writes on odd cycles: single-port legal); (3) every long arithmetic chain (RQ multiply, round-add, shift, saturate; T rounding; residual)
// is split over registered stages; (4) U, y buffers are SRAMs (UBR/UBI/YB); activations are split over two single-port banks so that a
// layer's skip MAC reads (input bank) never collide with its output writes (other bank): bank A = {x, o1}, bank B = {o0, SV(p;q), P16}.
module ssm_core2 #(parameter MEMDIR = "mem/") (
  input clk, input rst, input [31:0] win,
  input in_valid, output in_ready, input [1:0] in_cmd, input signed [15:0] in_data,
  output reg out_valid, input out_ready, output reg signed [31:0] out_data, output reg out_last,
  output reg tr_valid, output reg [3:0] tr_kind, output reg [1:0] tr_layer, output reg [7:0] tr_idx,
  output reg signed [39:0] tr_v0, output reg signed [39:0] tr_v1, output reg signed [39:0] tr_v2, output reg signed [39:0] tr_v3,
  output reg [63:0] cyc_busy, output reg [63:0] n_samples);
`include "ssm_cfg.vh"
  localparam BA_X = 0, BA_O1 = 64, BB_O0 = 0, BB_SV = 64, BB_P16 = 128;       // bank offsets
  localparam PH_B = 0, PH_C = 1, PH_S = 2, PH_P = 3, PH_H = 4;
  localparam S_IDLE = 0, S_RST = 1, S_LSTART = 2, S_GRP = 3, S_DOT = 4, S_DRAIN = 5, S_SNAP = 6, S_WEND = 7, S_REC = 8, S_SEND = 9, S_HISS = 10, S_HOUT = 11;
  reg [3:0] st; reg [2:0] ph; reg [1:0] k; reg [2:0] cnt2; reg [31:0] wcnt;
  reg [8:0] g_base, len, j, nrows, a; reg [12:0] wptr; reg [7:0] abase; reg asel;      // asel: DOT activation bank (0 = A, 1 = B)
  function [8:0] f_n; input [1:0] kk; f_n = (kk == 0) ? N0 : (kk == 1) ? N1 : N2; endfunction
  function [8:0] f_i; input [1:0] kk; f_i = (kk == 0) ? I0 : (kk == 1) ? I1 : I2; endfunction
  function [8:0] f_o; input [1:0] kk; f_o = (kk == 0) ? O0 : (kk == 1) ? O1 : O2; endfunction
  wire [8:0] n = f_n(k);
  // ------------------------------------------------ post pipeline control signals (declared early: used for memory addressing)
  reg [8:0] sbase, pi, pcnt; reg pv1, pv2, pv3, pv4, pv5, pv6; reg [8:0] R1, R2, R3, R4, R5, R6;
  wire issue = (st != S_HISS && st != S_HOUT) ? (pi < pcnt) : 1'b0; wire [8:0] Ri = sbase + pi;
  reg hiss;                                                                          // H phase: single-row issue
  wire [8:0] Rq = hiss ? sbase + pi : Ri;
  // ------------------------------------------------ recurrence pipeline control
  reg [8:0] ra; reg rph; reg rv1, rv2, rv3, rv4, rv5, rv6, rv7, rv8; reg [8:0] a1, a2, a3, a4, a5, a6, a7, a8;
  wire r_issue = (st == S_REC) && !rph && (ra < n);
  // ------------------------------------------------ memories
  wire [8*LN-1:0] w_rd; wire [15:0] aa_rd, ab_rd; wire [52:0] pst_rd; wire [71:0] pbf_rd; wire [105:0] po_rd; wire [31:0] bh_rd; wire [49:0] s_rd;
  wire [35:0] ubr_rd, ubi_rd; wire [15:0] yb_rd;
  reg aa_we, ab_we; reg [7:0] aa_wa, ab_wa; reg [15:0] aa_wd, ab_wd; reg s_we; reg [5:0] s_wa; reg [49:0] s_wd;
  reg ubr_we, ubi_we, yb_we; reg [5:0] ub_wa, yb_wa; reg [35:0] ub_wd; reg [15:0] yb_wd;
  wire [7:0] a_ra = abase + j[7:0];
  wire [8:0] pidx = (st == S_REC) ? ra : (ph == PH_B) ? ((Rq >= n) ? Rq - n : Rq) : Rq;
  wire [6:0] pst_ra = ((k == 0) ? PS0 : (k == 1) ? PS1 : PS2) + pidx[6:0];
  wire [6:0] po_ra = ((k == 0) ? PO0 : (k == 1) ? PO1 : PO2) + pidx[6:0];
  wire [5:0] s_ra = ((k == 0) ? SB0 : (k == 1) ? SB1 : SB2) + ra[5:0];
  sram_1r1w #(8 * LN, WDEPTH, 13, {MEMDIR, "wmem.hex"}) u_w (clk, wptr, w_rd, 1'b0, 13'd0, {8 * LN{1'b0}});
  sram_1r1w #(16, 128, 8, "") u_aa (clk, a_ra, aa_rd, aa_we, aa_wa, aa_wd);
  sram_1r1w #(16, 192, 8, "") u_ab (clk, a_ra, ab_rd, ab_we, ab_wa, ab_wd);
  sram_1r1w #(53, 64, 7, {MEMDIR, "pst.hex"}) u_pst (clk, pst_ra, pst_rd, 1'b0, 7'd0, 53'd0);
  sram_1r1w #(72, 64, 7, {MEMDIR, "pbf.hex"}) u_pbf (clk, pst_ra, pbf_rd, 1'b0, 7'd0, 72'd0);
  sram_1r1w #(106, 128, 7, {MEMDIR, "pout.hex"}) u_po (clk, po_ra, po_rd, 1'b0, 7'd0, 106'd0);
  sram_1r1w #(32, 64, 6, {MEMDIR, "bh.hex"}) u_bh (clk, Rq[5:0], bh_rd, 1'b0, 6'd0, 32'd0);
  sram_1r1w #(50, 64, 6, "") u_s (clk, s_ra, s_rd, s_we, s_wa, s_wd);
  sram_1r1w #(36, 64, 6, "") u_ubr (clk, ra[5:0], ubr_rd, ubr_we, ub_wa, ub_wd);
  sram_1r1w #(36, 64, 6, "") u_ubi (clk, ra[5:0], ubi_rd, ubi_we, ub_wa, ub_wd);
  sram_1r1w #(16, 64, 6, "") u_yb (clk, Rq[5:0], yb_rd, yb_we, yb_wa, yb_wd);
  wire [15:0] a_rd = asel ? ab_rd : aa_rd;
  // ------------------------------------------------ MAC lanes and snapshot
  reg signed [31:0] acc [0:LN-1]; reg signed [31:0] snap [0:LN-1]; reg signed [31:0] pacc [0:63]; reg mac_v; integer l;
  function signed [15:0] sat16; input signed [39:0] v; sat16 = (v > 40'sd32767) ? 16'sd32767 : (v < -40'sd32768) ? -16'sd32768 : v[15:0]; endfunction
  // ------------------------------------------------ post pipeline datapath
  wire [15:0] MBf = pst_rd[47:32]; wire [4:0] SBf = pst_rd[52:48];
  wire signed [31:0] cBf = po_rd[31:0]; wire [15:0] MCf = po_rd[47:32]; wire [4:0] SCf = po_rd[52:48];
  wire signed [31:0] sBf = po_rd[84:53]; wire [15:0] MSf = po_rd[100:85]; wire [4:0] SSf = po_rd[105:101];
  reg signed [31:0] x1; reg signed [39:0] x2; reg [15:0] m2; reg [4:0] s2, s3, s4; reg signed [56:0] p3; reg [56:0] mag4; reg sg4; reg signed [39:0] res5;
  reg signed [15:0] yb2, yb3, yb4, yb5; reg signed [15:0] y6; reg signed [25:0] ym6;
  wire [56:0] r4 = mag4 >> s4; wire signed [39:0] res4 = sg4 ? -$signed(r4[39:0]) : $signed(r4[39:0]);
  wire signed [15:0] y5 = sat16(res5); wire signed [15:0] o5 = sat16($signed({{24{yb5[15]}}, yb5}) + res5);
  wire [25:0] ymag = ym6[25] ? -ym6 : ym6; wire [25:0] yr = (ymag + 26'd32768) >> 16; wire signed [15:0] lr6 = (y6 < 0) ? -$signed(yr[15:0]) : y6;
  // ------------------------------------------------ recurrence pipeline datapath (4 multipliers)
  reg signed [15:0] ar2, ai2, p2_, q2_; reg signed [35:0] bfr2, bfi2, ur2, ui2; reg signed [8:0] ep2, eq2;
  reg signed [31:0] m1, m2_, m3, m4; reg signed [35:0] bfr3, bfi3, ur3, ui3; reg signed [8:0] ep3, eq3;
  reg signed [39:0] Tp4, Tq4, Tp5, Tq5, Tp6, Tq6; reg [39:0] mp5, mq5; reg sp5, sq5; reg signed [15:0] p6, q6, p7, q7, q8; reg signed [8:0] ep7, eq7;
  wire [39:0] rp5 = mp5 >> 15, rq5 = mq5 >> 15;
  function signed [8:0] clamp9; input signed [39:0] c; clamp9 = (c > 40'sd128) ? 9'sd128 : (c < -40'sd128) ? -9'sd128 : c[8:0]; endfunction
  assign in_ready = (st == S_IDLE) && !out_valid;
  task setup(input [2:0] p_); begin
    ph <= p_; g_base <= 0; pi <= 0; pcnt <= 0;
    case (p_)
      PH_B: begin nrows <= 2 * f_n(k); len <= f_i(k); wptr <= (k == 0) ? WB0 : (k == 1) ? WB1 : WB2; abase <= (k == 0) ? BA_X : (k == 1) ? BB_O0 : BA_O1; asel <= (k == 1); end
      PH_C: begin nrows <= f_o(k); len <= 2 * f_n(k); wptr <= (k == 0) ? WC0 : (k == 1) ? WC1 : WC2; abase <= BB_SV; asel <= 1; end
      PH_S: begin nrows <= f_o(k); len <= f_i(k); wptr <= (k == 0) ? WS0 : (k == 1) ? WS1 : WS2; abase <= (k == 0) ? BA_X : (k == 1) ? BB_O0 : BA_O1; asel <= (k == 1); end
      PH_P: begin nrows <= O2; len <= 0; end
      default: begin nrows <= NCLS; len <= O2; wptr <= WH; abase <= BB_P16; asel <= 1; end
    endcase
    st <= (p_ == PH_P) ? S_SNAP : (p_ == PH_H) ? S_GRP : S_GRP; end endtask
  wire pipe_empty = !(pv1 | pv2 | pv3 | pv4 | pv5 | pv6) && !(pi < pcnt);
  always @(posedge clk) begin
    aa_we <= 0; ab_we <= 0; s_we <= 0; ubr_we <= 0; ubi_we <= 0; yb_we <= 0; tr_valid <= 0;
    if (mac_v) for (l = 0; l < LN; l = l + 1) acc[l] <= acc[l] + $signed(w_rd[8 * l +: 8]) * $signed(a_rd);
    // ---------------- post pipeline (all phases except H, which uses S_HISS/S_HOUT)
    pv1 <= issue; R1 <= Ri; if (issue) begin x1 <= snap[pi]; pi <= pi + 1; end
    pv2 <= pv1; R2 <= R1;
    case (ph)
      PH_B: begin x2 <= x1; m2 <= MBf; s2 <= SBf; end
      PH_C: begin x2 <= x1 + cBf; m2 <= MCf; s2 <= SCf; end
      PH_S: begin x2 <= x1 + sBf; m2 <= MSf; s2 <= SSf; yb2 <= yb_rd; end
      default: begin x2 <= pacc[R1[5:0]]; m2 <= MP; s2 <= SP; end
    endcase
    pv3 <= pv2; R3 <= R2; p3 <= x2 * $signed({1'b0, m2}); s3 <= s2; yb3 <= yb2;
    pv4 <= pv3; R4 <= R3; sg4 <= p3[56]; mag4 <= (p3[56] ? -p3 : p3) + (57'd1 << (s3 - 1)); s4 <= s3; yb4 <= yb3;
    pv5 <= pv4; R5 <= R4; res5 <= res4; yb5 <= yb4;
    pv6 <= pv5 && (ph == PH_C); R6 <= R5; y6 <= y5; ym6 <= y5 * 26'sd655;
    if (pv5) case (ph)
      PH_B: begin if (R5 >= n) ubi_we <= 1; else ubr_we <= 1; ub_wa <= (R5 >= n) ? R5 - n : R5; ub_wd <= res5[35:0];
              tr_valid <= 1; tr_kind <= 9; tr_layer <= k; tr_idx <= R5[7:0]; tr_v0 <= res5; end
      PH_C: begin tr_valid <= 1; tr_kind <= 5; tr_layer <= k; tr_idx <= R5[7:0]; tr_v0 <= y5; end
      PH_S: begin if (k == 0) begin ab_we <= 1; ab_wa <= BB_O0 + R5[7:0]; ab_wd <= o5; end else if (k == 1) begin aa_we <= 1; aa_wa <= BA_O1 + R5[7:0]; aa_wd <= o5; end
              else pacc[R5[5:0]] <= pacc[R5[5:0]] + o5;
              tr_valid <= 1; tr_kind <= 6; tr_layer <= k; tr_idx <= R5[7:0]; tr_v0 <= o5; end
      PH_P: begin ab_we <= 1; ab_wa <= BB_P16 + R5[7:0]; ab_wd <= y5; pacc[R5[5:0]] <= 0; tr_valid <= 1; tr_kind <= 7; tr_layer <= 2; tr_idx <= R5[7:0]; tr_v0 <= y5; end
      default: ;
    endcase
    if (pv6) begin yb_we <= 1; yb_wa <= R6[5:0]; yb_wd <= lr6; end
    // ---------------- recurrence pipeline (issue every 2 cycles while st == S_REC)
    rph <= (st == S_REC) ? ~rph : 1'b0;
    rv1 <= r_issue; a1 <= ra; if (r_issue) ra <= ra + 1;
    rv2 <= rv1; a2 <= a1; ar2 <= pst_rd[15:0]; ai2 <= pst_rd[31:16]; bfr2 <= pbf_rd[35:0]; bfi2 <= pbf_rd[71:36];
    p2_ <= s_rd[15:0]; q2_ <= s_rd[31:16]; ep2 <= s_rd[40:32]; eq2 <= s_rd[49:41]; ur2 <= ubr_rd; ui2 <= ubi_rd;
    rv3 <= rv2; a3 <= a2; m1 <= ar2 * p2_; m2_ <= ai2 * q2_; m3 <= ar2 * q2_; m4 <= ai2 * p2_; bfr3 <= bfr2; bfi3 <= bfi2; ur3 <= ur2; ui3 <= ui2; ep3 <= ep2; eq3 <= eq2;
    rv4 <= rv3; a4 <= a3; Tp4 <= m1 - m2_ + ur3 + bfr3 + ($signed(ep3) <<< 7); Tq4 <= m3 + m4 + ui3 + bfi3 + ($signed(eq3) <<< 7);
    rv5 <= rv4; a5 <= a4; Tp5 <= Tp4; Tq5 <= Tq4; sp5 <= Tp4[39]; sq5 <= Tq4[39]; mp5 <= (Tp4[39] ? -Tp4 : Tp4) + 40'd16384; mq5 <= (Tq4[39] ? -Tq4 : Tq4) + 40'd16384;
    rv6 <= rv5; a6 <= a5; Tp6 <= Tp5; Tq6 <= Tq5; p6 <= sat16(sp5 ? -$signed(rp5) : $signed(rp5)); q6 <= sat16(sq5 ? -$signed(rq5) : $signed(rq5));
    rv7 <= rv6; a7 <= a6; p7 <= p6; q7 <= q6; ep7 <= clamp9((Tp6 - ($signed({{24{p6[15]}}, p6}) <<< 15)) >>> 7); eq7 <= clamp9((Tq6 - ($signed({{24{q6[15]}}, q6}) <<< 15)) >>> 7);
    rv8 <= rv7; a8 <= a7; q8 <= q7;
    if (rv7) begin s_we <= 1; s_wa <= ((k == 0) ? SB0 : (k == 1) ? SB1 : SB2) + a7[5:0]; s_wd <= {eq7, ep7, q7, p7}; ab_we <= 1; ab_wa <= BB_SV + a7[7:0]; ab_wd <= p7;
                   tr_valid <= 1; tr_kind <= 1; tr_layer <= k; tr_idx <= a7[7:0]; tr_v0 <= p7; tr_v1 <= q7; tr_v2 <= ep7; tr_v3 <= eq7; end
    if (rv8) begin ab_we <= 1; ab_wa <= BB_SV + n[7:0] + a8[7:0]; ab_wd <= q8; end
    // ---------------- control
    if (rst) begin st <= S_RST; a <= 0; out_valid <= 0; mac_v <= 0; cyc_busy <= 0; n_samples <= 0; k <= 0; pi <= 0; pcnt <= 0; hiss <= 0;
                   pv1 <= 0; pv2 <= 0; pv3 <= 0; pv4 <= 0; pv5 <= 0; pv6 <= 0; rv1 <= 0; rv2 <= 0; rv3 <= 0; rv4 <= 0; rv5 <= 0; rv6 <= 0; rv7 <= 0; rv8 <= 0; ra <= 0; end
    else begin
      if (st != S_IDLE) cyc_busy <= cyc_busy + 1;
      case (st)
        S_RST: begin s_we <= 1; s_wa <= a[5:0]; s_wd <= 0; for (l = 0; l < 64; l = l + 1) pacc[l] <= 0; cnt2 <= 0; wcnt <= 0;
                 if (a == NSTATE - 1) begin st <= S_IDLE; a <= 0; end else a <= a + 1; end
        S_IDLE: if (in_valid && !out_valid) begin
                  if (in_cmd == 2'd1) begin st <= S_RST; a <= 0; end
                  else if (in_cmd == 2'd2) setup(PH_P);
                  else begin aa_we <= 1; aa_wa <= BA_X; aa_wd <= in_data; k <= 0; st <= S_LSTART; end
                end
        S_LSTART: if (k == 2'd3 || (k == 2 && cnt2 != 0)) st <= S_SEND; else setup(PH_B);
        S_GRP: begin j <= 0; for (l = 0; l < LN; l = l + 1) acc[l] <= 0; st <= S_DOT; end
        S_DOT: begin mac_v <= 1; wptr <= wptr + 1; if (j == len - 1) st <= S_DRAIN; else j <= j + 1; end
        S_DRAIN: begin mac_v <= 0; st <= S_SNAP; end
        S_SNAP: if (ph == PH_H) begin for (l = 0; l < LN; l = l + 1) snap[l] <= acc[l]; sbase <= g_base; pi <= 0;
                                       pcnt <= (nrows - g_base < LN) ? nrows - g_base : LN; hiss <= 1; st <= S_HISS; end
                else if (!(pi < pcnt)) begin                               // post engine free: hand over this group
                  for (l = 0; l < LN; l = l + 1) snap[l] <= acc[l]; sbase <= g_base; pi <= 0;
                  pcnt <= (nrows - g_base < LN) ? nrows - g_base : LN;
                  g_base <= g_base + LN; st <= (g_base + LN < nrows) ? ((ph == PH_P) ? S_SNAP : S_GRP) : S_WEND; end
        S_WEND: if (pipe_empty) case (ph)
                  PH_B: begin ra <= 0; st <= S_REC; end
                  PH_C: setup(PH_S);
                  PH_S: begin k <= k + 1; st <= S_LSTART; end
                  default: setup(PH_H);                                     // after PH_P
                endcase
        S_REC: if (ra == n && !(rv1 | rv2 | rv3 | rv4 | rv5 | rv6 | rv7 | rv8)) setup(PH_C);
        S_HISS: if (pi < pcnt) st <= S_HOUT; else begin hiss <= 0; g_base <= g_base + LN; if (g_base + LN < nrows) st <= S_GRP; else begin st <= S_IDLE; wcnt <= 0; end end
        S_HOUT: if (!out_valid) begin out_valid <= 1; out_data <= snap[pi] + $signed(bh_rd); out_last <= (sbase + pi == NCLS - 1);
                                     tr_valid <= 1; tr_kind <= 8; tr_layer <= 2; tr_idx <= sbase[7:0] + pi[7:0]; tr_v0 <= snap[pi] + $signed(bh_rd); end
                else if (out_ready) begin out_valid <= 0; pi <= pi + 1; st <= S_HISS; end
        S_SEND: begin n_samples <= n_samples + 1; cnt2 <= (cnt2 == 4) ? 0 : cnt2 + 1;
                  if (wcnt + 1 == win) setup(PH_P); else st <= S_IDLE; wcnt <= wcnt + 1; end
        default: st <= S_IDLE;
      endcase
    end
  end
endmodule
