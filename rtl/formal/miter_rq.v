// R25 HA4 formal: v2 split RQ rounding (ssm_core2 stages 4-5: |p| + 2^(s-1) registered, then shift/negate) == v1 RQ (ssm_core rq_res),
// for every 57-b product p and every shift s in 1..31 (the multiply itself is the same expression in both and is not re-proved).
module miter_rq (input signed [56:0] p, input [4:0] s, output ok);
  wire [56:0] mag1 = p[56] ? -p : p; wire [56:0] r1 = (mag1 + (57'd1 << (s - 1))) >> s; wire signed [39:0] res1 = p[56] ? -$signed(r1[39:0]) : $signed(r1[39:0]);
  wire sg4 = p[56]; wire [56:0] mag4 = (p[56] ? -p : p) + (57'd1 << (s - 1)); wire [56:0] r4 = mag4 >> s; wire signed [39:0] res4 = sg4 ? -$signed(r4[39:0]) : $signed(r4[39:0]);
  assign ok = (s == 0) || (res1 == res4);
endmodule
