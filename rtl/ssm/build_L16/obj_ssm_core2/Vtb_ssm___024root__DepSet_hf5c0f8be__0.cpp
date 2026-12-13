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
        VL_FINISH_MT("/home/harshan/research/r25_native_numerical_hardware_qualification/rtl/ssm/tb_ssm.v", 19, "");
    }
    if (VL_UNLIKELY((! VL_VALUEPLUSARGS_INW(1024, std::string{"trace=%s"}, 
                                            vlSelfRef.tb_ssm__DOT__tf)))) {
        VL_FINISH_MT("/home/harshan/research/r25_native_numerical_hardware_qualification/rtl/ssm/tb_ssm.v", 19, "");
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
                                                         22);
    co_await vlSelfRef.__VtrigSched_h4910e8ad__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_ssm.clk)", 
                                                         "/home/harshan/research/r25_native_numerical_hardware_qualification/rtl/ssm/tb_ssm.v", 
                                                         22);
    co_await vlSelfRef.__VtrigSched_h4910e8ad__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_ssm.clk)", 
                                                         "/home/harshan/research/r25_native_numerical_hardware_qualification/rtl/ssm/tb_ssm.v", 
                                                         22);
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
    SData/*8:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_n__0__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_n__0__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_n__0__kk;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_n__0__kk = 0;
    SData/*15:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__sat16__1__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__sat16__1__Vfuncout = 0;
    QData/*39:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__sat16__1__v;
    __Vfunc_tb_ssm__DOT__dut__DOT__sat16__1__v = 0;
    SData/*15:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__sat16__2__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__sat16__2__Vfuncout = 0;
    QData/*39:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__sat16__2__v;
    __Vfunc_tb_ssm__DOT__dut__DOT__sat16__2__v = 0;
    SData/*15:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__sat16__3__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__sat16__3__Vfuncout = 0;
    QData/*39:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__sat16__3__v;
    __Vfunc_tb_ssm__DOT__dut__DOT__sat16__3__v = 0;
    SData/*15:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__sat16__4__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__sat16__4__Vfuncout = 0;
    QData/*39:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__sat16__4__v;
    __Vfunc_tb_ssm__DOT__dut__DOT__sat16__4__v = 0;
    SData/*8:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__clamp9__5__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__clamp9__5__Vfuncout = 0;
    QData/*39:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__clamp9__5__c;
    __Vfunc_tb_ssm__DOT__dut__DOT__clamp9__5__c = 0;
    SData/*8:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__clamp9__6__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__clamp9__6__Vfuncout = 0;
    QData/*39:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__clamp9__6__c;
    __Vfunc_tb_ssm__DOT__dut__DOT__clamp9__6__c = 0;
    CData/*2:0*/ __Vtask_tb_ssm__DOT__dut__DOT__setup__7__p_;
    __Vtask_tb_ssm__DOT__dut__DOT__setup__7__p_ = 0;
    SData/*8:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_o__12__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_o__12__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_o__12__kk;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_o__12__kk = 0;
    SData/*8:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_i__13__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_i__13__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_i__13__kk;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_i__13__kk = 0;
    SData/*8:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_n__15__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_n__15__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_n__15__kk;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_n__15__kk = 0;
    SData/*8:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_i__16__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_i__16__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_i__16__kk;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_i__16__kk = 0;
    CData/*2:0*/ __Vtask_tb_ssm__DOT__dut__DOT__setup__21__p_;
    __Vtask_tb_ssm__DOT__dut__DOT__setup__21__p_ = 0;
    SData/*8:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_o__26__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_o__26__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_o__26__kk;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_o__26__kk = 0;
    SData/*8:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_i__27__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_i__27__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_i__27__kk;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_i__27__kk = 0;
    CData/*2:0*/ __Vtask_tb_ssm__DOT__dut__DOT__setup__28__p_;
    __Vtask_tb_ssm__DOT__dut__DOT__setup__28__p_ = 0;
    SData/*8:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_o__33__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_o__33__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_o__33__kk;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_o__33__kk = 0;
    SData/*8:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_i__34__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_i__34__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_i__34__kk;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_i__34__kk = 0;
    CData/*2:0*/ __Vtask_tb_ssm__DOT__dut__DOT__setup__35__p_;
    __Vtask_tb_ssm__DOT__dut__DOT__setup__35__p_ = 0;
    SData/*8:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_o__38__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_o__38__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_o__38__kk;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_o__38__kk = 0;
    SData/*8:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_n__39__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_n__39__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_n__39__kk;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_n__39__kk = 0;
    CData/*2:0*/ __Vtask_tb_ssm__DOT__dut__DOT__setup__42__p_;
    __Vtask_tb_ssm__DOT__dut__DOT__setup__42__p_ = 0;
    SData/*8:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_o__47__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_o__47__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_o__47__kk;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_o__47__kk = 0;
    SData/*8:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_i__48__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_i__48__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_ssm__DOT__dut__DOT__f_i__48__kk;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_i__48__kk = 0;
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
    CData/*0:0*/ __Vdly__tb_ssm__DOT__dut__DOT__sg4;
    __Vdly__tb_ssm__DOT__dut__DOT__sg4 = 0;
    SData/*8:0*/ __Vdly__tb_ssm__DOT__dut__DOT__R2;
    __Vdly__tb_ssm__DOT__dut__DOT__R2 = 0;
    CData/*0:0*/ __Vdly__tb_ssm__DOT__dut__DOT__pv1;
    __Vdly__tb_ssm__DOT__dut__DOT__pv1 = 0;
    IData/*31:0*/ __Vdly__tb_ssm__DOT__dut__DOT__x1;
    __Vdly__tb_ssm__DOT__dut__DOT__x1 = 0;
    SData/*8:0*/ __Vdly__tb_ssm__DOT__dut__DOT__pi;
    __Vdly__tb_ssm__DOT__dut__DOT__pi = 0;
    CData/*0:0*/ __Vdly__tb_ssm__DOT__dut__DOT__pv2;
    __Vdly__tb_ssm__DOT__dut__DOT__pv2 = 0;
    CData/*0:0*/ __Vdly__tb_ssm__DOT__dut__DOT__pv3;
    __Vdly__tb_ssm__DOT__dut__DOT__pv3 = 0;
    CData/*0:0*/ __Vdly__tb_ssm__DOT__dut__DOT__pv4;
    __Vdly__tb_ssm__DOT__dut__DOT__pv4 = 0;
    CData/*0:0*/ __Vdly__tb_ssm__DOT__dut__DOT__pv5;
    __Vdly__tb_ssm__DOT__dut__DOT__pv5 = 0;
    CData/*0:0*/ __Vdly__tb_ssm__DOT__dut__DOT__rv1;
    __Vdly__tb_ssm__DOT__dut__DOT__rv1 = 0;
    SData/*8:0*/ __Vdly__tb_ssm__DOT__dut__DOT__a1;
    __Vdly__tb_ssm__DOT__dut__DOT__a1 = 0;
    SData/*8:0*/ __Vdly__tb_ssm__DOT__dut__DOT__ra;
    __Vdly__tb_ssm__DOT__dut__DOT__ra = 0;
    CData/*0:0*/ __Vdly__tb_ssm__DOT__dut__DOT__rv2;
    __Vdly__tb_ssm__DOT__dut__DOT__rv2 = 0;
    CData/*0:0*/ __Vdly__tb_ssm__DOT__dut__DOT__rv3;
    __Vdly__tb_ssm__DOT__dut__DOT__rv3 = 0;
    CData/*0:0*/ __Vdly__tb_ssm__DOT__dut__DOT__rv4;
    __Vdly__tb_ssm__DOT__dut__DOT__rv4 = 0;
    CData/*0:0*/ __Vdly__tb_ssm__DOT__dut__DOT__rv5;
    __Vdly__tb_ssm__DOT__dut__DOT__rv5 = 0;
    CData/*0:0*/ __Vdly__tb_ssm__DOT__dut__DOT__rv6;
    __Vdly__tb_ssm__DOT__dut__DOT__rv6 = 0;
    CData/*0:0*/ __Vdly__tb_ssm__DOT__dut__DOT__rv7;
    __Vdly__tb_ssm__DOT__dut__DOT__rv7 = 0;
    CData/*0:0*/ __Vdly__tb_ssm__DOT__dut__DOT__rv8;
    __Vdly__tb_ssm__DOT__dut__DOT__rv8 = 0;
    CData/*3:0*/ __Vdly__tb_ssm__DOT__dut__DOT__st;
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
    SData/*8:0*/ __Vdly__tb_ssm__DOT__dut__DOT__pcnt;
    __Vdly__tb_ssm__DOT__dut__DOT__pcnt = 0;
    CData/*2:0*/ __Vdly__tb_ssm__DOT__dut__DOT__cnt2;
    __Vdly__tb_ssm__DOT__dut__DOT__cnt2 = 0;
    IData/*31:0*/ __Vdly__tb_ssm__DOT__dut__DOT__wcnt;
    __Vdly__tb_ssm__DOT__dut__DOT__wcnt = 0;
    CData/*2:0*/ __Vdly__tb_ssm__DOT__dut__DOT__ph;
    __Vdly__tb_ssm__DOT__dut__DOT__ph = 0;
    SData/*8:0*/ __Vdly__tb_ssm__DOT__dut__DOT__g_base;
    __Vdly__tb_ssm__DOT__dut__DOT__g_base = 0;
    SData/*8:0*/ __Vdly__tb_ssm__DOT__dut__DOT__nrows;
    __Vdly__tb_ssm__DOT__dut__DOT__nrows = 0;
    SData/*8:0*/ __Vdly__tb_ssm__DOT__dut__DOT__len;
    __Vdly__tb_ssm__DOT__dut__DOT__len = 0;
    SData/*12:0*/ __Vdly__tb_ssm__DOT__dut__DOT__wptr;
    __Vdly__tb_ssm__DOT__dut__DOT__wptr = 0;
    SData/*8:0*/ __Vdly__tb_ssm__DOT__dut__DOT__j;
    __Vdly__tb_ssm__DOT__dut__DOT__j = 0;
    SData/*8:0*/ __Vdly__tb_ssm__DOT__dut__DOT__sbase;
    __Vdly__tb_ssm__DOT__dut__DOT__sbase = 0;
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
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v4;
    __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v4 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v5;
    __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v5 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v6;
    __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v6 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v7;
    __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v7 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v8;
    __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v8 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v9;
    __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v9 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v10;
    __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v10 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v11;
    __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v11 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v12;
    __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v12 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v13;
    __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v13 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v14;
    __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v14 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v15;
    __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v15 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__pacc__v0;
    __VdlyVal__tb_ssm__DOT__dut__DOT__pacc__v0 = 0;
    CData/*5:0*/ __VdlyDim0__tb_ssm__DOT__dut__DOT__pacc__v0;
    __VdlyDim0__tb_ssm__DOT__dut__DOT__pacc__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v0;
    __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v0 = 0;
    CData/*5:0*/ __VdlyDim0__tb_ssm__DOT__dut__DOT__pacc__v1;
    __VdlyDim0__tb_ssm__DOT__dut__DOT__pacc__v1 = 0;
    CData/*0:0*/ __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v1;
    __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v1 = 0;
    CData/*0:0*/ __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v2;
    __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v2 = 0;
    CData/*0:0*/ __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v3;
    __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v3 = 0;
    CData/*0:0*/ __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v4;
    __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v4 = 0;
    CData/*0:0*/ __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v5;
    __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v5 = 0;
    CData/*0:0*/ __VdlySet__tb_ssm__DOT__dut__DOT__acc__v16;
    __VdlySet__tb_ssm__DOT__dut__DOT__acc__v16 = 0;
    CData/*0:0*/ __VdlySet__tb_ssm__DOT__dut__DOT__acc__v17;
    __VdlySet__tb_ssm__DOT__dut__DOT__acc__v17 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v0;
    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_ssm__DOT__dut__DOT__snap__v0;
    __VdlySet__tb_ssm__DOT__dut__DOT__snap__v0 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v1;
    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v1 = 0;
    CData/*0:0*/ __VdlySet__tb_ssm__DOT__dut__DOT__snap__v1;
    __VdlySet__tb_ssm__DOT__dut__DOT__snap__v1 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v2;
    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v2 = 0;
    CData/*0:0*/ __VdlySet__tb_ssm__DOT__dut__DOT__snap__v2;
    __VdlySet__tb_ssm__DOT__dut__DOT__snap__v2 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v3;
    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v3 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v4;
    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v4 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v5;
    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v5 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v6;
    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v6 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v7;
    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v7 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v8;
    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v8 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v9;
    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v9 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v10;
    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v10 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v11;
    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v11 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v12;
    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v12 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v13;
    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v13 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v14;
    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v14 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v15;
    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v15 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v16;
    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v16 = 0;
    CData/*0:0*/ __VdlySet__tb_ssm__DOT__dut__DOT__snap__v16;
    __VdlySet__tb_ssm__DOT__dut__DOT__snap__v16 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v17;
    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v17 = 0;
    CData/*0:0*/ __VdlySet__tb_ssm__DOT__dut__DOT__snap__v17;
    __VdlySet__tb_ssm__DOT__dut__DOT__snap__v17 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v18;
    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v18 = 0;
    CData/*0:0*/ __VdlySet__tb_ssm__DOT__dut__DOT__snap__v18;
    __VdlySet__tb_ssm__DOT__dut__DOT__snap__v18 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v19;
    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v19 = 0;
    CData/*0:0*/ __VdlySet__tb_ssm__DOT__dut__DOT__snap__v19;
    __VdlySet__tb_ssm__DOT__dut__DOT__snap__v19 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v20;
    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v20 = 0;
    CData/*0:0*/ __VdlySet__tb_ssm__DOT__dut__DOT__snap__v20;
    __VdlySet__tb_ssm__DOT__dut__DOT__snap__v20 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v21;
    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v21 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v22;
    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v22 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v23;
    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v23 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v24;
    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v24 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v25;
    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v25 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v26;
    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v26 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v27;
    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v27 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v28;
    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v28 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v29;
    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v29 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v30;
    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v30 = 0;
    IData/*31:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v31;
    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v31 = 0;
    SData/*15:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__u_aa__DOT__m__v0;
    __VdlyVal__tb_ssm__DOT__dut__DOT__u_aa__DOT__m__v0 = 0;
    CData/*6:0*/ __VdlyDim0__tb_ssm__DOT__dut__DOT__u_aa__DOT__m__v0;
    __VdlyDim0__tb_ssm__DOT__dut__DOT__u_aa__DOT__m__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_ssm__DOT__dut__DOT__u_aa__DOT__m__v0;
    __VdlySet__tb_ssm__DOT__dut__DOT__u_aa__DOT__m__v0 = 0;
    SData/*15:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__u_ab__DOT__m__v0;
    __VdlyVal__tb_ssm__DOT__dut__DOT__u_ab__DOT__m__v0 = 0;
    CData/*7:0*/ __VdlyDim0__tb_ssm__DOT__dut__DOT__u_ab__DOT__m__v0;
    __VdlyDim0__tb_ssm__DOT__dut__DOT__u_ab__DOT__m__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_ssm__DOT__dut__DOT__u_ab__DOT__m__v0;
    __VdlySet__tb_ssm__DOT__dut__DOT__u_ab__DOT__m__v0 = 0;
    QData/*49:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__u_s__DOT__m__v0;
    __VdlyVal__tb_ssm__DOT__dut__DOT__u_s__DOT__m__v0 = 0;
    CData/*5:0*/ __VdlyDim0__tb_ssm__DOT__dut__DOT__u_s__DOT__m__v0;
    __VdlyDim0__tb_ssm__DOT__dut__DOT__u_s__DOT__m__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_ssm__DOT__dut__DOT__u_s__DOT__m__v0;
    __VdlySet__tb_ssm__DOT__dut__DOT__u_s__DOT__m__v0 = 0;
    QData/*35:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__u_ubr__DOT__m__v0;
    __VdlyVal__tb_ssm__DOT__dut__DOT__u_ubr__DOT__m__v0 = 0;
    CData/*5:0*/ __VdlyDim0__tb_ssm__DOT__dut__DOT__u_ubr__DOT__m__v0;
    __VdlyDim0__tb_ssm__DOT__dut__DOT__u_ubr__DOT__m__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_ssm__DOT__dut__DOT__u_ubr__DOT__m__v0;
    __VdlySet__tb_ssm__DOT__dut__DOT__u_ubr__DOT__m__v0 = 0;
    QData/*35:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__u_ubi__DOT__m__v0;
    __VdlyVal__tb_ssm__DOT__dut__DOT__u_ubi__DOT__m__v0 = 0;
    CData/*5:0*/ __VdlyDim0__tb_ssm__DOT__dut__DOT__u_ubi__DOT__m__v0;
    __VdlyDim0__tb_ssm__DOT__dut__DOT__u_ubi__DOT__m__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_ssm__DOT__dut__DOT__u_ubi__DOT__m__v0;
    __VdlySet__tb_ssm__DOT__dut__DOT__u_ubi__DOT__m__v0 = 0;
    SData/*15:0*/ __VdlyVal__tb_ssm__DOT__dut__DOT__u_yb__DOT__m__v0;
    __VdlyVal__tb_ssm__DOT__dut__DOT__u_yb__DOT__m__v0 = 0;
    CData/*5:0*/ __VdlyDim0__tb_ssm__DOT__dut__DOT__u_yb__DOT__m__v0;
    __VdlyDim0__tb_ssm__DOT__dut__DOT__u_yb__DOT__m__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_ssm__DOT__dut__DOT__u_yb__DOT__m__v0;
    __VdlySet__tb_ssm__DOT__dut__DOT__u_yb__DOT__m__v0 = 0;
    // Body
    __Vdly__tb_ssm__DOT__dut__DOT__R2 = vlSelfRef.tb_ssm__DOT__dut__DOT__R2;
    __Vdly__tb_ssm__DOT__dut__DOT__x1 = vlSelfRef.tb_ssm__DOT__dut__DOT__x1;
    __Vdly__tb_ssm__DOT__dut__DOT__rv1 = vlSelfRef.tb_ssm__DOT__dut__DOT__rv1;
    __Vdly__tb_ssm__DOT__dut__DOT__a1 = vlSelfRef.tb_ssm__DOT__dut__DOT__a1;
    __Vdly__tb_ssm__DOT__dut__DOT__rv2 = vlSelfRef.tb_ssm__DOT__dut__DOT__rv2;
    __Vdly__tb_ssm__DOT__dut__DOT__rv3 = vlSelfRef.tb_ssm__DOT__dut__DOT__rv3;
    __Vdly__tb_ssm__DOT__dut__DOT__rv4 = vlSelfRef.tb_ssm__DOT__dut__DOT__rv4;
    __Vdly__tb_ssm__DOT__dut__DOT__rv5 = vlSelfRef.tb_ssm__DOT__dut__DOT__rv5;
    __Vdly__tb_ssm__DOT__dut__DOT__rv6 = vlSelfRef.tb_ssm__DOT__dut__DOT__rv6;
    __Vdly__tb_ssm__DOT__dut__DOT__rv7 = vlSelfRef.tb_ssm__DOT__dut__DOT__rv7;
    __Vdly__tb_ssm__DOT__dut__DOT__rv8 = vlSelfRef.tb_ssm__DOT__dut__DOT__rv8;
    __Vdly__tb_ssm__DOT__dut__DOT__a = vlSelfRef.tb_ssm__DOT__dut__DOT__a;
    __Vdly__tb_ssm__DOT__cyc_busy = vlSelfRef.tb_ssm__DOT__cyc_busy;
    __Vdly__tb_ssm__DOT__n_samples = vlSelfRef.tb_ssm__DOT__n_samples;
    __Vdly__tb_ssm__DOT__dut__DOT__cnt2 = vlSelfRef.tb_ssm__DOT__dut__DOT__cnt2;
    __Vdly__tb_ssm__DOT__dut__DOT__wcnt = vlSelfRef.tb_ssm__DOT__dut__DOT__wcnt;
    __Vdly__tb_ssm__DOT__dut__DOT__g_base = vlSelfRef.tb_ssm__DOT__dut__DOT__g_base;
    __Vdly__tb_ssm__DOT__dut__DOT__nrows = vlSelfRef.tb_ssm__DOT__dut__DOT__nrows;
    __Vdly__tb_ssm__DOT__dut__DOT__len = vlSelfRef.tb_ssm__DOT__dut__DOT__len;
    __Vdly__tb_ssm__DOT__dut__DOT__wptr = vlSelfRef.tb_ssm__DOT__dut__DOT__wptr;
    __Vdly__tb_ssm__DOT__out_valid = vlSelfRef.tb_ssm__DOT__out_valid;
    __Vdly__tb_ssm__DOT__dut__DOT__j = vlSelfRef.tb_ssm__DOT__dut__DOT__j;
    __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v0 = 0U;
    __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v1 = 0U;
    __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v2 = 0U;
    __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v3 = 0U;
    __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v4 = 0U;
    __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v5 = 0U;
    __Vdly__tb_ssm__DOT__dut__DOT__pv1 = vlSelfRef.tb_ssm__DOT__dut__DOT__pv1;
    __Vdly__tb_ssm__DOT__dut__DOT__pv2 = vlSelfRef.tb_ssm__DOT__dut__DOT__pv2;
    __Vdly__tb_ssm__DOT__dut__DOT__pv3 = vlSelfRef.tb_ssm__DOT__dut__DOT__pv3;
    __Vdly__tb_ssm__DOT__dut__DOT__pv4 = vlSelfRef.tb_ssm__DOT__dut__DOT__pv4;
    __Vdly__tb_ssm__DOT__dut__DOT__pv5 = vlSelfRef.tb_ssm__DOT__dut__DOT__pv5;
    __Vdly__tb_ssm__DOT__dut__DOT__ph = vlSelfRef.tb_ssm__DOT__dut__DOT__ph;
    __Vdly__tb_ssm__DOT__dut__DOT__pcnt = vlSelfRef.tb_ssm__DOT__dut__DOT__pcnt;
    __Vdly__tb_ssm__DOT__dut__DOT__sbase = vlSelfRef.tb_ssm__DOT__dut__DOT__sbase;
    __Vdly__tb_ssm__DOT__dut__DOT__ra = vlSelfRef.tb_ssm__DOT__dut__DOT__ra;
    __VdlySet__tb_ssm__DOT__dut__DOT__acc__v0 = 0U;
    __VdlySet__tb_ssm__DOT__dut__DOT__acc__v16 = 0U;
    __VdlySet__tb_ssm__DOT__dut__DOT__acc__v17 = 0U;
    __Vdly__tb_ssm__DOT__dut__DOT__st = vlSelfRef.tb_ssm__DOT__dut__DOT__st;
    __Vdly__tb_ssm__DOT__dut__DOT__k = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
    __Vdly__tb_ssm__DOT__dut__DOT__pi = vlSelfRef.tb_ssm__DOT__dut__DOT__pi;
    __VdlySet__tb_ssm__DOT__dut__DOT__snap__v0 = 0U;
    __VdlySet__tb_ssm__DOT__dut__DOT__snap__v1 = 0U;
    __VdlySet__tb_ssm__DOT__dut__DOT__snap__v2 = 0U;
    __VdlySet__tb_ssm__DOT__dut__DOT__snap__v16 = 0U;
    __VdlySet__tb_ssm__DOT__dut__DOT__snap__v17 = 0U;
    __VdlySet__tb_ssm__DOT__dut__DOT__snap__v18 = 0U;
    __VdlySet__tb_ssm__DOT__dut__DOT__snap__v19 = 0U;
    __VdlySet__tb_ssm__DOT__dut__DOT__snap__v20 = 0U;
    __VdlySet__tb_ssm__DOT__dut__DOT__u_aa__DOT__m__v0 = 0U;
    __VdlySet__tb_ssm__DOT__dut__DOT__u_s__DOT__m__v0 = 0U;
    __VdlySet__tb_ssm__DOT__dut__DOT__u_ab__DOT__m__v0 = 0U;
    __VdlySet__tb_ssm__DOT__dut__DOT__u_ubr__DOT__m__v0 = 0U;
    __VdlySet__tb_ssm__DOT__dut__DOT__u_ubi__DOT__m__v0 = 0U;
    __Vdly__tb_ssm__DOT__dut__DOT__sg4 = vlSelfRef.tb_ssm__DOT__dut__DOT__sg4;
    __VdlySet__tb_ssm__DOT__dut__DOT__u_yb__DOT__m__v0 = 0U;
    __Vdly__tb_ssm__DOT__lfsr = vlSelfRef.tb_ssm__DOT__lfsr;
    __Vdly__tb_ssm__DOT__out_ready = vlSelfRef.tb_ssm__DOT__out_ready;
    __Vdly__tb_ssm__DOT__in_valid = vlSelfRef.tb_ssm__DOT__in_valid;
    __Vdly__tb_ssm__DOT__in_cmd = vlSelfRef.tb_ssm__DOT__in_cmd;
    __Vdly__tb_ssm__DOT__in_data = vlSelfRef.tb_ssm__DOT__in_data;
    if (vlSelfRef.tb_ssm__DOT__dut__DOT__aa_we) {
        __VdlyVal__tb_ssm__DOT__dut__DOT__u_aa__DOT__m__v0 
            = vlSelfRef.tb_ssm__DOT__dut__DOT__aa_wd;
        __VdlyDim0__tb_ssm__DOT__dut__DOT__u_aa__DOT__m__v0 
            = (0x7fU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__aa_wa));
        __VdlySet__tb_ssm__DOT__dut__DOT__u_aa__DOT__m__v0 = 1U;
    }
    if (vlSelfRef.tb_ssm__DOT__dut__DOT__s_we) {
        __VdlyVal__tb_ssm__DOT__dut__DOT__u_s__DOT__m__v0 
            = vlSelfRef.tb_ssm__DOT__dut__DOT__s_wd;
        __VdlyDim0__tb_ssm__DOT__dut__DOT__u_s__DOT__m__v0 
            = vlSelfRef.tb_ssm__DOT__dut__DOT__s_wa;
        __VdlySet__tb_ssm__DOT__dut__DOT__u_s__DOT__m__v0 = 1U;
    }
    if (vlSelfRef.tb_ssm__DOT__dut__DOT__ab_we) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__u_ab__DOT____Vlvbound_h7417f526__0 
            = vlSelfRef.tb_ssm__DOT__dut__DOT__ab_wd;
        if ((0xbfU >= (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ab_wa))) {
            __VdlyVal__tb_ssm__DOT__dut__DOT__u_ab__DOT__m__v0 
                = vlSelfRef.tb_ssm__DOT__dut__DOT__u_ab__DOT____Vlvbound_h7417f526__0;
            __VdlyDim0__tb_ssm__DOT__dut__DOT__u_ab__DOT__m__v0 
                = vlSelfRef.tb_ssm__DOT__dut__DOT__ab_wa;
            __VdlySet__tb_ssm__DOT__dut__DOT__u_ab__DOT__m__v0 = 1U;
        }
    }
    if (vlSelfRef.tb_ssm__DOT__dut__DOT__ubr_we) {
        __VdlyVal__tb_ssm__DOT__dut__DOT__u_ubr__DOT__m__v0 
            = vlSelfRef.tb_ssm__DOT__dut__DOT__ub_wd;
        __VdlyDim0__tb_ssm__DOT__dut__DOT__u_ubr__DOT__m__v0 
            = vlSelfRef.tb_ssm__DOT__dut__DOT__ub_wa;
        __VdlySet__tb_ssm__DOT__dut__DOT__u_ubr__DOT__m__v0 = 1U;
    }
    if (vlSelfRef.tb_ssm__DOT__dut__DOT__ubi_we) {
        __VdlyVal__tb_ssm__DOT__dut__DOT__u_ubi__DOT__m__v0 
            = vlSelfRef.tb_ssm__DOT__dut__DOT__ub_wd;
        __VdlyDim0__tb_ssm__DOT__dut__DOT__u_ubi__DOT__m__v0 
            = vlSelfRef.tb_ssm__DOT__dut__DOT__ub_wa;
        __VdlySet__tb_ssm__DOT__dut__DOT__u_ubi__DOT__m__v0 = 1U;
    }
    if (vlSelfRef.tb_ssm__DOT__dut__DOT__yb_we) {
        __VdlyVal__tb_ssm__DOT__dut__DOT__u_yb__DOT__m__v0 
            = vlSelfRef.tb_ssm__DOT__dut__DOT__yb_wd;
        __VdlyDim0__tb_ssm__DOT__dut__DOT__u_yb__DOT__m__v0 
            = vlSelfRef.tb_ssm__DOT__dut__DOT__yb_wa;
        __VdlySet__tb_ssm__DOT__dut__DOT__u_yb__DOT__m__v0 = 1U;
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
            VL_FCLOSE_I(vlSelfRef.tb_ssm__DOT__fd); VL_FINISH_MT("/home/harshan/research/r25_native_numerical_hardware_qualification/rtl/ssm/tb_ssm.v", 32, "");
        }
    }
    vlSelfRef.tb_ssm__DOT__dut__DOT__aa_rd = vlSelfRef.tb_ssm__DOT__dut__DOT__u_aa__DOT__m
        [(0x7fU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__a_ra))];
    vlSelfRef.tb_ssm__DOT__dut__DOT__ab_rd = ((0xbfU 
                                               >= (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__a_ra))
                                               ? vlSelfRef.tb_ssm__DOT__dut__DOT__u_ab__DOT__m
                                              [vlSelfRef.tb_ssm__DOT__dut__DOT__a_ra]
                                               : 0U);
    vlSelfRef.tb_ssm__DOT__dut__DOT__yb5 = vlSelfRef.tb_ssm__DOT__dut__DOT__yb4;
    __Vdly__tb_ssm__DOT__dut__DOT__sg4 = (1U & (IData)(
                                                       (vlSelfRef.tb_ssm__DOT__dut__DOT__p3 
                                                        >> 0x38U)));
    vlSelfRef.tb_ssm__DOT__dut__DOT__mag4 = (0x1ffffffffffffffULL 
                                             & (((1U 
                                                  & (IData)(
                                                            (vlSelfRef.tb_ssm__DOT__dut__DOT__p3 
                                                             >> 0x38U)))
                                                  ? 
                                                 (- vlSelfRef.tb_ssm__DOT__dut__DOT__p3)
                                                  : vlSelfRef.tb_ssm__DOT__dut__DOT__p3) 
                                                + VL_SHIFTL_QQI(57,57,32, 1ULL, 
                                                                ((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__s3) 
                                                                 - (IData)(1U)))));
    vlSelfRef.tb_ssm__DOT__dut__DOT__s4 = vlSelfRef.tb_ssm__DOT__dut__DOT__s3;
    vlSelfRef.tb_ssm__DOT__lfsr = __Vdly__tb_ssm__DOT__lfsr;
    if (__VdlySet__tb_ssm__DOT__dut__DOT__u_aa__DOT__m__v0) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__u_aa__DOT__m[__VdlyDim0__tb_ssm__DOT__dut__DOT__u_aa__DOT__m__v0] 
            = __VdlyVal__tb_ssm__DOT__dut__DOT__u_aa__DOT__m__v0;
    }
    if (__VdlySet__tb_ssm__DOT__dut__DOT__u_ab__DOT__m__v0) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__u_ab__DOT__m[__VdlyDim0__tb_ssm__DOT__dut__DOT__u_ab__DOT__m__v0] 
            = __VdlyVal__tb_ssm__DOT__dut__DOT__u_ab__DOT__m__v0;
    }
    vlSelfRef.tb_ssm__DOT__dut__DOT__yb_we = 0U;
    if (vlSelfRef.tb_ssm__DOT__dut__DOT__pv6) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__yb_we = 1U;
        vlSelfRef.tb_ssm__DOT__dut__DOT__yb_wa = (0x3fU 
                                                  & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__R6));
        vlSelfRef.tb_ssm__DOT__dut__DOT__yb_wd = (0xffffU 
                                                  & (VL_GTS_III(32, 0U, 
                                                                VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__y6)))
                                                      ? 
                                                     (- 
                                                      (0x3ffffffU 
                                                       & VL_SHIFTR_III(26,26,32, 
                                                                       (0x3ffffffU 
                                                                        & ((IData)(0x8000U) 
                                                                           + 
                                                                           ((0x2000000U 
                                                                             & vlSelfRef.tb_ssm__DOT__dut__DOT__ym6)
                                                                             ? 
                                                                            (- vlSelfRef.tb_ssm__DOT__dut__DOT__ym6)
                                                                             : vlSelfRef.tb_ssm__DOT__dut__DOT__ym6))), 0x10U)))
                                                      : (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__y6)));
    }
    vlSelfRef.tb_ssm__DOT__dut__DOT__yb4 = vlSelfRef.tb_ssm__DOT__dut__DOT__yb3;
    vlSelfRef.tb_ssm__DOT__dut__DOT__s3 = vlSelfRef.tb_ssm__DOT__dut__DOT__s2;
    vlSelfRef.tb_ssm__DOT__dut__DOT__p3 = (0x1ffffffffffffffULL 
                                           & VL_MULS_QQQ(57, 
                                                         (0x1ffffffffffffffULL 
                                                          & VL_EXTENDS_QQ(57,40, vlSelfRef.tb_ssm__DOT__dut__DOT__x2)), 
                                                         (0x1ffffffffffffffULL 
                                                          & VL_EXTENDS_QI(57,17, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__m2)))));
    vlSelfRef.tb_ssm__DOT__dut__DOT__y6 = vlSelfRef.tb_ssm__DOT__dut__DOT__y5;
    vlSelfRef.tb_ssm__DOT__dut__DOT__ym6 = (0x3ffffffU 
                                            & VL_MULS_III(26, (IData)(0x28fU), 
                                                          (0x3ffffffU 
                                                           & VL_EXTENDS_II(26,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__y5)))));
    vlSelfRef.tb_ssm__DOT__dut__DOT__yb3 = vlSelfRef.tb_ssm__DOT__dut__DOT__yb2;
    vlSelfRef.tb_ssm__DOT__dut__DOT__aa_we = 0U;
    __Vdly__tb_ssm__DOT__dut__DOT__R2 = vlSelfRef.tb_ssm__DOT__dut__DOT__R1;
    vlSelfRef.tb_ssm__DOT__dut__DOT__R6 = vlSelfRef.tb_ssm__DOT__dut__DOT__R5;
    vlSelfRef.tb_ssm__DOT__dut__DOT__ab_we = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__s_we = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__ubr_we = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__ubi_we = 0U;
    vlSelfRef.tb_ssm__DOT__tr_valid = 0U;
    if (vlSelfRef.tb_ssm__DOT__dut__DOT__mac_v) {
        __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v0 = 
            (vlSelfRef.tb_ssm__DOT__dut__DOT__acc[0U] 
             + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                             (0xffU 
                                              & vlSelfRef.tb_ssm__DOT__dut__DOT__w_rd[0U])), 
                           VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__a_rd))));
        __VdlySet__tb_ssm__DOT__dut__DOT__acc__v0 = 1U;
        __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v1 = 
            (vlSelfRef.tb_ssm__DOT__dut__DOT__acc[1U] 
             + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                             (0xffU 
                                              & (vlSelfRef.tb_ssm__DOT__dut__DOT__w_rd[0U] 
                                                 >> 8U))), 
                           VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__a_rd))));
        __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v2 = 
            (vlSelfRef.tb_ssm__DOT__dut__DOT__acc[2U] 
             + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                             (0xffU 
                                              & (vlSelfRef.tb_ssm__DOT__dut__DOT__w_rd[0U] 
                                                 >> 0x10U))), 
                           VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__a_rd))));
        __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v3 = 
            (vlSelfRef.tb_ssm__DOT__dut__DOT__acc[3U] 
             + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                             (vlSelfRef.tb_ssm__DOT__dut__DOT__w_rd[0U] 
                                              >> 0x18U)), 
                           VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__a_rd))));
        __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v4 = 
            (vlSelfRef.tb_ssm__DOT__dut__DOT__acc[4U] 
             + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                             (0xffU 
                                              & vlSelfRef.tb_ssm__DOT__dut__DOT__w_rd[1U])), 
                           VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__a_rd))));
        __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v5 = 
            (vlSelfRef.tb_ssm__DOT__dut__DOT__acc[5U] 
             + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                             (0xffU 
                                              & (vlSelfRef.tb_ssm__DOT__dut__DOT__w_rd[1U] 
                                                 >> 8U))), 
                           VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__a_rd))));
        __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v6 = 
            (vlSelfRef.tb_ssm__DOT__dut__DOT__acc[6U] 
             + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                             (0xffU 
                                              & (vlSelfRef.tb_ssm__DOT__dut__DOT__w_rd[1U] 
                                                 >> 0x10U))), 
                           VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__a_rd))));
        __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v7 = 
            (vlSelfRef.tb_ssm__DOT__dut__DOT__acc[7U] 
             + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                             (vlSelfRef.tb_ssm__DOT__dut__DOT__w_rd[1U] 
                                              >> 0x18U)), 
                           VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__a_rd))));
        __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v8 = 
            (vlSelfRef.tb_ssm__DOT__dut__DOT__acc[8U] 
             + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                             (0xffU 
                                              & vlSelfRef.tb_ssm__DOT__dut__DOT__w_rd[2U])), 
                           VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__a_rd))));
        __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v9 = 
            (vlSelfRef.tb_ssm__DOT__dut__DOT__acc[9U] 
             + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                             (0xffU 
                                              & (vlSelfRef.tb_ssm__DOT__dut__DOT__w_rd[2U] 
                                                 >> 8U))), 
                           VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__a_rd))));
        __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v10 
            = (vlSelfRef.tb_ssm__DOT__dut__DOT__acc
               [0xaU] + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                                      (0xffU 
                                                       & (vlSelfRef.tb_ssm__DOT__dut__DOT__w_rd[2U] 
                                                          >> 0x10U))), 
                                    VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__a_rd))));
        __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v11 
            = (vlSelfRef.tb_ssm__DOT__dut__DOT__acc
               [0xbU] + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                                      (vlSelfRef.tb_ssm__DOT__dut__DOT__w_rd[2U] 
                                                       >> 0x18U)), 
                                    VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__a_rd))));
        __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v12 
            = (vlSelfRef.tb_ssm__DOT__dut__DOT__acc
               [0xcU] + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                                      (0xffU 
                                                       & vlSelfRef.tb_ssm__DOT__dut__DOT__w_rd[3U])), 
                                    VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__a_rd))));
        __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v13 
            = (vlSelfRef.tb_ssm__DOT__dut__DOT__acc
               [0xdU] + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                                      (0xffU 
                                                       & (vlSelfRef.tb_ssm__DOT__dut__DOT__w_rd[3U] 
                                                          >> 8U))), 
                                    VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__a_rd))));
        __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v14 
            = (vlSelfRef.tb_ssm__DOT__dut__DOT__acc
               [0xeU] + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                                      (0xffU 
                                                       & (vlSelfRef.tb_ssm__DOT__dut__DOT__w_rd[3U] 
                                                          >> 0x10U))), 
                                    VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__a_rd))));
        __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v15 
            = (vlSelfRef.tb_ssm__DOT__dut__DOT__acc
               [0xfU] + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                                      (vlSelfRef.tb_ssm__DOT__dut__DOT__w_rd[3U] 
                                                       >> 0x18U)), 
                                    VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__a_rd))));
    }
    if (vlSelfRef.tb_ssm__DOT__dut__DOT__issue) {
        __Vdly__tb_ssm__DOT__dut__DOT__pv1 = 1U;
        __Vdly__tb_ssm__DOT__dut__DOT__x1 = vlSelfRef.tb_ssm__DOT__dut__DOT__snap
            [(0xfU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__pi))];
        __Vdly__tb_ssm__DOT__dut__DOT__pi = (0x1ffU 
                                             & ((IData)(1U) 
                                                + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__pi)));
    } else {
        __Vdly__tb_ssm__DOT__dut__DOT__pv1 = 0U;
    }
    __Vdly__tb_ssm__DOT__dut__DOT__pv2 = vlSelfRef.tb_ssm__DOT__dut__DOT__pv1;
    if ((0U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ph))) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__x2 = (0xffffffffffULL 
                                               & VL_EXTENDS_QI(40,32, vlSelfRef.tb_ssm__DOT__dut__DOT__x1));
        vlSelfRef.tb_ssm__DOT__dut__DOT__m2 = (0xffffU 
                                               & (IData)(
                                                         (vlSelfRef.tb_ssm__DOT__dut__DOT__pst_rd 
                                                          >> 0x20U)));
        vlSelfRef.tb_ssm__DOT__dut__DOT__s2 = (0x1fU 
                                               & (IData)(
                                                         (vlSelfRef.tb_ssm__DOT__dut__DOT__pst_rd 
                                                          >> 0x30U)));
    } else if ((1U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ph))) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__x2 = (0xffffffffffULL 
                                               & (VL_EXTENDS_QI(40,32, vlSelfRef.tb_ssm__DOT__dut__DOT__x1) 
                                                  + 
                                                  VL_EXTENDS_QI(40,32, 
                                                                vlSelfRef.tb_ssm__DOT__dut__DOT__po_rd[0U])));
        vlSelfRef.tb_ssm__DOT__dut__DOT__m2 = (0xffffU 
                                               & vlSelfRef.tb_ssm__DOT__dut__DOT__po_rd[1U]);
        vlSelfRef.tb_ssm__DOT__dut__DOT__s2 = (0x1fU 
                                               & (vlSelfRef.tb_ssm__DOT__dut__DOT__po_rd[1U] 
                                                  >> 0x10U));
    } else if ((2U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ph))) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__x2 = (0xffffffffffULL 
                                               & (VL_EXTENDS_QI(40,32, vlSelfRef.tb_ssm__DOT__dut__DOT__x1) 
                                                  + 
                                                  VL_EXTENDS_QI(40,32, 
                                                                ((vlSelfRef.tb_ssm__DOT__dut__DOT__po_rd[2U] 
                                                                  << 0xbU) 
                                                                 | (vlSelfRef.tb_ssm__DOT__dut__DOT__po_rd[1U] 
                                                                    >> 0x15U)))));
        vlSelfRef.tb_ssm__DOT__dut__DOT__m2 = (0xffffU 
                                               & ((vlSelfRef.tb_ssm__DOT__dut__DOT__po_rd[3U] 
                                                   << 0xbU) 
                                                  | (vlSelfRef.tb_ssm__DOT__dut__DOT__po_rd[2U] 
                                                     >> 0x15U)));
        vlSelfRef.tb_ssm__DOT__dut__DOT__s2 = (0x1fU 
                                               & (vlSelfRef.tb_ssm__DOT__dut__DOT__po_rd[3U] 
                                                  >> 5U));
        vlSelfRef.tb_ssm__DOT__dut__DOT__yb2 = vlSelfRef.tb_ssm__DOT__dut__DOT__yb_rd;
    } else {
        vlSelfRef.tb_ssm__DOT__dut__DOT__x2 = (0xffffffffffULL 
                                               & VL_EXTENDS_QI(40,32, 
                                                               vlSelfRef.tb_ssm__DOT__dut__DOT__pacc
                                                               [
                                                               (0x3fU 
                                                                & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__R1))]));
        vlSelfRef.tb_ssm__DOT__dut__DOT__m2 = 0xa7a5U;
        vlSelfRef.tb_ssm__DOT__dut__DOT__s2 = 0x15U;
    }
    __Vdly__tb_ssm__DOT__dut__DOT__pv3 = vlSelfRef.tb_ssm__DOT__dut__DOT__pv2;
    __Vdly__tb_ssm__DOT__dut__DOT__pv4 = vlSelfRef.tb_ssm__DOT__dut__DOT__pv3;
    __Vdly__tb_ssm__DOT__dut__DOT__pv5 = vlSelfRef.tb_ssm__DOT__dut__DOT__pv4;
    if (vlSelfRef.tb_ssm__DOT__dut__DOT__pv5) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__pv6 = (1U 
                                                == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ph));
        if ((0U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ph))) {
            if (((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__R5) 
                 >= (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__n))) {
                vlSelfRef.tb_ssm__DOT__dut__DOT__ubi_we = 1U;
                vlSelfRef.tb_ssm__DOT__dut__DOT__ub_wa 
                    = (0x3fU & ((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__R5) 
                                - (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__n)));
            } else {
                vlSelfRef.tb_ssm__DOT__dut__DOT__ubr_we = 1U;
                vlSelfRef.tb_ssm__DOT__dut__DOT__ub_wa 
                    = (0x3fU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__R5));
            }
            vlSelfRef.tb_ssm__DOT__dut__DOT__ub_wd 
                = (0xfffffffffULL & vlSelfRef.tb_ssm__DOT__dut__DOT__res5);
            vlSelfRef.tb_ssm__DOT__tr_valid = 1U;
            vlSelfRef.tb_ssm__DOT__tr_kind = 9U;
            vlSelfRef.tb_ssm__DOT__tr_layer = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
            vlSelfRef.tb_ssm__DOT__tr_idx = (0xffU 
                                             & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__R5));
            vlSelfRef.tb_ssm__DOT__tr_v0 = vlSelfRef.tb_ssm__DOT__dut__DOT__res5;
        } else if ((1U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ph))) {
            vlSelfRef.tb_ssm__DOT__tr_valid = 1U;
            vlSelfRef.tb_ssm__DOT__tr_kind = 5U;
            vlSelfRef.tb_ssm__DOT__tr_layer = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
            vlSelfRef.tb_ssm__DOT__tr_idx = (0xffU 
                                             & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__R5));
            vlSelfRef.tb_ssm__DOT__tr_v0 = (0xffffffffffULL 
                                            & VL_EXTENDS_QI(40,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__y5)));
        } else if ((2U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ph))) {
            if ((0U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))) {
                vlSelfRef.tb_ssm__DOT__dut__DOT__ab_we = 1U;
                vlSelfRef.tb_ssm__DOT__dut__DOT__ab_wa 
                    = (0xffU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__R5));
                vlSelfRef.tb_ssm__DOT__dut__DOT__ab_wd 
                    = vlSelfRef.tb_ssm__DOT__dut__DOT__o5;
            } else if ((1U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))) {
                vlSelfRef.tb_ssm__DOT__dut__DOT__aa_we = 1U;
                vlSelfRef.tb_ssm__DOT__dut__DOT__aa_wa 
                    = (0xffU & ((IData)(0x40U) + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__R5)));
                vlSelfRef.tb_ssm__DOT__dut__DOT__aa_wd 
                    = vlSelfRef.tb_ssm__DOT__dut__DOT__o5;
            } else {
                __VdlyVal__tb_ssm__DOT__dut__DOT__pacc__v0 
                    = (vlSelfRef.tb_ssm__DOT__dut__DOT__pacc
                       [(0x3fU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__R5))] 
                       + VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__o5)));
                __VdlyDim0__tb_ssm__DOT__dut__DOT__pacc__v0 
                    = (0x3fU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__R5));
                __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v0 = 1U;
            }
            vlSelfRef.tb_ssm__DOT__tr_valid = 1U;
            vlSelfRef.tb_ssm__DOT__tr_kind = 6U;
            vlSelfRef.tb_ssm__DOT__tr_layer = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
            vlSelfRef.tb_ssm__DOT__tr_idx = (0xffU 
                                             & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__R5));
            vlSelfRef.tb_ssm__DOT__tr_v0 = (0xffffffffffULL 
                                            & VL_EXTENDS_QI(40,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__o5)));
        } else if ((3U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ph))) {
            __VdlyDim0__tb_ssm__DOT__dut__DOT__pacc__v1 
                = (0x3fU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__R5));
            __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v1 = 1U;
            vlSelfRef.tb_ssm__DOT__dut__DOT__ab_we = 1U;
            vlSelfRef.tb_ssm__DOT__dut__DOT__ab_wa 
                = (0xffU & ((IData)(0x80U) + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__R5)));
            vlSelfRef.tb_ssm__DOT__dut__DOT__ab_wd 
                = vlSelfRef.tb_ssm__DOT__dut__DOT__y5;
            vlSelfRef.tb_ssm__DOT__tr_valid = 1U;
            vlSelfRef.tb_ssm__DOT__tr_kind = 7U;
            vlSelfRef.tb_ssm__DOT__tr_layer = 2U;
            vlSelfRef.tb_ssm__DOT__tr_idx = (0xffU 
                                             & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__R5));
            vlSelfRef.tb_ssm__DOT__tr_v0 = (0xffffffffffULL 
                                            & VL_EXTENDS_QI(40,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__y5)));
        }
    } else {
        vlSelfRef.tb_ssm__DOT__dut__DOT__pv6 = 0U;
    }
    vlSelfRef.tb_ssm__DOT__dut__DOT__rph = ((8U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st)) 
                                            & (~ (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__rph)));
    if (vlSelfRef.tb_ssm__DOT__dut__DOT__r_issue) {
        __Vdly__tb_ssm__DOT__dut__DOT__rv1 = 1U;
        __Vdly__tb_ssm__DOT__dut__DOT__a1 = vlSelfRef.tb_ssm__DOT__dut__DOT__ra;
        __Vdly__tb_ssm__DOT__dut__DOT__ra = (0x1ffU 
                                             & ((IData)(1U) 
                                                + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ra)));
    } else {
        __Vdly__tb_ssm__DOT__dut__DOT__rv1 = 0U;
        __Vdly__tb_ssm__DOT__dut__DOT__a1 = vlSelfRef.tb_ssm__DOT__dut__DOT__ra;
    }
    __Vdly__tb_ssm__DOT__dut__DOT__rv2 = vlSelfRef.tb_ssm__DOT__dut__DOT__rv1;
    __Vdly__tb_ssm__DOT__dut__DOT__rv3 = vlSelfRef.tb_ssm__DOT__dut__DOT__rv2;
    __Vdly__tb_ssm__DOT__dut__DOT__rv4 = vlSelfRef.tb_ssm__DOT__dut__DOT__rv3;
    __Vdly__tb_ssm__DOT__dut__DOT__rv5 = vlSelfRef.tb_ssm__DOT__dut__DOT__rv4;
    __Vdly__tb_ssm__DOT__dut__DOT__rv6 = vlSelfRef.tb_ssm__DOT__dut__DOT__rv5;
    __Vdly__tb_ssm__DOT__dut__DOT__rv7 = vlSelfRef.tb_ssm__DOT__dut__DOT__rv6;
    if (vlSelfRef.tb_ssm__DOT__dut__DOT__rv7) {
        __Vdly__tb_ssm__DOT__dut__DOT__rv8 = 1U;
        vlSelfRef.tb_ssm__DOT__dut__DOT__s_we = 1U;
        vlSelfRef.tb_ssm__DOT__dut__DOT__s_wa = (0x3fU 
                                                 & (((0U 
                                                      == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))
                                                      ? 0U
                                                      : 
                                                     ((1U 
                                                       == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))
                                                       ? 0x20U
                                                       : 0x30U)) 
                                                    + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__a7)));
        vlSelfRef.tb_ssm__DOT__dut__DOT__s_wd = (((QData)((IData)(
                                                                  (((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__eq7) 
                                                                    << 9U) 
                                                                   | (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ep7)))) 
                                                  << 0x20U) 
                                                 | (QData)((IData)(
                                                                   (((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__q7) 
                                                                     << 0x10U) 
                                                                    | (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__p7)))));
        vlSelfRef.tb_ssm__DOT__dut__DOT__ab_we = 1U;
        vlSelfRef.tb_ssm__DOT__dut__DOT__ab_wa = (0xffU 
                                                  & ((IData)(0x40U) 
                                                     + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__a7)));
        vlSelfRef.tb_ssm__DOT__dut__DOT__ab_wd = vlSelfRef.tb_ssm__DOT__dut__DOT__p7;
        vlSelfRef.tb_ssm__DOT__tr_valid = 1U;
        vlSelfRef.tb_ssm__DOT__tr_kind = 1U;
        vlSelfRef.tb_ssm__DOT__tr_layer = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
        vlSelfRef.tb_ssm__DOT__tr_idx = (0xffU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__a7));
        vlSelfRef.tb_ssm__DOT__tr_v0 = (0xffffffffffULL 
                                        & VL_EXTENDS_QI(40,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__p7)));
        vlSelfRef.tb_ssm__DOT__tr_v1 = (0xffffffffffULL 
                                        & VL_EXTENDS_QI(40,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__q7)));
        vlSelfRef.tb_ssm__DOT__tr_v2 = (0xffffffffffULL 
                                        & VL_EXTENDS_QI(40,9, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ep7)));
        vlSelfRef.tb_ssm__DOT__tr_v3 = (0xffffffffffULL 
                                        & VL_EXTENDS_QI(40,9, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__eq7)));
    } else {
        __Vdly__tb_ssm__DOT__dut__DOT__rv8 = 0U;
    }
    if (vlSelfRef.tb_ssm__DOT__dut__DOT__rv8) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__ab_we = 1U;
        vlSelfRef.tb_ssm__DOT__dut__DOT__ab_wa = (0xffU 
                                                  & ((IData)(0x40U) 
                                                     + 
                                                     ((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__n) 
                                                      + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__a8))));
        vlSelfRef.tb_ssm__DOT__dut__DOT__ab_wd = vlSelfRef.tb_ssm__DOT__dut__DOT__q8;
    }
    if (vlSelfRef.tb_ssm__DOT__rst) {
        __Vdly__tb_ssm__DOT__dut__DOT__pi = 0U;
        __Vdly__tb_ssm__DOT__dut__DOT__st = 1U;
        __Vdly__tb_ssm__DOT__dut__DOT__a = 0U;
        __Vdly__tb_ssm__DOT__out_valid = 0U;
        vlSelfRef.tb_ssm__DOT__dut__DOT__mac_v = 0U;
        __Vdly__tb_ssm__DOT__cyc_busy = 0ULL;
        __Vdly__tb_ssm__DOT__n_samples = 0ULL;
        __Vdly__tb_ssm__DOT__dut__DOT__k = 0U;
        __Vdly__tb_ssm__DOT__dut__DOT__pcnt = 0U;
        __Vdly__tb_ssm__DOT__dut__DOT__pv1 = 0U;
        __Vdly__tb_ssm__DOT__dut__DOT__pv2 = 0U;
        __Vdly__tb_ssm__DOT__dut__DOT__pv3 = 0U;
        __Vdly__tb_ssm__DOT__dut__DOT__pv4 = 0U;
        __Vdly__tb_ssm__DOT__dut__DOT__pv5 = 0U;
        vlSelfRef.tb_ssm__DOT__dut__DOT__pv6 = 0U;
        __Vdly__tb_ssm__DOT__dut__DOT__rv1 = 0U;
        __Vdly__tb_ssm__DOT__dut__DOT__rv2 = 0U;
        __Vdly__tb_ssm__DOT__dut__DOT__rv3 = 0U;
        __Vdly__tb_ssm__DOT__dut__DOT__rv4 = 0U;
        __Vdly__tb_ssm__DOT__dut__DOT__rv5 = 0U;
        __Vdly__tb_ssm__DOT__dut__DOT__rv6 = 0U;
        __Vdly__tb_ssm__DOT__dut__DOT__rv7 = 0U;
        __Vdly__tb_ssm__DOT__dut__DOT__rv8 = 0U;
        __Vdly__tb_ssm__DOT__dut__DOT__ra = 0U;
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
                __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v2 = 1U;
                vlSelfRef.tb_ssm__DOT__dut__DOT__s_we = 1U;
                vlSelfRef.tb_ssm__DOT__dut__DOT__s_wa 
                    = (0x3fU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__a));
                vlSelfRef.tb_ssm__DOT__dut__DOT__s_wd = 0ULL;
                __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v3 = 1U;
                __Vdly__tb_ssm__DOT__dut__DOT__cnt2 = 0U;
                __Vdly__tb_ssm__DOT__dut__DOT__wcnt = 0U;
                __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v4 = 1U;
                if ((0x37U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__a))) {
                    __Vdly__tb_ssm__DOT__dut__DOT__st = 0U;
                    __Vdly__tb_ssm__DOT__dut__DOT__a = 0U;
                } else {
                    __Vdly__tb_ssm__DOT__dut__DOT__a 
                        = (0x1ffU & ((IData)(1U) + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__a)));
                }
                __VdlySet__tb_ssm__DOT__dut__DOT__pacc__v5 = 1U;
            } else if ((0U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) {
                if (((IData)(vlSelfRef.tb_ssm__DOT__in_valid) 
                     & (~ (IData)(vlSelfRef.tb_ssm__DOT__out_valid)))) {
                    if ((1U == (IData)(vlSelfRef.tb_ssm__DOT__in_cmd))) {
                        __Vdly__tb_ssm__DOT__dut__DOT__st = 1U;
                        __Vdly__tb_ssm__DOT__dut__DOT__a = 0U;
                    } else if ((2U == (IData)(vlSelfRef.tb_ssm__DOT__in_cmd))) {
                        __Vtask_tb_ssm__DOT__dut__DOT__setup__7__p_ = 3U;
                        __Vdly__tb_ssm__DOT__dut__DOT__pi = 0U;
                        __Vdly__tb_ssm__DOT__dut__DOT__ph = 3U;
                        __Vdly__tb_ssm__DOT__dut__DOT__g_base = 0U;
                        __Vdly__tb_ssm__DOT__dut__DOT__pcnt = 0U;
                        if ((2U == (IData)(__Vtask_tb_ssm__DOT__dut__DOT__setup__7__p_))) {
                            __Vfunc_tb_ssm__DOT__dut__DOT__f_o__12__kk 
                                = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
                            __Vfunc_tb_ssm__DOT__dut__DOT__f_o__12__Vfuncout 
                                = ((0U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_o__12__kk))
                                    ? 8U : ((1U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_o__12__kk))
                                             ? 0x20U
                                             : 0x40U));
                            __Vdly__tb_ssm__DOT__dut__DOT__nrows 
                                = __Vfunc_tb_ssm__DOT__dut__DOT__f_o__12__Vfuncout;
                            __Vfunc_tb_ssm__DOT__dut__DOT__f_i__13__kk 
                                = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
                            __Vfunc_tb_ssm__DOT__dut__DOT__f_i__13__Vfuncout 
                                = ((0U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_i__13__kk))
                                    ? 1U : ((1U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_i__13__kk))
                                             ? 8U : 0x20U));
                            __Vdly__tb_ssm__DOT__dut__DOT__len 
                                = __Vfunc_tb_ssm__DOT__dut__DOT__f_i__13__Vfuncout;
                            if ((0U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))) {
                                __Vdly__tb_ssm__DOT__dut__DOT__wptr = 0x44U;
                                vlSelfRef.tb_ssm__DOT__dut__DOT__abase = 0U;
                            } else if ((1U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))) {
                                __Vdly__tb_ssm__DOT__dut__DOT__wptr = 0x95U;
                                vlSelfRef.tb_ssm__DOT__dut__DOT__abase = 0U;
                            } else {
                                __Vdly__tb_ssm__DOT__dut__DOT__wptr = 0x105U;
                                vlSelfRef.tb_ssm__DOT__dut__DOT__abase = 0x40U;
                            }
                            vlSelfRef.tb_ssm__DOT__dut__DOT__asel 
                                = (1U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k));
                        } else if ((3U == (IData)(__Vtask_tb_ssm__DOT__dut__DOT__setup__7__p_))) {
                            __Vdly__tb_ssm__DOT__dut__DOT__nrows = 0x40U;
                            __Vdly__tb_ssm__DOT__dut__DOT__len = 0U;
                        } else {
                            __Vdly__tb_ssm__DOT__dut__DOT__nrows = 0x23U;
                            __Vdly__tb_ssm__DOT__dut__DOT__len = 0x40U;
                            __Vdly__tb_ssm__DOT__dut__DOT__wptr = 0x185U;
                            vlSelfRef.tb_ssm__DOT__dut__DOT__abase = 0x80U;
                            vlSelfRef.tb_ssm__DOT__dut__DOT__asel = 1U;
                        }
                        __Vdly__tb_ssm__DOT__dut__DOT__st 
                            = ((3U == (IData)(__Vtask_tb_ssm__DOT__dut__DOT__setup__7__p_))
                                ? 6U : 3U);
                    } else {
                        vlSelfRef.tb_ssm__DOT__dut__DOT__aa_we = 1U;
                        vlSelfRef.tb_ssm__DOT__dut__DOT__aa_wa = 0U;
                        vlSelfRef.tb_ssm__DOT__dut__DOT__aa_wd 
                            = vlSelfRef.tb_ssm__DOT__in_data;
                        __Vdly__tb_ssm__DOT__dut__DOT__k = 0U;
                        __Vdly__tb_ssm__DOT__dut__DOT__st = 2U;
                    }
                }
            } else if ((2U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) {
                if (((3U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k)) 
                     | ((2U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k)) 
                        & (0U != (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__cnt2))))) {
                    __Vdly__tb_ssm__DOT__dut__DOT__st = 9U;
                } else {
                    __Vdly__tb_ssm__DOT__dut__DOT__pi = 0U;
                    __Vdly__tb_ssm__DOT__dut__DOT__ph = 0U;
                    __Vdly__tb_ssm__DOT__dut__DOT__g_base = 0U;
                    __Vdly__tb_ssm__DOT__dut__DOT__pcnt = 0U;
                    __Vdly__tb_ssm__DOT__dut__DOT__nrows 
                        = (0x1ffU & VL_SHIFTL_III(9,32,32, 
                                                  VL_EXTEND_II(32,9, 
                                                               ([&]() {
                                        __Vfunc_tb_ssm__DOT__dut__DOT__f_n__15__kk 
                                            = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
                                        __Vfunc_tb_ssm__DOT__dut__DOT__f_n__15__Vfuncout 
                                            = ((0U 
                                                == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_n__15__kk))
                                                ? 0x20U
                                                : (
                                                   (1U 
                                                    == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_n__15__kk))
                                                    ? 0x10U
                                                    : 8U));
                                    }(), (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_n__15__Vfuncout))), 1U));
                    __Vdly__tb_ssm__DOT__dut__DOT__st = 3U;
                    __Vfunc_tb_ssm__DOT__dut__DOT__f_i__16__kk 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
                    __Vfunc_tb_ssm__DOT__dut__DOT__f_i__16__Vfuncout 
                        = ((0U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_i__16__kk))
                            ? 1U : ((1U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_i__16__kk))
                                     ? 8U : 0x20U));
                    __Vdly__tb_ssm__DOT__dut__DOT__len 
                        = __Vfunc_tb_ssm__DOT__dut__DOT__f_i__16__Vfuncout;
                    if ((0U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))) {
                        __Vdly__tb_ssm__DOT__dut__DOT__wptr = 0U;
                        vlSelfRef.tb_ssm__DOT__dut__DOT__abase = 0U;
                    } else if ((1U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))) {
                        __Vdly__tb_ssm__DOT__dut__DOT__wptr = 0x45U;
                        vlSelfRef.tb_ssm__DOT__dut__DOT__abase = 0U;
                    } else {
                        __Vdly__tb_ssm__DOT__dut__DOT__wptr = 0xa5U;
                        vlSelfRef.tb_ssm__DOT__dut__DOT__abase = 0x40U;
                    }
                    vlSelfRef.tb_ssm__DOT__dut__DOT__asel 
                        = (1U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k));
                }
            } else if ((3U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) {
                __Vdly__tb_ssm__DOT__dut__DOT__j = 0U;
                __VdlySet__tb_ssm__DOT__dut__DOT__acc__v16 = 1U;
                __Vdly__tb_ssm__DOT__dut__DOT__st = 4U;
                __VdlySet__tb_ssm__DOT__dut__DOT__acc__v17 = 1U;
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
                if ((4U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ph))) {
                    __Vdly__tb_ssm__DOT__dut__DOT__pi = 0U;
                    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v0 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__acc
                        [0U];
                    __VdlySet__tb_ssm__DOT__dut__DOT__snap__v0 = 1U;
                    __Vdly__tb_ssm__DOT__dut__DOT__sbase 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__g_base;
                    __Vdly__tb_ssm__DOT__dut__DOT__st = 0xaU;
                    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v1 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__acc
                        [1U];
                    __VdlySet__tb_ssm__DOT__dut__DOT__snap__v1 = 1U;
                    __Vdly__tb_ssm__DOT__dut__DOT__pcnt 
                        = ((0x10U > ((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__nrows) 
                                     - (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__g_base)))
                            ? (0x1ffU & ((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__nrows) 
                                         - (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__g_base)))
                            : 0x10U);
                    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v2 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__acc
                        [2U];
                    __VdlySet__tb_ssm__DOT__dut__DOT__snap__v2 = 1U;
                    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v3 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__acc
                        [3U];
                    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v4 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__acc
                        [4U];
                    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v5 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__acc
                        [5U];
                    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v6 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__acc
                        [6U];
                    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v7 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__acc
                        [7U];
                    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v8 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__acc
                        [8U];
                    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v9 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__acc
                        [9U];
                    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v10 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__acc
                        [0xaU];
                    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v11 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__acc
                        [0xbU];
                    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v12 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__acc
                        [0xcU];
                    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v13 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__acc
                        [0xdU];
                    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v14 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__acc
                        [0xeU];
                    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v15 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__acc
                        [0xfU];
                } else if (((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__pi) 
                            >= (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__pcnt))) {
                    __Vdly__tb_ssm__DOT__dut__DOT__pi = 0U;
                    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v16 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__acc
                        [0U];
                    __VdlySet__tb_ssm__DOT__dut__DOT__snap__v16 = 1U;
                    __Vdly__tb_ssm__DOT__dut__DOT__sbase 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__g_base;
                    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v17 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__acc
                        [1U];
                    __VdlySet__tb_ssm__DOT__dut__DOT__snap__v17 = 1U;
                    __Vdly__tb_ssm__DOT__dut__DOT__pcnt 
                        = ((0x10U > ((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__nrows) 
                                     - (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__g_base)))
                            ? (0x1ffU & ((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__nrows) 
                                         - (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__g_base)))
                            : 0x10U);
                    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v18 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__acc
                        [2U];
                    __VdlySet__tb_ssm__DOT__dut__DOT__snap__v18 = 1U;
                    __Vdly__tb_ssm__DOT__dut__DOT__g_base 
                        = (0x1ffU & ((IData)(0x10U) 
                                     + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__g_base)));
                    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v19 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__acc
                        [3U];
                    __VdlySet__tb_ssm__DOT__dut__DOT__snap__v19 = 1U;
                    __Vdly__tb_ssm__DOT__dut__DOT__st 
                        = ((((IData)(0x10U) + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__g_base)) 
                            < (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__nrows))
                            ? ((3U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ph))
                                ? 6U : 3U) : 7U);
                    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v20 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__acc
                        [4U];
                    __VdlySet__tb_ssm__DOT__dut__DOT__snap__v20 = 1U;
                    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v21 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__acc
                        [5U];
                    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v22 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__acc
                        [6U];
                    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v23 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__acc
                        [7U];
                    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v24 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__acc
                        [8U];
                    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v25 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__acc
                        [9U];
                    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v26 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__acc
                        [0xaU];
                    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v27 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__acc
                        [0xbU];
                    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v28 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__acc
                        [0xcU];
                    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v29 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__acc
                        [0xdU];
                    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v30 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__acc
                        [0xeU];
                    __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v31 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__acc
                        [0xfU];
                }
            } else if (vlSelfRef.tb_ssm__DOT__dut__DOT__pipe_empty) {
                if ((0U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ph))) {
                    __Vdly__tb_ssm__DOT__dut__DOT__ra = 0U;
                    __Vdly__tb_ssm__DOT__dut__DOT__st = 8U;
                } else if ((1U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ph))) {
                    __Vtask_tb_ssm__DOT__dut__DOT__setup__21__p_ = 2U;
                    __Vdly__tb_ssm__DOT__dut__DOT__pi = 0U;
                    __Vdly__tb_ssm__DOT__dut__DOT__ph = 2U;
                    __Vdly__tb_ssm__DOT__dut__DOT__g_base = 0U;
                    __Vdly__tb_ssm__DOT__dut__DOT__pcnt = 0U;
                    if ((2U == (IData)(__Vtask_tb_ssm__DOT__dut__DOT__setup__21__p_))) {
                        __Vfunc_tb_ssm__DOT__dut__DOT__f_o__26__kk 
                            = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
                        __Vfunc_tb_ssm__DOT__dut__DOT__f_o__26__Vfuncout 
                            = ((0U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_o__26__kk))
                                ? 8U : ((1U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_o__26__kk))
                                         ? 0x20U : 0x40U));
                        __Vdly__tb_ssm__DOT__dut__DOT__nrows 
                            = __Vfunc_tb_ssm__DOT__dut__DOT__f_o__26__Vfuncout;
                        __Vfunc_tb_ssm__DOT__dut__DOT__f_i__27__kk 
                            = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
                        __Vfunc_tb_ssm__DOT__dut__DOT__f_i__27__Vfuncout 
                            = ((0U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_i__27__kk))
                                ? 1U : ((1U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_i__27__kk))
                                         ? 8U : 0x20U));
                        __Vdly__tb_ssm__DOT__dut__DOT__len 
                            = __Vfunc_tb_ssm__DOT__dut__DOT__f_i__27__Vfuncout;
                        if ((0U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))) {
                            __Vdly__tb_ssm__DOT__dut__DOT__wptr = 0x44U;
                            vlSelfRef.tb_ssm__DOT__dut__DOT__abase = 0U;
                        } else if ((1U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))) {
                            __Vdly__tb_ssm__DOT__dut__DOT__wptr = 0x95U;
                            vlSelfRef.tb_ssm__DOT__dut__DOT__abase = 0U;
                        } else {
                            __Vdly__tb_ssm__DOT__dut__DOT__wptr = 0x105U;
                            vlSelfRef.tb_ssm__DOT__dut__DOT__abase = 0x40U;
                        }
                        vlSelfRef.tb_ssm__DOT__dut__DOT__asel 
                            = (1U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k));
                    } else if ((3U == (IData)(__Vtask_tb_ssm__DOT__dut__DOT__setup__21__p_))) {
                        __Vdly__tb_ssm__DOT__dut__DOT__nrows = 0x40U;
                        __Vdly__tb_ssm__DOT__dut__DOT__len = 0U;
                    } else {
                        __Vdly__tb_ssm__DOT__dut__DOT__nrows = 0x23U;
                        __Vdly__tb_ssm__DOT__dut__DOT__len = 0x40U;
                        __Vdly__tb_ssm__DOT__dut__DOT__wptr = 0x185U;
                        vlSelfRef.tb_ssm__DOT__dut__DOT__abase = 0x80U;
                        vlSelfRef.tb_ssm__DOT__dut__DOT__asel = 1U;
                    }
                    __Vdly__tb_ssm__DOT__dut__DOT__st 
                        = ((3U == (IData)(__Vtask_tb_ssm__DOT__dut__DOT__setup__21__p_))
                            ? 6U : 3U);
                } else if ((2U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ph))) {
                    __Vdly__tb_ssm__DOT__dut__DOT__k 
                        = (3U & ((IData)(1U) + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k)));
                    __Vdly__tb_ssm__DOT__dut__DOT__st = 2U;
                } else {
                    __Vtask_tb_ssm__DOT__dut__DOT__setup__28__p_ = 4U;
                    __Vdly__tb_ssm__DOT__dut__DOT__pi = 0U;
                    __Vdly__tb_ssm__DOT__dut__DOT__ph = 4U;
                    __Vdly__tb_ssm__DOT__dut__DOT__g_base = 0U;
                    __Vdly__tb_ssm__DOT__dut__DOT__pcnt = 0U;
                    if ((2U == (IData)(__Vtask_tb_ssm__DOT__dut__DOT__setup__28__p_))) {
                        __Vfunc_tb_ssm__DOT__dut__DOT__f_o__33__kk 
                            = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
                        __Vfunc_tb_ssm__DOT__dut__DOT__f_o__33__Vfuncout 
                            = ((0U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_o__33__kk))
                                ? 8U : ((1U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_o__33__kk))
                                         ? 0x20U : 0x40U));
                        __Vdly__tb_ssm__DOT__dut__DOT__nrows 
                            = __Vfunc_tb_ssm__DOT__dut__DOT__f_o__33__Vfuncout;
                        __Vfunc_tb_ssm__DOT__dut__DOT__f_i__34__kk 
                            = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
                        __Vfunc_tb_ssm__DOT__dut__DOT__f_i__34__Vfuncout 
                            = ((0U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_i__34__kk))
                                ? 1U : ((1U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_i__34__kk))
                                         ? 8U : 0x20U));
                        __Vdly__tb_ssm__DOT__dut__DOT__len 
                            = __Vfunc_tb_ssm__DOT__dut__DOT__f_i__34__Vfuncout;
                        if ((0U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))) {
                            __Vdly__tb_ssm__DOT__dut__DOT__wptr = 0x44U;
                            vlSelfRef.tb_ssm__DOT__dut__DOT__abase = 0U;
                        } else if ((1U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))) {
                            __Vdly__tb_ssm__DOT__dut__DOT__wptr = 0x95U;
                            vlSelfRef.tb_ssm__DOT__dut__DOT__abase = 0U;
                        } else {
                            __Vdly__tb_ssm__DOT__dut__DOT__wptr = 0x105U;
                            vlSelfRef.tb_ssm__DOT__dut__DOT__abase = 0x40U;
                        }
                        vlSelfRef.tb_ssm__DOT__dut__DOT__asel 
                            = (1U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k));
                    } else if ((3U == (IData)(__Vtask_tb_ssm__DOT__dut__DOT__setup__28__p_))) {
                        __Vdly__tb_ssm__DOT__dut__DOT__nrows = 0x40U;
                        __Vdly__tb_ssm__DOT__dut__DOT__len = 0U;
                    } else {
                        __Vdly__tb_ssm__DOT__dut__DOT__nrows = 0x23U;
                        __Vdly__tb_ssm__DOT__dut__DOT__len = 0x40U;
                        __Vdly__tb_ssm__DOT__dut__DOT__wptr = 0x185U;
                        vlSelfRef.tb_ssm__DOT__dut__DOT__abase = 0x80U;
                        vlSelfRef.tb_ssm__DOT__dut__DOT__asel = 1U;
                    }
                    __Vdly__tb_ssm__DOT__dut__DOT__st 
                        = ((3U == (IData)(__Vtask_tb_ssm__DOT__dut__DOT__setup__28__p_))
                            ? 6U : 3U);
                }
            }
        } else if ((8U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) {
            if ((((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ra) 
                  == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__n)) 
                 & (~ ((((((((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__rv1) 
                             | (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__rv2)) 
                            | (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__rv3)) 
                           | (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__rv4)) 
                          | (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__rv5)) 
                         | (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__rv6)) 
                        | (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__rv7)) 
                       | (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__rv8))))) {
                __Vtask_tb_ssm__DOT__dut__DOT__setup__35__p_ = 1U;
                __Vdly__tb_ssm__DOT__dut__DOT__pi = 0U;
                __Vdly__tb_ssm__DOT__dut__DOT__ph = 1U;
                __Vdly__tb_ssm__DOT__dut__DOT__g_base = 0U;
                __Vdly__tb_ssm__DOT__dut__DOT__pcnt = 0U;
                __Vfunc_tb_ssm__DOT__dut__DOT__f_o__38__kk 
                    = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
                __Vfunc_tb_ssm__DOT__dut__DOT__f_o__38__Vfuncout 
                    = ((0U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_o__38__kk))
                        ? 8U : ((1U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_o__38__kk))
                                 ? 0x20U : 0x40U));
                __Vdly__tb_ssm__DOT__dut__DOT__nrows 
                    = __Vfunc_tb_ssm__DOT__dut__DOT__f_o__38__Vfuncout;
                vlSelfRef.tb_ssm__DOT__dut__DOT__abase = 0x40U;
                vlSelfRef.tb_ssm__DOT__dut__DOT__asel = 1U;
                __Vdly__tb_ssm__DOT__dut__DOT__len 
                    = (0x1ffU & VL_SHIFTL_III(9,32,32, 
                                              VL_EXTEND_II(32,9, 
                                                           ([&]() {
                                    __Vfunc_tb_ssm__DOT__dut__DOT__f_n__39__kk 
                                        = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
                                    __Vfunc_tb_ssm__DOT__dut__DOT__f_n__39__Vfuncout 
                                        = ((0U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_n__39__kk))
                                            ? 0x20U
                                            : ((1U 
                                                == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_n__39__kk))
                                                ? 0x10U
                                                : 8U));
                                }(), (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_n__39__Vfuncout))), 1U));
                __Vdly__tb_ssm__DOT__dut__DOT__wptr 
                    = ((0U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))
                        ? 4U : ((1U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))
                                 ? 0x55U : 0xc5U));
                __Vdly__tb_ssm__DOT__dut__DOT__st = 
                    ((3U == (IData)(__Vtask_tb_ssm__DOT__dut__DOT__setup__35__p_))
                      ? 6U : 3U);
            }
        } else if ((0xaU == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) {
            if (((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__pi) 
                 < (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__pcnt))) {
                __Vdly__tb_ssm__DOT__dut__DOT__st = 0xbU;
            } else {
                __Vdly__tb_ssm__DOT__dut__DOT__g_base 
                    = (0x1ffU & ((IData)(0x10U) + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__g_base)));
                if ((((IData)(0x10U) + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__g_base)) 
                     < (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__nrows))) {
                    __Vdly__tb_ssm__DOT__dut__DOT__st = 3U;
                } else {
                    __Vdly__tb_ssm__DOT__dut__DOT__st = 0U;
                    __Vdly__tb_ssm__DOT__dut__DOT__wcnt = 0U;
                }
            }
        } else if ((0xbU == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) {
            if (vlSelfRef.tb_ssm__DOT__out_valid) {
                if (vlSelfRef.tb_ssm__DOT__out_ready) {
                    __Vdly__tb_ssm__DOT__dut__DOT__pi 
                        = (0x1ffU & ((IData)(1U) + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__pi)));
                    __Vdly__tb_ssm__DOT__out_valid = 0U;
                    __Vdly__tb_ssm__DOT__dut__DOT__st = 0xaU;
                }
            } else {
                __Vdly__tb_ssm__DOT__out_valid = 1U;
                vlSelfRef.tb_ssm__DOT__out_data = (
                                                   vlSelfRef.tb_ssm__DOT__dut__DOT__snap
                                                   [
                                                   (0xfU 
                                                    & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__pi))] 
                                                   + vlSelfRef.tb_ssm__DOT__dut__DOT__bh_rd);
                vlSelfRef.tb_ssm__DOT__tr_valid = 1U;
                vlSelfRef.tb_ssm__DOT__tr_kind = 8U;
                vlSelfRef.tb_ssm__DOT__tr_layer = 2U;
                vlSelfRef.tb_ssm__DOT__out_last = (0x22U 
                                                   == 
                                                   ((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__sbase) 
                                                    + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__pi)));
                vlSelfRef.tb_ssm__DOT__tr_idx = (0xffU 
                                                 & ((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__sbase) 
                                                    + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__pi)));
                vlSelfRef.tb_ssm__DOT__tr_v0 = (0xffffffffffULL 
                                                & (VL_EXTENDS_QI(40,32, 
                                                                 vlSelfRef.tb_ssm__DOT__dut__DOT__snap
                                                                 [
                                                                 (0xfU 
                                                                  & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__pi))]) 
                                                   + 
                                                   VL_EXTENDS_QI(40,32, vlSelfRef.tb_ssm__DOT__dut__DOT__bh_rd)));
            }
        } else if ((9U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) {
            __Vdly__tb_ssm__DOT__n_samples = (1ULL 
                                              + vlSelfRef.tb_ssm__DOT__n_samples);
            __Vdly__tb_ssm__DOT__dut__DOT__cnt2 = (
                                                   (4U 
                                                    == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__cnt2))
                                                    ? 0U
                                                    : 
                                                   (7U 
                                                    & ((IData)(1U) 
                                                       + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__cnt2))));
            if ((((IData)(1U) + vlSelfRef.tb_ssm__DOT__dut__DOT__wcnt) 
                 == vlSelfRef.tb_ssm__DOT__win)) {
                __Vtask_tb_ssm__DOT__dut__DOT__setup__42__p_ = 3U;
                __Vdly__tb_ssm__DOT__dut__DOT__pi = 0U;
                __Vdly__tb_ssm__DOT__dut__DOT__ph = 3U;
                __Vdly__tb_ssm__DOT__dut__DOT__g_base = 0U;
                __Vdly__tb_ssm__DOT__dut__DOT__pcnt = 0U;
                if ((2U == (IData)(__Vtask_tb_ssm__DOT__dut__DOT__setup__42__p_))) {
                    __Vfunc_tb_ssm__DOT__dut__DOT__f_o__47__kk 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
                    __Vfunc_tb_ssm__DOT__dut__DOT__f_o__47__Vfuncout 
                        = ((0U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_o__47__kk))
                            ? 8U : ((1U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_o__47__kk))
                                     ? 0x20U : 0x40U));
                    __Vdly__tb_ssm__DOT__dut__DOT__nrows 
                        = __Vfunc_tb_ssm__DOT__dut__DOT__f_o__47__Vfuncout;
                    __Vfunc_tb_ssm__DOT__dut__DOT__f_i__48__kk 
                        = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
                    __Vfunc_tb_ssm__DOT__dut__DOT__f_i__48__Vfuncout 
                        = ((0U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_i__48__kk))
                            ? 1U : ((1U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_i__48__kk))
                                     ? 8U : 0x20U));
                    __Vdly__tb_ssm__DOT__dut__DOT__len 
                        = __Vfunc_tb_ssm__DOT__dut__DOT__f_i__48__Vfuncout;
                    if ((0U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))) {
                        __Vdly__tb_ssm__DOT__dut__DOT__wptr = 0x44U;
                        vlSelfRef.tb_ssm__DOT__dut__DOT__abase = 0U;
                    } else if ((1U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))) {
                        __Vdly__tb_ssm__DOT__dut__DOT__wptr = 0x95U;
                        vlSelfRef.tb_ssm__DOT__dut__DOT__abase = 0U;
                    } else {
                        __Vdly__tb_ssm__DOT__dut__DOT__wptr = 0x105U;
                        vlSelfRef.tb_ssm__DOT__dut__DOT__abase = 0x40U;
                    }
                    vlSelfRef.tb_ssm__DOT__dut__DOT__asel 
                        = (1U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k));
                } else if ((3U == (IData)(__Vtask_tb_ssm__DOT__dut__DOT__setup__42__p_))) {
                    __Vdly__tb_ssm__DOT__dut__DOT__nrows = 0x40U;
                    __Vdly__tb_ssm__DOT__dut__DOT__len = 0U;
                } else {
                    __Vdly__tb_ssm__DOT__dut__DOT__nrows = 0x23U;
                    __Vdly__tb_ssm__DOT__dut__DOT__len = 0x40U;
                    __Vdly__tb_ssm__DOT__dut__DOT__wptr = 0x185U;
                    vlSelfRef.tb_ssm__DOT__dut__DOT__abase = 0x80U;
                    vlSelfRef.tb_ssm__DOT__dut__DOT__asel = 1U;
                }
                __Vdly__tb_ssm__DOT__dut__DOT__st = 
                    ((3U == (IData)(__Vtask_tb_ssm__DOT__dut__DOT__setup__42__p_))
                      ? 6U : 3U);
            } else {
                __Vdly__tb_ssm__DOT__dut__DOT__st = 0U;
            }
            __Vdly__tb_ssm__DOT__dut__DOT__wcnt = ((IData)(1U) 
                                                   + vlSelfRef.tb_ssm__DOT__dut__DOT__wcnt);
        } else {
            __Vdly__tb_ssm__DOT__dut__DOT__st = 0U;
        }
    }
    vlSelfRef.tb_ssm__DOT__dut__DOT__a8 = vlSelfRef.tb_ssm__DOT__dut__DOT__a7;
    vlSelfRef.tb_ssm__DOT__dut__DOT__q8 = vlSelfRef.tb_ssm__DOT__dut__DOT__q7;
    vlSelfRef.tb_ssm__DOT__in_cmd = __Vdly__tb_ssm__DOT__in_cmd;
    vlSelfRef.tb_ssm__DOT__in_data = __Vdly__tb_ssm__DOT__in_data;
    vlSelfRef.tb_ssm__DOT__dut__DOT__x1 = __Vdly__tb_ssm__DOT__dut__DOT__x1;
    vlSelfRef.tb_ssm__DOT__dut__DOT__rv1 = __Vdly__tb_ssm__DOT__dut__DOT__rv1;
    vlSelfRef.tb_ssm__DOT__dut__DOT__rv2 = __Vdly__tb_ssm__DOT__dut__DOT__rv2;
    vlSelfRef.tb_ssm__DOT__dut__DOT__rv3 = __Vdly__tb_ssm__DOT__dut__DOT__rv3;
    vlSelfRef.tb_ssm__DOT__dut__DOT__rv4 = __Vdly__tb_ssm__DOT__dut__DOT__rv4;
    vlSelfRef.tb_ssm__DOT__dut__DOT__rv5 = __Vdly__tb_ssm__DOT__dut__DOT__rv5;
    vlSelfRef.tb_ssm__DOT__dut__DOT__rv6 = __Vdly__tb_ssm__DOT__dut__DOT__rv6;
    vlSelfRef.tb_ssm__DOT__dut__DOT__rv7 = __Vdly__tb_ssm__DOT__dut__DOT__rv7;
    vlSelfRef.tb_ssm__DOT__dut__DOT__rv8 = __Vdly__tb_ssm__DOT__dut__DOT__rv8;
    vlSelfRef.tb_ssm__DOT__dut__DOT__a = __Vdly__tb_ssm__DOT__dut__DOT__a;
    vlSelfRef.tb_ssm__DOT__cyc_busy = __Vdly__tb_ssm__DOT__cyc_busy;
    vlSelfRef.tb_ssm__DOT__dut__DOT__cnt2 = __Vdly__tb_ssm__DOT__dut__DOT__cnt2;
    vlSelfRef.tb_ssm__DOT__dut__DOT__wcnt = __Vdly__tb_ssm__DOT__dut__DOT__wcnt;
    vlSelfRef.tb_ssm__DOT__in_valid = __Vdly__tb_ssm__DOT__in_valid;
    vlSelfRef.tb_ssm__DOT__dut__DOT__g_base = __Vdly__tb_ssm__DOT__dut__DOT__g_base;
    vlSelfRef.tb_ssm__DOT__dut__DOT__nrows = __Vdly__tb_ssm__DOT__dut__DOT__nrows;
    vlSelfRef.tb_ssm__DOT__dut__DOT__len = __Vdly__tb_ssm__DOT__dut__DOT__len;
    vlSelfRef.tb_ssm__DOT__out_ready = __Vdly__tb_ssm__DOT__out_ready;
    vlSelfRef.tb_ssm__DOT__n_samples = __Vdly__tb_ssm__DOT__n_samples;
    vlSelfRef.tb_ssm__DOT__out_valid = __Vdly__tb_ssm__DOT__out_valid;
    vlSelfRef.tb_ssm__DOT__dut__DOT__j = __Vdly__tb_ssm__DOT__dut__DOT__j;
    if (__VdlySet__tb_ssm__DOT__dut__DOT__pacc__v0) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__pacc[__VdlyDim0__tb_ssm__DOT__dut__DOT__pacc__v0] 
            = __VdlyVal__tb_ssm__DOT__dut__DOT__pacc__v0;
    }
    if (__VdlySet__tb_ssm__DOT__dut__DOT__pacc__v1) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__pacc[__VdlyDim0__tb_ssm__DOT__dut__DOT__pacc__v1] = 0U;
    }
    if (__VdlySet__tb_ssm__DOT__dut__DOT__pacc__v2) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__pacc[0U] = 0U;
    }
    if (__VdlySet__tb_ssm__DOT__dut__DOT__pacc__v3) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__pacc[1U] = 0U;
    }
    if (__VdlySet__tb_ssm__DOT__dut__DOT__pacc__v4) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__pacc[2U] = 0U;
    }
    if (__VdlySet__tb_ssm__DOT__dut__DOT__pacc__v5) {
        IData/*31:0*/ __Vilp1;
        __Vilp1 = 3U;
        while ((__Vilp1 <= 0x3fU)) {
            vlSelfRef.tb_ssm__DOT__dut__DOT__pacc[__Vilp1] = 0U;
            __Vilp1 = ((IData)(1U) + __Vilp1);
        }
    }
    vlSelfRef.tb_ssm__DOT__dut__DOT__pv1 = __Vdly__tb_ssm__DOT__dut__DOT__pv1;
    vlSelfRef.tb_ssm__DOT__dut__DOT__pv2 = __Vdly__tb_ssm__DOT__dut__DOT__pv2;
    vlSelfRef.tb_ssm__DOT__dut__DOT__pv3 = __Vdly__tb_ssm__DOT__dut__DOT__pv3;
    vlSelfRef.tb_ssm__DOT__dut__DOT__pv4 = __Vdly__tb_ssm__DOT__dut__DOT__pv4;
    vlSelfRef.tb_ssm__DOT__dut__DOT__pv5 = __Vdly__tb_ssm__DOT__dut__DOT__pv5;
    vlSelfRef.tb_ssm__DOT__dut__DOT__ph = __Vdly__tb_ssm__DOT__dut__DOT__ph;
    vlSelfRef.tb_ssm__DOT__dut__DOT__pcnt = __Vdly__tb_ssm__DOT__dut__DOT__pcnt;
    vlSelfRef.tb_ssm__DOT__dut__DOT__sbase = __Vdly__tb_ssm__DOT__dut__DOT__sbase;
    if (__VdlySet__tb_ssm__DOT__dut__DOT__acc__v0) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__acc[0U] = __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v0;
        vlSelfRef.tb_ssm__DOT__dut__DOT__acc[1U] = __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v1;
        vlSelfRef.tb_ssm__DOT__dut__DOT__acc[2U] = __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v2;
        vlSelfRef.tb_ssm__DOT__dut__DOT__acc[3U] = __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v3;
        vlSelfRef.tb_ssm__DOT__dut__DOT__acc[4U] = __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v4;
        vlSelfRef.tb_ssm__DOT__dut__DOT__acc[5U] = __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v5;
        vlSelfRef.tb_ssm__DOT__dut__DOT__acc[6U] = __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v6;
        vlSelfRef.tb_ssm__DOT__dut__DOT__acc[7U] = __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v7;
        vlSelfRef.tb_ssm__DOT__dut__DOT__acc[8U] = __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v8;
        vlSelfRef.tb_ssm__DOT__dut__DOT__acc[9U] = __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v9;
        vlSelfRef.tb_ssm__DOT__dut__DOT__acc[0xaU] 
            = __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v10;
        vlSelfRef.tb_ssm__DOT__dut__DOT__acc[0xbU] 
            = __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v11;
        vlSelfRef.tb_ssm__DOT__dut__DOT__acc[0xcU] 
            = __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v12;
        vlSelfRef.tb_ssm__DOT__dut__DOT__acc[0xdU] 
            = __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v13;
        vlSelfRef.tb_ssm__DOT__dut__DOT__acc[0xeU] 
            = __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v14;
        vlSelfRef.tb_ssm__DOT__dut__DOT__acc[0xfU] 
            = __VdlyVal__tb_ssm__DOT__dut__DOT__acc__v15;
    }
    if (__VdlySet__tb_ssm__DOT__dut__DOT__acc__v16) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__acc[0U] = 0U;
    }
    if (__VdlySet__tb_ssm__DOT__dut__DOT__acc__v17) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__acc[1U] = 0U;
        vlSelfRef.tb_ssm__DOT__dut__DOT__acc[2U] = 0U;
        vlSelfRef.tb_ssm__DOT__dut__DOT__acc[3U] = 0U;
        vlSelfRef.tb_ssm__DOT__dut__DOT__acc[4U] = 0U;
        vlSelfRef.tb_ssm__DOT__dut__DOT__acc[5U] = 0U;
        vlSelfRef.tb_ssm__DOT__dut__DOT__acc[6U] = 0U;
        vlSelfRef.tb_ssm__DOT__dut__DOT__acc[7U] = 0U;
        vlSelfRef.tb_ssm__DOT__dut__DOT__acc[8U] = 0U;
        vlSelfRef.tb_ssm__DOT__dut__DOT__acc[9U] = 0U;
        vlSelfRef.tb_ssm__DOT__dut__DOT__acc[0xaU] = 0U;
        vlSelfRef.tb_ssm__DOT__dut__DOT__acc[0xbU] = 0U;
        vlSelfRef.tb_ssm__DOT__dut__DOT__acc[0xcU] = 0U;
        vlSelfRef.tb_ssm__DOT__dut__DOT__acc[0xdU] = 0U;
        vlSelfRef.tb_ssm__DOT__dut__DOT__acc[0xeU] = 0U;
        vlSelfRef.tb_ssm__DOT__dut__DOT__acc[0xfU] = 0U;
    }
    vlSelfRef.tb_ssm__DOT__dut__DOT__st = __Vdly__tb_ssm__DOT__dut__DOT__st;
    vlSelfRef.tb_ssm__DOT__dut__DOT__pi = __Vdly__tb_ssm__DOT__dut__DOT__pi;
    if (__VdlySet__tb_ssm__DOT__dut__DOT__snap__v0) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__snap[0U] = __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v0;
    }
    if (__VdlySet__tb_ssm__DOT__dut__DOT__snap__v1) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__snap[1U] = __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v1;
    }
    if (__VdlySet__tb_ssm__DOT__dut__DOT__snap__v2) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__snap[2U] = __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v2;
        vlSelfRef.tb_ssm__DOT__dut__DOT__snap[3U] = __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v3;
        vlSelfRef.tb_ssm__DOT__dut__DOT__snap[4U] = __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v4;
        vlSelfRef.tb_ssm__DOT__dut__DOT__snap[5U] = __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v5;
        vlSelfRef.tb_ssm__DOT__dut__DOT__snap[6U] = __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v6;
        vlSelfRef.tb_ssm__DOT__dut__DOT__snap[7U] = __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v7;
        vlSelfRef.tb_ssm__DOT__dut__DOT__snap[8U] = __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v8;
        vlSelfRef.tb_ssm__DOT__dut__DOT__snap[9U] = __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v9;
        vlSelfRef.tb_ssm__DOT__dut__DOT__snap[0xaU] 
            = __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v10;
        vlSelfRef.tb_ssm__DOT__dut__DOT__snap[0xbU] 
            = __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v11;
        vlSelfRef.tb_ssm__DOT__dut__DOT__snap[0xcU] 
            = __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v12;
        vlSelfRef.tb_ssm__DOT__dut__DOT__snap[0xdU] 
            = __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v13;
        vlSelfRef.tb_ssm__DOT__dut__DOT__snap[0xeU] 
            = __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v14;
        vlSelfRef.tb_ssm__DOT__dut__DOT__snap[0xfU] 
            = __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v15;
    }
    if (__VdlySet__tb_ssm__DOT__dut__DOT__snap__v16) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__snap[0U] = __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v16;
    }
    if (__VdlySet__tb_ssm__DOT__dut__DOT__snap__v17) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__snap[1U] = __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v17;
    }
    if (__VdlySet__tb_ssm__DOT__dut__DOT__snap__v18) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__snap[2U] = __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v18;
    }
    if (__VdlySet__tb_ssm__DOT__dut__DOT__snap__v19) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__snap[3U] = __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v19;
    }
    if (__VdlySet__tb_ssm__DOT__dut__DOT__snap__v20) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__snap[4U] = __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v20;
        vlSelfRef.tb_ssm__DOT__dut__DOT__snap[5U] = __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v21;
        vlSelfRef.tb_ssm__DOT__dut__DOT__snap[6U] = __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v22;
        vlSelfRef.tb_ssm__DOT__dut__DOT__snap[7U] = __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v23;
        vlSelfRef.tb_ssm__DOT__dut__DOT__snap[8U] = __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v24;
        vlSelfRef.tb_ssm__DOT__dut__DOT__snap[9U] = __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v25;
        vlSelfRef.tb_ssm__DOT__dut__DOT__snap[0xaU] 
            = __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v26;
        vlSelfRef.tb_ssm__DOT__dut__DOT__snap[0xbU] 
            = __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v27;
        vlSelfRef.tb_ssm__DOT__dut__DOT__snap[0xcU] 
            = __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v28;
        vlSelfRef.tb_ssm__DOT__dut__DOT__snap[0xdU] 
            = __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v29;
        vlSelfRef.tb_ssm__DOT__dut__DOT__snap[0xeU] 
            = __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v30;
        vlSelfRef.tb_ssm__DOT__dut__DOT__snap[0xfU] 
            = __VdlyVal__tb_ssm__DOT__dut__DOT__snap__v31;
    }
    vlSelfRef.tb_ssm__DOT__dut__DOT__a_ra = (0xffU 
                                             & ((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__abase) 
                                                + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__j)));
    vlSelfRef.tb_ssm__DOT__dut__DOT__a_rd = ((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__asel)
                                              ? (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ab_rd)
                                              : (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__aa_rd));
    if ((0x244U >= (0x3ffU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__wptr)))) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__w_rd[0U] = 
            vlSelfRef.tb_ssm__DOT__dut__DOT__u_w__DOT__m
            [(0x3ffU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__wptr))][0U];
        vlSelfRef.tb_ssm__DOT__dut__DOT__w_rd[1U] = 
            vlSelfRef.tb_ssm__DOT__dut__DOT__u_w__DOT__m
            [(0x3ffU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__wptr))][1U];
        vlSelfRef.tb_ssm__DOT__dut__DOT__w_rd[2U] = 
            vlSelfRef.tb_ssm__DOT__dut__DOT__u_w__DOT__m
            [(0x3ffU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__wptr))][2U];
        vlSelfRef.tb_ssm__DOT__dut__DOT__w_rd[3U] = 
            vlSelfRef.tb_ssm__DOT__dut__DOT__u_w__DOT__m
            [(0x3ffU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__wptr))][3U];
    } else {
        vlSelfRef.tb_ssm__DOT__dut__DOT__w_rd[0U] = 0U;
        vlSelfRef.tb_ssm__DOT__dut__DOT__w_rd[1U] = 0U;
        vlSelfRef.tb_ssm__DOT__dut__DOT__w_rd[2U] = 0U;
        vlSelfRef.tb_ssm__DOT__dut__DOT__w_rd[3U] = 0U;
    }
    vlSelfRef.tb_ssm__DOT__in_ready = ((~ (IData)(vlSelfRef.tb_ssm__DOT__out_valid)) 
                                       & (0U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st)));
    vlSelfRef.tb_ssm__DOT__dut__DOT__R1 = vlSelfRef.tb_ssm__DOT__dut__DOT__Ri;
    vlSelfRef.tb_ssm__DOT__dut__DOT__issue = ((0xaU 
                                               != (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st)) 
                                              & ((0xbU 
                                                  != (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st)) 
                                                 & ((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__pi) 
                                                    < (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__pcnt))));
    vlSelfRef.tb_ssm__DOT__dut__DOT__pipe_empty = (
                                                   (~ 
                                                    ((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__pv1) 
                                                     | ((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__pv2) 
                                                        | ((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__pv3) 
                                                           | ((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__pv4) 
                                                              | ((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__pv5) 
                                                                 | (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__pv6))))))) 
                                                   & ((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__pi) 
                                                      >= (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__pcnt)));
    vlSelfRef.tb_ssm__DOT__dut__DOT__bh_rd = vlSelfRef.tb_ssm__DOT__dut__DOT__u_bh__DOT__m
        [(0x3fU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__Ri))];
    vlSelfRef.tb_ssm__DOT__dut__DOT__yb_rd = vlSelfRef.tb_ssm__DOT__dut__DOT__u_yb__DOT__m
        [(0x3fU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__Ri))];
    vlSelfRef.tb_ssm__DOT__dut__DOT__R5 = vlSelfRef.tb_ssm__DOT__dut__DOT__R4;
    vlSelfRef.tb_ssm__DOT__dut__DOT__res5 = (0xffffffffffULL 
                                             & ((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__sg4)
                                                 ? 
                                                (- vlSelfRef.tb_ssm__DOT__dut__DOT____VdfgRegularize_hc60b7021_5_0)
                                                 : vlSelfRef.tb_ssm__DOT__dut__DOT____VdfgRegularize_hc60b7021_5_0));
    vlSelfRef.tb_ssm__DOT__dut__DOT__po_rd[0U] = vlSelfRef.tb_ssm__DOT__dut__DOT__u_po__DOT__m
        [(0x7fU & (((0U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))
                     ? 0U : ((1U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))
                              ? 8U : 0x28U)) + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT____VdfgRegularize_hc60b7021_0_3)))][0U];
    vlSelfRef.tb_ssm__DOT__dut__DOT__po_rd[1U] = vlSelfRef.tb_ssm__DOT__dut__DOT__u_po__DOT__m
        [(0x7fU & (((0U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))
                     ? 0U : ((1U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))
                              ? 8U : 0x28U)) + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT____VdfgRegularize_hc60b7021_0_3)))][1U];
    vlSelfRef.tb_ssm__DOT__dut__DOT__po_rd[2U] = vlSelfRef.tb_ssm__DOT__dut__DOT__u_po__DOT__m
        [(0x7fU & (((0U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))
                     ? 0U : ((1U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))
                              ? 8U : 0x28U)) + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT____VdfgRegularize_hc60b7021_0_3)))][2U];
    vlSelfRef.tb_ssm__DOT__dut__DOT__po_rd[3U] = vlSelfRef.tb_ssm__DOT__dut__DOT__u_po__DOT__m
        [(0x7fU & (((0U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))
                     ? 0U : ((1U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))
                              ? 8U : 0x28U)) + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT____VdfgRegularize_hc60b7021_0_3)))][3U];
    vlSelfRef.tb_ssm__DOT__dut__DOT__a7 = vlSelfRef.tb_ssm__DOT__dut__DOT__a6;
    __Vfunc_tb_ssm__DOT__dut__DOT__clamp9__6__c = (0xffffffffffULL 
                                                   & VL_SHIFTRS_QQI(40,40,32, 
                                                                    (0xffffffffffULL 
                                                                     & (vlSelfRef.tb_ssm__DOT__dut__DOT__Tq6 
                                                                        - 
                                                                        VL_SHIFTL_QQI(40,40,32, 
                                                                                (((QData)((IData)(
                                                                                (0xffffffU 
                                                                                & (- (IData)(
                                                                                (1U 
                                                                                & ((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__q6) 
                                                                                >> 0xfU))))))) 
                                                                                << 0x10U) 
                                                                                | (QData)((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__q6))), 0xfU))), 7U));
    __Vfunc_tb_ssm__DOT__dut__DOT__clamp9__6__Vfuncout 
        = (VL_LTS_IQQ(40, 0x80ULL, __Vfunc_tb_ssm__DOT__dut__DOT__clamp9__6__c)
            ? 0x80U : (VL_GTS_IQQ(40, 0xffffffff80ULL, __Vfunc_tb_ssm__DOT__dut__DOT__clamp9__6__c)
                        ? 0x180U : (0x1ffU & (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__clamp9__6__c))));
    vlSelfRef.tb_ssm__DOT__dut__DOT__q7 = vlSelfRef.tb_ssm__DOT__dut__DOT__q6;
    vlSelfRef.tb_ssm__DOT__dut__DOT__eq7 = __Vfunc_tb_ssm__DOT__dut__DOT__clamp9__6__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__clamp9__5__c = (0xffffffffffULL 
                                                   & VL_SHIFTRS_QQI(40,40,32, 
                                                                    (0xffffffffffULL 
                                                                     & (vlSelfRef.tb_ssm__DOT__dut__DOT__Tp6 
                                                                        - 
                                                                        VL_SHIFTL_QQI(40,40,32, 
                                                                                (((QData)((IData)(
                                                                                (0xffffffU 
                                                                                & (- (IData)(
                                                                                (1U 
                                                                                & ((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__p6) 
                                                                                >> 0xfU))))))) 
                                                                                << 0x10U) 
                                                                                | (QData)((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__p6))), 0xfU))), 7U));
    __Vfunc_tb_ssm__DOT__dut__DOT__clamp9__5__Vfuncout 
        = (VL_LTS_IQQ(40, 0x80ULL, __Vfunc_tb_ssm__DOT__dut__DOT__clamp9__5__c)
            ? 0x80U : (VL_GTS_IQQ(40, 0xffffffff80ULL, __Vfunc_tb_ssm__DOT__dut__DOT__clamp9__5__c)
                        ? 0x180U : (0x1ffU & (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__clamp9__5__c))));
    vlSelfRef.tb_ssm__DOT__dut__DOT__p7 = vlSelfRef.tb_ssm__DOT__dut__DOT__p6;
    vlSelfRef.tb_ssm__DOT__dut__DOT__ep7 = __Vfunc_tb_ssm__DOT__dut__DOT__clamp9__5__Vfuncout;
    vlSelfRef.tb_ssm__DOT__dut__DOT__wptr = __Vdly__tb_ssm__DOT__dut__DOT__wptr;
    if (__VdlySet__tb_ssm__DOT__dut__DOT__u_yb__DOT__m__v0) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__u_yb__DOT__m[__VdlyDim0__tb_ssm__DOT__dut__DOT__u_yb__DOT__m__v0] 
            = __VdlyVal__tb_ssm__DOT__dut__DOT__u_yb__DOT__m__v0;
    }
    vlSelfRef.tb_ssm__DOT__dut__DOT__Ri = (0x1ffU & 
                                           ((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__pi) 
                                            + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__sbase)));
    vlSelfRef.tb_ssm__DOT__dut__DOT__sg4 = __Vdly__tb_ssm__DOT__dut__DOT__sg4;
    vlSelfRef.tb_ssm__DOT__dut__DOT____VdfgRegularize_hc60b7021_5_0 
        = (0xffffffffffULL & (vlSelfRef.tb_ssm__DOT__dut__DOT__mag4 
                              >> (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__s4)));
    vlSelfRef.tb_ssm__DOT__dut__DOT__R4 = vlSelfRef.tb_ssm__DOT__dut__DOT__R3;
    __Vfunc_tb_ssm__DOT__dut__DOT__sat16__1__v = vlSelfRef.tb_ssm__DOT__dut__DOT__res5;
    __Vfunc_tb_ssm__DOT__dut__DOT__sat16__1__Vfuncout 
        = (VL_LTS_IQQ(40, 0x7fffULL, __Vfunc_tb_ssm__DOT__dut__DOT__sat16__1__v)
            ? 0x7fffU : (VL_GTS_IQQ(40, 0xffffff8000ULL, __Vfunc_tb_ssm__DOT__dut__DOT__sat16__1__v)
                          ? 0x8000U : (0xffffU & (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__sat16__1__v))));
    vlSelfRef.tb_ssm__DOT__dut__DOT__y5 = __Vfunc_tb_ssm__DOT__dut__DOT__sat16__1__Vfuncout;
    __Vfunc_tb_ssm__DOT__dut__DOT__sat16__2__v = (0xffffffffffULL 
                                                  & ((((QData)((IData)(
                                                                       (0xffffffU 
                                                                        & (- (IData)(
                                                                                (1U 
                                                                                & ((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__yb5) 
                                                                                >> 0xfU))))))) 
                                                       << 0x10U) 
                                                      | (QData)((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__yb5))) 
                                                     + vlSelfRef.tb_ssm__DOT__dut__DOT__res5));
    __Vfunc_tb_ssm__DOT__dut__DOT__sat16__2__Vfuncout 
        = (VL_LTS_IQQ(40, 0x7fffULL, __Vfunc_tb_ssm__DOT__dut__DOT__sat16__2__v)
            ? 0x7fffU : (VL_GTS_IQQ(40, 0xffffff8000ULL, __Vfunc_tb_ssm__DOT__dut__DOT__sat16__2__v)
                          ? 0x8000U : (0xffffU & (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__sat16__2__v))));
    vlSelfRef.tb_ssm__DOT__dut__DOT__o5 = __Vfunc_tb_ssm__DOT__dut__DOT__sat16__2__Vfuncout;
    vlSelfRef.tb_ssm__DOT__dut__DOT__a6 = vlSelfRef.tb_ssm__DOT__dut__DOT__a5;
    vlSelfRef.tb_ssm__DOT__dut__DOT__Tq6 = vlSelfRef.tb_ssm__DOT__dut__DOT__Tq5;
    __Vfunc_tb_ssm__DOT__dut__DOT__sat16__4__v = (0xffffffffffULL 
                                                  & ((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__sq5)
                                                      ? 
                                                     (- 
                                                      VL_SHIFTR_QQI(40,40,32, vlSelfRef.tb_ssm__DOT__dut__DOT__mq5, 0xfU))
                                                      : 
                                                     VL_SHIFTR_QQI(40,40,32, vlSelfRef.tb_ssm__DOT__dut__DOT__mq5, 0xfU)));
    __Vfunc_tb_ssm__DOT__dut__DOT__sat16__4__Vfuncout 
        = (VL_LTS_IQQ(40, 0x7fffULL, __Vfunc_tb_ssm__DOT__dut__DOT__sat16__4__v)
            ? 0x7fffU : (VL_GTS_IQQ(40, 0xffffff8000ULL, __Vfunc_tb_ssm__DOT__dut__DOT__sat16__4__v)
                          ? 0x8000U : (0xffffU & (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__sat16__4__v))));
    vlSelfRef.tb_ssm__DOT__dut__DOT__q6 = __Vfunc_tb_ssm__DOT__dut__DOT__sat16__4__Vfuncout;
    vlSelfRef.tb_ssm__DOT__dut__DOT__Tp6 = vlSelfRef.tb_ssm__DOT__dut__DOT__Tp5;
    __Vfunc_tb_ssm__DOT__dut__DOT__sat16__3__v = (0xffffffffffULL 
                                                  & ((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__sp5)
                                                      ? 
                                                     (- 
                                                      VL_SHIFTR_QQI(40,40,32, vlSelfRef.tb_ssm__DOT__dut__DOT__mp5, 0xfU))
                                                      : 
                                                     VL_SHIFTR_QQI(40,40,32, vlSelfRef.tb_ssm__DOT__dut__DOT__mp5, 0xfU)));
    __Vfunc_tb_ssm__DOT__dut__DOT__sat16__3__Vfuncout 
        = (VL_LTS_IQQ(40, 0x7fffULL, __Vfunc_tb_ssm__DOT__dut__DOT__sat16__3__v)
            ? 0x7fffU : (VL_GTS_IQQ(40, 0xffffff8000ULL, __Vfunc_tb_ssm__DOT__dut__DOT__sat16__3__v)
                          ? 0x8000U : (0xffffU & (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__sat16__3__v))));
    vlSelfRef.tb_ssm__DOT__dut__DOT__p6 = __Vfunc_tb_ssm__DOT__dut__DOT__sat16__3__Vfuncout;
    vlSelfRef.tb_ssm__DOT__dut__DOT__R3 = vlSelfRef.tb_ssm__DOT__dut__DOT__R2;
    vlSelfRef.tb_ssm__DOT__dut__DOT__a5 = vlSelfRef.tb_ssm__DOT__dut__DOT__a4;
    vlSelfRef.tb_ssm__DOT__dut__DOT__Tq5 = vlSelfRef.tb_ssm__DOT__dut__DOT__Tq4;
    vlSelfRef.tb_ssm__DOT__dut__DOT__sq5 = (1U & (IData)(
                                                         (vlSelfRef.tb_ssm__DOT__dut__DOT__Tq4 
                                                          >> 0x27U)));
    vlSelfRef.tb_ssm__DOT__dut__DOT__mq5 = (0xffffffffffULL 
                                            & (0x4000ULL 
                                               + ((1U 
                                                   & (IData)(
                                                             (vlSelfRef.tb_ssm__DOT__dut__DOT__Tq4 
                                                              >> 0x27U)))
                                                   ? 
                                                  (- vlSelfRef.tb_ssm__DOT__dut__DOT__Tq4)
                                                   : vlSelfRef.tb_ssm__DOT__dut__DOT__Tq4)));
    vlSelfRef.tb_ssm__DOT__dut__DOT__Tp5 = vlSelfRef.tb_ssm__DOT__dut__DOT__Tp4;
    vlSelfRef.tb_ssm__DOT__dut__DOT__sp5 = (1U & (IData)(
                                                         (vlSelfRef.tb_ssm__DOT__dut__DOT__Tp4 
                                                          >> 0x27U)));
    vlSelfRef.tb_ssm__DOT__dut__DOT__mp5 = (0xffffffffffULL 
                                            & (0x4000ULL 
                                               + ((1U 
                                                   & (IData)(
                                                             (vlSelfRef.tb_ssm__DOT__dut__DOT__Tp4 
                                                              >> 0x27U)))
                                                   ? 
                                                  (- vlSelfRef.tb_ssm__DOT__dut__DOT__Tp4)
                                                   : vlSelfRef.tb_ssm__DOT__dut__DOT__Tp4)));
    vlSelfRef.tb_ssm__DOT__dut__DOT__R2 = __Vdly__tb_ssm__DOT__dut__DOT__R2;
    vlSelfRef.tb_ssm__DOT__dut__DOT__a4 = vlSelfRef.tb_ssm__DOT__dut__DOT__a3;
    vlSelfRef.tb_ssm__DOT__dut__DOT__Tq4 = (0xffffffffffULL 
                                            & ((((VL_EXTENDS_QI(40,32, vlSelfRef.tb_ssm__DOT__dut__DOT__m3) 
                                                  + 
                                                  VL_EXTENDS_QI(40,32, vlSelfRef.tb_ssm__DOT__dut__DOT__m4)) 
                                                 + 
                                                 VL_EXTENDS_QQ(40,36, vlSelfRef.tb_ssm__DOT__dut__DOT__ui3)) 
                                                + VL_EXTENDS_QQ(40,36, vlSelfRef.tb_ssm__DOT__dut__DOT__bfi3)) 
                                               + VL_SHIFTL_QQI(40,40,32, 
                                                               VL_EXTENDS_QI(40,9, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__eq3)), 7U)));
    vlSelfRef.tb_ssm__DOT__dut__DOT__Tp4 = (0xffffffffffULL 
                                            & ((((VL_EXTENDS_QI(40,32, vlSelfRef.tb_ssm__DOT__dut__DOT__m1) 
                                                  - 
                                                  VL_EXTENDS_QI(40,32, vlSelfRef.tb_ssm__DOT__dut__DOT__m2_)) 
                                                 + 
                                                 VL_EXTENDS_QQ(40,36, vlSelfRef.tb_ssm__DOT__dut__DOT__ur3)) 
                                                + VL_EXTENDS_QQ(40,36, vlSelfRef.tb_ssm__DOT__dut__DOT__bfr3)) 
                                               + VL_SHIFTL_QQI(40,40,32, 
                                                               VL_EXTENDS_QI(40,9, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ep3)), 7U)));
    vlSelfRef.tb_ssm__DOT__dut__DOT__a3 = vlSelfRef.tb_ssm__DOT__dut__DOT__a2;
    vlSelfRef.tb_ssm__DOT__dut__DOT__bfi3 = vlSelfRef.tb_ssm__DOT__dut__DOT__bfi2;
    vlSelfRef.tb_ssm__DOT__dut__DOT__ui3 = vlSelfRef.tb_ssm__DOT__dut__DOT__ui2;
    vlSelfRef.tb_ssm__DOT__dut__DOT__eq3 = vlSelfRef.tb_ssm__DOT__dut__DOT__eq2;
    vlSelfRef.tb_ssm__DOT__dut__DOT__bfr3 = vlSelfRef.tb_ssm__DOT__dut__DOT__bfr2;
    vlSelfRef.tb_ssm__DOT__dut__DOT__ur3 = vlSelfRef.tb_ssm__DOT__dut__DOT__ur2;
    vlSelfRef.tb_ssm__DOT__dut__DOT__ep3 = vlSelfRef.tb_ssm__DOT__dut__DOT__ep2;
    vlSelfRef.tb_ssm__DOT__dut__DOT__m1 = VL_MULS_III(32, 
                                                      VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ar2)), 
                                                      VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__p2_)));
    vlSelfRef.tb_ssm__DOT__dut__DOT__m2_ = VL_MULS_III(32, 
                                                       VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ai2)), 
                                                       VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__q2_)));
    vlSelfRef.tb_ssm__DOT__dut__DOT__m3 = VL_MULS_III(32, 
                                                      VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ar2)), 
                                                      VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__q2_)));
    vlSelfRef.tb_ssm__DOT__dut__DOT__m4 = VL_MULS_III(32, 
                                                      VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ai2)), 
                                                      VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__p2_)));
    vlSelfRef.tb_ssm__DOT__dut__DOT__a2 = vlSelfRef.tb_ssm__DOT__dut__DOT__a1;
    vlSelfRef.tb_ssm__DOT__dut__DOT__bfi2 = (0xfffffffffULL 
                                             & (((QData)((IData)(
                                                                 vlSelfRef.tb_ssm__DOT__dut__DOT__pbf_rd[2U])) 
                                                 << 0x1cU) 
                                                | ((QData)((IData)(
                                                                   vlSelfRef.tb_ssm__DOT__dut__DOT__pbf_rd[1U])) 
                                                   >> 4U)));
    vlSelfRef.tb_ssm__DOT__dut__DOT__ui2 = vlSelfRef.tb_ssm__DOT__dut__DOT__ubi_rd;
    vlSelfRef.tb_ssm__DOT__dut__DOT__eq2 = (0x1ffU 
                                            & (IData)(
                                                      (vlSelfRef.tb_ssm__DOT__dut__DOT__s_rd 
                                                       >> 0x29U)));
    vlSelfRef.tb_ssm__DOT__dut__DOT__bfr2 = (0xfffffffffULL 
                                             & (((QData)((IData)(
                                                                 vlSelfRef.tb_ssm__DOT__dut__DOT__pbf_rd[1U])) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  vlSelfRef.tb_ssm__DOT__dut__DOT__pbf_rd[0U]))));
    vlSelfRef.tb_ssm__DOT__dut__DOT__ur2 = vlSelfRef.tb_ssm__DOT__dut__DOT__ubr_rd;
    vlSelfRef.tb_ssm__DOT__dut__DOT__ep2 = (0x1ffU 
                                            & (IData)(
                                                      (vlSelfRef.tb_ssm__DOT__dut__DOT__s_rd 
                                                       >> 0x20U)));
    vlSelfRef.tb_ssm__DOT__dut__DOT__ar2 = (0xffffU 
                                            & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__pst_rd));
    vlSelfRef.tb_ssm__DOT__dut__DOT__ai2 = (0xffffU 
                                            & (IData)(
                                                      (vlSelfRef.tb_ssm__DOT__dut__DOT__pst_rd 
                                                       >> 0x10U)));
    vlSelfRef.tb_ssm__DOT__dut__DOT__p2_ = (0xffffU 
                                            & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__s_rd));
    vlSelfRef.tb_ssm__DOT__dut__DOT__q2_ = (0xffffU 
                                            & (IData)(
                                                      (vlSelfRef.tb_ssm__DOT__dut__DOT__s_rd 
                                                       >> 0x10U)));
    vlSelfRef.tb_ssm__DOT__dut__DOT__a1 = __Vdly__tb_ssm__DOT__dut__DOT__a1;
    vlSelfRef.tb_ssm__DOT__dut__DOT__ubi_rd = vlSelfRef.tb_ssm__DOT__dut__DOT__u_ubi__DOT__m
        [(0x3fU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ra))];
    vlSelfRef.tb_ssm__DOT__dut__DOT__pbf_rd[0U] = vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m
        [(0x3fU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__pst_ra))][0U];
    vlSelfRef.tb_ssm__DOT__dut__DOT__pbf_rd[1U] = vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m
        [(0x3fU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__pst_ra))][1U];
    vlSelfRef.tb_ssm__DOT__dut__DOT__pbf_rd[2U] = vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m
        [(0x3fU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__pst_ra))][2U];
    vlSelfRef.tb_ssm__DOT__dut__DOT__ubr_rd = vlSelfRef.tb_ssm__DOT__dut__DOT__u_ubr__DOT__m
        [(0x3fU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ra))];
    vlSelfRef.tb_ssm__DOT__dut__DOT__pst_rd = vlSelfRef.tb_ssm__DOT__dut__DOT__u_pst__DOT__m
        [(0x3fU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__pst_ra))];
    vlSelfRef.tb_ssm__DOT__dut__DOT__s_rd = vlSelfRef.tb_ssm__DOT__dut__DOT__u_s__DOT__m
        [(0x3fU & (((0U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))
                     ? 0U : ((1U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))
                              ? 0x20U : 0x30U)) + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ra)))];
    if (__VdlySet__tb_ssm__DOT__dut__DOT__u_ubi__DOT__m__v0) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__u_ubi__DOT__m[__VdlyDim0__tb_ssm__DOT__dut__DOT__u_ubi__DOT__m__v0] 
            = __VdlyVal__tb_ssm__DOT__dut__DOT__u_ubi__DOT__m__v0;
    }
    if (__VdlySet__tb_ssm__DOT__dut__DOT__u_ubr__DOT__m__v0) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__u_ubr__DOT__m[__VdlyDim0__tb_ssm__DOT__dut__DOT__u_ubr__DOT__m__v0] 
            = __VdlyVal__tb_ssm__DOT__dut__DOT__u_ubr__DOT__m__v0;
    }
    if (__VdlySet__tb_ssm__DOT__dut__DOT__u_s__DOT__m__v0) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__u_s__DOT__m[__VdlyDim0__tb_ssm__DOT__dut__DOT__u_s__DOT__m__v0] 
            = __VdlyVal__tb_ssm__DOT__dut__DOT__u_s__DOT__m__v0;
    }
    vlSelfRef.tb_ssm__DOT__dut__DOT__ra = __Vdly__tb_ssm__DOT__dut__DOT__ra;
    vlSelfRef.tb_ssm__DOT__dut__DOT__k = __Vdly__tb_ssm__DOT__dut__DOT__k;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_n__0__kk = vlSelfRef.tb_ssm__DOT__dut__DOT__k;
    __Vfunc_tb_ssm__DOT__dut__DOT__f_n__0__Vfuncout 
        = ((0U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_n__0__kk))
            ? 0x20U : ((1U == (IData)(__Vfunc_tb_ssm__DOT__dut__DOT__f_n__0__kk))
                        ? 0x10U : 8U));
    vlSelfRef.tb_ssm__DOT__dut__DOT__n = __Vfunc_tb_ssm__DOT__dut__DOT__f_n__0__Vfuncout;
    if ((8U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st))) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__r_issue = 
            ((~ (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__rph)) 
             & ((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ra) 
                < (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__n)));
        vlSelfRef.tb_ssm__DOT__dut__DOT____VdfgRegularize_hc60b7021_0_3 
            = (0x7fU & (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ra));
    } else {
        vlSelfRef.tb_ssm__DOT__dut__DOT__r_issue = 0U;
        vlSelfRef.tb_ssm__DOT__dut__DOT____VdfgRegularize_hc60b7021_0_3 
            = (0x7fU & ((0U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ph))
                         ? (((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__Ri) 
                             >= (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__n))
                             ? ((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__Ri) 
                                - (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__n))
                             : (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__Ri))
                         : (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__Ri)));
    }
    vlSelfRef.tb_ssm__DOT__dut__DOT__pst_ra = (0x7fU 
                                               & (((0U 
                                                    == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))
                                                    ? 0U
                                                    : 
                                                   ((1U 
                                                     == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__k))
                                                     ? 0x20U
                                                     : 0x30U)) 
                                                  + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT____VdfgRegularize_hc60b7021_0_3)));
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
