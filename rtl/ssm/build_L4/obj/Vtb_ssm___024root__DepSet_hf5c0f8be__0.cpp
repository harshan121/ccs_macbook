// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_ssm.h for the primary calling header

#include "Vtb_ssm__pch.h"
#include "Vtb_ssm___024root.h"

VL_ATTR_COLD void Vtb_ssm___024root___eval_initial__TOP(Vtb_ssm___024root* vlSelf);
VlCoroutine Vtb_ssm___024root___eval_initial__TOP__Vtiming__0(Vtb_ssm___024root* vlSelf);
VlCoroutine Vtb_ssm___024root___eval_initial__TOP__Vtiming__1(Vtb_ssm___024root* vlSelf);

void Vtb_ssm___024root___eval_initial(Vtb_ssm___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_ssm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ssm___024root___eval_initial\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_ssm___024root___eval_initial__TOP(vlSelf);
    Vtb_ssm___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_ssm___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    vlSelfRef.__Vtrigprevexpr___TOP__tb_ssm__DOT__clk__0 
        = vlSelfRef.tb_ssm__DOT__clk;
}

VL_INLINE_OPT VlCoroutine Vtb_ssm___024root___eval_initial__TOP__Vtiming__0(Vtb_ssm___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_ssm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ssm___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY((! VL_VALUEPLUSARGS_INW(1024, std::string{"cmds=%s"}, 
                                            vlSelfRef.tb_ssm__DOT__cf)))) {
        VL_FINISH_MT("/home/harshan/research/r25_native_numerical_hardware_qualification/rtl/ssm/tb_ssm.v", 16, "");
    }
    if (VL_UNLIKELY((! VL_VALUEPLUSARGS_INW(1024, std::string{"trace=%s"}, 
                                            vlSelfRef.tb_ssm__DOT__tf)))) {
        VL_FINISH_MT("/home/harshan/research/r25_native_numerical_hardware_qualification/rtl/ssm/tb_ssm.v", 16, "");
    }
    if ((! VL_VALUEPLUSARGS_INI(32, std::string{"win=%d"}, 
                                vlSelfRef.tb_ssm__DOT__win))) {
        vlSelfRef.tb_ssm__DOT__win = 0x3e80U;
    }
    if ((! VL_VALUEPLUSARGS_INI(32, std::string{"bp=%d"}, 
                                vlSelfRef.tb_ssm__DOT__bp))) {
        vlSelfRef.tb_ssm__DOT__bp = 0U;
    }
    if ((! VL_VALUEPLUSARGS_INI(32, std::string{"n=%d"}, 
                                vlSelfRef.tb_ssm__DOT__ncmd))) {
        vlSelfRef.tb_ssm__DOT__ncmd = 0U;
    }
    VL_READMEM_N(true, 32, 1048576, 0, VL_CVT_PACK_STR_NW(32, vlSelfRef.tb_ssm__DOT__cf)
                 ,  &(vlSelfRef.tb_ssm__DOT__cmds), 0U
                 , (vlSelfRef.tb_ssm__DOT__ncmd - (IData)(1U)));
    vlSelfRef.tb_ssm__DOT__fd = VL_FOPEN_NN(VL_CVT_PACK_STR_NW(32, vlSelfRef.tb_ssm__DOT__tf)
                                            , std::string{"w"});
    ;
    vlSelfRef.tb_ssm__DOT__ci = 0U;
    vlSelfRef.tb_ssm__DOT__idle = 0U;
    vlSelfRef.tb_ssm__DOT__nhs = 0U;
    co_await vlSelfRef.__VtrigSched_h4910e8ad__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_ssm.clk)", 
                                                         "/home/harshan/research/r25_native_numerical_hardware_qualification/rtl/ssm/tb_ssm.v", 
                                                         19);
    co_await vlSelfRef.__VtrigSched_h4910e8ad__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_ssm.clk)", 
                                                         "/home/harshan/research/r25_native_numerical_hardware_qualification/rtl/ssm/tb_ssm.v", 
                                                         19);
    co_await vlSelfRef.__VtrigSched_h4910e8ad__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_ssm.clk)", 
                                                         "/home/harshan/research/r25_native_numerical_hardware_qualification/rtl/ssm/tb_ssm.v", 
                                                         19);
    vlSelfRef.tb_ssm__DOT__rst = 0U;
}

VL_INLINE_OPT VlCoroutine Vtb_ssm___024root___eval_initial__TOP__Vtiming__1(Vtb_ssm___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_ssm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ssm___024root___eval_initial__TOP__Vtiming__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (1U) {
        co_await vlSelfRef.__VdlySched.delay(0x1388ULL, 
                                             nullptr, 
                                             "/home/harshan/research/r25_native_numerical_hardware_qualification/rtl/ssm/tb_ssm.v", 
                                             6);
        vlSelfRef.tb_ssm__DOT__clk = (1U & (~ (IData)(vlSelfRef.tb_ssm__DOT__clk)));
    }
}

