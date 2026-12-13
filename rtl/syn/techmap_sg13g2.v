// 1:1 map of yosys generic gates (abc -g) to SG13G2 cells (drive strength 1)
module \$_NOT_ (input A, output Y); sg13g2_inv_1 _c (.A(A), .Y(Y)); endmodule
module \$_AND_ (input A, B, output Y); sg13g2_and2_1 _c (.A(A), .B(B), .X(Y)); endmodule
module \$_OR_ (input A, B, output Y); sg13g2_or2_1 _c (.A(A), .B(B), .X(Y)); endmodule
module \$_NAND_ (input A, B, output Y); sg13g2_nand2_1 _c (.A(A), .B(B), .Y(Y)); endmodule
module \$_NOR_ (input A, B, output Y); sg13g2_nor2_1 _c (.A(A), .B(B), .Y(Y)); endmodule
module \$_XOR_ (input A, B, output Y); sg13g2_xor2_1 _c (.A(A), .B(B), .X(Y)); endmodule
module \$_XNOR_ (input A, B, output Y); sg13g2_xnor2_1 _c (.A(A), .B(B), .Y(Y)); endmodule
module \$_ANDNOT_ (input A, B, output Y); sg13g2_nor2b_1 _c (.A(B), .B_N(A), .Y(Y)); endmodule
module \$_ORNOT_ (input A, B, output Y); sg13g2_nand2b_1 _c (.A_N(A), .B(B), .Y(Y)); endmodule
module \$_MUX_ (input A, B, S, output Y); sg13g2_mux2_1 _c (.A0(A), .A1(B), .S(S), .X(Y)); endmodule
module \$_AOI3_ (input A, B, C, output Y); sg13g2_a21oi_1 _c (.A1(A), .A2(B), .B1(C), .Y(Y)); endmodule
module \$_OAI3_ (input A, B, C, output Y); sg13g2_o21ai_1 _c (.A1(A), .A2(B), .B1(C), .Y(Y)); endmodule
module \$_AOI4_ (input A, B, C, D, output Y); sg13g2_a22oi_1 _c (.A1(A), .A2(B), .B1(C), .B2(D), .Y(Y)); endmodule
