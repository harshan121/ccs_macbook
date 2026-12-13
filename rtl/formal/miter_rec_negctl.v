// R25 HA4 NEGATIVE CONTROL (rounding constant deliberately 16383; must FAIL): v2 split recurrence rounding/residual (ssm_core2 stages 5-7) == v1 combinational functions (ssm_core rnd_sat/rcode), all 40-b T.
module miter_rec_negctl (input signed [39:0] T, output ok);
  function signed [15:0] sat16; input signed [39:0] v; sat16 = (v > 40'sd32767) ? 16'sd32767 : (v < -40'sd32768) ? -16'sd32768 : v[15:0]; endfunction
  function signed [15:0] rnd_sat; input signed [39:0] t; reg [39:0] mg, r; reg signed [39:0] u;
    begin mg = t[39] ? -t : t; r = (mg + 40'd16384) >> 15; u = t[39] ? -$signed(r) : $signed(r); rnd_sat = sat16(u); end endfunction
  function signed [8:0] rcode; input signed [39:0] t; input signed [15:0] s; reg signed [39:0] d, c;
    begin d = t - ($signed({{24{s[15]}}, s}) <<< 15); c = d >>> 7; rcode = (c > 40'sd128) ? 9'sd128 : (c < -40'sd128) ? -9'sd128 : c[8:0]; end endfunction
  function signed [8:0] clamp9; input signed [39:0] c; clamp9 = (c > 40'sd128) ? 9'sd128 : (c < -40'sd128) ? -9'sd128 : c[8:0]; endfunction
  wire signed [15:0] p1 = rnd_sat(T); wire signed [8:0] e1 = rcode(T, p1);
  wire sp5 = T[39]; wire [39:0] mp5 = (T[39] ? -T : T) + 40'd16383; wire [39:0] rp5 = mp5 >> 15;
  wire signed [15:0] p6 = sat16(sp5 ? -$signed(rp5) : $signed(rp5)); wire signed [8:0] e7 = clamp9((T - ($signed({{24{p6[15]}}, p6}) <<< 15)) >>> 7);
  assign ok = (p1 == p6) && (e1 == e7);
endmodule