void Vtb_ssm___024root___eval_act(Vtb_ssm___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_ssm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ssm___024root___eval_act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vtb_ssm___024root___nba_sequent__TOP__0(Vtb_ssm___024root* vlSelf);

void Vtb_ssm___024root___eval_nba(Vtb_ssm___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_ssm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ssm___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_ssm___024root___nba_sequent__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vtb_ssm___024root___nba_sequent__TOP__0(Vtb_ssm___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_ssm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ssm___024root___nba_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    QData/*39:0*/ tb_ssm__DOT__dut__DOT__rnd_sat__Vstatic__mg;
    tb_ssm__DOT__dut__DOT__rnd_sat__Vstatic__mg = 0;
    QData/*39:0*/ tb_ssm__DOT__dut__DOT__rnd_sat__Vstatic__r;
    tb_ssm__DOT__dut__DOT__rnd_sat__Vstatic__r = 0;
    QData/*39:0*/ tb_ssm__DOT__dut__DOT__rnd_sat__Vstatic__u;
    tb_ssm__DOT__dut__DOT__rnd_sat__Vstatic__u = 0;
    QData/*39:0*/ tb_ssm__DOT__dut__DOT__rcode__Vstatic__d;
    tb_ssm__DOT__dut__DOT__rcode__Vstatic__d = 0;
    QData/*39:0*/ tb_ssm__DOT__dut__DOT__rcode__Vstatic__c;
    tb_ssm__DOT__dut__DOT__rcode__Vstatic__c = 0;
    QData/*39:0*/ tb_ssm__DOT__dut__DOT____VdfgRegularize_he971cd7c_4_1;
    tb_ssm__DOT__dut__DOT____VdfgRegularize_he971cd7c_4_1 = 0;
    SData/*8:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_n__0__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_n__0__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_n__0__kk;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_n__0__kk = 0;
    SData/*15:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__rnd_sat__1__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__rnd_sat__1__Vfuncout = 0;
    QData/*39:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__rnd_sat__1__T;
    __Vfunc_tb_ssm__DOT__dut__DOT__rnd_sat__1__T = 0;
    SData/*15:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__sat16__2__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__sat16__2__Vfuncout = 0;
    QData/*39:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__sat16__2__v;
    __Vfunc_tb_ssm__DOT__dut__DOT__sat16__2__v = 0;
    SData/*15:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__rnd_sat__3__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__rnd_sat__3__Vfuncout = 0;
    QData/*39:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__rnd_sat__3__T;
    __Vfunc_tb_ssm__DOT__dut__DOT__rnd_sat__3__T = 0;
    SData/*15:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__sat16__4__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__sat16__4__Vfuncout = 0;
    QData/*39:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__sat16__4__v;
    __Vfunc_tb_ssm__DOT__dut__DOT__sat16__4__v = 0;
    SData/*8:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__rcode__5__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__rcode__5__Vfuncout = 0;
    QData/*39:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__rcode__5__T;
    __Vfunc_tb_ssm__DOT__dut__DOT__rcode__5__T = 0;
    SData/*15:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__rcode__5__s;
    __Vfunc_tb_ssm__DOT__dut__DOT__rcode__5__s = 0;
    SData/*8:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__rcode__6__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__rcode__6__Vfuncout = 0;
    QData/*39:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__rcode__6__T;
    __Vfunc_tb_ssm__DOT__dut__DOT__rcode__6__T = 0;
    SData/*15:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__rcode__6__s;
    __Vfunc_tb_ssm__DOT__dut__DOT__rcode__6__s = 0;
    SData/*15:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__sat16__7__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__sat16__7__Vfuncout = 0;
    QData/*39:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__sat16__7__v;
    __Vfunc_tb_ssm__DOT__dut__DOT__sat16__7__v = 0;
    SData/*15:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__sat16__8__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__sat16__8__Vfuncout = 0;
    QData/*39:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__sat16__8__v;
    __Vfunc_tb_ssm__DOT__dut__DOT__sat16__8__v = 0;
    CData/*2:0*/ __Vtask_tb_ssm__DOT__dut__DOT__setup__9__p_;
    __Vtask_tb_ssm__DOT__dut__DOT__setup__9__p_ = 0;
    SData/*8:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_o__15__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_o__15__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_o__15__kk;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_o__15__kk = 0;
    SData/*8:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_i__16__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_i__16__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_i__16__kk;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_i__16__kk = 0;
    CData/*7:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_ain__17__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_ain__17__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_ain__17__kk;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_ain__17__kk = 0;
    SData/*8:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_n__19__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_n__19__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_n__19__kk;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_n__19__kk = 0;
    SData/*8:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_i__20__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_i__20__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_i__20__kk;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_i__20__kk = 0;
    CData/*7:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_ain__21__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_ain__21__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_ain__21__kk;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_ain__21__kk = 0;
    CData/*7:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_aout__27__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_aout__27__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_aout__27__kk;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_aout__27__kk = 0;
    CData/*2:0*/ __Vtask_tb_ssm__DOT__dut__DOT__setup__28__p_;
    __Vtask_tb_ssm__DOT__dut__DOT__setup__28__p_ = 0;
    SData/*8:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_o__34__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_o__34__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_o__34__kk;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_o__34__kk = 0;
    SData/*8:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_i__35__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_i__35__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_i__35__kk;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_i__35__kk = 0;
    CData/*7:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_ain__36__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_ain__36__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_ain__36__kk;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_ain__36__kk = 0;
    CData/*2:0*/ __Vtask_tb_ssm__DOT__dut__DOT__setup__37__p_;
    __Vtask_tb_ssm__DOT__dut__DOT__setup__37__p_ = 0;
    SData/*8:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_o__43__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_o__43__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_o__43__kk;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_o__43__kk = 0;
    SData/*8:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_i__44__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_i__44__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_i__44__kk;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_i__44__kk = 0;
    CData/*7:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_ain__45__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_ain__45__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_ain__45__kk;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_ain__45__kk = 0;
    CData/*2:0*/ __Vtask_tb_ssm__DOT__dut__DOT__setup__46__p_;
    __Vtask_tb_ssm__DOT__dut__DOT__setup__46__p_ = 0;
    SData/*8:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_o__50__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_o__50__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_o__50__kk;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_o__50__kk = 0;
    SData/*8:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_n__51__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_n__51__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_n__51__kk;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_n__51__kk = 0;
    CData/*2:0*/ __Vtask_tb_ssm__DOT__dut__DOT__setup__55__p_;
    __Vtask_tb_ssm__DOT__dut__DOT__setup__55__p_ = 0;
    SData/*8:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_o__61__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_o__61__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_o__61__kk;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_o__61__kk = 0;
    SData/*8:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_i__62__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_i__62__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_i__62__kk;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_i__62__kk = 0;
    CData/*7:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_ain__63__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_ain__63__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_ain__63__kk;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_ain__63__kk = 0;
    IData/*31:0*/ __Vdly__tb_ssm__DOT__lfsr;
    __Vdly__tb_ssm__DOT__lfsr = 0;
    CData/*0:0*/ __Vdly__tb_ssm__DOT__out_ready;
    __Vdly__tb_ssm__DOT__out_ready = 0;
    CData/*0:0*/ __Vdly__tb_ssm__DOT__in_valid;
    __Vdly__tb_ssm__DOT__in_valid = 0;
    CData/*1:0*/ __Vdly__tb_ssm__DOT__in_cmd;
    __Vdly__tb_ssm__DOT__in_cmd = 0;
    SData/*15:0*/ __Vdly__tb_ssm__DOT__in_data;
    __Vdly__tb_ssm__DOT__in_data = 0;
    CData/*4:0*/ __Vdly__tb_ssm__DOT__dut__DOT__st;
    __Vdly__tb_ssm__DOT__dut__DOT__st = 0;
    SData/*8:0*/ __Vdly__tb_ssm__DOT__dut__DOT__a;
    __Vdly__tb_ssm__DOT__dut__DOT__a = 0;
    CData/*0:0*/ __Vdly__tb_ssm__DOT__out_valid;
    __Vdly__tb_ssm__DOT__out_valid = 0;
    QData/*63:0*/ __Vdly__tb_ssm__DOT__cyc_busy;
    __Vdly__tb_ssm__DOT__cyc_busy = 0;
    QData/*63:0*/ __Vdly__tb_ssm__DOT__n_samples;
    __Vdly__tb_ssm__DOT__n_samples = 0;
    CData/*1:0*/ __Vdly__tb_ssm__DOT__dut__DOT__k;
    __Vdly__tb_ssm__DOT__dut__DOT__k = 0;
    CData/*2:0*/ __Vdly__tb_ssm__DOT__dut__DOT__cnt2;
    __Vdly__tb_ssm__DOT__dut__DOT__cnt2 = 0;
    IData/*31:0*/ __Vdly__tb_ssm__DOT__dut__DOT__wcnt;
    __Vdly__tb_ssm__DOT__dut__DOT__wcnt = 0;
    CData/*2:0*/ __Vdly__tb_ssm__DOT__dut__DOT__ph;
    __Vdly__tb_ssm__DOT__dut__DOT__ph = 0;
    SData/*8:0*/ __Vdly__tb_ssm__DOT__dut__DOT__g_base;
    __Vdly__tb_ssm__DOT__dut__DOT__g_base = 0;
    SData/*8:0*/ __Vdly__tb_ssm__DOT__dut__DOT__rr;
    __Vdly__tb_ssm__DOT__dut__DOT__rr = 0;
    SData/*8:0*/ __Vdly__tb_ssm__DOT__dut__DOT__nrows;
    __Vdly__tb_ssm__DOT__dut__DOT__nrows = 0;
    CData/*7:0*/ __Vdly__tb_ssm__DOT__dut__DOT__abase;
    __Vdly__tb_ssm__DOT__dut__DOT__abase = 0;
    SData/*8:0*/ __Vdly__tb_ssm__DOT__dut__DOT__len;
    __Vdly__tb_ssm__DOT__dut__DOT__len = 0;
    SData/*12:0*/ __Vdly__tb_ssm__DOT__dut__DOT__wptr;
    __Vdly__tb_ssm__DOT__dut__DOT__wptr = 0;
    SData/*8:0*/ __Vdly__tb_ssm__DOT__dut__DOT__j;
    __Vdly__tb_ssm__DOT__dut__DOT__j = 0;
    QData/*39:0*/ __Vdly__tb_ssm__DOT__dut__DOT__rq_x;
    __Vdly__tb_ssm__DOT__dut__DOT__rq_x = 0;
    SData/*15:0*/ __Vdly__tb_ssm__DOT__dut__DOT__rq_m;
    __Vdly__tb_ssm__DOT__dut__DOT__rq_m = 0;
    QData/*35:0*/ __Vdly__tb_ssm__DOT__dut__DOT__bfr_r;
    __Vdly__tb_ssm__DOT__dut__DOT__bfr_r = 0;
    QData/*35:0*/ __Vdly__tb_ssm__DOT__dut__DOT__bfi_r;
    __Vdly__tb_ssm__DOT__dut__DOT__bfi_r = 0;
    SData/*8:0*/ __Vdly__tb_ssm__DOT__dut__DOT__ep_r;
    __Vdly__tb_ssm__DOT__dut__DOT__ep_r = 0;
    SData/*8:0*/ __Vdly__tb_ssm__DOT__dut__DOT__eq_r;
    __Vdly__tb_ssm__DOT__dut__DOT__eq_r = 0;
    QData/*35:0*/ __Vdly__tb_ssm__DOT__dut__DOT__ur_r;
    __Vdly__tb_ssm__DOT__dut__DOT__ur_r = 0;
    QData/*35:0*/ __Vdly__tb_ssm__DOT__dut__DOT__ui_r;
    __Vdly__tb_ssm__DOT__dut__DOT__ui_r = 0;
    IData/*31:0*/ __Vdly__tb_ssm__DOT__dut__DOT__mprod;
    __Vdly__tb_ssm__DOT__dut__DOT__mprod = 0;
    QData/*39:0*/ __Vdly__tb_ssm__DOT__dut__DOT__Tp;
    __Vdly__tb_ssm__DOT__dut__DOT__Tp = 0;
    QData/*39:0*/ __Vdly__tb_ssm__DOT__dut__DOT__Tq;
    __Vdly__tb_ssm__DOT__dut__DOT__Tq = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v0;
    __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_ssm__DOT__dut__DOT__acc__v0;
    __VdlySet__tb_ssm__DOT__dut__DOT__acc__v0 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v1;
    __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v1 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v2;
    __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v2 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v3;
    __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v3 = 0;
    CData/*0:0*/ __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v0;
    __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v1;
    __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v1 = 0;
    CData/*0:0*/ __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v2;
    __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v2 = 0;
    CData/*0:0*/ __VdlySet__tb_ssm__DOT__dut__DOT__acc__v4;
    __VdlySet__tb_ssm__DOT__dut__DOT__acc__v4 = 0;
    CData/*0:0*/ __VdlySet__tb_ssm__DOT__dut__DOT__acc__v5;
    __VdlySet__tb_ssm__DOT__dut__DOT__acc__v5 = 0;
    QData/*35:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__ubuf__v0;
    __VdlyVal__tb_ssm__DOT__dut__DOT__ubuf__v0 = 0;
    CData/*5:0*/ __VdlyDim0__tb_ssm__DOT__dut__DOT__ubuf__v0;
    __VdlyDim0__tb_ssm__DOT__dut__DOT__ubuf__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_ssm__DOT__dut__DOT__ubuf__v0;
    __VdlySet__tb_ssm__DOT__dut__DOT__ubuf__v0 = 0;
    SData/*15:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__ybuf__v0;
    __VdlyVal__tb_ssm__DOT__dut__DOT__ybuf__v0 = 0;
    CData/*5:0*/ __VdlyDim0__tb_ssm__DOT__dut__DOT__ybuf__v0;
    __VdlyDim0__tb_ssm__DOT__dut__DOT__ybuf__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_ssm__DOT__dut__DOT__ybuf__v0;
    __VdlySet__tb_ssm__DOT__dut__DOT__ybuf__v0 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__pacc__v64;
    __VdlyVal__tb_ssm__DOT__dut__DOT__pacc__v64 = 0;
    CData/*5:0*/ __VdlyDim0__tb_ssm__DOT__dut__DOT__pacc__v64;
    __VdlyDim0__tb_ssm__DOT__dut__DOT__pacc__v64 = 0;
    CData/*0:0*/ __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v64;
    __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v64 = 0;
    CData/*5:0*/ __VdlyDim0__tb_ssm__DOT__dut__DOT__pacc__v65;
    __VdlyDim0__tb_ssm__DOT__dut__DOT__pacc__v65 = 0;
    CData/*0:0*/ __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v65;
    __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v65 = 0;
    SData/*15:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__ybuf__v1;
    __VdlyVal__tb_ssm__DOT__dut__DOT__ybuf__v1 = 0;
    CData/*5:0*/ __VdlyDim0__tb_ssm__DOT__dut__DOT__ybuf__v1;
    __VdlyDim0__tb_ssm__DOT__dut__DOT__ybuf__v1 = 0;
    CData/*0:0*/ __VdlySet__tb_ssm__DOT__dut__DOT__ybuf__v1;
    __VdlySet__tb_ssm__DOT__dut__DOT__ybuf__v1 = 0;
    SData/*15:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__u_a__DOT__m__v0;
    __VdlyVal__tb_ssm__DOT__dut__DOT__u_a__DOT__m__v0 = 0;
    CData/*7:0*/ __VdlyDim0__tb_ssm__DOT__dut__DOT__u_a__DOT__m__v0;
    __VdlyDim0__tb_ssm__DOT__dut__DOT__u_a__DOT__m__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_ssm__DOT__dut__DOT__u_a__DOT__m__v0;
    __VdlySet__tb_ssm__DOT__dut__DOT__u_a__DOT__m__v0 = 0;
    QData/*49:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__u_s__DOT__m__v0;
    __VdlyVal__tb_ssm__DOT__dut__DOT__u_s__DOT__m__v0 = 0;
    CData/*5:0*/ __VdlyDim0__tb_ssm__DOT__dut__DOT__u_s__DOT__m__v0;
    __VdlyDim0__tb_ssm__DOT__dut__DOT__u_s__DOT__m__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_ssm__DOT__dut__DOT__u_s__DOT__m__v0;
    __VdlySet__tb_ssm__DOT__dut__DOT__u_s__DOT__m__v0 = 0;
    // Body
    __Vdly__tb_ssm__DOT__cyc_busy = vlSelfRef.tb_ssm__DOT__cyc_busy;
    __Vdly__tb_ssm__DOT__n_samples = vlSelfRef.tb_ssm__DOT__n_samples;
    __Vdly__tb_ssm__DOT__dut__DOT__cnt2 = vlSelfRef.tb_ssm__DOT__dut__DOT__cnt2;
    __Vdly__tb_ssm__DOT__dut__DOT__wcnt = vlSelfRef.tb_ssm__DOT__dut__DOT__wcnt;
    __Vdly__tb_ssm__DOT__dut__DOT__nrows = vlSelfRef.tb_ssm__DOT__dut__DOT__nrows;
    __Vdly__tb_ssm__DOT__dut__DOT__abase = vlSelfRef.tb_ssm__DOT__dut__DOT__abase;
    __Vdly__tb_ssm__DOT__dut__DOT__len = vlSelfRef.tb_ssm__DOT__dut__DOT__len;
    __Vdly__tb_ssm__DOT__dut__DOT__wptr = vlSelfRef.tb_ssm__DOT__dut__DOT__wptr;
    __Vdly__tb_ssm__DOT__dut__DOT__j = vlSelfRef.tb_ssm__DOT__dut__DOT__j;
    __Vdly__tb_ssm__DOT__dut__DOT__rq_x = vlSelfRef.tb_ssm__DOT__dut__DOT__rq_x;
    __Vdly__tb_ssm__DOT__dut__DOT__rq_m = vlSelfRef.tb_ssm__DOT__dut__DOT__rq_m;
    __Vdly__tb_ssm__DOT__dut__DOT__bfr_r = vlSelfRef.tb_ssm__DOT__dut__DOT__bfr_r;
    __Vdly__tb_ssm__DOT__dut__DOT__bfi_r = vlSelfRef.tb_ssm__DOT__dut__DOT__bfi_r;
    __Vdly__tb_ssm__DOT__dut__DOT__ep_r = vlSelfRef.tb_ssm__DOT__dut__DOT__ep_r;
    __Vdly__tb_ssm__DOT__dut__DOT__eq_r = vlSelfRef.tb_ssm__DOT__dut__DOT__eq_r;
    __Vdly__tb_ssm__DOT__dut__DOT__ur_r = vlSelfRef.tb_ssm__DOT__dut__DOT__ur_r;
    __Vdly__tb_ssm__DOT__dut__DOT__ui_r = vlSelfRef.tb_ssm__DOT__dut__DOT__ui_r;
    __Vdly__tb_ssm__DOT__dut__DOT__mprod = vlSelfRef.tb_ssm__DOT__dut__DOT__mprod;
    __VdlySet__tb_ssm__DOT__dut__DOT__ubuf__v0 = 0U;
    __Vdly__tb_ssm__DOT__out_valid = vlSelfRef.tb_ssm__DOT__out_valid;
    __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v0 = 0U;
    __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v1 = 0U;
    __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v2 = 0U;
    __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v64 = 0U;
    __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v65 = 0U;
    __VdlySet__tb_ssm__DOT__dut__DOT__acc__v0 = 0U;
    __VdlySet__tb_ssm__DOT__dut__DOT__acc__v4 = 0U;
    __VdlySet__tb_ssm__DOT__dut__DOT__acc__v5 = 0U;
    __Vdly__tb_ssm__DOT__dut__DOT__ph = vlSelfRef.tb_ssm__DOT__dut__DOT__ph;
    __VdlySet__tb_ssm__DOT__dut__DOT__ybuf__v0 = 0U;
    __VdlySet__tb_ssm__DOT__dut__DOT__ybuf__v1 = 0U;
    __Vdly__tb_ssm__DOT__dut__DOT__a = vlSelfRef.tb_ssm__DOT__dut__DOT__a;
    __Vdly__tb_ssm__DOT__dut__DOT__g_base = vlSelfRef.tb_ssm__DOT__dut__DOT__g_base;
    __Vdly__tb_ssm__DOT__dut__DOT__st = vlSelfRef.tb_ssm__DOT__dut__DOT__st;
    __Vdly__tb_ssm__DOT__dut__DOT__k = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
    __Vdly__tb_ssm__DOT__dut__DOT__rr = vlSelfRef.tb_ssm__DOT__dut__DOT__rr;
    __Vdly__tb_ssm__DOT__dut__DOT__Tp = vlSelfRef.tb_ssm__DOT__dut__DOT__Tp;
    __Vdly__tb_ssm__DOT__dut__DOT__Tq = vlSelfRef.tb_ssm__DOT__dut__DOT__Tq;
    __VdlySet__tb_ssm__DOT__dut__DOT__u_a__DOT__m__v0 = 0U;
    __VdlySet__tb_ssm__DOT__dut__DOT__u_s__DOT__m__v0 = 0U;
    __Vdly__tb_ssm__DOT__lfsr = vlSelfRef.tb_ssm__DOT__lfsr;
    __Vdly__tb_ssm__DOT__out_ready = vlSelfRef.tb_ssm__DOT__out_ready;
    __Vdly__tb_ssm__DOT__in_valid = vlSelfRef.tb_ssm__DOT__in_valid;
    __Vdly__tb_ssm__DOT__in_cmd = vlSelfRef.tb_ssm__DOT__in_cmd;
    __Vdly__tb_ssm__DOT__in_data = vlSelfRef.tb_ssm__DOT__in_data;
    if (vlSelfRef.tb_ssm__DOT__dut__DOT__a_we) {
        __VdlyVal__tb_ssm__DOT__dut__DOT__u_a__DOT__m__v0 
            = vlSelfRef.tb_ssm__DOT__dut__DOT__a_wd;
        __VdlyDim0__tb_ssm__DOT__dut__DOT__u_a__DOT__m__v0 
            = vlSelfRef.tb_ssm__DOT__dut__DOT__a_wa;
        __VdlySet__tb_ssm__DOT__dut__DOT__u_a__DOT__m__v0 = 1U;
    }
    if (vlSelfRef.tb_ssm__DOT__dut__DOT__s_we) {
        __VdlyVal__tb_ssm__DOT__dut__DOT__u_s__DOT__m__v0 
            = vlSelfRef.tb_ssm__DOT__dut__DOT__s_wd;
        __VdlyDim0__tb_ssm__DOT__dut__DOT__u_s__DOT__m__v0 
            = vlSelfRef.tb_ssm__DOT__dut__DOT__s_wa;
        __VdlySet__tb_ssm__DOT__dut__DOT__u_s__DOT__m__v0 = 1U;
    }
    if ((1U & (~ (IData)(vlSelfRef.tb_ssm__DOT__rst)))) {
        __Vdly__tb_ssm__DOT__lfsr = ((vlSelfRef.tb_ssm__DOT__lfsr 
                                      << 1U) | (1U 
                                                & VL_REDXOR_32(
                                                               (0x80200003U 
                                                                & vlSelfRef.tb_ssm__DOT__lfsr))));
        if (VL_UNLIKELY(vlSelfRef.tb_ssm__DOT__tr_valid)) {
            VL_FWRITEF_NX(vlSelfRef.tb_ssm__DOT__fd,"%0# %0# %0# %0d %0d %0d %0d\n",0,
                          4,vlSelfRef.tb_ssm__DOT__tr_kind,
                          2,(IData)(vlSelfRef.tb_ssm__DOT__tr_layer),
                          8,vlSelfRef.tb_ssm__DOT__tr_idx,
                          40,vlSelfRef.tb_ssm__DOT__tr_v0,
                          40,vlSelfRef.tb_ssm__DOT__tr_v1,
                          40,vlSelfRef.tb_ssm__DOT__tr_v2,
                          40,vlSelfRef.tb_ssm__DOT__tr_v3);
        }
        if (VL_UNLIKELY(((IData)(vlSelfRef.tb_ssm__DOT__out_valid) 
                         & (IData)(vlSelfRef.tb_ssm__DOT__out_ready)))) {
            VL_FWRITEF_NX(vlSelfRef.tb_ssm__DOT__fd,"H %0d %0#\n",0,
                          32,vlSelfRef.tb_ssm__DOT__out_data,
                          1,(IData)(vlSelfRef.tb_ssm__DOT__out_last));
            vlSelfRef.tb_ssm__DOT__nhs = ((IData)(1U) 
                                          + vlSelfRef.tb_ssm__DOT__nhs);
        }
        __Vdly__tb_ssm__DOT__out_ready = (1U & ((~ (IData)(
                                                           (0U 
                                                            != vlSelfRef.tb_ssm__DOT__bp))) 
                                                | (vlSelfRef.tb_ssm__DOT__lfsr 
                                                   >> 3U)));
        if (((IData)(vlSelfRef.tb_ssm__DOT__in_valid) 
             & (IData)(vlSelfRef.tb_ssm__DOT__in_ready))) {
            vlSelfRef.tb_ssm__DOT__ci = ((IData)(1U) 
                                         + vlSelfRef.tb_ssm__DOT__ci);
            __Vdly__tb_ssm__DOT__in_valid = 0U;
        } else if ((((~ (IData)(vlSelfRef.tb_ssm__DOT__in_valid)) 
                     & VL_LTS_III(32, vlSelfRef.tb_ssm__DOT__ci, vlSelfRef.tb_ssm__DOT__ncmd)) 
                    & ((~ (IData)((0U != vlSelfRef.tb_ssm__DOT__bp))) 
                       | (vlSelfRef.tb_ssm__DOT__lfsr 
                          >> 7U)))) {
            __Vdly__tb_ssm__DOT__in_valid = 1U;
            __Vdly__tb_ssm__DOT__in_cmd = (3U & (vlSelfRef.tb_ssm__DOT__cmds
                                                 [(0xfffffU 
                                                   & vlSelfRef.tb_ssm__DOT__ci)] 
                                                 >> 0x10U));
            __Vdly__tb_ssm__DOT__in_data = (0xffffU 
                                            & vlSelfRef.tb_ssm__DOT__cmds
                                            [(0xfffffU 
                                              & vlSelfRef.tb_ssm__DOT__ci)]);
        }
        vlSelfRef.tb_ssm__DOT__idle = ((((VL_GTES_III(32, vlSelfRef.tb_ssm__DOT__ci, vlSelfRef.tb_ssm__DOT__ncmd) 
                                          & (IData)(vlSelfRef.tb_ssm__DOT__in_ready)) 
                                         & (~ (IData)(vlSelfRef.tb_ssm__DOT__in_valid))) 
                                        & (~ (IData)(vlSelfRef.tb_ssm__DOT__out_valid)))
                                        ? ((IData)(1U) 
                                           + vlSelfRef.tb_ssm__DOT__idle)
                                        : 0U);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x14U, vlSelfRef.tb_ssm__DOT__idle))) {
            VL_FWRITEF_NX(vlSelfRef.tb_ssm__DOT__fd,"CYC %0# %0# %0d\n",0,
                          64,vlSelfRef.tb_ssm__DOT__cyc_busy,
                          64,vlSelfRef.tb_ssm__DOT__n_samples,
                          32,vlSelfRef.tb_ssm__DOT__nhs);
            VL_FCLOSE_I(vlSelfRef.tb_ssm__DOT__fd); VL_FINISH_MT("/home/harshan/research/r25_native_numerical_hardware_qualification/rtl/ssm/tb_ssm.v", 29, "");
        }
    }
    vlSelfRef.tb_ssm__DOT__lfsr = __Vdly__tb_ssm__DOT__lfsr;
    vlSelfRef.tb_ssm__DOT__dut__DOT__a_we = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__s_we = 0U;
    vlSelfRef.tb_ssm__DOT__tr_valid = 0U;
    if (vlSelfRef.tb_ssm__DOT__dut__DOT__mac_v) {
        __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v0 = 
            (vlSelfRef.tb_ssm__DOT__dut__DOT__acc[0U] 
             + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                             (0xffU 
                                              & vlSelfRef.tb_ssm__DOT__dut__DOT__w_rd)), 
                           VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__a_rd))));
        __VdlySet__tb_ssm__DOT__dut__DOT__acc__v0 = 1U;
        __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v1 = 
            (vlSelfRef.tb_ssm__DOT__dut__DOT__acc[1U] 
             + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                             (0xffU 
                                              & (vlSelfRef.tb_ssm__DOT__dut__DOT__w_rd 
                                                 >> 8U))), 
                           VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__a_rd))));
        __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v2 = 
            (vlSelfRef.tb_ssm__DOT__dut__DOT__acc[2U] 
             + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                             (0xffU 
                                              & (vlSelfRef.tb_ssm__DOT__dut__DOT__w_rd 
                                                 >> 0x10U))), 
                           VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__a_rd))));
        __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v3 = 
            (vlSelfRef.tb_ssm__DOT__dut__DOT__acc[3U] 
             + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                             (vlSelfRef.tb_ssm__DOT__dut__DOT__w_rd 
                                              >> 0x18U)), 
                           VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__a_rd))));
    }
    if (vlSelfRef.tb_ssm__DOT__rst) {
        __Vdly__tb_ssm__DOT__dut__DOT__st = 1U;
        __Vdly__tb_ssm__DOT__dut__DOT__a = 0U;
        __Vdly__tb_ssm__DOT__out_valid = 0U;
        vlSelfRef.tb_ssm__DOT__dut__DOT__mac_v = 0U;
        __Vdly__tb_ssm__DOT__cyc_busy = 0ULL;
        __Vdly__tb_ssm__DOT__n_samples = 0ULL;
        __Vdly__tb_ssm__DOT__dut__DOT__k = 0U;
    } else {
        if ((0U != (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) {
            __Vdly__tb_ssm__DOT__cyc_busy = (1ULL + vlSelfRef.tb_ssm__DOT__cyc_busy);
        }
        if (((((((((1U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st)) 
                   | (0U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) 
                  | (2U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) 
                 | (3U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) 
                | (4U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) 
               | (5U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) 
              | (6U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) 
             | (7U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st)))) {
            if ((1U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) {
                vlSelfRef.tb_ssm__DOT__dut__DOT__s_we = 1U;
                vlSelfRef.tb_ssm__DOT__dut__DOT__s_wa 
                    = (0x3fU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__a));
                vlSelfRef.tb_ssm__DOT__dut__DOT__s_wd = 0ULL;
                __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v0 = 1U;
                __Vdly__tb_ssm__DOT__dut__DOT__cnt2 = 0U;
                __Vdly__tb_ssm__DOT__dut__DOT__wcnt = 0U;
                __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v1 = 1U;
                if ((0x37U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__a))) {
                    __Vdly__tb_ssm__DOT__dut__DOT__st = 0U;
                    __Vdly__tb_ssm__DOT__dut__DOT__a = 0U;
                } else {
                    __Vdly__tb_ssm__DOT__dut__DOT__a 
                        = (0x1ffU & ((IData)(1U) + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__a)));
                }
                __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v2 = 1U;
            } else if ((0U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) {
                if (((IData)(vlSelfRef.tb_ssm__DOT__in_valid) 
                     & (~ (IData)(vlSelfRef.tb_ssm__DOT__out_valid)))) {
                    if ((1U == (IData)(vlSelfRef.tb_ssm__DOT__in_cmd))) {
                        __Vdly__tb_ssm__DOT__dut__DOT__st = 1U;
                        __Vdly__tb_ssm__DOT__dut__DOT__a = 0U;
                    } else if ((2U == (IData)(vlSelfRef.tb_ssm__DOT__in_cmd))) {
                        __Vtask_tb_ssm__DOT__dut__DOT__setup__9__p_ = 3U;
                        __Vdly__tb_ssm__DOT__dut__DOT__ph = 3U;
                        __Vdly__tb_ssm__DOT__dut__DOT__g_base = 0U;
                        __Vdly__tb_ssm__DOT__dut__DOT__rr = 0U;
                        if ((2U == (IData)(__Vtask_tb_ssm__DOT__dut__DOT__setup__9__p_))) {
                            __Vfunc_tb_ssm__DOT__dut__DOT__f_o__15__kk 
                                = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
                            __Vfunc_tb_ssm__DOT__dut__DOT__f_o__15__Vfuncout 
                                = ((0U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_o__15__kk))
                                    ? 8U : ((1U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_o__15__kk))
                                             ? 0x20U
                                             : 0x40U));
                            __Vdly__tb_ssm__DOT__dut__DOT__nrows 
                                = __Vfunc_tb_ssm__DOT__dut__DOT__f_o__15__Vfuncout;
                            __Vfunc_tb_ssm__DOT__dut__DOT__f_i__16__kk 
                                = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
                            __Vfunc_tb_ssm__DOT__dut__DOT__f_i__16__Vfuncout 
                                = ((0U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_i__16__kk))
                                    ? 1U : ((1U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_i__16__kk))
                                             ? 8U : 0x20U));
                            __Vdly__tb_ssm__DOT__dut__DOT__len 
                                = __Vfunc_tb_ssm__DOT__dut__DOT__f_i__16__Vfuncout;
                            __Vdly__tb_ssm__DOT__dut__DOT__wptr 
                                = ((0U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))
                                    ? 0x90U : ((1U 
                                                == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))
                                                ? 0x1d2U
                                                : 0x392U));
                            __Vfunc_tb_ssm__DOT__dut__DOT__f_ain__17__kk 
                                = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
                            __Vfunc_tb_ssm__DOT__dut__DOT__f_ain__17__Vfuncout 
                                = ((0U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_ain__17__kk))
                                    ? 0U : ((1U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_ain__17__kk))
                                             ? 0x10U
                                             : 0x20U));
                            __Vdly__tb_ssm__DOT__dut__DOT__abase 
                                = __Vfunc_tb_ssm__DOT__dut__DOT__f_ain__17__Vfuncout;
                        } else if ((3U == (IData)(__Vtask_tb_ssm__DOT__dut__DOT__setup__9__p_))) {
                            __Vdly__tb_ssm__DOT__dut__DOT__nrows = 0x40U;
                            __Vdly__tb_ssm__DOT__dut__DOT__len = 0U;
                        } else {
                            __Vdly__tb_ssm__DOT__dut__DOT__nrows = 0x23U;
                            __Vdly__tb_ssm__DOT__dut__DOT__len = 0x40U;
                            __Vdly__tb_ssm__DOT__dut__DOT__wptr = 0x592U;
                            __Vdly__tb_ssm__DOT__dut__DOT__abase = 0xc0U;
                        }
                        __Vdly__tb_ssm__DOT__dut__DOT__st 
                            = ((3U == (IData)(__Vtask_tb_ssm__DOT__dut__DOT__setup__9__p_))
                                ? 6U : 3U);
                    } else {
                        vlSelfRef.tb_ssm__DOT__dut__DOT__a_we = 1U;
                        vlSelfRef.tb_ssm__DOT__dut__DOT__a_wa = 0U;
                        vlSelfRef.tb_ssm__DOT__dut__DOT__a_wd 
                            = vlSelfRef.tb_ssm__DOT__in_data;
                        __Vdly__tb_ssm__DOT__dut__DOT__k = 0U;
                        __Vdly__tb_ssm__DOT__dut__DOT__st = 2U;
                    }
                }
            } else if ((2U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) {
                if (((3U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k)) 
                     | ((2U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k)) 
                        & (0U != (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__cnt2))))) {
                    __Vdly__tb_ssm__DOT__dut__DOT__st = 0x15U;
                } else {
                    __Vdly__tb_ssm__DOT__dut__DOT__ph = 0U;
                    __Vdly__tb_ssm__DOT__dut__DOT__g_base = 0U;
                    __Vdly__tb_ssm__DOT__dut__DOT__rr = 0U;
                    __Vdly__tb_ssm__DOT__dut__DOT__nrows 
                        = (0x1ffU & VL_SHIFTL_III(9,32,32, 
                                                  VL_EXTEND_II(32,9, 
                                                               ([&]() {
                                        __Vfunc_tb_ssm__DOT__dut__DOT__f_n__19__kk 
                                            = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
                                        __Vfunc_tb_ssm__DOT__dut__DOT__f_n__19__Vfuncout 
                                            = ((0U 
                                                == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_n__19__kk))
                                                ? 0x20U
                                                : (
                                                   (1U 
                                                    == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_n__19__kk))
                                                    ? 0x10U
                                                    : 8U));
                                    }(), (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_n__19__Vfuncout))), 1U));
                    __Vdly__tb_ssm__DOT__dut__DOT__st = 3U;
                    __Vfunc_tb_ssm__DOT__dut__DOT__f_i__20__kk 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
                    __Vfunc_tb_ssm__DOT__dut__DOT__f_i__20__Vfuncout 
                        = ((0U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_i__20__kk))
                            ? 1U : ((1U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_i__20__kk))
                                     ? 8U : 0x20U));
                    __Vdly__tb_ssm__DOT__dut__DOT__len 
                        = __Vfunc_tb_ssm__DOT__dut__DOT__f_i__20__Vfuncout;
                    __Vdly__tb_ssm__DOT__dut__DOT__wptr 
                        = ((0U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))
                            ? 0U : ((1U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))
                                     ? 0x92U : 0x212U));
                    __Vfunc_tb_ssm__DOT__dut__DOT__f_ain__21__kk 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
                    __Vfunc_tb_ssm__DOT__dut__DOT__f_ain__21__Vfuncout 
                        = ((0U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_ain__21__kk))
                            ? 0U : ((1U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_ain__21__kk))
                                     ? 0x10U : 0x20U));
                    __Vdly__tb_ssm__DOT__dut__DOT__abase 
                        = __Vfunc_tb_ssm__DOT__dut__DOT__f_ain__21__Vfuncout;
                }
            } else if ((3U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) {
                __Vdly__tb_ssm__DOT__dut__DOT__j = 0U;
                __VdlySet__tb_ssm__DOT__dut__DOT__acc__v4 = 1U;
                __Vdly__tb_ssm__DOT__dut__DOT__st = 4U;
                __VdlySet__tb_ssm__DOT__dut__DOT__acc__v5 = 1U;
            } else if ((4U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) {
                __Vdly__tb_ssm__DOT__dut__DOT__wptr 
                    = (0x1fffU & ((IData)(1U) + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__wptr)));
                vlSelfRef.tb_ssm__DOT__dut__DOT__mac_v = 1U;
                if (((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__j) 
                     == ((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__len) 
                         - (IData)(1U)))) {
                    __Vdly__tb_ssm__DOT__dut__DOT__st = 5U;
                } else {
                    __Vdly__tb_ssm__DOT__dut__DOT__j 
                        = (0x1ffU & ((IData)(1U) + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__j)));
                }
            } else if ((5U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) {
                vlSelfRef.tb_ssm__DOT__dut__DOT__mac_v = 0U;
                __Vdly__tb_ssm__DOT__dut__DOT__st = 6U;
            } else if ((6U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) {
                __Vdly__tb_ssm__DOT__dut__DOT__st = 7U;
            } else {
                if ((0U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ph))) {
                    __Vdly__tb_ssm__DOT__dut__DOT__rq_x 
                        = (0xffffffffffULL & VL_EXTENDS_QI(40,32, vlSelfRef.tb_ssm__DOT__dut__DOT__acc_r));
                    __Vdly__tb_ssm__DOT__dut__DOT__rq_m 
                        = (0xffffU & (IData)((vlSelfRef.tb_ssm__DOT__dut__DOT__pst_rd 
                                              >> 0x20U)));
                    vlSelfRef.tb_ssm__DOT__dut__DOT__rq_s 
                        = (0x1fU & (IData)((vlSelfRef.tb_ssm__DOT__dut__DOT__pst_rd 
                                            >> 0x30U)));
                } else if ((1U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ph))) {
                    __Vdly__tb_ssm__DOT__dut__DOT__rq_x 
                        = (0xffffffffffULL & (VL_EXTENDS_QI(40,32, vlSelfRef.tb_ssm__DOT__dut__DOT__acc_r) 
                                              + VL_EXTENDS_QI(40,32, 
                                                              vlSelfRef.tb_ssm__DOT__dut__DOT__po_rd[0U])));
                    __Vdly__tb_ssm__DOT__dut__DOT__rq_m 
                        = (0xffffU & vlSelfRef.tb_ssm__DOT__dut__DOT__po_rd[1U]);
                    vlSelfRef.tb_ssm__DOT__dut__DOT__rq_s 
                        = (0x1fU & (vlSelfRef.tb_ssm__DOT__dut__DOT__po_rd[1U] 
                                    >> 0x10U));
                } else if ((2U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ph))) {
                    __Vdly__tb_ssm__DOT__dut__DOT__rq_x 
                        = (0xffffffffffULL & (VL_EXTENDS_QI(40,32, vlSelfRef.tb_ssm__DOT__dut__DOT__acc_r) 
                                              + VL_EXTENDS_QI(40,32, 
                                                              ((vlSelfRef.tb_ssm__DOT__dut__DOT__po_rd[2U] 
                                                                << 0xbU) 
                                                               | (vlSelfRef.tb_ssm__DOT__dut__DOT__po_rd[1U] 
                                                                  >> 0x15U)))));
                    __Vdly__tb_ssm__DOT__dut__DOT__rq_m 
                        = (0xffffU & ((vlSelfRef.tb_ssm__DOT__dut__DOT__po_rd[3U] 
                                       << 0xbU) | (
                                                   vlSelfRef.tb_ssm__DOT__dut__DOT__po_rd[2U] 
                                                   >> 0x15U)));
                    vlSelfRef.tb_ssm__DOT__dut__DOT__rq_s 
                        = (0x1fU & (vlSelfRef.tb_ssm__DOT__dut__DOT__po_rd[3U] 
                                    >> 5U));
                } else if ((3U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ph))) {
                    __Vdly__tb_ssm__DOT__dut__DOT__rq_x 
                        = (0xffffffffffULL & VL_EXTENDS_QI(40,32, 
                                                           vlSelfRef.tb_ssm__DOT__dut__DOT__pacc
                                                           [
                                                           (0x3fU 
                                                            & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__R))]));
                    __Vdly__tb_ssm__DOT__dut__DOT__rq_m = 0xa7a5U;
                    vlSelfRef.tb_ssm__DOT__dut__DOT__rq_s = 0x15U;
                }
                __Vdly__tb_ssm__DOT__dut__DOT__st = 
                    ((4U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ph))
                      ? 0x16U : 8U);
            }
        } else if (((((((((8U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st)) 
                          | (9U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) 
                         | (0xaU == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) 
                        | (0xbU == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) 
                       | (0x16U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) 
                      | (0x18U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) 
                     | (0xcU == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) 
                    | (0xdU == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st)))) {
            if ((8U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) {
                vlSelfRef.tb_ssm__DOT__dut__DOT__rq_p 
                    = (0x1ffffffffffffffULL & VL_MULS_QQQ(57, 
                                                          (0x1ffffffffffffffULL 
                                                           & VL_EXTENDS_QQ(57,40, vlSelfRef.tb_ssm__DOT__dut__DOT__rq_x)), 
                                                          (0x1ffffffffffffffULL 
                                                           & VL_EXTENDS_QI(57,17, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__rq_m)))));
                __Vdly__tb_ssm__DOT__dut__DOT__st = 9U;
            } else if ((9U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) {
                if ((0U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ph))) {
                    __VdlyVal__tb_ssm__DOT__dut__DOT__ubuf__v0 
                        = (0xfffffffffULL & vlSelfRef.tb_ssm__DOT__dut__DOT__rq_res);
                    __VdlyDim0__tb_ssm__DOT__dut__DOT__ubuf__v0 
                        = (0x3fU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__R));
                    __VdlySet__tb_ssm__DOT__dut__DOT__ubuf__v0 = 1U;
                    vlSelfRef.tb_ssm__DOT__tr_valid = 1U;
                    vlSelfRef.tb_ssm__DOT__tr_kind = 9U;
                    vlSelfRef.tb_ssm__DOT__tr_layer 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
                    vlSelfRef.tb_ssm__DOT__tr_idx = 
                        (0xffU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__R));
                    vlSelfRef.tb_ssm__DOT__tr_v0 = vlSelfRef.tb_ssm__DOT__dut__DOT__rq_res;
                } else if ((1U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ph))) {
                    vlSelfRef.tb_ssm__DOT__tr_valid = 1U;
                    vlSelfRef.tb_ssm__DOT__tr_kind = 5U;
                    vlSelfRef.tb_ssm__DOT__tr_layer 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
                    vlSelfRef.tb_ssm__DOT__tr_idx = 
                        (0xffU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__R));
                    vlSelfRef.tb_ssm__DOT__tr_v0 = 
                        (0xffffffffffULL & VL_EXTENDS_QI(40,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ysat)));
                    if (VL_GTS_III(32, 0U, VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ysat)))) {
                        __Vdly__tb_ssm__DOT__dut__DOT__rq_x 
                            = (0xffffffffffULL & VL_EXTENDS_QI(40,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ysat)));
                        __Vdly__tb_ssm__DOT__dut__DOT__rq_m = 0x28fU;
                        vlSelfRef.tb_ssm__DOT__dut__DOT__rq_s = 0x10U;
                    } else {
                        __VdlyVal__tb_ssm__DOT__dut__DOT__ybuf__v0 
                            = vlSelfRef.tb_ssm__DOT__dut__DOT__ysat;
                        __VdlyDim0__tb_ssm__DOT__dut__DOT__ybuf__v0 
                            = (0x3fU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__R));
                        __VdlySet__tb_ssm__DOT__dut__DOT__ybuf__v0 = 1U;
                    }
                } else if ((2U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ph))) {
                    vlSelfRef.tb_ssm__DOT__dut__DOT__a_we = 1U;
                    vlSelfRef.tb_ssm__DOT__dut__DOT__a_wa 
                        = (0xffU & (([&]() {
                                    __Vfunc_tb_ssm__DOT__dut__DOT__f_aout__27__kk 
                                        = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
                                    __Vfunc_tb_ssm__DOT__dut__DOT__f_aout__27__Vfuncout 
                                        = ((0U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_aout__27__kk))
                                            ? 0x10U
                                            : ((1U 
                                                == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_aout__27__kk))
                                                ? 0x20U
                                                : 0x40U));
                                }(), (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_aout__27__Vfuncout)) 
                                    + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__R)));
                    vlSelfRef.tb_ssm__DOT__dut__DOT__a_wd 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__onew;
                    vlSelfRef.tb_ssm__DOT__tr_valid = 1U;
                    vlSelfRef.tb_ssm__DOT__tr_kind = 6U;
                    vlSelfRef.tb_ssm__DOT__tr_idx = 
                        (0xffU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__R));
                    vlSelfRef.tb_ssm__DOT__tr_v0 = 
                        (0xffffffffffULL & VL_EXTENDS_QI(40,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__onew)));
                    vlSelfRef.tb_ssm__DOT__tr_layer 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
                    if ((2U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))) {
                        __VdlyVal__tb_ssm__DOT__dut__DOT__pacc__v64 
                            = (vlSelfRef.tb_ssm__DOT__dut__DOT__pacc
                               [(0x3fU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__R))] 
                               + VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__onew)));
                        __VdlyDim0__tb_ssm__DOT__dut__DOT__pacc__v64 
                            = (0x3fU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__R));
                        __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v64 = 1U;
                    }
                } else if ((3U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ph))) {
                    vlSelfRef.tb_ssm__DOT__dut__DOT__a_we = 1U;
                    vlSelfRef.tb_ssm__DOT__dut__DOT__a_wa 
                        = (0xffU & ((IData)(0xc0U) 
                                    + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__R)));
                    vlSelfRef.tb_ssm__DOT__dut__DOT__a_wd 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__ysat;
                    __VdlyDim0__tb_ssm__DOT__dut__DOT__pacc__v65 
                        = (0x3fU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__R));
                    __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v65 = 1U;
                    vlSelfRef.tb_ssm__DOT__tr_valid = 1U;
                    vlSelfRef.tb_ssm__DOT__tr_kind = 7U;
                    vlSelfRef.tb_ssm__DOT__tr_layer = 2U;
                    vlSelfRef.tb_ssm__DOT__tr_idx = 
                        (0xffU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__R));
                    vlSelfRef.tb_ssm__DOT__tr_v0 = 
                        (0xffffffffffULL & VL_EXTENDS_QI(40,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ysat)));
                }
                __Vdly__tb_ssm__DOT__dut__DOT__st = 
                    (((1U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ph)) 
                      & VL_GTS_III(32, 0U, VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ysat))))
                      ? 0xaU : 0x18U);
            } else if ((0xaU == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) {
                vlSelfRef.tb_ssm__DOT__dut__DOT__rq_p 
                    = (0x1ffffffffffffffULL & VL_MULS_QQQ(57, 
                                                          (0x1ffffffffffffffULL 
                                                           & VL_EXTENDS_QQ(57,40, vlSelfRef.tb_ssm__DOT__dut__DOT__rq_x)), 
                                                          (0x1ffffffffffffffULL 
                                                           & VL_EXTENDS_QI(57,17, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__rq_m)))));
                __Vdly__tb_ssm__DOT__dut__DOT__st = 0xbU;
            } else if ((0xbU == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) {
                __VdlyVal__tb_ssm__DOT__dut__DOT__ybuf__v1 
                    = (0xffffU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__rq_res));
                __VdlyDim0__tb_ssm__DOT__dut__DOT__ybuf__v1 
                    = (0x3fU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__R));
                __VdlySet__tb_ssm__DOT__dut__DOT__ybuf__v1 = 1U;
                __Vdly__tb_ssm__DOT__dut__DOT__st = 0x18U;
            } else if ((0x16U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) {
                __Vdly__tb_ssm__DOT__out_valid = 1U;
                vlSelfRef.tb_ssm__DOT__out_data = (vlSelfRef.tb_ssm__DOT__dut__DOT__acc_r 
                                                   + vlSelfRef.tb_ssm__DOT__dut__DOT__bh_rd);
                vlSelfRef.tb_ssm__DOT__out_last = (0x22U 
                                                   == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__R));
                vlSelfRef.tb_ssm__DOT__tr_valid = 1U;
                vlSelfRef.tb_ssm__DOT__tr_kind = 8U;
                vlSelfRef.tb_ssm__DOT__tr_layer = 2U;
                vlSelfRef.tb_ssm__DOT__tr_idx = (0xffU 
                                                 & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__R));
                vlSelfRef.tb_ssm__DOT__tr_v0 = (0xffffffffffULL 
                                                & (VL_EXTENDS_QI(40,32, vlSelfRef.tb_ssm__DOT__dut__DOT__acc_r) 
                                                   + 
                                                   VL_EXTENDS_QI(40,32, vlSelfRef.tb_ssm__DOT__dut__DOT__bh_rd)));
                __Vdly__tb_ssm__DOT__dut__DOT__st = 0x18U;
            } else if ((0x18U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) {
                if ((1U & (~ ((IData)(vlSelfRef.tb_ssm__DOT__out_valid) 
                              & (~ (IData)(vlSelfRef.tb_ssm__DOT__out_ready)))))) {
                    __Vdly__tb_ssm__DOT__out_valid = 0U;
                    if (((3U != (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__rr)) 
                         & (((IData)(1U) + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__R)) 
                            < (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__nrows)))) {
                        __Vdly__tb_ssm__DOT__dut__DOT__rr 
                            = (0x1ffU & ((IData)(1U) 
                                         + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__rr)));
                        __Vdly__tb_ssm__DOT__dut__DOT__st = 6U;
                    } else if ((((IData)(1U) + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__R)) 
                                < (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__nrows))) {
                        __Vdly__tb_ssm__DOT__dut__DOT__g_base 
                            = (0x1ffU & ((IData)(4U) 
                                         + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__g_base)));
                        __Vdly__tb_ssm__DOT__dut__DOT__rr = 0U;
                        __Vdly__tb_ssm__DOT__dut__DOT__st 
                            = ((3U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ph))
                                ? 6U : 3U);
                    } else if ((0U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ph))) {
                        __Vdly__tb_ssm__DOT__dut__DOT__a = 0U;
                        __Vdly__tb_ssm__DOT__dut__DOT__st = 0xcU;
                    } else if ((1U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ph))) {
                        __Vtask_tb_ssm__DOT__dut__DOT__setup__28__p_ = 2U;
                        __Vdly__tb_ssm__DOT__dut__DOT__ph = 2U;
                        __Vdly__tb_ssm__DOT__dut__DOT__g_base = 0U;
                        __Vdly__tb_ssm__DOT__dut__DOT__rr = 0U;
                        if ((2U == (IData)(__Vtask_tb_ssm__DOT__dut__DOT__setup__28__p_))) {
                            __Vfunc_tb_ssm__DOT__dut__DOT__f_o__34__kk 
                                = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
                            __Vfunc_tb_ssm__DOT__dut__DOT__f_o__34__Vfuncout 
                                = ((0U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_o__34__kk))
                                    ? 8U : ((1U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_o__34__kk))
                                             ? 0x20U
                                             : 0x40U));
                            __Vdly__tb_ssm__DOT__dut__DOT__nrows 
                                = __Vfunc_tb_ssm__DOT__dut__DOT__f_o__34__Vfuncout;
                            __Vfunc_tb_ssm__DOT__dut__DOT__f_i__35__kk 
                                = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
                            __Vfunc_tb_ssm__DOT__dut__DOT__f_i__35__Vfuncout 
                                = ((0U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_i__35__kk))
                                    ? 1U : ((1U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_i__35__kk))
                                             ? 8U : 0x20U));
                            __Vdly__tb_ssm__DOT__dut__DOT__len 
                                = __Vfunc_tb_ssm__DOT__dut__DOT__f_i__35__Vfuncout;
                            __Vdly__tb_ssm__DOT__dut__DOT__wptr 
                                = ((0U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))
                                    ? 0x90U : ((1U 
                                                == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))
                                                ? 0x1d2U
                                                : 0x392U));
                            __Vfunc_tb_ssm__DOT__dut__DOT__f_ain__36__kk 
                                = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
                            __Vfunc_tb_ssm__DOT__dut__DOT__f_ain__36__Vfuncout 
                                = ((0U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_ain__36__kk))
                                    ? 0U : ((1U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_ain__36__kk))
                                             ? 0x10U
                                             : 0x20U));
                            __Vdly__tb_ssm__DOT__dut__DOT__abase 
                                = __Vfunc_tb_ssm__DOT__dut__DOT__f_ain__36__Vfuncout;
                        } else if ((3U == (IData)(__Vtask_tb_ssm__DOT__dut__DOT__setup__28__p_))) {
                            __Vdly__tb_ssm__DOT__dut__DOT__nrows = 0x40U;
                            __Vdly__tb_ssm__DOT__dut__DOT__len = 0U;
                        } else {
                            __Vdly__tb_ssm__DOT__dut__DOT__nrows = 0x23U;
                            __Vdly__tb_ssm__DOT__dut__DOT__len = 0x40U;
                            __Vdly__tb_ssm__DOT__dut__DOT__wptr = 0x592U;
                            __Vdly__tb_ssm__DOT__dut__DOT__abase = 0xc0U;
                        }
                        __Vdly__tb_ssm__DOT__dut__DOT__st 
                            = ((3U == (IData)(__Vtask_tb_ssm__DOT__dut__DOT__setup__28__p_))
                                ? 6U : 3U);
                    } else if ((2U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ph))) {
                        __Vdly__tb_ssm__DOT__dut__DOT__k 
                            = (3U & ((IData)(1U) + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k)));
                        __Vdly__tb_ssm__DOT__dut__DOT__st = 2U;
                    } else if ((3U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ph))) {
                        __Vtask_tb_ssm__DOT__dut__DOT__setup__37__p_ = 4U;
                        __Vdly__tb_ssm__DOT__dut__DOT__ph = 4U;
                        __Vdly__tb_ssm__DOT__dut__DOT__g_base = 0U;
                        __Vdly__tb_ssm__DOT__dut__DOT__rr = 0U;
                        if ((2U == (IData)(__Vtask_tb_ssm__DOT__dut__DOT__setup__37__p_))) {
                            __Vfunc_tb_ssm__DOT__dut__DOT__f_o__43__kk 
                                = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
                            __Vfunc_tb_ssm__DOT__dut__DOT__f_o__43__Vfuncout 
                                = ((0U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_o__43__kk))
                                    ? 8U : ((1U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_o__43__kk))
                                             ? 0x20U
                                             : 0x40U));
                            __Vdly__tb_ssm__DOT__dut__DOT__nrows 
                                = __Vfunc_tb_ssm__DOT__dut__DOT__f_o__43__Vfuncout;
                            __Vfunc_tb_ssm__DOT__dut__DOT__f_i__44__kk 
                                = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
                            __Vfunc_tb_ssm__DOT__dut__DOT__f_i__44__Vfuncout 
                                = ((0U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_i__44__kk))
                                    ? 1U : ((1U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_i__44__kk))
                                             ? 8U : 0x20U));
                            __Vdly__tb_ssm__DOT__dut__DOT__len 
                                = __Vfunc_tb_ssm__DOT__dut__DOT__f_i__44__Vfuncout;
                            __Vdly__tb_ssm__DOT__dut__DOT__wptr 
                                = ((0U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))
                                    ? 0x90U : ((1U 
                                                == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))
                                                ? 0x1d2U
                                                : 0x392U));
                            __Vfunc_tb_ssm__DOT__dut__DOT__f_ain__45__kk 
                                = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
                            __Vfunc_tb_ssm__DOT__dut__DOT__f_ain__45__Vfuncout 
                                = ((0U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_ain__45__kk))
                                    ? 0U : ((1U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_ain__45__kk))
                                             ? 0x10U
                                             : 0x20U));
                            __Vdly__tb_ssm__DOT__dut__DOT__abase 
                                = __Vfunc_tb_ssm__DOT__dut__DOT__f_ain__45__Vfuncout;
                        } else if ((3U == (IData)(__Vtask_tb_ssm__DOT__dut__DOT__setup__37__p_))) {
                            __Vdly__tb_ssm__DOT__dut__DOT__nrows = 0x40U;
                            __Vdly__tb_ssm__DOT__dut__DOT__len = 0U;
                        } else {
                            __Vdly__tb_ssm__DOT__dut__DOT__nrows = 0x23U;
                            __Vdly__tb_ssm__DOT__dut__DOT__len = 0x40U;
                            __Vdly__tb_ssm__DOT__dut__DOT__wptr = 0x592U;
                            __Vdly__tb_ssm__DOT__dut__DOT__abase = 0xc0U;
                        }
                        __Vdly__tb_ssm__DOT__dut__DOT__st 
                            = ((3U == (IData)(__Vtask_tb_ssm__DOT__dut__DOT__setup__37__p_))
                                ? 6U : 3U);
                    } else {
                        __Vdly__tb_ssm__DOT__dut__DOT__st = 0U;
                        __Vdly__tb_ssm__DOT__dut__DOT__wcnt = 0U;
                    }
                }
            } else if ((0xcU == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) {
                __Vdly__tb_ssm__DOT__dut__DOT__st = 0xdU;
            } else {
                vlSelfRef.tb_ssm__DOT__dut__DOT__ar_r 
                    = (0xffffU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__pst_rd));
                vlSelfRef.tb_ssm__DOT__dut__DOT__ai_r 
                    = (0xffffU & (IData)((vlSelfRef.tb_ssm__DOT__dut__DOT__pst_rd 
                                          >> 0x10U)));
                __Vdly__tb_ssm__DOT__dut__DOT__bfr_r 
                    = (0xfffffffffULL & (((QData)((IData)(
                                                          vlSelfRef.tb_ssm__DOT__dut__DOT__pbf_rd[1U])) 
                                          << 0x20U) 
                                         | (QData)((IData)(
                                                           vlSelfRef.tb_ssm__DOT__dut__DOT__pbf_rd[0U]))));
                __Vdly__tb_ssm__DOT__dut__DOT__bfi_r 
                    = (0xfffffffffULL & (((QData)((IData)(
                                                          vlSelfRef.tb_ssm__DOT__dut__DOT__pbf_rd[2U])) 
                                          << 0x1cU) 
                                         | ((QData)((IData)(
                                                            vlSelfRef.tb_ssm__DOT__dut__DOT__pbf_rd[1U])) 
                                            >> 4U)));
                vlSelfRef.tb_ssm__DOT__dut__DOT__p_r 
                    = (0xffffU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__s_rd));
                vlSelfRef.tb_ssm__DOT__dut__DOT__q_r 
                    = (0xffffU & (IData)((vlSelfRef.tb_ssm__DOT__dut__DOT__s_rd 
                                          >> 0x10U)));
                __Vdly__tb_ssm__DOT__dut__DOT__ep_r 
                    = (0x1ffU & (IData)((vlSelfRef.tb_ssm__DOT__dut__DOT__s_rd 
                                         >> 0x20U)));
                __Vdly__tb_ssm__DOT__dut__DOT__eq_r 
                    = (0x1ffU & (IData)((vlSelfRef.tb_ssm__DOT__dut__DOT__s_rd 
                                         >> 0x29U)));
                __Vdly__tb_ssm__DOT__dut__DOT__ur_r 
                    = vlSelfRef.tb_ssm__DOT__dut__DOT__ubuf
                    [(0x3fU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__a))];
                __Vdly__tb_ssm__DOT__dut__DOT__st = 0xeU;
                __Vdly__tb_ssm__DOT__dut__DOT__ui_r 
                    = vlSelfRef.tb_ssm__DOT__dut__DOT__ubuf
                    [(0x3fU & ((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__n) 
                               + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__a)))];
            }
        } else if (((((((((0xeU == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st)) 
                          | (0xfU == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) 
                         | (0x10U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) 
                        | (0x11U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) 
                       | (0x12U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) 
                      | (0x13U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) 
                     | (0x14U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) 
                    | (0x15U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st)))) {
            if ((0xeU == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) {
                __Vdly__tb_ssm__DOT__dut__DOT__mprod 
                    = VL_MULS_III(32, VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__mx)), 
                                  VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__my)));
                __Vdly__tb_ssm__DOT__dut__DOT__st = 0xfU;
            } else if ((0xfU == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) {
                __Vdly__tb_ssm__DOT__dut__DOT__Tp = 
                    (0xffffffffffULL & (((VL_EXTENDS_QI(40,32, vlSelfRef.tb_ssm__DOT__dut__DOT__mprod) 
                                          + VL_EXTENDS_QQ(40,36, vlSelfRef.tb_ssm__DOT__dut__DOT__ur_r)) 
                                         + VL_EXTENDS_QQ(40,36, vlSelfRef.tb_ssm__DOT__dut__DOT__bfr_r)) 
                                        + VL_SHIFTL_QQI(40,40,32, 
                                                        VL_EXTENDS_QI(40,9, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ep_r)), 7U)));
                __Vdly__tb_ssm__DOT__dut__DOT__st = 0x10U;
                __Vdly__tb_ssm__DOT__dut__DOT__mprod 
                    = VL_MULS_III(32, VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__mx)), 
                                  VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__my)));
            } else if ((0x10U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) {
                __Vdly__tb_ssm__DOT__dut__DOT__Tp = 
                    (0xffffffffffULL & (vlSelfRef.tb_ssm__DOT__dut__DOT__Tp 
                                        - VL_EXTENDS_QI(40,32, vlSelfRef.tb_ssm__DOT__dut__DOT__mprod)));
                __Vdly__tb_ssm__DOT__dut__DOT__st = 0x11U;
                __Vdly__tb_ssm__DOT__dut__DOT__mprod 
                    = VL_MULS_III(32, VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__mx)), 
                                  VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__my)));
            } else if ((0x11U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) {
                __Vdly__tb_ssm__DOT__dut__DOT__Tq = 
                    (0xffffffffffULL & (((VL_EXTENDS_QI(40,32, vlSelfRef.tb_ssm__DOT__dut__DOT__mprod) 
                                          + VL_EXTENDS_QQ(40,36, vlSelfRef.tb_ssm__DOT__dut__DOT__ui_r)) 
                                         + VL_EXTENDS_QQ(40,36, vlSelfRef.tb_ssm__DOT__dut__DOT__bfi_r)) 
                                        + VL_SHIFTL_QQI(40,40,32, 
                                                        VL_EXTENDS_QI(40,9, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__eq_r)), 7U)));
                __Vdly__tb_ssm__DOT__dut__DOT__st = 0x12U;
                __Vdly__tb_ssm__DOT__dut__DOT__mprod 
                    = VL_MULS_III(32, VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__mx)), 
                                  VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__my)));
            } else if ((0x12U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) {
                __Vdly__tb_ssm__DOT__dut__DOT__Tq = 
                    (0xffffffffffULL & (vlSelfRef.tb_ssm__DOT__dut__DOT__Tq 
                                        + VL_EXTENDS_QI(40,32, vlSelfRef.tb_ssm__DOT__dut__DOT__mprod)));
                __Vdly__tb_ssm__DOT__dut__DOT__st = 0x13U;
            } else if ((0x13U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) {
                vlSelfRef.tb_ssm__DOT__dut__DOT__s_we = 1U;
                vlSelfRef.tb_ssm__DOT__dut__DOT__s_wa 
                    = vlSelfRef.tb_ssm__DOT__dut__DOT__s_ra;
                vlSelfRef.tb_ssm__DOT__dut__DOT__s_wd 
                    = (((QData)((IData)((((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__eqn) 
                                          << 9U) | (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__epn)))) 
                        << 0x20U) | (QData)((IData)(
                                                    (((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__qn) 
                                                      << 0x10U) 
                                                     | (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__pn)))));
                vlSelfRef.tb_ssm__DOT__dut__DOT__a_we = 1U;
                vlSelfRef.tb_ssm__DOT__dut__DOT__a_wa 
                    = (0xffU & ((IData)(0x80U) + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__a)));
                vlSelfRef.tb_ssm__DOT__dut__DOT__a_wd 
                    = vlSelfRef.tb_ssm__DOT__dut__DOT__pn;
                vlSelfRef.tb_ssm__DOT__tr_valid = 1U;
                vlSelfRef.tb_ssm__DOT__tr_kind = 1U;
                vlSelfRef.tb_ssm__DOT__tr_layer = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
                vlSelfRef.tb_ssm__DOT__tr_v0 = (0xffffffffffULL 
                                                & VL_EXTENDS_QI(40,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__pn)));
                vlSelfRef.tb_ssm__DOT__tr_v1 = (0xffffffffffULL 
                                                & VL_EXTENDS_QI(40,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__qn)));
                vlSelfRef.tb_ssm__DOT__tr_v2 = (0xffffffffffULL 
                                                & VL_EXTENDS_QI(40,9, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__epn)));
                vlSelfRef.tb_ssm__DOT__tr_v3 = (0xffffffffffULL 
                                                & VL_EXTENDS_QI(40,9, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__eqn)));
                __Vdly__tb_ssm__DOT__dut__DOT__st = 0x14U;
                vlSelfRef.tb_ssm__DOT__tr_idx = (0xffU 
                                                 & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__a));
            } else if ((0x14U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) {
                vlSelfRef.tb_ssm__DOT__dut__DOT__a_we = 1U;
                vlSelfRef.tb_ssm__DOT__dut__DOT__a_wa 
                    = (0xffU & ((IData)(0x80U) + ((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__n) 
                                                  + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__a))));
                vlSelfRef.tb_ssm__DOT__dut__DOT__a_wd 
                    = vlSelfRef.tb_ssm__DOT__dut__DOT__qn;
                if (((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__a) 
                     == ((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__n) 
                         - (IData)(1U)))) {
                    __Vtask_tb_ssm__DOT__dut__DOT__setup__46__p_ = 1U;
                    __Vdly__tb_ssm__DOT__dut__DOT__ph = 1U;
                    __Vdly__tb_ssm__DOT__dut__DOT__g_base = 0U;
                    __Vdly__tb_ssm__DOT__dut__DOT__rr = 0U;
                    __Vfunc_tb_ssm__DOT__dut__DOT__f_o__50__kk 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
                    __Vfunc_tb_ssm__DOT__dut__DOT__f_o__50__Vfuncout 
                        = ((0U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_o__50__kk))
                            ? 8U : ((1U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_o__50__kk))
                                     ? 0x20U : 0x40U));
                    __Vdly__tb_ssm__DOT__dut__DOT__nrows 
                        = __Vfunc_tb_ssm__DOT__dut__DOT__f_o__50__Vfuncout;
                    __Vdly__tb_ssm__DOT__dut__DOT__abase = 0x80U;
                    __Vdly__tb_ssm__DOT__dut__DOT__len 
                        = (0x1ffU & VL_SHIFTL_III(9,32,32, 
                                                  VL_EXTEND_II(32,9, 
                                                               ([&]() {
                                        __Vfunc_tb_ssm__DOT__dut__DOT__f_n__51__kk 
                                            = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
                                        __Vfunc_tb_ssm__DOT__dut__DOT__f_n__51__Vfuncout 
                                            = ((0U 
                                                == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_n__51__kk))
                                                ? 0x20U
                                                : (
                                                   (1U 
                                                    == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_n__51__kk))
                                                    ? 0x10U
                                                    : 8U));
                                    }(), (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_n__51__Vfuncout))), 1U));
                    __Vdly__tb_ssm__DOT__dut__DOT__wptr 
                        = ((0U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))
                            ? 0x10U : ((1U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))
                                        ? 0xd2U : 0x292U));
                    __Vdly__tb_ssm__DOT__dut__DOT__st 
                        = ((3U == (IData)(__Vtask_tb_ssm__DOT__dut__DOT__setup__46__p_))
                            ? 6U : 3U);
                } else {
                    __Vdly__tb_ssm__DOT__dut__DOT__a 
                        = (0x1ffU & ((IData)(1U) + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__a)));
                    __Vdly__tb_ssm__DOT__dut__DOT__st = 0xcU;
                }
            } else {
                __Vdly__tb_ssm__DOT__n_samples = (1ULL 
                                                  + vlSelfRef.tb_ssm__DOT__n_samples);
                __Vdly__tb_ssm__DOT__dut__DOT__cnt2 
                    = ((4U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__cnt2))
                        ? 0U : (7U & ((IData)(1U) + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__cnt2))));
                if ((((IData)(1U) + vlSelfRef.tb_ssm__DOT__dut__DOT__wcnt) 
                     == vlSelfRef.tb_ssm__DOT__win)) {
                    __Vtask_tb_ssm__DOT__dut__DOT__setup__55__p_ = 3U;
                    __Vdly__tb_ssm__DOT__dut__DOT__ph = 3U;
                    __Vdly__tb_ssm__DOT__dut__DOT__g_base = 0U;
                    __Vdly__tb_ssm__DOT__dut__DOT__rr = 0U;
                    if ((2U == (IData)(__Vtask_tb_ssm__DOT__dut__DOT__setup__55__p_))) {
                        __Vfunc_tb_ssm__DOT__dut__DOT__f_o__61__kk 
                            = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
                        __Vfunc_tb_ssm__DOT__dut__DOT__f_o__61__Vfuncout 
                            = ((0U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_o__61__kk))
                                ? 8U : ((1U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_o__61__kk))
                                         ? 0x20U : 0x40U));
                        __Vdly__tb_ssm__DOT__dut__DOT__nrows 
                            = __Vfunc_tb_ssm__DOT__dut__DOT__f_o__61__Vfuncout;
                        __Vfunc_tb_ssm__DOT__dut__DOT__f_i__62__kk 
                            = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
                        __Vfunc_tb_ssm__DOT__dut__DOT__f_i__62__Vfuncout 
                            = ((0U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_i__62__kk))
                                ? 1U : ((1U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_i__62__kk))
                                         ? 8U : 0x20U));
                        __Vdly__tb_ssm__DOT__dut__DOT__len 
                            = __Vfunc_tb_ssm__DOT__dut__DOT__f_i__62__Vfuncout;
                        __Vdly__tb_ssm__DOT__dut__DOT__wptr 
                            = ((0U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))
                                ? 0x90U : ((1U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))
                                            ? 0x1d2U
                                            : 0x392U));
                        __Vfunc_tb_ssm__DOT__dut__DOT__f_ain__63__kk 
                            = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
                        __Vfunc_tb_ssm__DOT__dut__DOT__f_ain__63__Vfuncout 
                            = ((0U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_ain__63__kk))
                                ? 0U : ((1U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_ain__63__kk))
                                         ? 0x10U : 0x20U));
                        __Vdly__tb_ssm__DOT__dut__DOT__abase 
                            = __Vfunc_tb_ssm__DOT__dut__DOT__f_ain__63__Vfuncout;
                    } else if ((3U == (IData)(__Vtask_tb_ssm__DOT__dut__DOT__setup__55__p_))) {
                        __Vdly__tb_ssm__DOT__dut__DOT__nrows = 0x40U;
                        __Vdly__tb_ssm__DOT__dut__DOT__len = 0U;
                    } else {
                        __Vdly__tb_ssm__DOT__dut__DOT__nrows = 0x23U;
                        __Vdly__tb_ssm__DOT__dut__DOT__len = 0x40U;
                        __Vdly__tb_ssm__DOT__dut__DOT__wptr = 0x592U;
                        __Vdly__tb_ssm__DOT__dut__DOT__abase = 0xc0U;
                    }
                    __Vdly__tb_ssm__DOT__dut__DOT__st 
                        = ((3U == (IData)(__Vtask_tb_ssm__DOT__dut__DOT__setup__55__p_))
                            ? 6U : 3U);
                } else {
                    __Vdly__tb_ssm__DOT__dut__DOT__st = 0U;
                }
                __Vdly__tb_ssm__DOT__dut__DOT__wcnt 
                    = ((IData)(1U) + vlSelfRef.tb_ssm__DOT__dut__DOT__wcnt);
            }
        } else {
            __Vdly__tb_ssm__DOT__dut__DOT__st = 0U;
        }
    }
    vlSelfRef.tb_ssm__DOT__in_cmd = __Vdly__tb_ssm__DOT__in_cmd;
    vlSelfRef.tb_ssm__DOT__in_data = __Vdly__tb_ssm__DOT__in_data;
    vlSelfRef.tb_ssm__DOT__cyc_busy = __Vdly__tb_ssm__DOT__cyc_busy;
    vlSelfRef.tb_ssm__DOT__dut__DOT__cnt2 = __Vdly__tb_ssm__DOT__dut__DOT__cnt2;
    vlSelfRef.tb_ssm__DOT__dut__DOT__wcnt = __Vdly__tb_ssm__DOT__dut__DOT__wcnt;
    vlSelfRef.tb_ssm__DOT__in_valid = __Vdly__tb_ssm__DOT__in_valid;
    vlSelfRef.tb_ssm__DOT__dut__DOT__nrows = __Vdly__tb_ssm__DOT__dut__DOT__nrows;
    vlSelfRef.tb_ssm__DOT__dut__DOT__len = __Vdly__tb_ssm__DOT__dut__DOT__len;
    vlSelfRef.tb_ssm__DOT__dut__DOT__rq_x = __Vdly__tb_ssm__DOT__dut__DOT__rq_x;
    vlSelfRef.tb_ssm__DOT__dut__DOT__rq_m = __Vdly__tb_ssm__DOT__dut__DOT__rq_m;
    vlSelfRef.tb_ssm__DOT__out_ready = __Vdly__tb_ssm__DOT__out_ready;
    vlSelfRef.tb_ssm__DOT__dut__DOT__bfr_r = __Vdly__tb_ssm__DOT__dut__DOT__bfr_r;
    vlSelfRef.tb_ssm__DOT__dut__DOT__bfi_r = __Vdly__tb_ssm__DOT__dut__DOT__bfi_r;
    vlSelfRef.tb_ssm__DOT__dut__DOT__ep_r = __Vdly__tb_ssm__DOT__dut__DOT__ep_r;
    vlSelfRef.tb_ssm__DOT__dut__DOT__eq_r = __Vdly__tb_ssm__DOT__dut__DOT__eq_r;
    vlSelfRef.tb_ssm__DOT__dut__DOT__ur_r = __Vdly__tb_ssm__DOT__dut__DOT__ur_r;
    vlSelfRef.tb_ssm__DOT__dut__DOT__ui_r = __Vdly__tb_ssm__DOT__dut__DOT__ui_r;
    vlSelfRef.tb_ssm__DOT__dut__DOT__mprod = __Vdly__tb_ssm__DOT__dut__DOT__mprod;
    vlSelfRef.tb_ssm__DOT__n_samples = __Vdly__tb_ssm__DOT__n_samples;
    if (__VdlySet__tb_ssm__DOT__dut__DOT__ubuf__v0) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__ubuf[__VdlyDim0__tb_ssm__DOT__dut__DOT__ubuf__v0] 
            = __VdlyVal__tb_ssm__DOT__dut__DOT__ubuf__v0;
    }
    vlSelfRef.tb_ssm__DOT__out_valid = __Vdly__tb_ssm__DOT__out_valid;
    if (__VdlySet__tb_ssm__DOT__dut__DOT__pacc__v0) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__pacc[0U] = 0U;
    }
    if (__VdlySet__tb_ssm__DOT__dut__DOT__pacc__v1) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__pacc[1U] = 0U;
    }
    if (__VdlySet__tb_ssm__DOT__dut__DOT__pacc__v2) {
        IData/*31:0*/ __Vilp1;
        __Vilp1 = 2U;
        while ((__Vilp1 <= 0x3fU)) {
            vlSelfRef.tb_ssm__DOT__dut__DOT__pacc[__Vilp1] = 0U;
            __Vilp1 = ((IData)(1U) + __Vilp1);
        }
    }
    if (__VdlySet__tb_ssm__DOT__dut__DOT__pacc__v64) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__pacc[__VdlyDim0__tb_ssm__DOT__dut__DOT__pacc__v64] 
            = __VdlyVal__tb_ssm__DOT__dut__DOT__pacc__v64;
    }
    if (__VdlySet__tb_ssm__DOT__dut__DOT__pacc__v65) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__pacc[__VdlyDim0__tb_ssm__DOT__dut__DOT__pacc__v65] = 0U;
    }
    if (__VdlySet__tb_ssm__DOT__dut__DOT__acc__v0) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__acc[0U] = __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v0;
        vlSelfRef.tb_ssm__DOT__dut__DOT__acc[1U] = __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v1;
        vlSelfRef.tb_ssm__DOT__dut__DOT__acc[2U] = __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v2;
        vlSelfRef.tb_ssm__DOT__dut__DOT__acc[3U] = __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v3;
    }
    if (__VdlySet__tb_ssm__DOT__dut__DOT__acc__v4) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__acc[0U] = 0U;
    }
    if (__VdlySet__tb_ssm__DOT__dut__DOT__acc__v5) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__acc[1U] = 0U;
        vlSelfRef.tb_ssm__DOT__dut__DOT__acc[2U] = 0U;
        vlSelfRef.tb_ssm__DOT__dut__DOT__acc[3U] = 0U;
    }
    vlSelfRef.tb_ssm__DOT__dut__DOT__ph = __Vdly__tb_ssm__DOT__dut__DOT__ph;
    if (__VdlySet__tb_ssm__DOT__dut__DOT__ybuf__v0) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__ybuf[__VdlyDim0__tb_ssm__DOT__dut__DOT__ybuf__v0] 
            = __VdlyVal__tb_ssm__DOT__dut__DOT__ybuf__v0;
    }
    if (__VdlySet__tb_ssm__DOT__dut__DOT__ybuf__v1) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__ybuf[__VdlyDim0__tb_ssm__DOT__dut__DOT__ybuf__v1] 
            = __VdlyVal__tb_ssm__DOT__dut__DOT__ybuf__v1;
    }
    vlSelfRef.tb_ssm__DOT__dut__DOT__a = __Vdly__tb_ssm__DOT__dut__DOT__a;
    vlSelfRef.tb_ssm__DOT__dut__DOT__g_base = __Vdly__tb_ssm__DOT__dut__DOT__g_base;
    vlSelfRef.tb_ssm__DOT__dut__DOT__st = __Vdly__tb_ssm__DOT__dut__DOT__st;
    vlSelfRef.tb_ssm__DOT__dut__DOT__rr = __Vdly__tb_ssm__DOT__dut__DOT__rr;
    vlSelfRef.tb_ssm__DOT__dut__DOT__Tp = __Vdly__tb_ssm__DOT__dut__DOT__Tp;
    vlSelfRef.tb_ssm__DOT__dut__DOT__Tq = __Vdly__tb_ssm__DOT__dut__DOT__Tq;
    vlSelfRef.tb_ssm__DOT__dut__DOT__w_rd = ((0x7d1U 
                                              >= (0x7ffU 
                                                  & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__wptr)))
                                              ? vlSelfRef.tb_ssm__DOT__dut__DOT__u_w__DOT__m
                                             [(0x7ffU 
                                               & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__wptr))]
                                              : 0U);
    vlSelfRef.tb_ssm__DOT__dut__DOT__pst_rd = vlSelfRef.tb_ssm__DOT__dut__DOT__u_pst__DOT__m
        [(0x3fU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__pst_ra))];
    vlSelfRef.tb_ssm__DOT__dut__DOT__pbf_rd[0U] = vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m
        [(0x3fU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__pst_ra))][0U];
    vlSelfRef.tb_ssm__DOT__dut__DOT__pbf_rd[1U] = vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m
        [(0x3fU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__pst_ra))][1U];
    vlSelfRef.tb_ssm__DOT__dut__DOT__pbf_rd[2U] = vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m
        [(0x3fU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__pst_ra))][2U];
    vlSelfRef.tb_ssm__DOT__dut__DOT__s_rd = vlSelfRef.tb_ssm__DOT__dut__DOT__u_s__DOT__m
        [vlSelfRef.tb_ssm__DOT__dut__DOT__s_ra];
    vlSelfRef.tb_ssm__DOT__in_ready = ((~ (IData)(vlSelfRef.tb_ssm__DOT__out_valid)) 
                                       & (0U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st)));
    if ((0xeU == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__mx = vlSelfRef.tb_ssm__DOT__dut__DOT__ar_r;
        vlSelfRef.tb_ssm__DOT__dut__DOT__my = vlSelfRef.tb_ssm__DOT__dut__DOT__p_r;
    } else if ((0xfU == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__mx = vlSelfRef.tb_ssm__DOT__dut__DOT__ai_r;
        vlSelfRef.tb_ssm__DOT__dut__DOT__my = vlSelfRef.tb_ssm__DOT__dut__DOT__q_r;
    } else if ((0x10U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__mx = vlSelfRef.tb_ssm__DOT__dut__DOT__ar_r;
        vlSelfRef.tb_ssm__DOT__dut__DOT__my = vlSelfRef.tb_ssm__DOT__dut__DOT__q_r;
    } else {
        vlSelfRef.tb_ssm__DOT__dut__DOT__mx = vlSelfRef.tb_ssm__DOT__dut__DOT__ai_r;
        vlSelfRef.tb_ssm__DOT__dut__DOT__my = vlSelfRef.tb_ssm__DOT__dut__DOT__p_r;
    }
    vlSelfRef.tb_ssm__DOT__dut__DOT__a_rd = vlSelfRef.tb_ssm__DOT__dut__DOT__u_a__DOT__m
        [(0xffU & ((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__abase) 
                   + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__j)))];
    vlSelfRef.tb_ssm__DOT__dut__DOT__acc_r = vlSelfRef.tb_ssm__DOT__dut__DOT__acc
        [(3U & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__rr))];
    vlSelfRef.tb_ssm__DOT__dut__DOT__bh_rd = vlSelfRef.tb_ssm__DOT__dut__DOT__u_bh__DOT__m
        [(0x3fU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__R))];
    tb_ssm__DOT__dut__DOT____VdfgRegularize_he971cd7c_4_1 
        = (0xffffffffffULL & ((0x1ffffffffffffffULL 
                               & (((1U & (IData)((vlSelfRef.tb_ssm__DOT__dut__DOT__rq_p 
                                                  >> 0x38U)))
                                    ? (- vlSelfRef.tb_ssm__DOT__dut__DOT__rq_p)
                                    : vlSelfRef.tb_ssm__DOT__dut__DOT__rq_p) 
                                  + VL_SHIFTL_QQI(57,57,32, 1ULL, 
                                                  ((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__rq_s) 
                                                   - (IData)(1U))))) 
                              >> (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__rq_s)));
    __Vfunc_tb_ssm__DOT__dut__DOT__rnd_sat__1__T = vlSelfRef.tb_ssm__DOT__dut__DOT__Tp;
    tb_ssm__DOT__dut__DOT__rnd_sat__Vstatic__mg = (0xffffffffffULL 
                                                   & ((1U 
                                                       & (IData)(
                                                                 (__Vfunc_tb_ssm__DOT__dut__DOT__rnd_sat__1__T 
                                                                  >> 0x27U)))
                                                       ? 
                                                      (- __Vfunc_tb_ssm__DOT__dut__DOT__rnd_sat__1__T)
                                                       : __Vfunc_tb_ssm__DOT__dut__DOT__rnd_sat__1__T));
    tb_ssm__DOT__dut__DOT__rnd_sat__Vstatic__r = (0xffffffffffULL 
                                                  & VL_SHIFTR_QQI(40,40,32, 
                                                                  (0xffffffffffULL 
                                                                   & (0x4000ULL 
                                                                      + tb_ssm__DOT__dut__DOT__rnd_sat__Vstatic__mg)), 0xfU));
    tb_ssm__DOT__dut__DOT__rnd_sat__Vstatic__u = (0xffffffffffULL 
                                                  & ((1U 
                                                      & (IData)(
                                                                (__Vfunc_tb_ssm__DOT__dut__DOT__rnd_sat__1__T 
                                                                 >> 0x27U)))
                                                      ? 
                                                     (- tb_ssm__DOT__dut__DOT__rnd_sat__Vstatic__r)
                                                      : tb_ssm__DOT__dut__DOT__rnd_sat__Vstatic__r));
    __Vfunc_tb_ssm__DOT__dut__DOT__sat16__2__v = tb_ssm__DOT__dut__DOT__rnd_sat__Vstatic__u;
    __Vfunc_tb_ssm__DOT__dut__DOT__sat16__2__Vfuncout 
        = (VL_LTS_IQQ(40, 0x7fffULL, __Vfunc_tb_ssm__DOT__dut__DOT__sat16__2__v)
            ? 0x7fffU : (VL_GTS_IQQ(40, 0xffffff8000ULL, __Vfunc_tb_ssm__DOT__dut__DOT__sat16__2__v)
                          ? 0x8000U : (0xffffU & (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__sat16__2__v))));
    __Vfunc_tb_ssm__DOT__dut__DOT__rnd_sat__1__Vfuncout 
        = __Vfunc_tb_ssm__DOT__dut__DOT__sat16__2__Vfuncout;
    vlSelfRef.tb_ssm__DOT__dut__DOT__pn = __Vfunc_tb_ssm__DOT__dut__DOT__rnd_sat__1__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__rnd_sat__3__T = vlSelfRef.tb_ssm__DOT__dut__DOT__Tq;
    tb_ssm__DOT__dut__DOT__rnd_sat__Vstatic__mg = (0xffffffffffULL 
                                                   & ((1U 
                                                       & (IData)(
                                                                 (__Vfunc_tb_ssm__DOT__dut__DOT__rnd_sat__3__T 
                                                                  >> 0x27U)))
                                                       ? 
                                                      (- __Vfunc_tb_ssm__DOT__dut__DOT__rnd_sat__3__T)
                                                       : __Vfunc_tb_ssm__DOT__dut__DOT__rnd_sat__3__T));
    tb_ssm__DOT__dut__DOT__rnd_sat__Vstatic__r = (0xffffffffffULL 
                                                  & VL_SHIFTR_QQI(40,40,32, 
                                                                  (0xffffffffffULL 
                                                                   & (0x4000ULL 
                                                                      + tb_ssm__DOT__dut__DOT__rnd_sat__Vstatic__mg)), 0xfU));
    tb_ssm__DOT__dut__DOT__rnd_sat__Vstatic__u = (0xffffffffffULL 
                                                  & ((1U 
                                                      & (IData)(
                                                                (__Vfunc_tb_ssm__DOT__dut__DOT__rnd_sat__3__T 
                                                                 >> 0x27U)))
                                                      ? 
                                                     (- tb_ssm__DOT__dut__DOT__rnd_sat__Vstatic__r)
                                                      : tb_ssm__DOT__dut__DOT__rnd_sat__Vstatic__r));
    __Vfunc_tb_ssm__DOT__dut__DOT__sat16__4__v = tb_ssm__DOT__dut__DOT__rnd_sat__Vstatic__u;
    __Vfunc_tb_ssm__DOT__dut__DOT__sat16__4__Vfuncout 
        = (VL_LTS_IQQ(40, 0x7fffULL, __Vfunc_tb_ssm__DOT__dut__DOT__sat16__4__v)
            ? 0x7fffU : (VL_GTS_IQQ(40, 0xffffff8000ULL, __Vfunc_tb_ssm__DOT__dut__DOT__sat16__4__v)
                          ? 0x8000U : (0xffffU & (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__sat16__4__v))));
    __Vfunc_tb_ssm__DOT__dut__DOT__rnd_sat__3__Vfuncout 
        = __Vfunc_tb_ssm__DOT__dut__DOT__sat16__4__Vfuncout;
    vlSelfRef.tb_ssm__DOT__dut__DOT__qn = __Vfunc_tb_ssm__DOT__dut__DOT__rnd_sat__3__Vfuncout;
    vlSelfRef.tb_ssm__DOT__dut__DOT__po_rd[0U] = vlSelfRef.tb_ssm__DOT__dut__DOT__u_po__DOT__m
        [(0x7fU & (((0U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))
                     ? 0U : ((1U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))
                              ? 8U : 0x28U)) + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT____VdfgRegularize_he971cd7c_0_2)))][0U];
    vlSelfRef.tb_ssm__DOT__dut__DOT__po_rd[1U] = vlSelfRef.tb_ssm__DOT__dut__DOT__u_po__DOT__m
        [(0x7fU & (((0U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))
                     ? 0U : ((1U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))
                              ? 8U : 0x28U)) + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT____VdfgRegularize_he971cd7c_0_2)))][1U];
    vlSelfRef.tb_ssm__DOT__dut__DOT__po_rd[2U] = vlSelfRef.tb_ssm__DOT__dut__DOT__u_po__DOT__m
        [(0x7fU & (((0U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))
                     ? 0U : ((1U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))
                              ? 8U : 0x28U)) + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT____VdfgRegularize_he971cd7c_0_2)))][2U];
    vlSelfRef.tb_ssm__DOT__dut__DOT__po_rd[3U] = vlSelfRef.tb_ssm__DOT__dut__DOT__u_po__DOT__m
        [(0x7fU & (((0U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))
                     ? 0U : ((1U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))
                              ? 8U : 0x28U)) + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT____VdfgRegularize_he971cd7c_0_2)))][3U];
    vlSelfRef.tb_ssm__DOT__dut__DOT__wptr = __Vdly__tb_ssm__DOT__dut__DOT__wptr;
    if (__VdlySet__tb_ssm__DOT__dut__DOT__u_s__DOT__m__v0) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__u_s__DOT__m[__VdlyDim0__tb_ssm__DOT__dut__DOT__u_s__DOT__m__v0] 
            = __VdlyVal__tb_ssm__DOT__dut__DOT__u_s__DOT__m__v0;
    }
    vlSelfRef.tb_ssm__DOT__dut__DOT__abase = __Vdly__tb_ssm__DOT__dut__DOT__abase;
    vlSelfRef.tb_ssm__DOT__dut__DOT__j = __Vdly__tb_ssm__DOT__dut__DOT__j;
    if (__VdlySet__tb_ssm__DOT__dut__DOT__u_a__DOT__m__v0) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__u_a__DOT__m[__VdlyDim0__tb_ssm__DOT__dut__DOT__u_a__DOT__m__v0] 
            = __VdlyVal__tb_ssm__DOT__dut__DOT__u_a__DOT__m__v0;
    }
    vlSelfRef.tb_ssm__DOT__dut__DOT__R = (0x1ffU & 
                                          ((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__g_base) 
                                           + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__rr)));
    vlSelfRef.tb_ssm__DOT__dut__DOT__rq_res = (0xffffffffffULL 
                                               & ((1U 
                                                   & (IData)(
                                                             (vlSelfRef.tb_ssm__DOT__dut__DOT__rq_p 
                                                              >> 0x38U)))
                                                   ? 
                                                  (- tb_ssm__DOT__dut__DOT____VdfgRegularize_he971cd7c_4_1)
                                                   : tb_ssm__DOT__dut__DOT____VdfgRegularize_he971cd7c_4_1));
    __Vfunc_tb_ssm__DOT__dut__DOT__rcode__5__s = vlSelfRef.tb_ssm__DOT__dut__DOT__pn;
    __Vfunc_tb_ssm__DOT__dut__DOT__rcode__5__T = vlSelfRef.tb_ssm__DOT__dut__DOT__Tp;
    tb_ssm__DOT__dut__DOT__rcode__Vstatic__d = (0xffffffffffULL 
                                                & (__Vfunc_tb_ssm__DOT__dut__DOT__rcode__5__T 
                                                   - 
                                                   VL_SHIFTL_QQI(40,40,32, 
                                                                 (((QData)((IData)(
                                                                                (0xffffffU 
                                                                                & (- (IData)(
                                                                                (1U 
                                                                                & ((IData)(__Vfunc_tb_ssm__DOT__dut__DOT__rcode__5__s) 
                                                                                >> 0xfU))))))) 
                                                                   << 0x10U) 
                                                                  | (QData)((IData)(__Vfunc_tb_ssm__DOT__dut__DOT__rcode__5__s))), 0xfU)));
    tb_ssm__DOT__dut__DOT__rcode__Vstatic__c = (0xffffffffffULL 
                                                & VL_SHIFTRS_QQI(40,40,32, tb_ssm__DOT__dut__DOT__rcode__Vstatic__d, 7U));
    __Vfunc_tb_ssm__DOT__dut__DOT__rcode__5__Vfuncout 
        = (VL_LTS_IQQ(40, 0x80ULL, tb_ssm__DOT__dut__DOT__rcode__Vstatic__c)
            ? 0x80U : (VL_GTS_IQQ(40, 0xffffffff80ULL, tb_ssm__DOT__dut__DOT__rcode__Vstatic__c)
                        ? 0x180U : (0x1ffU & (IData)(tb_ssm__DOT__dut__DOT__rcode__Vstatic__c))));
    vlSelfRef.tb_ssm__DOT__dut__DOT__epn = __Vfunc_tb_ssm__DOT__dut__DOT__rcode__5__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__rcode__6__s = vlSelfRef.tb_ssm__DOT__dut__DOT__qn;
    __Vfunc_tb_ssm__DOT__dut__DOT__rcode__6__T = vlSelfRef.tb_ssm__DOT__dut__DOT__Tq;
    tb_ssm__DOT__dut__DOT__rcode__Vstatic__d = (0xffffffffffULL 
                                                & (__Vfunc_tb_ssm__DOT__dut__DOT__rcode__6__T 
                                                   - 
                                                   VL_SHIFTL_QQI(40,40,32, 
                                                                 (((QData)((IData)(
                                                                                (0xffffffU 
                                                                                & (- (IData)(
                                                                                (1U 
                                                                                & ((IData)(__Vfunc_tb_ssm__DOT__dut__DOT__rcode__6__s) 
                                                                                >> 0xfU))))))) 
                                                                   << 0x10U) 
                                                                  | (QData)((IData)(__Vfunc_tb_ssm__DOT__dut__DOT__rcode__6__s))), 0xfU)));
    tb_ssm__DOT__dut__DOT__rcode__Vstatic__c = (0xffffffffffULL 
                                                & VL_SHIFTRS_QQI(40,40,32, tb_ssm__DOT__dut__DOT__rcode__Vstatic__d, 7U));
    __Vfunc_tb_ssm__DOT__dut__DOT__rcode__6__Vfuncout 
        = (VL_LTS_IQQ(40, 0x80ULL, tb_ssm__DOT__dut__DOT__rcode__Vstatic__c)
            ? 0x80U : (VL_GTS_IQQ(40, 0xffffffff80ULL, tb_ssm__DOT__dut__DOT__rcode__Vstatic__c)
                        ? 0x180U : (0x1ffU & (IData)(tb_ssm__DOT__dut__DOT__rcode__Vstatic__c))));
    vlSelfRef.tb_ssm__DOT__dut__DOT__eqn = __Vfunc_tb_ssm__DOT__dut__DOT__rcode__6__Vfuncout;
    vlSelfRef.tb_ssm__DOT__dut__DOT__k = __Vdly__tb_ssm__DOT__dut__DOT__k;
    __Vfunc_tb_ssm__DOT__dut__DOT__sat16__7__v = vlSelfRef.tb_ssm__DOT__dut__DOT__rq_res;
    __Vfunc_tb_ssm__DOT__dut__DOT__sat16__7__Vfuncout 
        = (VL_LTS_IQQ(40, 0x7fffULL, __Vfunc_tb_ssm__DOT__dut__DOT__sat16__7__v)
            ? 0x7fffU : (VL_GTS_IQQ(40, 0xffffff8000ULL, __Vfunc_tb_ssm__DOT__dut__DOT__sat16__7__v)
                          ? 0x8000U : (0xffffU & (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__sat16__7__v))));
    vlSelfRef.tb_ssm__DOT__dut__DOT__ysat = __Vfunc_tb_ssm__DOT__dut__DOT__sat16__7__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__sat16__8__v = (0xffffffffffULL 
                                                  & ((((QData)((IData)(
                                                                       (0xffffffU 
                                                                        & (- (IData)(
                                                                                (1U 
                                                                                & (vlSelfRef.tb_ssm__DOT__dut__DOT__ybuf
                                                                                [
                                                                                (0x3fU 
                                                                                & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__R))] 
                                                                                >> 0xfU))))))) 
                                                       << 0x10U) 
                                                      | (QData)((IData)(
                                                                        vlSelfRef.tb_ssm__DOT__dut__DOT__ybuf
                                                                        [
                                                                        (0x3fU 
                                                                         & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__R))]))) 
                                                     + vlSelfRef.tb_ssm__DOT__dut__DOT__rq_res));
    __Vfunc_tb_ssm__DOT__dut__DOT__sat16__8__Vfuncout 
        = (VL_LTS_IQQ(40, 0x7fffULL, __Vfunc_tb_ssm__DOT__dut__DOT__sat16__8__v)
            ? 0x7fffU : (VL_GTS_IQQ(40, 0xffffff8000ULL, __Vfunc_tb_ssm__DOT__dut__DOT__sat16__8__v)
                          ? 0x8000U : (0xffffU & (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__sat16__8__v))));
    vlSelfRef.tb_ssm__DOT__dut__DOT__onew = __Vfunc_tb_ssm__DOT__dut__DOT__sat16__8__Vfuncout;
    vlSelfRef.tb_ssm__DOT__dut__DOT__s_ra = (0x3fU 
                                             & (((0U 
                                                  == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))
                                                  ? 0U
                                                  : 
                                                 ((1U 
                                                   == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))
                                                   ? 0x20U
                                                   : 0x30U)) 
                                                + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__a)));
    __Vfunc_tb_ssm__DOT__dut__DOT__f_n__0__kk = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_n__0__Vfuncout 
        = ((0U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_n__0__kk))
            ? 0x20U : ((1U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_n__0__kk))
                        ? 0x10U : 8U));
    vlSelfRef.tb_ssm__DOT__dut__DOT__n = __Vfunc_tb_ssm__DOT__dut__DOT__f_n__0__Vfuncout;
    vlSelfRef.tb_ssm__DOT__dut__DOT____VdfgRegularize_he971cd7c_0_2 
        = (0x7fU & (((0xcU <= (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st)) 
                     & (0x14U >= (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st)))
                     ? (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__a)
                     : ((0U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ph))
                         ? (((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__R) 
                             >= (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__n))
                             ? ((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__R) 
                                - (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__n))
                             : (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__R))
                         : (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__R))));
    vlSelfRef.tb_ssm__DOT__dut__DOT__pst_ra = (0x7fU 
                                               & (((0U 
                                                    == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))
                                                    ? 0U
                                                    : 
                                                   ((1U 
                                                     == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))
                                                     ? 0x20U
                                                     : 0x30U)) 
                                                  + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT____VdfgRegularize_he971cd7c_0_2)));
}

void Vtb_ssm___024root___timing_resume(Vtb_ssm___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_ssm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ssm___024root___timing_resume\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_h4910e8ad__0.resume(
                                                   "@(posedge tb_ssm.clk)");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtb_ssm___024root___timing_commit(Vtb_ssm___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_ssm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ssm___024root___timing_commit\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((! (1ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_h4910e8ad__0.commit(
                                                   "@(posedge tb_ssm.clk)");
    }
}

void Vtb_ssm___024root___eval_triggers__act(Vtb_ssm___024root* vlSelf);

bool Vtb_ssm___024root___eval_phase__act(Vtb_ssm___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_ssm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ssm___024root___eval_phase__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<2> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_ssm___024root___eval_triggers__act(vlSelf);
    Vtb_ssm___024root___timing_commit(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vtb_ssm___024root___timing_resume(vlSelf);
        Vtb_ssm___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_ssm___024root___eval_phase__nba(Vtb_ssm___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_ssm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ssm___024root___eval_phase__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_ssm___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_ssm___024root___dump_triggers__nba(Vtb_ssm___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_ssm___024root___dump_triggers__act(Vtb_ssm___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_ssm___024root___eval(Vtb_ssm___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_ssm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ssm___024root___eval\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtb_ssm___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("/home/harshan/research/r25_native_numerical_hardware_qualification/rtl/ssm/tb_ssm.v", 5, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_ssm___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("/home/harshan/research/r25_native_numerical_hardware_qualification/rtl/ssm/tb_ssm.v", 5, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vtb_ssm___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vtb_ssm___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_ssm___024root___eval_debug_assertions(Vtb_ssm___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_ssm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ssm___024root___eval_debug_assertions\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
