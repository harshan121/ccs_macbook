// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_cmd.h for the primary calling header

#include "Vtb_cmd__pch.h"
#include "Vtb_cmd___024root.h"

VL_ATTR_COLD void Vtb_cmd___024root___eval_initial__TOP(Vtb_cmd___024root* vlSelf);
VlCoroutine Vtb_cmd___024root___eval_initial__TOP__Vtiming__0(Vtb_cmd___024root* vlSelf);
VlCoroutine Vtb_cmd___024root___eval_initial__TOP__Vtiming__1(Vtb_cmd___024root* vlSelf);

void Vtb_cmd___024root___eval_initial(Vtb_cmd___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cmd__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cmd___024root___eval_initial\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_cmd___024root___eval_initial__TOP(vlSelf);
    Vtb_cmd___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_cmd___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    vlSelfRef.__Vtrigprevexpr___TOP__tb_cmd__DOT__clk__0 
        = vlSelfRef.tb_cmd__DOT__clk;
}

VL_INLINE_OPT VlCoroutine Vtb_cmd___024root___eval_initial__TOP__Vtiming__0(Vtb_cmd___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cmd__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cmd___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY((! VL_VALUEPLUSARGS_INW(1024, std::string{"mem=%s"}, 
                                            vlSelfRef.tb_cmd__DOT__mf)))) {
        VL_FINISH_MT("/home/harshan/research/r25_native_numerical_hardware_qualification/experiments/../rtl/ssm/tb_cmd.v", 17, "");
    }
    if (VL_UNLIKELY((! VL_VALUEPLUSARGS_INW(1024, std::string{"db=%s"}, 
                                            vlSelfRef.tb_cmd__DOT__df)))) {
        VL_FINISH_MT("/home/harshan/research/r25_native_numerical_hardware_qualification/experiments/../rtl/ssm/tb_cmd.v", 17, "");
    }
    if (VL_UNLIKELY((! VL_VALUEPLUSARGS_INW(1024, std::string{"log=%s"}, 
                                            vlSelfRef.tb_cmd__DOT__lf)))) {
        VL_FINISH_MT("/home/harshan/research/r25_native_numerical_hardware_qualification/experiments/../rtl/ssm/tb_cmd.v", 17, "");
    }
    if ((! VL_VALUEPLUSARGS_INI(32, std::string{"bp=%d"}, 
                                vlSelfRef.tb_cmd__DOT__bp))) {
        vlSelfRef.tb_cmd__DOT__bp = 0U;
    }
    if ((! VL_VALUEPLUSARGS_INI(32, std::string{"n=%d"}, 
                                vlSelfRef.tb_cmd__DOT__ndb))) {
        vlSelfRef.tb_cmd__DOT__ndb = 0U;
    }
    VL_READMEM_N(true, 64, 524288, 0, VL_CVT_PACK_STR_NW(32, vlSelfRef.tb_cmd__DOT__mf)
                 ,  &(vlSelfRef.tb_cmd__DOT__mem), 0
                 , ~0ULL);
    VL_READMEM_N(true, 96, 256, 0, VL_CVT_PACK_STR_NW(32, vlSelfRef.tb_cmd__DOT__df)
                 ,  &(vlSelfRef.tb_cmd__DOT__dbl), 0U
                 , (vlSelfRef.tb_cmd__DOT__ndb - (IData)(1U)));
    vlSelfRef.tb_cmd__DOT__fd = VL_FOPEN_NN(VL_CVT_PACK_STR_NW(32, vlSelfRef.tb_cmd__DOT__lf)
                                            , std::string{"w"});
    ;
    vlSelfRef.tb_cmd__DOT__di = 0U;
    vlSelfRef.tb_cmd__DOT__gap = 0U;
    vlSelfRef.tb_cmd__DOT__cyc = 0U;
    co_await vlSelfRef.__VtrigSched_h59b544fb__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_cmd.clk)", 
                                                         "/home/harshan/research/r25_native_numerical_hardware_qualification/experiments/../rtl/ssm/tb_cmd.v", 
                                                         20);
    co_await vlSelfRef.__VtrigSched_h59b544fb__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_cmd.clk)", 
                                                         "/home/harshan/research/r25_native_numerical_hardware_qualification/experiments/../rtl/ssm/tb_cmd.v", 
                                                         20);
    co_await vlSelfRef.__VtrigSched_h59b544fb__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_cmd.clk)", 
                                                         "/home/harshan/research/r25_native_numerical_hardware_qualification/experiments/../rtl/ssm/tb_cmd.v", 
                                                         20);
    vlSelfRef.tb_cmd__DOT__rst = 0U;
}

VL_INLINE_OPT VlCoroutine Vtb_cmd___024root___eval_initial__TOP__Vtiming__1(Vtb_cmd___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cmd__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cmd___024root___eval_initial__TOP__Vtiming__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (1U) {
        co_await vlSelfRef.__VdlySched.delay(0x1388ULL, 
                                             nullptr, 
                                             "/home/harshan/research/r25_native_numerical_hardware_qualification/experiments/../rtl/ssm/tb_cmd.v", 
                                             7);
        vlSelfRef.tb_cmd__DOT__clk = (1U & (~ (IData)(vlSelfRef.tb_cmd__DOT__clk)));
    }
}

void Vtb_cmd___024root___eval_act(Vtb_cmd___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cmd__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cmd___024root___eval_act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vtb_cmd___024root___nba_sequent__TOP__0(Vtb_cmd___024root* vlSelf);

void Vtb_cmd___024root___eval_nba(Vtb_cmd___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cmd__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cmd___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_cmd___024root___nba_sequent__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vtb_cmd___024root___nba_sequent__TOP__0(Vtb_cmd___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cmd__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cmd___024root___nba_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlWide<3>/*64:0*/ tb_cmd__DOT__dut__DOT__in_end;
    VL_ZERO_W(65, tb_cmd__DOT__dut__DOT__in_end);
    CData/*0:0*/ tb_cmd__DOT__dut__DOT____VdfgExtracted_h24974465__0;
    tb_cmd__DOT__dut__DOT____VdfgExtracted_h24974465__0 = 0;
    SData/*8:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_n__3__Vfuncout;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_n__3__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_n__3__kk;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_n__3__kk = 0;
    SData/*15:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__sat16__4__Vfuncout;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__sat16__4__Vfuncout = 0;
    QData/*39:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__sat16__4__v;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__sat16__4__v = 0;
    SData/*15:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__sat16__5__Vfuncout;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__sat16__5__Vfuncout = 0;
    QData/*39:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__sat16__5__v;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__sat16__5__v = 0;
    SData/*15:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__sat16__6__Vfuncout;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__sat16__6__Vfuncout = 0;
    QData/*39:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__sat16__6__v;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__sat16__6__v = 0;
    SData/*15:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__sat16__7__Vfuncout;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__sat16__7__Vfuncout = 0;
    QData/*39:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__sat16__7__v;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__sat16__7__v = 0;
    SData/*8:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__clamp9__8__Vfuncout;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__clamp9__8__Vfuncout = 0;
    QData/*39:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__clamp9__8__c;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__clamp9__8__c = 0;
    SData/*8:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__clamp9__9__Vfuncout;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__clamp9__9__Vfuncout = 0;
    QData/*39:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__clamp9__9__c;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__clamp9__9__c = 0;
    CData/*2:0*/ __Vtask_tb_cmd__DOT__dut__DOT__core__DOT__setup__10__p_;
    __Vtask_tb_cmd__DOT__dut__DOT__core__DOT__setup__10__p_ = 0;
    SData/*8:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__15__Vfuncout;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__15__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__15__kk;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__15__kk = 0;
    SData/*8:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__16__Vfuncout;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__16__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__16__kk;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__16__kk = 0;
    SData/*8:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_n__18__Vfuncout;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_n__18__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_n__18__kk;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_n__18__kk = 0;
    SData/*8:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__19__Vfuncout;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__19__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__19__kk;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__19__kk = 0;
    CData/*2:0*/ __Vtask_tb_cmd__DOT__dut__DOT__core__DOT__setup__24__p_;
    __Vtask_tb_cmd__DOT__dut__DOT__core__DOT__setup__24__p_ = 0;
    SData/*8:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__29__Vfuncout;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__29__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__29__kk;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__29__kk = 0;
    SData/*8:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__30__Vfuncout;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__30__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__30__kk;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__30__kk = 0;
    CData/*2:0*/ __Vtask_tb_cmd__DOT__dut__DOT__core__DOT__setup__31__p_;
    __Vtask_tb_cmd__DOT__dut__DOT__core__DOT__setup__31__p_ = 0;
    SData/*8:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__36__Vfuncout;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__36__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__36__kk;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__36__kk = 0;
    SData/*8:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__37__Vfuncout;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__37__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__37__kk;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__37__kk = 0;
    CData/*2:0*/ __Vtask_tb_cmd__DOT__dut__DOT__core__DOT__setup__38__p_;
    __Vtask_tb_cmd__DOT__dut__DOT__core__DOT__setup__38__p_ = 0;
    SData/*8:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__41__Vfuncout;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__41__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__41__kk;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__41__kk = 0;
    SData/*8:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_n__42__Vfuncout;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_n__42__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_n__42__kk;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_n__42__kk = 0;
    CData/*2:0*/ __Vtask_tb_cmd__DOT__dut__DOT__core__DOT__setup__45__p_;
    __Vtask_tb_cmd__DOT__dut__DOT__core__DOT__setup__45__p_ = 0;
    SData/*8:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__50__Vfuncout;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__50__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__50__kk;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__50__kk = 0;
    SData/*8:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__51__Vfuncout;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__51__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__51__kk;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__51__kk = 0;
    IData/*31:0*/ __Vdly__tb_cmd__DOT__lfsr;
    __Vdly__tb_cmd__DOT__lfsr = 0;
    CData/*0:0*/ __Vdly__tb_cmd__DOT__rpend;
    __Vdly__tb_cmd__DOT__rpend = 0;
    QData/*63:0*/ __Vdly__tb_cmd__DOT__raddr;
    __Vdly__tb_cmd__DOT__raddr = 0;
    CData/*1:0*/ __Vdly__tb_cmd__DOT__rdel;
    __Vdly__tb_cmd__DOT__rdel = 0;
    CData/*0:0*/ __Vdly__tb_cmd__DOT__db_valid;
    __Vdly__tb_cmd__DOT__db_valid = 0;
    CData/*0:0*/ __Vdly__tb_cmd__DOT__waiting;
    __Vdly__tb_cmd__DOT__waiting = 0;
    CData/*0:0*/ __Vdly__tb_cmd__DOT__done;
    __Vdly__tb_cmd__DOT__done = 0;
    CData/*0:0*/ __Vdly__tb_cmd__DOT__irq;
    __Vdly__tb_cmd__DOT__irq = 0;
    CData/*3:0*/ __Vdly__tb_cmd__DOT__dut__DOT__st;
    __Vdly__tb_cmd__DOT__dut__DOT__st = 0;
    CData/*0:0*/ __Vdly__tb_cmd__DOT__mem_req;
    __Vdly__tb_cmd__DOT__mem_req = 0;
    CData/*0:0*/ __Vdly__tb_cmd__DOT__dut__DOT__c_in_valid;
    __Vdly__tb_cmd__DOT__dut__DOT__c_in_valid = 0;
    CData/*0:0*/ __Vdly__tb_cmd__DOT__dut__DOT__c_out_ready;
    __Vdly__tb_cmd__DOT__dut__DOT__c_out_ready = 0;
    IData/*31:0*/ __Vdly__tb_cmd__DOT__dut__DOT__wpos;
    __Vdly__tb_cmd__DOT__dut__DOT__wpos = 0;
    IData/*31:0*/ __Vdly__tb_cmd__DOT__dut__DOT__cur_win;
    __Vdly__tb_cmd__DOT__dut__DOT__cur_win = 0;
    SData/*15:0*/ __Vdly__tb_cmd__DOT__last_code;
    __Vdly__tb_cmd__DOT__last_code = 0;
    QData/*63:0*/ __Vdly__tb_cmd__DOT__dut__DOT__daddr;
    __Vdly__tb_cmd__DOT__dut__DOT__daddr = 0;
    CData/*3:0*/ __Vdly__tb_cmd__DOT__dut__DOT__fi;
    __Vdly__tb_cmd__DOT__dut__DOT__fi = 0;
    CData/*0:0*/ __Vdly__tb_cmd__DOT__mem_we;
    __Vdly__tb_cmd__DOT__mem_we = 0;
    QData/*63:0*/ __Vdly__tb_cmd__DOT__mem_addr;
    __Vdly__tb_cmd__DOT__mem_addr = 0;
    QData/*32:0*/ __Vdly__tb_cmd__DOT__dut__DOT__dq;
    __Vdly__tb_cmd__DOT__dut__DOT__dq = 0;
    CData/*5:0*/ __Vdly__tb_cmd__DOT__dut__DOT__dc;
    __Vdly__tb_cmd__DOT__dut__DOT__dc = 0;
    SData/*15:0*/ __Vdly__tb_cmd__DOT__dut__DOT__fcode;
    __Vdly__tb_cmd__DOT__dut__DOT__fcode = 0;
    IData/*31:0*/ __Vdly__tb_cmd__DOT__dut__DOT__fed;
    __Vdly__tb_cmd__DOT__dut__DOT__fed = 0;
    IData/*31:0*/ __Vdly__tb_cmd__DOT__dut__DOT__wins;
    __Vdly__tb_cmd__DOT__dut__DOT__wins = 0;
    CData/*2:0*/ __Vdly__tb_cmd__DOT__dut__DOT__rcnt;
    __Vdly__tb_cmd__DOT__dut__DOT__rcnt = 0;
    CData/*0:0*/ __Vdly__tb_cmd__DOT__dut__DOT__rpend;
    __Vdly__tb_cmd__DOT__dut__DOT__rpend = 0;
    CData/*0:0*/ __Vdly__tb_cmd__DOT__dut__DOT__rwait;
    __Vdly__tb_cmd__DOT__dut__DOT__rwait = 0;
    CData/*0:0*/ __Vdly__tb_cmd__DOT__dut__DOT__flushed;
    __Vdly__tb_cmd__DOT__dut__DOT__flushed = 0;
    CData/*0:0*/ __Vdly__tb_cmd__DOT__dut__DOT__aborting;
    __Vdly__tb_cmd__DOT__dut__DOT__aborting = 0;
    CData/*0:0*/ __Vdly__tb_cmd__DOT__dut__DOT__wpend;
    __Vdly__tb_cmd__DOT__dut__DOT__wpend = 0;
    CData/*0:0*/ __Vdly__tb_cmd__DOT__dut__DOT__whalf;
    __Vdly__tb_cmd__DOT__dut__DOT__whalf = 0;
    CData/*4:0*/ __Vdly__tb_cmd__DOT__dut__DOT__widx;
    __Vdly__tb_cmd__DOT__dut__DOT__widx = 0;
    IData/*31:0*/ __Vdly__tb_cmd__DOT__dut__DOT__need_w;
    __Vdly__tb_cmd__DOT__dut__DOT__need_w = 0;
    CData/*1:0*/ __Vdly__tb_cmd__DOT__dut__DOT__c_cmd;
    __Vdly__tb_cmd__DOT__dut__DOT__c_cmd = 0;
    QData/*63:0*/ __Vdly__tb_cmd__DOT__dut__DOT__wbuf;
    __Vdly__tb_cmd__DOT__dut__DOT__wbuf = 0;
    QData/*63:0*/ __Vdly__tb_cmd__DOT__mem_wdata;
    __Vdly__tb_cmd__DOT__mem_wdata = 0;
    QData/*63:0*/ __Vdly__tb_cmd__DOT__dut__DOT__rbuf;
    __Vdly__tb_cmd__DOT__dut__DOT__rbuf = 0;
    SData/*15:0*/ __Vdly__tb_cmd__DOT__dut__DOT__c_data;
    __Vdly__tb_cmd__DOT__dut__DOT__c_data = 0;
    CData/*0:0*/ __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__sg4;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__sg4 = 0;
    SData/*8:0*/ __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__R2;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__R2 = 0;
    CData/*0:0*/ __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pv1;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pv1 = 0;
    IData/*31:0*/ __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__x1;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__x1 = 0;
    SData/*8:0*/ __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pi;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pi = 0;
    CData/*0:0*/ __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pv2;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pv2 = 0;
    CData/*0:0*/ __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pv3;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pv3 = 0;
    CData/*0:0*/ __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pv4;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pv4 = 0;
    CData/*0:0*/ __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pv5;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pv5 = 0;
    CData/*0:0*/ __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv1;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv1 = 0;
    SData/*8:0*/ __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__a1;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__a1 = 0;
    SData/*8:0*/ __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__ra;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__ra = 0;
    CData/*0:0*/ __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv2;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv2 = 0;
    CData/*0:0*/ __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv3;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv3 = 0;
    CData/*0:0*/ __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv4;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv4 = 0;
    CData/*0:0*/ __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv5;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv5 = 0;
    CData/*0:0*/ __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv6;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv6 = 0;
    CData/*0:0*/ __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv7;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv7 = 0;
    CData/*0:0*/ __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv8;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv8 = 0;
    CData/*3:0*/ __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__st;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__st = 0;
    SData/*8:0*/ __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__a;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__a = 0;
    CData/*0:0*/ __Vdly__tb_cmd__DOT__dut__DOT__c_out_valid;
    __Vdly__tb_cmd__DOT__dut__DOT__c_out_valid = 0;
    QData/*63:0*/ __Vdly__tb_cmd__DOT__dut__DOT__cyc;
    __Vdly__tb_cmd__DOT__dut__DOT__cyc = 0;
    QData/*63:0*/ __Vdly__tb_cmd__DOT__dut__DOT__ns;
    __Vdly__tb_cmd__DOT__dut__DOT__ns = 0;
    CData/*1:0*/ __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__k;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__k = 0;
    SData/*8:0*/ __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pcnt;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pcnt = 0;
    CData/*2:0*/ __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__cnt2;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__cnt2 = 0;
    IData/*31:0*/ __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__wcnt;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__wcnt = 0;
    CData/*2:0*/ __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__ph;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__ph = 0;
    SData/*8:0*/ __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__g_base;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__g_base = 0;
    SData/*8:0*/ __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__nrows;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__nrows = 0;
    SData/*8:0*/ __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__len;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__len = 0;
    SData/*12:0*/ __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__wptr;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__wptr = 0;
    SData/*8:0*/ __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__j;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__j = 0;
    SData/*8:0*/ __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__sbase;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__sbase = 0;
    QData/*63:0*/ __VdlyVal__tb_cmd__DOT__mem__v0;
    __VdlyVal__tb_cmd__DOT__mem__v0 = 0;
    IData/*18:0*/ __VdlyDim0__tb_cmd__DOT__mem__v0;
    __VdlyDim0__tb_cmd__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_cmd__DOT__mem__v0;
    __VdlySet__tb_cmd__DOT__mem__v0 = 0;
    IData/*31:0*/ __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__acc__v0;
    __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__acc__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__acc__v0;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__acc__v0 = 0;
    IData/*31:0*/ __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__acc__v1;
    __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__acc__v1 = 0;
    IData/*31:0*/ __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__acc__v2;
    __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__acc__v2 = 0;
    IData/*31:0*/ __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__acc__v3;
    __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__acc__v3 = 0;
    IData/*31:0*/ __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__pacc__v0;
    __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__pacc__v0 = 0;
    CData/*5:0*/ __VdlyDim0__tb_cmd__DOT__dut__DOT__core__DOT__pacc__v0;
    __VdlyDim0__tb_cmd__DOT__dut__DOT__core__DOT__pacc__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__pacc__v0;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__pacc__v0 = 0;
    CData/*5:0*/ __VdlyDim0__tb_cmd__DOT__dut__DOT__core__DOT__pacc__v1;
    __VdlyDim0__tb_cmd__DOT__dut__DOT__core__DOT__pacc__v1 = 0;
    CData/*0:0*/ __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__pacc__v1;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__pacc__v1 = 0;
    CData/*0:0*/ __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__pacc__v2;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__pacc__v2 = 0;
    CData/*0:0*/ __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__pacc__v3;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__pacc__v3 = 0;
    CData/*0:0*/ __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__pacc__v4;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__pacc__v4 = 0;
    CData/*0:0*/ __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__acc__v4;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__acc__v4 = 0;
    CData/*0:0*/ __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__acc__v5;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__acc__v5 = 0;
    IData/*31:0*/ __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__snap__v0;
    __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__snap__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__snap__v0;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__snap__v0 = 0;
    IData/*31:0*/ __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__snap__v1;
    __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__snap__v1 = 0;
    CData/*0:0*/ __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__snap__v1;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__snap__v1 = 0;
    IData/*31:0*/ __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__snap__v2;
    __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__snap__v2 = 0;
    CData/*0:0*/ __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__snap__v2;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__snap__v2 = 0;
    IData/*31:0*/ __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__snap__v3;
    __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__snap__v3 = 0;
    IData/*31:0*/ __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__snap__v4;
    __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__snap__v4 = 0;
    CData/*0:0*/ __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__snap__v4;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__snap__v4 = 0;
    IData/*31:0*/ __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__snap__v5;
    __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__snap__v5 = 0;
    CData/*0:0*/ __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__snap__v5;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__snap__v5 = 0;
    IData/*31:0*/ __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__snap__v6;
    __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__snap__v6 = 0;
    CData/*0:0*/ __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__snap__v6;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__snap__v6 = 0;
    IData/*31:0*/ __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__snap__v7;
    __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__snap__v7 = 0;
    CData/*0:0*/ __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__snap__v7;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__snap__v7 = 0;
    SData/*15:0*/ __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__u_aa__DOT__m__v0;
    __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__u_aa__DOT__m__v0 = 0;
    CData/*6:0*/ __VdlyDim0__tb_cmd__DOT__dut__DOT__core__DOT__u_aa__DOT__m__v0;
    __VdlyDim0__tb_cmd__DOT__dut__DOT__core__DOT__u_aa__DOT__m__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__u_aa__DOT__m__v0;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__u_aa__DOT__m__v0 = 0;
    SData/*15:0*/ __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__u_ab__DOT__m__v0;
    __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__u_ab__DOT__m__v0 = 0;
    CData/*7:0*/ __VdlyDim0__tb_cmd__DOT__dut__DOT__core__DOT__u_ab__DOT__m__v0;
    __VdlyDim0__tb_cmd__DOT__dut__DOT__core__DOT__u_ab__DOT__m__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__u_ab__DOT__m__v0;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__u_ab__DOT__m__v0 = 0;
    QData/*49:0*/ __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__u_s__DOT__m__v0;
    __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__u_s__DOT__m__v0 = 0;
    CData/*5:0*/ __VdlyDim0__tb_cmd__DOT__dut__DOT__core__DOT__u_s__DOT__m__v0;
    __VdlyDim0__tb_cmd__DOT__dut__DOT__core__DOT__u_s__DOT__m__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__u_s__DOT__m__v0;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__u_s__DOT__m__v0 = 0;
    QData/*35:0*/ __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__u_ubr__DOT__m__v0;
    __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__u_ubr__DOT__m__v0 = 0;
    CData/*5:0*/ __VdlyDim0__tb_cmd__DOT__dut__DOT__core__DOT__u_ubr__DOT__m__v0;
    __VdlyDim0__tb_cmd__DOT__dut__DOT__core__DOT__u_ubr__DOT__m__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__u_ubr__DOT__m__v0;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__u_ubr__DOT__m__v0 = 0;
    QData/*35:0*/ __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__u_ubi__DOT__m__v0;
    __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__u_ubi__DOT__m__v0 = 0;
    CData/*5:0*/ __VdlyDim0__tb_cmd__DOT__dut__DOT__core__DOT__u_ubi__DOT__m__v0;
    __VdlyDim0__tb_cmd__DOT__dut__DOT__core__DOT__u_ubi__DOT__m__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__u_ubi__DOT__m__v0;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__u_ubi__DOT__m__v0 = 0;
    SData/*15:0*/ __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__u_yb__DOT__m__v0;
    __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__u_yb__DOT__m__v0 = 0;
    CData/*5:0*/ __VdlyDim0__tb_cmd__DOT__dut__DOT__core__DOT__u_yb__DOT__m__v0;
    __VdlyDim0__tb_cmd__DOT__dut__DOT__core__DOT__u_yb__DOT__m__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__u_yb__DOT__m__v0;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__u_yb__DOT__m__v0 = 0;
    VlWide<3>/*95:0*/ __Vtemp_1;
    VlWide<3>/*95:0*/ __Vtemp_3;
    VlWide<3>/*95:0*/ __Vtemp_4;
    VlWide<3>/*95:0*/ __Vtemp_5;
    VlWide<3>/*95:0*/ __Vtemp_6;
    VlWide<3>/*95:0*/ __Vtemp_8;
    VlWide<3>/*95:0*/ __Vtemp_9;
    VlWide<3>/*95:0*/ __Vtemp_10;
    VlWide<3>/*95:0*/ __Vtemp_16;
    VlWide<3>/*95:0*/ __Vtemp_17;
    VlWide<3>/*95:0*/ __Vtemp_18;
    VlWide<3>/*95:0*/ __Vtemp_19;
    VlWide<3>/*95:0*/ __Vtemp_20;
    VlWide<3>/*95:0*/ __Vtemp_22;
    VlWide<3>/*95:0*/ __Vtemp_23;
    VlWide<3>/*95:0*/ __Vtemp_24;
    VlWide<3>/*95:0*/ __Vtemp_26;
    VlWide<3>/*95:0*/ __Vtemp_27;
    VlWide<3>/*95:0*/ __Vtemp_28;
    VlWide<3>/*95:0*/ __Vtemp_30;
    VlWide<3>/*95:0*/ __Vtemp_31;
    VlWide<3>/*95:0*/ __Vtemp_32;
    VlWide<3>/*95:0*/ __Vtemp_33;
    VlWide<3>/*95:0*/ __Vtemp_34;
    VlWide<3>/*95:0*/ __Vtemp_36;
    VlWide<3>/*95:0*/ __Vtemp_37;
    VlWide<3>/*95:0*/ __Vtemp_39;
    VlWide<3>/*95:0*/ __Vtemp_40;
    VlWide<3>/*95:0*/ __Vtemp_41;
    VlWide<3>/*95:0*/ __Vtemp_42;
    VlWide<3>/*95:0*/ __Vtemp_43;
    VlWide<3>/*95:0*/ __Vtemp_45;
    VlWide<3>/*95:0*/ __Vtemp_46;
    VlWide<3>/*95:0*/ __Vtemp_47;
    VlWide<3>/*95:0*/ __Vtemp_48;
    // Body
    __Vdly__tb_cmd__DOT__lfsr = vlSelfRef.tb_cmd__DOT__lfsr;
    __Vdly__tb_cmd__DOT__rpend = vlSelfRef.tb_cmd__DOT__rpend;
    __Vdly__tb_cmd__DOT__raddr = vlSelfRef.tb_cmd__DOT__raddr;
    __Vdly__tb_cmd__DOT__rdel = vlSelfRef.tb_cmd__DOT__rdel;
    __Vdly__tb_cmd__DOT__db_valid = vlSelfRef.tb_cmd__DOT__db_valid;
    __Vdly__tb_cmd__DOT__waiting = vlSelfRef.tb_cmd__DOT__waiting;
    __VdlySet__tb_cmd__DOT__mem__v0 = 0U;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__R2 = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__R2;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__x1 = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__x1;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv1 = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__rv1;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__a1 = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__a1;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv2 = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__rv2;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv3 = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__rv3;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv4 = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__rv4;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv5 = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__rv5;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv6 = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__rv6;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv7 = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__rv7;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv8 = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__rv8;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__a = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__a;
    __Vdly__tb_cmd__DOT__dut__DOT__cyc = vlSelfRef.tb_cmd__DOT__dut__DOT__cyc;
    __Vdly__tb_cmd__DOT__dut__DOT__ns = vlSelfRef.tb_cmd__DOT__dut__DOT__ns;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__cnt2 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__cnt2;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__wcnt 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__wcnt;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__g_base 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__g_base;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__nrows 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__nrows;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__len = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__len;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__wptr 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__wptr;
    __Vdly__tb_cmd__DOT__dut__DOT__c_out_valid = vlSelfRef.tb_cmd__DOT__dut__DOT__c_out_valid;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__j = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__j;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__acc__v0 = 0U;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__acc__v4 = 0U;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__acc__v5 = 0U;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__pacc__v0 = 0U;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__pacc__v1 = 0U;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__pacc__v2 = 0U;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__pacc__v3 = 0U;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__pacc__v4 = 0U;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pv1 = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pv1;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pv2 = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pv2;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pv3 = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pv3;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pv4 = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pv4;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pv5 = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pv5;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__ph = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ph;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__snap__v0 = 0U;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__snap__v1 = 0U;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__snap__v2 = 0U;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__snap__v4 = 0U;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__snap__v5 = 0U;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__snap__v6 = 0U;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__snap__v7 = 0U;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pcnt 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pcnt;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__sbase 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__sbase;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__ra = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ra;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__st = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__st;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__k = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pi = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pi;
    __Vdly__tb_cmd__DOT__done = vlSelfRef.tb_cmd__DOT__done;
    __Vdly__tb_cmd__DOT__irq = vlSelfRef.tb_cmd__DOT__irq;
    __Vdly__tb_cmd__DOT__dut__DOT__st = vlSelfRef.tb_cmd__DOT__dut__DOT__st;
    __Vdly__tb_cmd__DOT__mem_req = vlSelfRef.tb_cmd__DOT__mem_req;
    __Vdly__tb_cmd__DOT__dut__DOT__c_in_valid = vlSelfRef.tb_cmd__DOT__dut__DOT__c_in_valid;
    __Vdly__tb_cmd__DOT__dut__DOT__c_out_ready = vlSelfRef.tb_cmd__DOT__dut__DOT__c_out_ready;
    __Vdly__tb_cmd__DOT__last_code = vlSelfRef.tb_cmd__DOT__last_code;
    __Vdly__tb_cmd__DOT__dut__DOT__daddr = vlSelfRef.tb_cmd__DOT__dut__DOT__daddr;
    __Vdly__tb_cmd__DOT__dut__DOT__fi = vlSelfRef.tb_cmd__DOT__dut__DOT__fi;
    __Vdly__tb_cmd__DOT__mem_we = vlSelfRef.tb_cmd__DOT__mem_we;
    __Vdly__tb_cmd__DOT__mem_addr = vlSelfRef.tb_cmd__DOT__mem_addr;
    __Vdly__tb_cmd__DOT__dut__DOT__dc = vlSelfRef.tb_cmd__DOT__dut__DOT__dc;
    __Vdly__tb_cmd__DOT__dut__DOT__fcode = vlSelfRef.tb_cmd__DOT__dut__DOT__fcode;
    __Vdly__tb_cmd__DOT__dut__DOT__fed = vlSelfRef.tb_cmd__DOT__dut__DOT__fed;
    __Vdly__tb_cmd__DOT__dut__DOT__wins = vlSelfRef.tb_cmd__DOT__dut__DOT__wins;
    __Vdly__tb_cmd__DOT__dut__DOT__rcnt = vlSelfRef.tb_cmd__DOT__dut__DOT__rcnt;
    __Vdly__tb_cmd__DOT__dut__DOT__rpend = vlSelfRef.tb_cmd__DOT__dut__DOT__rpend;
    __Vdly__tb_cmd__DOT__dut__DOT__rwait = vlSelfRef.tb_cmd__DOT__dut__DOT__rwait;
    __Vdly__tb_cmd__DOT__dut__DOT__flushed = vlSelfRef.tb_cmd__DOT__dut__DOT__flushed;
    __Vdly__tb_cmd__DOT__dut__DOT__aborting = vlSelfRef.tb_cmd__DOT__dut__DOT__aborting;
    __Vdly__tb_cmd__DOT__dut__DOT__wpend = vlSelfRef.tb_cmd__DOT__dut__DOT__wpend;
    __Vdly__tb_cmd__DOT__dut__DOT__whalf = vlSelfRef.tb_cmd__DOT__dut__DOT__whalf;
    __Vdly__tb_cmd__DOT__dut__DOT__widx = vlSelfRef.tb_cmd__DOT__dut__DOT__widx;
    __Vdly__tb_cmd__DOT__dut__DOT__need_w = vlSelfRef.tb_cmd__DOT__dut__DOT__need_w;
    __Vdly__tb_cmd__DOT__dut__DOT__c_cmd = vlSelfRef.tb_cmd__DOT__dut__DOT__c_cmd;
    __Vdly__tb_cmd__DOT__dut__DOT__wbuf = vlSelfRef.tb_cmd__DOT__dut__DOT__wbuf;
    __Vdly__tb_cmd__DOT__mem_wdata = vlSelfRef.tb_cmd__DOT__mem_wdata;
    __Vdly__tb_cmd__DOT__dut__DOT__rbuf = vlSelfRef.tb_cmd__DOT__dut__DOT__rbuf;
    __Vdly__tb_cmd__DOT__dut__DOT__c_data = vlSelfRef.tb_cmd__DOT__dut__DOT__c_data;
    __Vdly__tb_cmd__DOT__dut__DOT__wpos = vlSelfRef.tb_cmd__DOT__dut__DOT__wpos;
    __Vdly__tb_cmd__DOT__dut__DOT__cur_win = vlSelfRef.tb_cmd__DOT__dut__DOT__cur_win;
    __Vdly__tb_cmd__DOT__dut__DOT__dq = vlSelfRef.tb_cmd__DOT__dut__DOT__dq;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__u_aa__DOT__m__v0 = 0U;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__u_s__DOT__m__v0 = 0U;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__u_ab__DOT__m__v0 = 0U;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__u_ubr__DOT__m__v0 = 0U;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__u_ubi__DOT__m__v0 = 0U;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__sg4 = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__sg4;
    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__u_yb__DOT__m__v0 = 0U;
    if (vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__aa_we) {
        __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__u_aa__DOT__m__v0 
            = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__aa_wd;
        __VdlyDim0__tb_cmd__DOT__dut__DOT__core__DOT__u_aa__DOT__m__v0 
            = (0x7fU & (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__aa_wa));
        __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__u_aa__DOT__m__v0 = 1U;
    }
    if (vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__s_we) {
        __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__u_s__DOT__m__v0 
            = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__s_wd;
        __VdlyDim0__tb_cmd__DOT__dut__DOT__core__DOT__u_s__DOT__m__v0 
            = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__s_wa;
        __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__u_s__DOT__m__v0 = 1U;
    }
    if (vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ab_we) {
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__u_ab__DOT____Vlvbound_h7417f526__0 
            = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ab_wd;
        if ((0xbfU >= (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ab_wa))) {
            __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__u_ab__DOT__m__v0 
                = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__u_ab__DOT____Vlvbound_h7417f526__0;
            __VdlyDim0__tb_cmd__DOT__dut__DOT__core__DOT__u_ab__DOT__m__v0 
                = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ab_wa;
            __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__u_ab__DOT__m__v0 = 1U;
        }
    }
    if (vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ubr_we) {
        __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__u_ubr__DOT__m__v0 
            = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ub_wd;
        __VdlyDim0__tb_cmd__DOT__dut__DOT__core__DOT__u_ubr__DOT__m__v0 
            = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ub_wa;
        __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__u_ubr__DOT__m__v0 = 1U;
    }
    if (vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ubi_we) {
        __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__u_ubi__DOT__m__v0 
            = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ub_wd;
        __VdlyDim0__tb_cmd__DOT__dut__DOT__core__DOT__u_ubi__DOT__m__v0 
            = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ub_wa;
        __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__u_ubi__DOT__m__v0 = 1U;
    }
    if (vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__yb_we) {
        __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__u_yb__DOT__m__v0 
            = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__yb_wd;
        __VdlyDim0__tb_cmd__DOT__dut__DOT__core__DOT__u_yb__DOT__m__v0 
            = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__yb_wa;
        __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__u_yb__DOT__m__v0 = 1U;
    }
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__aa_rd 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__u_aa__DOT__m
        [(0x7fU & (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__a_ra))];
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ab_rd 
        = ((0xbfU >= (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__a_ra))
            ? vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__u_ab__DOT__m
           [vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__a_ra]
            : 0U);
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__yb5 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__yb4;
    __Vdly__tb_cmd__DOT__done = 0U;
    __Vdly__tb_cmd__DOT__irq = 0U;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__sg4 = 
        (1U & (IData)((vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__p3 
                       >> 0x38U)));
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__mag4 
        = (0x1ffffffffffffffULL & (((1U & (IData)((vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__p3 
                                                   >> 0x38U)))
                                     ? (- vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__p3)
                                     : vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__p3) 
                                   + VL_SHIFTL_QQI(57,57,32, 1ULL, 
                                                   ((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__s3) 
                                                    - (IData)(1U)))));
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__s4 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__s3;
    if (__VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__u_aa__DOT__m__v0) {
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__u_aa__DOT__m[__VdlyDim0__tb_cmd__DOT__dut__DOT__core__DOT__u_aa__DOT__m__v0] 
            = __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__u_aa__DOT__m__v0;
    }
    if (__VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__u_ab__DOT__m__v0) {
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__u_ab__DOT__m[__VdlyDim0__tb_cmd__DOT__dut__DOT__core__DOT__u_ab__DOT__m__v0] 
            = __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__u_ab__DOT__m__v0;
    }
    if (vlSelfRef.tb_cmd__DOT__rst) {
        __Vdly__tb_cmd__DOT__dut__DOT__st = 0U;
        __Vdly__tb_cmd__DOT__mem_req = 0U;
        __Vdly__tb_cmd__DOT__dut__DOT__c_in_valid = 0U;
        __Vdly__tb_cmd__DOT__dut__DOT__c_out_ready = 0U;
        vlSelfRef.tb_cmd__DOT__dut__DOT__seq_valid = 0U;
        __Vdly__tb_cmd__DOT__dut__DOT__wpos = 0U;
        __Vdly__tb_cmd__DOT__dut__DOT__cur_win = 0x3e80U;
        vlSelfRef.tb_cmd__DOT__dut__DOT__state_undef = 0U;
        __Vdly__tb_cmd__DOT__last_code = 0U;
    } else if (((((((((0U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__st)) 
                      | (1U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__st))) 
                     | (2U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__st))) 
                    | (0xaU == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__st))) 
                   | (0xbU == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__st))) 
                  | (3U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__st))) 
                 | (4U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__st))) 
                | (5U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__st)))) {
        if ((0U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__st))) {
            if (vlSelfRef.tb_cmd__DOT__db_valid) {
                __Vdly__tb_cmd__DOT__dut__DOT__daddr 
                    = vlSelfRef.tb_cmd__DOT__db_addr;
                __Vdly__tb_cmd__DOT__dut__DOT__fi = 0U;
                __Vdly__tb_cmd__DOT__dut__DOT__st = 1U;
            }
        } else if ((1U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__st))) {
            __Vdly__tb_cmd__DOT__mem_req = 1U;
            __Vdly__tb_cmd__DOT__mem_we = 0U;
            __Vdly__tb_cmd__DOT__mem_addr = (vlSelfRef.tb_cmd__DOT__dut__DOT__daddr 
                                             + (QData)((IData)(
                                                               ((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__fi) 
                                                                << 3U))));
            __Vdly__tb_cmd__DOT__dut__DOT__st = 2U;
        } else if ((2U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__st))) {
            if (((IData)(vlSelfRef.tb_cmd__DOT__mem_req) 
                 & (IData)(vlSelfRef.tb_cmd__DOT__mem_ready))) {
                __Vdly__tb_cmd__DOT__mem_req = 0U;
            }
            if (vlSelfRef.tb_cmd__DOT__mem_rvalid) {
                VL_ASSIGNSEL_WQ(512,64,(0x1ffU & VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__fi), 6U)), vlSelfRef.tb_cmd__DOT__dut__DOT__d, vlSelfRef.tb_cmd__DOT__mem_rdata);
                if ((7U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__fi))) {
                    __Vdly__tb_cmd__DOT__dut__DOT__st = 0xaU;
                } else {
                    __Vdly__tb_cmd__DOT__dut__DOT__fi 
                        = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__fi)));
                    __Vdly__tb_cmd__DOT__dut__DOT__st = 1U;
                }
            }
        } else if ((0xaU == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__st))) {
            __Vdly__tb_cmd__DOT__dut__DOT__dq = (0x1ffffffffULL 
                                                 & ((QData)((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__in_len)) 
                                                    + 
                                                    ((1U 
                                                      & ((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__flags) 
                                                         | (2U 
                                                            == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__op))))
                                                      ? 0ULL
                                                      : (QData)((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__wpos)))));
            vlSelfRef.tb_cmd__DOT__dut__DOT__dr = 0ULL;
            __Vdly__tb_cmd__DOT__dut__DOT__dc = 0x21U;
            __Vdly__tb_cmd__DOT__dut__DOT__st = 0xbU;
        } else if ((0xbU == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__st))) {
            __Vdly__tb_cmd__DOT__dut__DOT__dc = (0x3fU 
                                                 & ((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__dc) 
                                                    - (IData)(1U)));
            if ((vlSelfRef.tb_cmd__DOT__dut__DOT__dt 
                 >= (QData)((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__win_len)))) {
                __Vdly__tb_cmd__DOT__dut__DOT__dq = 
                    (1ULL | ((QData)((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__dq)) 
                             << 1U));
                vlSelfRef.tb_cmd__DOT__dut__DOT__dr 
                    = (0x1ffffffffULL & (vlSelfRef.tb_cmd__DOT__dut__DOT__dt 
                                         - (QData)((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__win_len))));
            } else {
                __Vdly__tb_cmd__DOT__dut__DOT__dq = 
                    ((QData)((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__dq)) 
                     << 1U);
                vlSelfRef.tb_cmd__DOT__dut__DOT__dr 
                    = (0x1ffffffffULL & vlSelfRef.tb_cmd__DOT__dut__DOT__dt);
            }
            if ((1U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__dc))) {
                __Vdly__tb_cmd__DOT__dut__DOT__st = 3U;
            }
        } else if ((3U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__st))) {
            if (vlSelfRef.tb_cmd__DOT__dut__DOT__st_ok) {
                if ((0U != (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__code))) {
                    __Vdly__tb_cmd__DOT__dut__DOT__fcode 
                        = vlSelfRef.tb_cmd__DOT__dut__DOT__code;
                    __Vdly__tb_cmd__DOT__dut__DOT__fed = 0U;
                    __Vdly__tb_cmd__DOT__dut__DOT__wins = 0U;
                    __Vdly__tb_cmd__DOT__dut__DOT__st = 6U;
                } else {
                    vlSelfRef.tb_cmd__DOT__dut__DOT__last_seq 
                        = vlSelfRef.tb_cmd__DOT__dut__DOT__seq;
                    vlSelfRef.tb_cmd__DOT__dut__DOT__seq_valid = 1U;
                    __Vdly__tb_cmd__DOT__dut__DOT__fcode = 0U;
                    __Vdly__tb_cmd__DOT__dut__DOT__fed = 0U;
                    __Vdly__tb_cmd__DOT__dut__DOT__wins = 0U;
                    __Vdly__tb_cmd__DOT__dut__DOT__rcnt = 4U;
                    __Vdly__tb_cmd__DOT__dut__DOT__rpend = 0U;
                    __Vdly__tb_cmd__DOT__dut__DOT__rwait = 0U;
                    __Vdly__tb_cmd__DOT__dut__DOT__flushed = 0U;
                    __Vdly__tb_cmd__DOT__dut__DOT__aborting = 0U;
                    __Vdly__tb_cmd__DOT__dut__DOT__wpend = 0U;
                    __Vdly__tb_cmd__DOT__dut__DOT__whalf = 0U;
                    __Vdly__tb_cmd__DOT__dut__DOT__widx = 0U;
                    __Vdly__tb_cmd__DOT__dut__DOT__need_w 
                        = vlSelfRef.tb_cmd__DOT__dut__DOT__nwin;
                    if ((2U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__op))) {
                        __Vdly__tb_cmd__DOT__dut__DOT__c_cmd = 1U;
                        __Vdly__tb_cmd__DOT__dut__DOT__c_in_valid = 1U;
                        __Vdly__tb_cmd__DOT__dut__DOT__st = 4U;
                    } else {
                        __Vdly__tb_cmd__DOT__dut__DOT__cur_win 
                            = vlSelfRef.tb_cmd__DOT__dut__DOT__win_len;
                        if ((1U & (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__flags))) {
                            __Vdly__tb_cmd__DOT__dut__DOT__c_cmd = 1U;
                            __Vdly__tb_cmd__DOT__dut__DOT__c_in_valid = 1U;
                            __Vdly__tb_cmd__DOT__dut__DOT__wpos = 0U;
                            vlSelfRef.tb_cmd__DOT__dut__DOT__state_undef = 0U;
                            __Vdly__tb_cmd__DOT__dut__DOT__st = 4U;
                        } else {
                            __Vdly__tb_cmd__DOT__dut__DOT__st = 5U;
                        }
                    }
                }
            } else {
                __Vdly__tb_cmd__DOT__last_code = 0xffffU;
                __Vdly__tb_cmd__DOT__dut__DOT__st = 9U;
            }
        } else if ((4U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__st))) {
            if (((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__c_in_valid) 
                 & (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__c_in_ready))) {
                __Vdly__tb_cmd__DOT__dut__DOT__c_in_valid = 0U;
                if ((2U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__op))) {
                    __Vdly__tb_cmd__DOT__dut__DOT__wpos = 0U;
                    vlSelfRef.tb_cmd__DOT__dut__DOT__state_undef = 0U;
                    __Vdly__tb_cmd__DOT__dut__DOT__st = 6U;
                } else {
                    __Vdly__tb_cmd__DOT__dut__DOT__st = 5U;
                }
            }
        } else {
            __Vdly__tb_cmd__DOT__dut__DOT__c_out_ready 
                = (1U & (~ (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__wpend)));
            if (((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__c_out_valid) 
                 & (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__c_out_ready))) {
                if (vlSelfRef.tb_cmd__DOT__dut__DOT__whalf) {
                    __Vdly__tb_cmd__DOT__dut__DOT__wbuf 
                        = ((0xffffffffULL & __Vdly__tb_cmd__DOT__dut__DOT__wbuf) 
                           | ((QData)((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__c_out_data)) 
                              << 0x20U));
                    __Vdly__tb_cmd__DOT__dut__DOT__whalf = 0U;
                    __Vdly__tb_cmd__DOT__dut__DOT__wpend = 1U;
                    __Vdly__tb_cmd__DOT__dut__DOT__c_out_ready = 0U;
                } else {
                    __Vdly__tb_cmd__DOT__dut__DOT__wbuf 
                        = (QData)((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__c_out_data));
                    __Vdly__tb_cmd__DOT__dut__DOT__whalf = 1U;
                    if (vlSelfRef.tb_cmd__DOT__dut__DOT__c_out_last) {
                        __Vdly__tb_cmd__DOT__dut__DOT__wpend = 1U;
                        __Vdly__tb_cmd__DOT__dut__DOT__whalf = 0U;
                        __Vdly__tb_cmd__DOT__dut__DOT__c_out_ready = 0U;
                    }
                }
            }
            if (vlSelfRef.tb_cmd__DOT__mem_req) {
                if (vlSelfRef.tb_cmd__DOT__mem_ready) {
                    __Vdly__tb_cmd__DOT__mem_req = 0U;
                    if (vlSelfRef.tb_cmd__DOT__mem_we) {
                        if ((0x11U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__widx))) {
                            __Vdly__tb_cmd__DOT__dut__DOT__wins 
                                = ((IData)(1U) + vlSelfRef.tb_cmd__DOT__dut__DOT__wins);
                            __Vdly__tb_cmd__DOT__dut__DOT__widx = 0U;
                        } else {
                            __Vdly__tb_cmd__DOT__dut__DOT__widx 
                                = (0x1fU & ((IData)(1U) 
                                            + (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__widx)));
                        }
                        __Vdly__tb_cmd__DOT__dut__DOT__wpend = 0U;
                    } else {
                        __Vdly__tb_cmd__DOT__dut__DOT__rwait = 1U;
                    }
                }
            } else if (vlSelfRef.tb_cmd__DOT__dut__DOT__wpend) {
                __Vdly__tb_cmd__DOT__mem_req = 1U;
                __Vdly__tb_cmd__DOT__mem_we = 1U;
                __Vdly__tb_cmd__DOT__mem_addr = ((vlSelfRef.tb_cmd__DOT__dut__DOT__out_addr 
                                                  + 
                                                  (0x90ULL 
                                                   * (QData)((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__wins)))) 
                                                 + (QData)((IData)(
                                                                   ((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__widx) 
                                                                    << 3U))));
                __Vdly__tb_cmd__DOT__mem_wdata = vlSelfRef.tb_cmd__DOT__dut__DOT__wbuf;
            } else if ((((((~ (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__aborting)) 
                           & (~ (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__rpend))) 
                          & (~ (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__rwait))) 
                         & (4U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__rcnt))) 
                        & (vlSelfRef.tb_cmd__DOT__dut__DOT__fed 
                           < vlSelfRef.tb_cmd__DOT__dut__DOT__in_len))) {
                __Vdly__tb_cmd__DOT__mem_req = 1U;
                __Vdly__tb_cmd__DOT__mem_we = 0U;
                __Vdly__tb_cmd__DOT__mem_addr = (vlSelfRef.tb_cmd__DOT__dut__DOT__in_addr 
                                                 + 
                                                 ((QData)((IData)(
                                                                  (vlSelfRef.tb_cmd__DOT__dut__DOT__fed 
                                                                   >> 2U))) 
                                                  << 3U));
            }
            if (((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__rwait) 
                 & (IData)(vlSelfRef.tb_cmd__DOT__mem_rvalid))) {
                __Vdly__tb_cmd__DOT__dut__DOT__rbuf 
                    = vlSelfRef.tb_cmd__DOT__mem_rdata;
                __Vdly__tb_cmd__DOT__dut__DOT__rwait = 0U;
                __Vdly__tb_cmd__DOT__dut__DOT__rcnt 
                    = (3U & vlSelfRef.tb_cmd__DOT__dut__DOT__fed);
                __Vdly__tb_cmd__DOT__dut__DOT__rpend = 1U;
            }
            if (((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__c_in_valid) 
                 & (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__c_in_ready))) {
                __Vdly__tb_cmd__DOT__dut__DOT__c_in_valid = 0U;
                if ((0U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__c_cmd))) {
                    __Vdly__tb_cmd__DOT__dut__DOT__wpos 
                        = ((((IData)(1U) + vlSelfRef.tb_cmd__DOT__dut__DOT__wpos) 
                            == vlSelfRef.tb_cmd__DOT__dut__DOT__cur_win)
                            ? 0U : ((IData)(1U) + vlSelfRef.tb_cmd__DOT__dut__DOT__wpos));
                    __Vdly__tb_cmd__DOT__dut__DOT__fed 
                        = ((IData)(1U) + vlSelfRef.tb_cmd__DOT__dut__DOT__fed);
                    __Vdly__tb_cmd__DOT__dut__DOT__rcnt 
                        = (7U & ((IData)(1U) + (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__rcnt)));
                    if (((3U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__rcnt)) 
                         | (((IData)(1U) + vlSelfRef.tb_cmd__DOT__dut__DOT__fed) 
                            == vlSelfRef.tb_cmd__DOT__dut__DOT__in_len))) {
                        __Vdly__tb_cmd__DOT__dut__DOT__rpend = 0U;
                    }
                } else {
                    __Vdly__tb_cmd__DOT__dut__DOT__flushed = 1U;
                }
            } else if ((((~ (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__c_in_valid)) 
                         & (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__rpend)) 
                        & (~ (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__aborting)))) {
                __Vdly__tb_cmd__DOT__dut__DOT__c_in_valid = 1U;
                __Vdly__tb_cmd__DOT__dut__DOT__c_cmd = 0U;
                __Vdly__tb_cmd__DOT__dut__DOT__c_data 
                    = (0xffffU & (IData)((vlSelfRef.tb_cmd__DOT__dut__DOT__rbuf 
                                          >> (0x3fU 
                                              & VL_SHIFTL_III(6,32,32, 
                                                              (3U 
                                                               & (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__rcnt)), 4U)))));
            } else if (((((((~ (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__c_in_valid)) 
                            & (~ (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__rpend))) 
                           & (vlSelfRef.tb_cmd__DOT__dut__DOT__fed 
                              == vlSelfRef.tb_cmd__DOT__dut__DOT__in_len)) 
                          & ((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__flags) 
                             >> 2U)) & (0U != vlSelfRef.tb_cmd__DOT__dut__DOT__wpos)) 
                        & (~ (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__flushed)))) {
                __Vdly__tb_cmd__DOT__dut__DOT__c_in_valid = 1U;
                __Vdly__tb_cmd__DOT__dut__DOT__c_cmd = 2U;
                __Vdly__tb_cmd__DOT__dut__DOT__wpos = 0U;
            }
            if (((((((((~ (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__c_in_valid)) 
                       & ((~ (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__rpend)) 
                          | (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__aborting))) 
                      & (~ (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__rwait))) 
                     & (~ (IData)(vlSelfRef.tb_cmd__DOT__mem_req))) 
                    & (~ (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__wpend))) 
                   & (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__c_in_ready)) 
                  & (~ (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__c_out_valid))) 
                 & ((((vlSelfRef.tb_cmd__DOT__dut__DOT__fed 
                       == vlSelfRef.tb_cmd__DOT__dut__DOT__in_len) 
                      & (vlSelfRef.tb_cmd__DOT__dut__DOT__wins 
                         == vlSelfRef.tb_cmd__DOT__dut__DOT__need_w)) 
                     & ((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__flushed) 
                        | (~ (((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__flags) 
                               >> 2U) & (0U != vlSelfRef.tb_cmd__DOT__dut__DOT__rem))))) 
                    | (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__aborting)))) {
                if (vlSelfRef.tb_cmd__DOT__dut__DOT__aborting) {
                    __Vdly__tb_cmd__DOT__dut__DOT__fcode = 0xeU;
                    vlSelfRef.tb_cmd__DOT__dut__DOT__state_undef = 1U;
                }
                __Vdly__tb_cmd__DOT__dut__DOT__st = 6U;
            }
            if (vlSelfRef.tb_cmd__DOT__abort) {
                __Vdly__tb_cmd__DOT__dut__DOT__aborting = 1U;
            }
        }
    } else if ((6U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__st))) {
        if ((1U & (~ (IData)(vlSelfRef.tb_cmd__DOT__mem_req)))) {
            __Vdly__tb_cmd__DOT__mem_req = 1U;
            __Vdly__tb_cmd__DOT__mem_we = 1U;
            __Vdly__tb_cmd__DOT__mem_addr = vlSelfRef.tb_cmd__DOT__dut__DOT__st_addr;
            __Vdly__tb_cmd__DOT__mem_wdata = (((QData)((IData)(
                                                               ((vlSelfRef.tb_cmd__DOT__dut__DOT__wins 
                                                                 << 0x10U) 
                                                                | (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__fcode)))) 
                                               << 0x20U) 
                                              | (QData)((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__seq)));
            __Vdly__tb_cmd__DOT__dut__DOT__st = 7U;
        }
    } else if ((7U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__st))) {
        if (((IData)(vlSelfRef.tb_cmd__DOT__mem_req) 
             & (IData)(vlSelfRef.tb_cmd__DOT__mem_ready))) {
            __Vdly__tb_cmd__DOT__mem_req = 0U;
        } else if (((~ (IData)(vlSelfRef.tb_cmd__DOT__mem_req)) 
                    & (vlSelfRef.tb_cmd__DOT__mem_addr 
                       == vlSelfRef.tb_cmd__DOT__dut__DOT__st_addr))) {
            __Vdly__tb_cmd__DOT__mem_req = 1U;
            __Vdly__tb_cmd__DOT__mem_we = 1U;
            __Vdly__tb_cmd__DOT__mem_addr = (8ULL + vlSelfRef.tb_cmd__DOT__dut__DOT__st_addr);
            __Vdly__tb_cmd__DOT__mem_wdata = (0x100000000ULL 
                                              | (QData)((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__fed)));
            __Vdly__tb_cmd__DOT__dut__DOT__st = 8U;
        }
    } else if ((8U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__st))) {
        if (((IData)(vlSelfRef.tb_cmd__DOT__mem_req) 
             & (IData)(vlSelfRef.tb_cmd__DOT__mem_ready))) {
            __Vdly__tb_cmd__DOT__mem_req = 0U;
            __Vdly__tb_cmd__DOT__last_code = vlSelfRef.tb_cmd__DOT__dut__DOT__fcode;
            __Vdly__tb_cmd__DOT__done = 1U;
            __Vdly__tb_cmd__DOT__irq = (1U & ((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__flags) 
                                              >> 1U));
            __Vdly__tb_cmd__DOT__dut__DOT__st = 0U;
        }
    } else if ((9U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__st))) {
        __Vdly__tb_cmd__DOT__done = 1U;
        __Vdly__tb_cmd__DOT__dut__DOT__st = 0U;
    } else {
        __Vdly__tb_cmd__DOT__dut__DOT__st = 0U;
    }
    vlSelfRef.tb_cmd__DOT__dut__DOT__daddr = __Vdly__tb_cmd__DOT__dut__DOT__daddr;
    vlSelfRef.tb_cmd__DOT__dut__DOT__fi = __Vdly__tb_cmd__DOT__dut__DOT__fi;
    vlSelfRef.tb_cmd__DOT__dut__DOT__dc = __Vdly__tb_cmd__DOT__dut__DOT__dc;
    vlSelfRef.tb_cmd__DOT__dut__DOT__fcode = __Vdly__tb_cmd__DOT__dut__DOT__fcode;
    vlSelfRef.tb_cmd__DOT__dut__DOT__fed = __Vdly__tb_cmd__DOT__dut__DOT__fed;
    vlSelfRef.tb_cmd__DOT__dut__DOT__wins = __Vdly__tb_cmd__DOT__dut__DOT__wins;
    vlSelfRef.tb_cmd__DOT__dut__DOT__rcnt = __Vdly__tb_cmd__DOT__dut__DOT__rcnt;
    vlSelfRef.tb_cmd__DOT__dut__DOT__rpend = __Vdly__tb_cmd__DOT__dut__DOT__rpend;
    vlSelfRef.tb_cmd__DOT__dut__DOT__rwait = __Vdly__tb_cmd__DOT__dut__DOT__rwait;
    vlSelfRef.tb_cmd__DOT__dut__DOT__flushed = __Vdly__tb_cmd__DOT__dut__DOT__flushed;
    vlSelfRef.tb_cmd__DOT__dut__DOT__aborting = __Vdly__tb_cmd__DOT__dut__DOT__aborting;
    vlSelfRef.tb_cmd__DOT__dut__DOT__wpend = __Vdly__tb_cmd__DOT__dut__DOT__wpend;
    vlSelfRef.tb_cmd__DOT__dut__DOT__whalf = __Vdly__tb_cmd__DOT__dut__DOT__whalf;
    vlSelfRef.tb_cmd__DOT__dut__DOT__widx = __Vdly__tb_cmd__DOT__dut__DOT__widx;
    vlSelfRef.tb_cmd__DOT__dut__DOT__need_w = __Vdly__tb_cmd__DOT__dut__DOT__need_w;
    vlSelfRef.tb_cmd__DOT__dut__DOT__wbuf = __Vdly__tb_cmd__DOT__dut__DOT__wbuf;
    vlSelfRef.tb_cmd__DOT__dut__DOT__rbuf = __Vdly__tb_cmd__DOT__dut__DOT__rbuf;
    vlSelfRef.tb_cmd__DOT__dut__DOT__wpos = __Vdly__tb_cmd__DOT__dut__DOT__wpos;
    vlSelfRef.tb_cmd__DOT__dut__DOT__dq = __Vdly__tb_cmd__DOT__dut__DOT__dq;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__yb_we = 0U;
    if (vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pv6) {
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__yb_we = 1U;
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__yb_wa 
            = (0x3fU & (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__R6));
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__yb_wd 
            = (0xffffU & (VL_GTS_III(32, 0U, VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__y6)))
                           ? (- (0x3ffffffU & VL_SHIFTR_III(26,26,32, 
                                                            (0x3ffffffU 
                                                             & ((IData)(0x8000U) 
                                                                + 
                                                                ((0x2000000U 
                                                                  & vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ym6)
                                                                  ? 
                                                                 (- vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ym6)
                                                                  : vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ym6))), 0x10U)))
                           : (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__y6)));
    }
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__yb4 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__yb3;
    vlSelfRef.tb_cmd__DOT__dut__DOT__rem = (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__dr);
    vlSelfRef.tb_cmd__DOT__dut__DOT__dt = ((vlSelfRef.tb_cmd__DOT__dut__DOT__dr 
                                            << 1U) 
                                           | (QData)((IData)(
                                                             (1U 
                                                              & (IData)(
                                                                        (vlSelfRef.tb_cmd__DOT__dut__DOT__dq 
                                                                         >> 0x20U))))));
    vlSelfRef.tb_cmd__DOT__dut__DOT__seq = vlSelfRef.tb_cmd__DOT__dut__DOT__d[3U];
    vlSelfRef.tb_cmd__DOT__dut__DOT__flags = (vlSelfRef.tb_cmd__DOT__dut__DOT__d[1U] 
                                              >> 0x18U);
    vlSelfRef.tb_cmd__DOT__dut__DOT__in_len = vlSelfRef.tb_cmd__DOT__dut__DOT__d[5U];
    vlSelfRef.tb_cmd__DOT__dut__DOT__win_len = vlSelfRef.tb_cmd__DOT__dut__DOT__d[0xdU];
    vlSelfRef.tb_cmd__DOT__dut__DOT__op = (0xffU & 
                                           (vlSelfRef.tb_cmd__DOT__dut__DOT__d[1U] 
                                            >> 0x10U));
    __Vtemp_1[0U] = 0x80400000U;
    __Vtemp_1[1U] = 0U;
    __Vtemp_1[2U] = 0U;
    __Vtemp_3[0U] = 0x10U;
    __Vtemp_3[1U] = 0U;
    __Vtemp_3[2U] = 0U;
    __Vtemp_4[0U] = (IData)((((QData)((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__d[0xbU])) 
                              << 0x20U) | (QData)((IData)(
                                                          vlSelfRef.tb_cmd__DOT__dut__DOT__d[0xaU]))));
    __Vtemp_4[1U] = (IData)(((((QData)((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__d[0xbU])) 
                               << 0x20U) | (QData)((IData)(
                                                           vlSelfRef.tb_cmd__DOT__dut__DOT__d[0xaU]))) 
                             >> 0x20U));
    __Vtemp_4[2U] = 0U;
    VL_ADD_W(3, __Vtemp_5, __Vtemp_3, __Vtemp_4);
    __Vtemp_6[0U] = __Vtemp_5[0U];
    __Vtemp_6[1U] = __Vtemp_5[1U];
    __Vtemp_6[2U] = (1U & __Vtemp_5[2U]);
    vlSelfRef.tb_cmd__DOT__dut__DOT__st_ok = ((0U == 
                                               (0xfU 
                                                & vlSelfRef.tb_cmd__DOT__dut__DOT__d[0xaU])) 
                                              & ((0x80000000ULL 
                                                  <= 
                                                  (((QData)((IData)(
                                                                    vlSelfRef.tb_cmd__DOT__dut__DOT__d[0xbU])) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     vlSelfRef.tb_cmd__DOT__dut__DOT__d[0xaU])))) 
                                                 & VL_GTE_W(3, __Vtemp_1, __Vtemp_6)));
    vlSelfRef.tb_cmd__DOT__dut__DOT__out_addr = (((QData)((IData)(
                                                                  vlSelfRef.tb_cmd__DOT__dut__DOT__d[9U])) 
                                                  << 0x20U) 
                                                 | (QData)((IData)(
                                                                   vlSelfRef.tb_cmd__DOT__dut__DOT__d[8U])));
    vlSelfRef.tb_cmd__DOT__dut__DOT__in_addr = (((QData)((IData)(
                                                                 vlSelfRef.tb_cmd__DOT__dut__DOT__d[7U])) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  vlSelfRef.tb_cmd__DOT__dut__DOT__d[6U])));
    vlSelfRef.tb_cmd__DOT__dut__DOT__st_addr = (((QData)((IData)(
                                                                 vlSelfRef.tb_cmd__DOT__dut__DOT__d[0xbU])) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  vlSelfRef.tb_cmd__DOT__dut__DOT__d[0xaU])));
    __Vtemp_8[0U] = (IData)((((QData)((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__d[7U])) 
                              << 0x20U) | (QData)((IData)(
                                                          vlSelfRef.tb_cmd__DOT__dut__DOT__d[6U]))));
    __Vtemp_8[1U] = (IData)(((((QData)((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__d[7U])) 
                               << 0x20U) | (QData)((IData)(
                                                           vlSelfRef.tb_cmd__DOT__dut__DOT__d[6U]))) 
                             >> 0x20U));
    __Vtemp_8[2U] = 0U;
    __Vtemp_9[0U] = ((IData)((QData)((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__d[5U]))) 
                     << 1U);
    __Vtemp_9[1U] = (((IData)((QData)((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__d[5U]))) 
                      >> 0x1fU) | ((IData)(((QData)((IData)(
                                                            vlSelfRef.tb_cmd__DOT__dut__DOT__d[5U])) 
                                            >> 0x20U)) 
                                   << 1U));
    __Vtemp_9[2U] = ((IData)(((QData)((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__d[5U])) 
                              >> 0x20U)) >> 0x1fU);
    VL_ADD_W(3, __Vtemp_10, __Vtemp_8, __Vtemp_9);
    tb_cmd__DOT__dut__DOT__in_end[0U] = __Vtemp_10[0U];
    tb_cmd__DOT__dut__DOT__in_end[1U] = __Vtemp_10[1U];
    tb_cmd__DOT__dut__DOT__in_end[2U] = (1U & __Vtemp_10[2U]);
    vlSelfRef.tb_cmd__DOT__dut__DOT__nwin = ((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__dq) 
                                             + (((vlSelfRef.tb_cmd__DOT__dut__DOT__d[1U] 
                                                  >> 0x1aU) 
                                                 & (0U 
                                                    != (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__dr)))
                                                 ? 1U
                                                 : 0U));
    if ((1U & (~ (IData)(vlSelfRef.tb_cmd__DOT__rst)))) {
        vlSelfRef.tb_cmd__DOT__cyc = ((IData)(1U) + vlSelfRef.tb_cmd__DOT__cyc);
        __Vdly__tb_cmd__DOT__lfsr = ((vlSelfRef.tb_cmd__DOT__lfsr 
                                      << 1U) | (1U 
                                                & VL_REDXOR_32(
                                                               (0x80200003U 
                                                                & vlSelfRef.tb_cmd__DOT__lfsr))));
        vlSelfRef.tb_cmd__DOT__mem_rvalid = 0U;
        if (((IData)(vlSelfRef.tb_cmd__DOT__mem_req) 
             & (IData)(vlSelfRef.tb_cmd__DOT__mem_ready))) {
            if (VL_LIKELY(((0x80000000ULL <= vlSelfRef.tb_cmd__DOT__mem_addr) 
                           & ((0x80400000ULL > vlSelfRef.tb_cmd__DOT__mem_addr) 
                              & (0U == (7U & (IData)(vlSelfRef.tb_cmd__DOT__mem_addr))))))) {
                if (VL_UNLIKELY(vlSelfRef.tb_cmd__DOT__mem_we)) {
                    VL_FWRITEF_NX(vlSelfRef.tb_cmd__DOT__fd,"W %0d %x %x\n",0,
                                  32,vlSelfRef.tb_cmd__DOT__cyc,
                                  64,vlSelfRef.tb_cmd__DOT__mem_addr,
                                  64,vlSelfRef.tb_cmd__DOT__mem_wdata);
                    __VdlyVal__tb_cmd__DOT__mem__v0 
                        = vlSelfRef.tb_cmd__DOT__mem_wdata;
                    __VdlyDim0__tb_cmd__DOT__mem__v0 
                        = (0x7ffffU & (IData)(((vlSelfRef.tb_cmd__DOT__mem_addr 
                                                - 0x80000000ULL) 
                                               >> 3U)));
                    __VdlySet__tb_cmd__DOT__mem__v0 = 1U;
                } else {
                    __Vdly__tb_cmd__DOT__rpend = 1U;
                    __Vdly__tb_cmd__DOT__raddr = vlSelfRef.tb_cmd__DOT__mem_addr;
                    __Vdly__tb_cmd__DOT__rdel = ((0U 
                                                  != vlSelfRef.tb_cmd__DOT__bp)
                                                  ? 
                                                 (3U 
                                                  & (vlSelfRef.tb_cmd__DOT__lfsr 
                                                     >> 8U))
                                                  : 0U);
                }
            } else {
                VL_FWRITEF_NX(vlSelfRef.tb_cmd__DOT__fd,"E %0d %x %0#\n",0,
                              32,vlSelfRef.tb_cmd__DOT__cyc,
                              64,vlSelfRef.tb_cmd__DOT__mem_addr,
                              1,(IData)(vlSelfRef.tb_cmd__DOT__mem_we));
            }
            vlSelfRef.tb_cmd__DOT__mem_ready = 0U;
        } else {
            vlSelfRef.tb_cmd__DOT__mem_ready = (((IData)(vlSelfRef.tb_cmd__DOT__mem_req) 
                                                 & (~ (IData)(vlSelfRef.tb_cmd__DOT__rpend))) 
                                                & ((~ (IData)(
                                                              (0U 
                                                               != vlSelfRef.tb_cmd__DOT__bp))) 
                                                   | (vlSelfRef.tb_cmd__DOT__lfsr 
                                                      >> 4U)));
        }
        if (vlSelfRef.tb_cmd__DOT__rpend) {
            if ((0U == (IData)(vlSelfRef.tb_cmd__DOT__rdel))) {
                vlSelfRef.tb_cmd__DOT__mem_rvalid = 1U;
                vlSelfRef.tb_cmd__DOT__mem_rdata = 
                    vlSelfRef.tb_cmd__DOT__mem[(0x7ffffU 
                                                & (IData)(
                                                          ((vlSelfRef.tb_cmd__DOT__raddr 
                                                            - 0x80000000ULL) 
                                                           >> 3U)))];
                __Vdly__tb_cmd__DOT__rpend = 0U;
            } else {
                __Vdly__tb_cmd__DOT__rdel = (3U & ((IData)(vlSelfRef.tb_cmd__DOT__rdel) 
                                                   - (IData)(1U)));
            }
        }
        vlSelfRef.tb_cmd__DOT__abort = 0U;
        if (((IData)(vlSelfRef.tb_cmd__DOT__db_valid) 
             & (0U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__st)))) {
            vlSelfRef.tb_cmd__DOT__since = 0U;
            __Vdly__tb_cmd__DOT__db_valid = 0U;
            __Vdly__tb_cmd__DOT__waiting = 1U;
        } else if ((((~ (IData)(vlSelfRef.tb_cmd__DOT__waiting)) 
                     & (~ (IData)(vlSelfRef.tb_cmd__DOT__db_valid))) 
                    & VL_LTS_III(32, vlSelfRef.tb_cmd__DOT__di, vlSelfRef.tb_cmd__DOT__ndb))) {
            if (VL_LTES_III(32, 5U, vlSelfRef.tb_cmd__DOT__gap)) {
                vlSelfRef.tb_cmd__DOT__gap = 0U;
                __Vdly__tb_cmd__DOT__db_valid = 1U;
                vlSelfRef.tb_cmd__DOT__db_addr = (((QData)((IData)(
                                                                   vlSelfRef.tb_cmd__DOT__dbl
                                                                   [
                                                                   (0xffU 
                                                                    & vlSelfRef.tb_cmd__DOT__di)][1U])) 
                                                   << 0x20U) 
                                                  | (QData)((IData)(
                                                                    vlSelfRef.tb_cmd__DOT__dbl
                                                                    [
                                                                    (0xffU 
                                                                     & vlSelfRef.tb_cmd__DOT__di)][0U])));
            } else {
                vlSelfRef.tb_cmd__DOT__gap = ((IData)(1U) 
                                              + vlSelfRef.tb_cmd__DOT__gap);
            }
        }
        if (vlSelfRef.tb_cmd__DOT__waiting) {
            vlSelfRef.tb_cmd__DOT__since = ((IData)(1U) 
                                            + vlSelfRef.tb_cmd__DOT__since);
            if (((0U != vlSelfRef.tb_cmd__DOT__dbl[
                  (0xffU & vlSelfRef.tb_cmd__DOT__di)][2U]) 
                 & (vlSelfRef.tb_cmd__DOT__since == 
                    vlSelfRef.tb_cmd__DOT__dbl[(0xffU 
                                                & vlSelfRef.tb_cmd__DOT__di)][2U]))) {
                vlSelfRef.tb_cmd__DOT__abort = 1U;
            }
        }
        if (VL_UNLIKELY(vlSelfRef.tb_cmd__DOT__done)) {
            VL_FWRITEF_NX(vlSelfRef.tb_cmd__DOT__fd,"D %0d %0# %0# %0d\n",0,
                          32,vlSelfRef.tb_cmd__DOT__di,
                          16,(IData)(vlSelfRef.tb_cmd__DOT__last_code),
                          1,vlSelfRef.tb_cmd__DOT__irq,
                          32,vlSelfRef.tb_cmd__DOT__cyc);
            vlSelfRef.tb_cmd__DOT__di = ((IData)(1U) 
                                         + vlSelfRef.tb_cmd__DOT__di);
            __Vdly__tb_cmd__DOT__waiting = 0U;
        }
        if (VL_UNLIKELY(((VL_GTES_III(32, vlSelfRef.tb_cmd__DOT__di, vlSelfRef.tb_cmd__DOT__ndb) 
                          & (~ (IData)(vlSelfRef.tb_cmd__DOT__waiting))) 
                         & (0U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__st))))) {
            VL_FWRITEF_NX(vlSelfRef.tb_cmd__DOT__fd,"END %0d\n",0,
                          32,vlSelfRef.tb_cmd__DOT__cyc);
            VL_FCLOSE_I(vlSelfRef.tb_cmd__DOT__fd); VL_FINISH_MT("/home/harshan/research/r25_native_numerical_hardware_qualification/experiments/../rtl/ssm/tb_cmd.v", 39, "");
        }
        if (VL_UNLIKELY(VL_LTS_III(32, 0x2faf080U, vlSelfRef.tb_cmd__DOT__cyc))) {
            VL_FWRITEF_NX(vlSelfRef.tb_cmd__DOT__fd,"TIMEOUT %0d\n",0,
                          32,vlSelfRef.tb_cmd__DOT__cyc);
            VL_FCLOSE_I(vlSelfRef.tb_cmd__DOT__fd); VL_FINISH_MT("/home/harshan/research/r25_native_numerical_hardware_qualification/experiments/../rtl/ssm/tb_cmd.v", 40, "");
        }
    }
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__s3 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__s2;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__p3 
        = (0x1ffffffffffffffULL & VL_MULS_QQQ(57, (0x1ffffffffffffffULL 
                                                   & VL_EXTENDS_QQ(57,40, vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__x2)), 
                                              (0x1ffffffffffffffULL 
                                               & VL_EXTENDS_QI(57,17, (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__m2)))));
    tb_cmd__DOT__dut__DOT____VdfgExtracted_h24974465__0 
        = ((([&]() {
                    __Vtemp_16[0U] = (IData)((((QData)((IData)(
                                                               vlSelfRef.tb_cmd__DOT__dut__DOT__d[9U])) 
                                               << 0x20U) 
                                              | (QData)((IData)(
                                                                vlSelfRef.tb_cmd__DOT__dut__DOT__d[8U]))));
                    __Vtemp_16[1U] = (IData)(((((QData)((IData)(
                                                                vlSelfRef.tb_cmd__DOT__dut__DOT__d[9U])) 
                                                << 0x20U) 
                                               | (QData)((IData)(
                                                                 vlSelfRef.tb_cmd__DOT__dut__DOT__d[8U]))) 
                                              >> 0x20U));
                    __Vtemp_16[2U] = 0U;
                    __Vtemp_17[0U] = 0x90U;
                    __Vtemp_17[1U] = 0U;
                    __Vtemp_17[2U] = 0U;
                    __Vtemp_18[0U] = vlSelfRef.tb_cmd__DOT__dut__DOT__nwin;
                    __Vtemp_18[1U] = 0U;
                    __Vtemp_18[2U] = 0U;
                    VL_MUL_W(3, __Vtemp_19, __Vtemp_17, __Vtemp_18);
                    VL_ADD_W(3, __Vtemp_20, __Vtemp_16, __Vtemp_19);
                    vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__0__b1[0U] 
                        = __Vtemp_20[0U];
                    vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__0__b1[1U] 
                        = __Vtemp_20[1U];
                    vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__0__b1[2U] 
                        = (1U & __Vtemp_20[2U]);
                    vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__0__b0[0U] 
                        = (IData)((((QData)((IData)(
                                                    vlSelfRef.tb_cmd__DOT__dut__DOT__d[9U])) 
                                    << 0x20U) | (QData)((IData)(
                                                                vlSelfRef.tb_cmd__DOT__dut__DOT__d[8U]))));
                    vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__0__b0[1U] 
                        = (IData)(((((QData)((IData)(
                                                     vlSelfRef.tb_cmd__DOT__dut__DOT__d[9U])) 
                                     << 0x20U) | (QData)((IData)(
                                                                 vlSelfRef.tb_cmd__DOT__dut__DOT__d[8U]))) 
                                   >> 0x20U));
                    vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__0__b0[2U] = 0U;
                    vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__0__a1[0U] 
                        = tb_cmd__DOT__dut__DOT__in_end[0U];
                    vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__0__a1[1U] 
                        = tb_cmd__DOT__dut__DOT__in_end[1U];
                    vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__0__a1[2U] 
                        = tb_cmd__DOT__dut__DOT__in_end[2U];
                    vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__0__a0[0U] 
                        = (IData)((((QData)((IData)(
                                                    vlSelfRef.tb_cmd__DOT__dut__DOT__d[7U])) 
                                    << 0x20U) | (QData)((IData)(
                                                                vlSelfRef.tb_cmd__DOT__dut__DOT__d[6U]))));
                    vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__0__a0[1U] 
                        = (IData)(((((QData)((IData)(
                                                     vlSelfRef.tb_cmd__DOT__dut__DOT__d[7U])) 
                                     << 0x20U) | (QData)((IData)(
                                                                 vlSelfRef.tb_cmd__DOT__dut__DOT__d[6U]))) 
                                   >> 0x20U));
                    vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__0__a0[2U] = 0U;
                    vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__0__Vfuncout 
                        = (VL_LT_W(3, vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__0__a0, vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__0__b1) 
                           & VL_LT_W(3, vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__0__b0, vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__0__a1));
                }(), (IData)(vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__0__Vfuncout)) 
            | ([&]() {
                    __Vtemp_22[0U] = 0x10U;
                    __Vtemp_22[1U] = 0U;
                    __Vtemp_22[2U] = 0U;
                    __Vtemp_23[0U] = (IData)((((QData)((IData)(
                                                               vlSelfRef.tb_cmd__DOT__dut__DOT__d[0xbU])) 
                                               << 0x20U) 
                                              | (QData)((IData)(
                                                                vlSelfRef.tb_cmd__DOT__dut__DOT__d[0xaU]))));
                    __Vtemp_23[1U] = (IData)(((((QData)((IData)(
                                                                vlSelfRef.tb_cmd__DOT__dut__DOT__d[0xbU])) 
                                                << 0x20U) 
                                               | (QData)((IData)(
                                                                 vlSelfRef.tb_cmd__DOT__dut__DOT__d[0xaU]))) 
                                              >> 0x20U));
                    __Vtemp_23[2U] = 0U;
                    VL_ADD_W(3, __Vtemp_24, __Vtemp_22, __Vtemp_23);
                    vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__1__b1[0U] 
                        = __Vtemp_24[0U];
                    vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__1__b1[1U] 
                        = __Vtemp_24[1U];
                    vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__1__b1[2U] 
                        = (1U & __Vtemp_24[2U]);
                    vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__1__b0[0U] 
                        = (IData)((((QData)((IData)(
                                                    vlSelfRef.tb_cmd__DOT__dut__DOT__d[0xbU])) 
                                    << 0x20U) | (QData)((IData)(
                                                                vlSelfRef.tb_cmd__DOT__dut__DOT__d[0xaU]))));
                    vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__1__b0[1U] 
                        = (IData)(((((QData)((IData)(
                                                     vlSelfRef.tb_cmd__DOT__dut__DOT__d[0xbU])) 
                                     << 0x20U) | (QData)((IData)(
                                                                 vlSelfRef.tb_cmd__DOT__dut__DOT__d[0xaU]))) 
                                   >> 0x20U));
                    vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__1__b0[2U] = 0U;
                    vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__1__a1[0U] 
                        = tb_cmd__DOT__dut__DOT__in_end[0U];
                    vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__1__a1[1U] 
                        = tb_cmd__DOT__dut__DOT__in_end[1U];
                    vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__1__a1[2U] 
                        = tb_cmd__DOT__dut__DOT__in_end[2U];
                    vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__1__a0[0U] 
                        = (IData)((((QData)((IData)(
                                                    vlSelfRef.tb_cmd__DOT__dut__DOT__d[7U])) 
                                    << 0x20U) | (QData)((IData)(
                                                                vlSelfRef.tb_cmd__DOT__dut__DOT__d[6U]))));
                    vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__1__a0[1U] 
                        = (IData)(((((QData)((IData)(
                                                     vlSelfRef.tb_cmd__DOT__dut__DOT__d[7U])) 
                                     << 0x20U) | (QData)((IData)(
                                                                 vlSelfRef.tb_cmd__DOT__dut__DOT__d[6U]))) 
                                   >> 0x20U));
                    vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__1__a0[2U] = 0U;
                    vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__1__Vfuncout 
                        = (VL_LT_W(3, vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__1__a0, vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__1__b1) 
                           & VL_LT_W(3, vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__1__b0, vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__1__a1));
                }(), (IData)(vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__1__Vfuncout))) 
           | ([&]() {
                __Vtemp_26[0U] = 0x10U;
                __Vtemp_26[1U] = 0U;
                __Vtemp_26[2U] = 0U;
                __Vtemp_27[0U] = (IData)((((QData)((IData)(
                                                           vlSelfRef.tb_cmd__DOT__dut__DOT__d[0xbU])) 
                                           << 0x20U) 
                                          | (QData)((IData)(
                                                            vlSelfRef.tb_cmd__DOT__dut__DOT__d[0xaU]))));
                __Vtemp_27[1U] = (IData)(((((QData)((IData)(
                                                            vlSelfRef.tb_cmd__DOT__dut__DOT__d[0xbU])) 
                                            << 0x20U) 
                                           | (QData)((IData)(
                                                             vlSelfRef.tb_cmd__DOT__dut__DOT__d[0xaU]))) 
                                          >> 0x20U));
                __Vtemp_27[2U] = 0U;
                VL_ADD_W(3, __Vtemp_28, __Vtemp_26, __Vtemp_27);
                vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__2__b1[0U] 
                    = __Vtemp_28[0U];
                vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__2__b1[1U] 
                    = __Vtemp_28[1U];
                vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__2__b1[2U] 
                    = (1U & __Vtemp_28[2U]);
                vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__2__b0[0U] 
                    = (IData)((((QData)((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__d[0xbU])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.tb_cmd__DOT__dut__DOT__d[0xaU]))));
                vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__2__b0[1U] 
                    = (IData)(((((QData)((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__d[0xbU])) 
                                 << 0x20U) | (QData)((IData)(
                                                             vlSelfRef.tb_cmd__DOT__dut__DOT__d[0xaU]))) 
                               >> 0x20U));
                vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__2__b0[2U] = 0U;
                __Vtemp_30[0U] = (IData)((((QData)((IData)(
                                                           vlSelfRef.tb_cmd__DOT__dut__DOT__d[9U])) 
                                           << 0x20U) 
                                          | (QData)((IData)(
                                                            vlSelfRef.tb_cmd__DOT__dut__DOT__d[8U]))));
                __Vtemp_30[1U] = (IData)(((((QData)((IData)(
                                                            vlSelfRef.tb_cmd__DOT__dut__DOT__d[9U])) 
                                            << 0x20U) 
                                           | (QData)((IData)(
                                                             vlSelfRef.tb_cmd__DOT__dut__DOT__d[8U]))) 
                                          >> 0x20U));
                __Vtemp_30[2U] = 0U;
                __Vtemp_31[0U] = 0x90U;
                __Vtemp_31[1U] = 0U;
                __Vtemp_31[2U] = 0U;
                __Vtemp_32[0U] = vlSelfRef.tb_cmd__DOT__dut__DOT__nwin;
                __Vtemp_32[1U] = 0U;
                __Vtemp_32[2U] = 0U;
                VL_MUL_W(3, __Vtemp_33, __Vtemp_31, __Vtemp_32);
                VL_ADD_W(3, __Vtemp_34, __Vtemp_30, __Vtemp_33);
                vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__2__a1[0U] 
                    = __Vtemp_34[0U];
                vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__2__a1[1U] 
                    = __Vtemp_34[1U];
                vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__2__a1[2U] 
                    = (1U & __Vtemp_34[2U]);
                vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__2__a0[0U] 
                    = (IData)((((QData)((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__d[9U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.tb_cmd__DOT__dut__DOT__d[8U]))));
                vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__2__a0[1U] 
                    = (IData)(((((QData)((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__d[9U])) 
                                 << 0x20U) | (QData)((IData)(
                                                             vlSelfRef.tb_cmd__DOT__dut__DOT__d[8U]))) 
                               >> 0x20U));
                vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__2__a0[2U] = 0U;
                vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__2__Vfuncout 
                    = (VL_LT_W(3, vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__2__a0, vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__2__b1) 
                       & VL_LT_W(3, vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__2__b0, vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__2__a1));
            }(), (IData)(vlSelfRef.__Vfunc_tb_cmd__DOT__dut__DOT__ovl__2__Vfuncout)));
    vlSelfRef.tb_cmd__DOT__mem_wdata = __Vdly__tb_cmd__DOT__mem_wdata;
    vlSelfRef.tb_cmd__DOT__done = __Vdly__tb_cmd__DOT__done;
    vlSelfRef.tb_cmd__DOT__last_code = __Vdly__tb_cmd__DOT__last_code;
    vlSelfRef.tb_cmd__DOT__irq = __Vdly__tb_cmd__DOT__irq;
    vlSelfRef.tb_cmd__DOT__lfsr = __Vdly__tb_cmd__DOT__lfsr;
    vlSelfRef.tb_cmd__DOT__mem_req = __Vdly__tb_cmd__DOT__mem_req;
    vlSelfRef.tb_cmd__DOT__mem_addr = __Vdly__tb_cmd__DOT__mem_addr;
    vlSelfRef.tb_cmd__DOT__mem_we = __Vdly__tb_cmd__DOT__mem_we;
    vlSelfRef.tb_cmd__DOT__rpend = __Vdly__tb_cmd__DOT__rpend;
    vlSelfRef.tb_cmd__DOT__raddr = __Vdly__tb_cmd__DOT__raddr;
    vlSelfRef.tb_cmd__DOT__rdel = __Vdly__tb_cmd__DOT__rdel;
    vlSelfRef.tb_cmd__DOT__dut__DOT__st = __Vdly__tb_cmd__DOT__dut__DOT__st;
    vlSelfRef.tb_cmd__DOT__db_valid = __Vdly__tb_cmd__DOT__db_valid;
    vlSelfRef.tb_cmd__DOT__waiting = __Vdly__tb_cmd__DOT__waiting;
    if (__VdlySet__tb_cmd__DOT__mem__v0) {
        vlSelfRef.tb_cmd__DOT__mem[__VdlyDim0__tb_cmd__DOT__mem__v0] 
            = __VdlyVal__tb_cmd__DOT__mem__v0;
    }
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__y6 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__y5;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ym6 
        = (0x3ffffffU & VL_MULS_III(26, (IData)(0x28fU), 
                                    (0x3ffffffU & VL_EXTENDS_II(26,16, (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__y5)))));
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__yb3 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__yb2;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__aa_we = 0U;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__R2 = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__R1;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__R6 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__R5;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ab_we = 0U;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__s_we = 0U;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ubr_we = 0U;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ubi_we = 0U;
    if (vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__mac_v) {
        __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__acc__v0 
            = (vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__acc
               [0U] + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                                    (0xffU 
                                                     & vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__w_rd)), 
                                  VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__a_rd))));
        __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__acc__v0 = 1U;
        __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__acc__v1 
            = (vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__acc
               [1U] + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                                    (0xffU 
                                                     & (vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__w_rd 
                                                        >> 8U))), 
                                  VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__a_rd))));
        __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__acc__v2 
            = (vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__acc
               [2U] + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                                    (0xffU 
                                                     & (vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__w_rd 
                                                        >> 0x10U))), 
                                  VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__a_rd))));
        __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__acc__v3 
            = (vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__acc
               [3U] + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                                    (vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__w_rd 
                                                     >> 0x18U)), 
                                  VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__a_rd))));
    }
    if (vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__issue) {
        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pv1 = 1U;
        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__x1 
            = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__snap
            [(3U & (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pi))];
        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pi 
            = (0x1ffU & ((IData)(1U) + (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pi)));
    } else {
        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pv1 = 0U;
    }
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pv2 = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pv1;
    if ((0U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ph))) {
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__x2 
            = (0xffffffffffULL & VL_EXTENDS_QI(40,32, vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__x1));
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__m2 
            = (0xffffU & (IData)((vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pst_rd 
                                  >> 0x20U)));
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__s2 
            = (0x1fU & (IData)((vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pst_rd 
                                >> 0x30U)));
    } else if ((1U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ph))) {
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__x2 
            = (0xffffffffffULL & (VL_EXTENDS_QI(40,32, vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__x1) 
                                  + VL_EXTENDS_QI(40,32, 
                                                  vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__po_rd[0U])));
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__m2 
            = (0xffffU & vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__po_rd[1U]);
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__s2 
            = (0x1fU & (vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__po_rd[1U] 
                        >> 0x10U));
    } else if ((2U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ph))) {
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__x2 
            = (0xffffffffffULL & (VL_EXTENDS_QI(40,32, vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__x1) 
                                  + VL_EXTENDS_QI(40,32, 
                                                  ((vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__po_rd[2U] 
                                                    << 0xbU) 
                                                   | (vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__po_rd[1U] 
                                                      >> 0x15U)))));
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__m2 
            = (0xffffU & ((vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__po_rd[3U] 
                           << 0xbU) | (vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__po_rd[2U] 
                                       >> 0x15U)));
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__s2 
            = (0x1fU & (vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__po_rd[3U] 
                        >> 5U));
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__yb2 
            = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__yb_rd;
    } else {
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__x2 
            = (0xffffffffffULL & VL_EXTENDS_QI(40,32, 
                                               vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pacc
                                               [(0x3fU 
                                                 & (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__R1))]));
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__m2 = 0xa7a5U;
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__s2 = 0x15U;
    }
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pv3 = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pv2;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pv4 = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pv3;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pv5 = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pv4;
    if (vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pv5) {
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pv6 
            = (1U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ph));
        if ((0U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ph))) {
            if (((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__R5) 
                 >= (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__n))) {
                vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ubi_we = 1U;
                vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ub_wa 
                    = (0x3fU & ((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__R5) 
                                - (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__n)));
            } else {
                vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ubr_we = 1U;
                vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ub_wa 
                    = (0x3fU & (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__R5));
            }
            vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ub_wd 
                = (0xfffffffffULL & vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__res5);
        } else if ((1U != (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ph))) {
            if ((2U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ph))) {
                if ((0U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k))) {
                    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ab_we = 1U;
                    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ab_wa 
                        = (0xffU & (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__R5));
                    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ab_wd 
                        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__o5;
                } else if ((1U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k))) {
                    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__aa_we = 1U;
                    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__aa_wa 
                        = (0xffU & ((IData)(0x40U) 
                                    + (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__R5)));
                    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__aa_wd 
                        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__o5;
                } else {
                    __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__pacc__v0 
                        = (vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pacc
                           [(0x3fU & (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__R5))] 
                           + VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__o5)));
                    __VdlyDim0__tb_cmd__DOT__dut__DOT__core__DOT__pacc__v0 
                        = (0x3fU & (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__R5));
                    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__pacc__v0 = 1U;
                }
            } else if ((3U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ph))) {
                vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ab_we = 1U;
                vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ab_wa 
                    = (0xffU & ((IData)(0x80U) + (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__R5)));
                vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ab_wd 
                    = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__y5;
                __VdlyDim0__tb_cmd__DOT__dut__DOT__core__DOT__pacc__v1 
                    = (0x3fU & (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__R5));
                __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__pacc__v1 = 1U;
            }
        }
    } else {
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pv6 = 0U;
    }
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__rph 
        = ((8U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__st)) 
           & (~ (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__rph)));
    if (vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__r_issue) {
        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv1 = 1U;
        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__a1 
            = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ra;
        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__ra 
            = (0x1ffU & ((IData)(1U) + (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ra)));
    } else {
        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv1 = 0U;
        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__a1 
            = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ra;
    }
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv2 = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__rv1;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv3 = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__rv2;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv4 = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__rv3;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv5 = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__rv4;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv6 = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__rv5;
    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv7 = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__rv6;
    if (vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__rv7) {
        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv8 = 1U;
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__s_we = 1U;
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__s_wa 
            = (0x3fU & (((0U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k))
                          ? 0U : ((1U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k))
                                   ? 0x20U : 0x30U)) 
                        + (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__a7)));
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__s_wd 
            = (((QData)((IData)((((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__eq7) 
                                  << 9U) | (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ep7)))) 
                << 0x20U) | (QData)((IData)((((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__q7) 
                                              << 0x10U) 
                                             | (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__p7)))));
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ab_we = 1U;
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ab_wa 
            = (0xffU & ((IData)(0x40U) + (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__a7)));
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ab_wd 
            = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__p7;
    } else {
        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv8 = 0U;
    }
    if (vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__rv8) {
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ab_we = 1U;
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ab_wa 
            = (0xffU & ((IData)(0x40U) + ((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__n) 
                                          + (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__a8))));
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ab_wd 
            = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__q8;
    }
    if (vlSelfRef.tb_cmd__DOT__rst) {
        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pi = 0U;
        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__st = 1U;
        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__a = 0U;
        __Vdly__tb_cmd__DOT__dut__DOT__c_out_valid = 0U;
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__mac_v = 0U;
        __Vdly__tb_cmd__DOT__dut__DOT__cyc = 0ULL;
        __Vdly__tb_cmd__DOT__dut__DOT__ns = 0ULL;
        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__k = 0U;
        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pcnt = 0U;
        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pv1 = 0U;
        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pv2 = 0U;
        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pv3 = 0U;
        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pv4 = 0U;
        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pv5 = 0U;
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pv6 = 0U;
        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv1 = 0U;
        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv2 = 0U;
        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv3 = 0U;
        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv4 = 0U;
        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv5 = 0U;
        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv6 = 0U;
        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv7 = 0U;
        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv8 = 0U;
        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__ra = 0U;
    } else {
        if ((0U != (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__st))) {
            __Vdly__tb_cmd__DOT__dut__DOT__cyc = (1ULL 
                                                  + vlSelfRef.tb_cmd__DOT__dut__DOT__cyc);
        }
        if (((((((((1U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__st)) 
                   | (0U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__st))) 
                  | (2U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__st))) 
                 | (3U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__st))) 
                | (4U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__st))) 
               | (5U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__st))) 
              | (6U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__st))) 
             | (7U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__st)))) {
            if ((1U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__st))) {
                vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__s_we = 1U;
                vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__s_wa 
                    = (0x3fU & (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__a));
                vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__s_wd = 0ULL;
                __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__pacc__v2 = 1U;
                __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__cnt2 = 0U;
                __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__wcnt = 0U;
                __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__pacc__v3 = 1U;
                if ((0x37U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__a))) {
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__st = 0U;
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__a = 0U;
                } else {
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__a 
                        = (0x1ffU & ((IData)(1U) + (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__a)));
                }
                __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__pacc__v4 = 1U;
            } else if ((0U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__st))) {
                if (((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__c_in_valid) 
                     & (~ (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__c_out_valid)))) {
                    if ((1U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__c_cmd))) {
                        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__st = 1U;
                        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__a = 0U;
                    } else if ((2U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__c_cmd))) {
                        __Vtask_tb_cmd__DOT__dut__DOT__core__DOT__setup__10__p_ = 3U;
                        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pi = 0U;
                        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__ph = 3U;
                        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__g_base = 0U;
                        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pcnt = 0U;
                        if ((2U == (IData)(__Vtask_tb_cmd__DOT__dut__DOT__core__DOT__setup__10__p_))) {
                            __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__15__kk 
                                = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k;
                            __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__15__Vfuncout 
                                = ((0U == (IData)(__Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__15__kk))
                                    ? 8U : ((1U == (IData)(__Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__15__kk))
                                             ? 0x20U
                                             : 0x40U));
                            __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__nrows 
                                = __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__15__Vfuncout;
                            __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__16__kk 
                                = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k;
                            __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__16__Vfuncout 
                                = ((0U == (IData)(__Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__16__kk))
                                    ? 1U : ((1U == (IData)(__Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__16__kk))
                                             ? 8U : 0x20U));
                            __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__len 
                                = __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__16__Vfuncout;
                            if ((0U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k))) {
                                __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__wptr = 0x90U;
                                vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__abase = 0U;
                            } else if ((1U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k))) {
                                __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__wptr = 0x1d2U;
                                vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__abase = 0U;
                            } else {
                                __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__wptr = 0x392U;
                                vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__abase = 0x40U;
                            }
                            vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__asel 
                                = (1U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k));
                        } else if ((3U == (IData)(__Vtask_tb_cmd__DOT__dut__DOT__core__DOT__setup__10__p_))) {
                            __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__nrows = 0x40U;
                            __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__len = 0U;
                        } else {
                            __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__nrows = 0x23U;
                            __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__len = 0x40U;
                            __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__wptr = 0x592U;
                            vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__abase = 0x80U;
                            vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__asel = 1U;
                        }
                        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__st 
                            = ((3U == (IData)(__Vtask_tb_cmd__DOT__dut__DOT__core__DOT__setup__10__p_))
                                ? 6U : 3U);
                    } else {
                        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__aa_we = 1U;
                        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__aa_wa = 0U;
                        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__aa_wd 
                            = vlSelfRef.tb_cmd__DOT__dut__DOT__c_data;
                        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__k = 0U;
                        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__st = 2U;
                    }
                }
            } else if ((2U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__st))) {
                if (((3U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k)) 
                     | ((2U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k)) 
                        & (0U != (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__cnt2))))) {
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__st = 9U;
                } else {
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pi = 0U;
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__ph = 0U;
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__g_base = 0U;
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pcnt = 0U;
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__nrows 
                        = (0x1ffU & VL_SHIFTL_III(9,32,32, 
                                                  VL_EXTEND_II(32,9, 
                                                               ([&]() {
                                        __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_n__18__kk 
                                            = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k;
                                        __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_n__18__Vfuncout 
                                            = ((0U 
                                                == (IData)(__Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_n__18__kk))
                                                ? 0x20U
                                                : (
                                                   (1U 
                                                    == (IData)(__Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_n__18__kk))
                                                    ? 0x10U
                                                    : 8U));
                                    }(), (IData)(__Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_n__18__Vfuncout))), 1U));
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__st = 3U;
                    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__19__kk 
                        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k;
                    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__19__Vfuncout 
                        = ((0U == (IData)(__Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__19__kk))
                            ? 1U : ((1U == (IData)(__Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__19__kk))
                                     ? 8U : 0x20U));
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__len 
                        = __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__19__Vfuncout;
                    if ((0U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k))) {
                        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__wptr = 0U;
                        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__abase = 0U;
                    } else if ((1U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k))) {
                        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__wptr = 0x92U;
                        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__abase = 0U;
                    } else {
                        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__wptr = 0x212U;
                        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__abase = 0x40U;
                    }
                    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__asel 
                        = (1U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k));
                }
            } else if ((3U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__st))) {
                __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__j = 0U;
                __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__acc__v4 = 1U;
                __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__st = 4U;
                __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__acc__v5 = 1U;
            } else if ((4U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__st))) {
                __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__wptr 
                    = (0x1fffU & ((IData)(1U) + (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__wptr)));
                vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__mac_v = 1U;
                if (((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__j) 
                     == ((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__len) 
                         - (IData)(1U)))) {
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__st = 5U;
                } else {
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__j 
                        = (0x1ffU & ((IData)(1U) + (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__j)));
                }
            } else if ((5U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__st))) {
                vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__mac_v = 0U;
                __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__st = 6U;
            } else if ((6U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__st))) {
                if ((4U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ph))) {
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pi = 0U;
                    __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__snap__v0 
                        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__acc
                        [0U];
                    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__snap__v0 = 1U;
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__sbase 
                        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__g_base;
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__st = 0xaU;
                    __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__snap__v1 
                        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__acc
                        [1U];
                    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__snap__v1 = 1U;
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pcnt 
                        = ((4U > ((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__nrows) 
                                  - (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__g_base)))
                            ? (0x1ffU & ((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__nrows) 
                                         - (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__g_base)))
                            : 4U);
                    __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__snap__v2 
                        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__acc
                        [2U];
                    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__snap__v2 = 1U;
                    __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__snap__v3 
                        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__acc
                        [3U];
                } else if (((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pi) 
                            >= (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pcnt))) {
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pi = 0U;
                    __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__snap__v4 
                        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__acc
                        [0U];
                    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__snap__v4 = 1U;
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__sbase 
                        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__g_base;
                    __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__snap__v5 
                        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__acc
                        [1U];
                    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__snap__v5 = 1U;
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pcnt 
                        = ((4U > ((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__nrows) 
                                  - (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__g_base)))
                            ? (0x1ffU & ((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__nrows) 
                                         - (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__g_base)))
                            : 4U);
                    __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__snap__v6 
                        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__acc
                        [2U];
                    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__snap__v6 = 1U;
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__g_base 
                        = (0x1ffU & ((IData)(4U) + (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__g_base)));
                    __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__snap__v7 
                        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__acc
                        [3U];
                    __VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__snap__v7 = 1U;
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__st 
                        = ((((IData)(4U) + (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__g_base)) 
                            < (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__nrows))
                            ? ((3U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ph))
                                ? 6U : 3U) : 7U);
                }
            } else if (vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pipe_empty) {
                if ((0U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ph))) {
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__ra = 0U;
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__st = 8U;
                } else if ((1U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ph))) {
                    __Vtask_tb_cmd__DOT__dut__DOT__core__DOT__setup__24__p_ = 2U;
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pi = 0U;
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__ph = 2U;
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__g_base = 0U;
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pcnt = 0U;
                    if ((2U == (IData)(__Vtask_tb_cmd__DOT__dut__DOT__core__DOT__setup__24__p_))) {
                        __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__29__kk 
                            = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k;
                        __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__29__Vfuncout 
                            = ((0U == (IData)(__Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__29__kk))
                                ? 8U : ((1U == (IData)(__Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__29__kk))
                                         ? 0x20U : 0x40U));
                        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__nrows 
                            = __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__29__Vfuncout;
                        __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__30__kk 
                            = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k;
                        __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__30__Vfuncout 
                            = ((0U == (IData)(__Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__30__kk))
                                ? 1U : ((1U == (IData)(__Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__30__kk))
                                         ? 8U : 0x20U));
                        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__len 
                            = __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__30__Vfuncout;
                        if ((0U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k))) {
                            __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__wptr = 0x90U;
                            vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__abase = 0U;
                        } else if ((1U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k))) {
                            __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__wptr = 0x1d2U;
                            vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__abase = 0U;
                        } else {
                            __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__wptr = 0x392U;
                            vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__abase = 0x40U;
                        }
                        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__asel 
                            = (1U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k));
                    } else if ((3U == (IData)(__Vtask_tb_cmd__DOT__dut__DOT__core__DOT__setup__24__p_))) {
                        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__nrows = 0x40U;
                        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__len = 0U;
                    } else {
                        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__nrows = 0x23U;
                        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__len = 0x40U;
                        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__wptr = 0x592U;
                        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__abase = 0x80U;
                        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__asel = 1U;
                    }
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__st 
                        = ((3U == (IData)(__Vtask_tb_cmd__DOT__dut__DOT__core__DOT__setup__24__p_))
                            ? 6U : 3U);
                } else if ((2U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ph))) {
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__k 
                        = (3U & ((IData)(1U) + (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k)));
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__st = 2U;
                } else {
                    __Vtask_tb_cmd__DOT__dut__DOT__core__DOT__setup__31__p_ = 4U;
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pi = 0U;
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__ph = 4U;
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__g_base = 0U;
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pcnt = 0U;
                    if ((2U == (IData)(__Vtask_tb_cmd__DOT__dut__DOT__core__DOT__setup__31__p_))) {
                        __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__36__kk 
                            = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k;
                        __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__36__Vfuncout 
                            = ((0U == (IData)(__Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__36__kk))
                                ? 8U : ((1U == (IData)(__Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__36__kk))
                                         ? 0x20U : 0x40U));
                        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__nrows 
                            = __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__36__Vfuncout;
                        __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__37__kk 
                            = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k;
                        __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__37__Vfuncout 
                            = ((0U == (IData)(__Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__37__kk))
                                ? 1U : ((1U == (IData)(__Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__37__kk))
                                         ? 8U : 0x20U));
                        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__len 
                            = __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__37__Vfuncout;
                        if ((0U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k))) {
                            __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__wptr = 0x90U;
                            vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__abase = 0U;
                        } else if ((1U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k))) {
                            __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__wptr = 0x1d2U;
                            vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__abase = 0U;
                        } else {
                            __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__wptr = 0x392U;
                            vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__abase = 0x40U;
                        }
                        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__asel 
                            = (1U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k));
                    } else if ((3U == (IData)(__Vtask_tb_cmd__DOT__dut__DOT__core__DOT__setup__31__p_))) {
                        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__nrows = 0x40U;
                        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__len = 0U;
                    } else {
                        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__nrows = 0x23U;
                        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__len = 0x40U;
                        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__wptr = 0x592U;
                        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__abase = 0x80U;
                        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__asel = 1U;
                    }
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__st 
                        = ((3U == (IData)(__Vtask_tb_cmd__DOT__dut__DOT__core__DOT__setup__31__p_))
                            ? 6U : 3U);
                }
            }
        } else if ((8U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__st))) {
            if ((((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ra) 
                  == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__n)) 
                 & (~ ((((((((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__rv1) 
                             | (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__rv2)) 
                            | (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__rv3)) 
                           | (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__rv4)) 
                          | (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__rv5)) 
                         | (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__rv6)) 
                        | (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__rv7)) 
                       | (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__rv8))))) {
                __Vtask_tb_cmd__DOT__dut__DOT__core__DOT__setup__38__p_ = 1U;
                __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pi = 0U;
                __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__ph = 1U;
                __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__g_base = 0U;
                __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pcnt = 0U;
                __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__41__kk 
                    = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k;
                __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__41__Vfuncout 
                    = ((0U == (IData)(__Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__41__kk))
                        ? 8U : ((1U == (IData)(__Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__41__kk))
                                 ? 0x20U : 0x40U));
                __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__nrows 
                    = __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__41__Vfuncout;
                vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__abase = 0x40U;
                vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__asel = 1U;
                __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__len 
                    = (0x1ffU & VL_SHIFTL_III(9,32,32, 
                                              VL_EXTEND_II(32,9, 
                                                           ([&]() {
                                    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_n__42__kk 
                                        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k;
                                    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_n__42__Vfuncout 
                                        = ((0U == (IData)(__Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_n__42__kk))
                                            ? 0x20U
                                            : ((1U 
                                                == (IData)(__Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_n__42__kk))
                                                ? 0x10U
                                                : 8U));
                                }(), (IData)(__Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_n__42__Vfuncout))), 1U));
                __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__wptr 
                    = ((0U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k))
                        ? 0x10U : ((1U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k))
                                    ? 0xd2U : 0x292U));
                __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__st 
                    = ((3U == (IData)(__Vtask_tb_cmd__DOT__dut__DOT__core__DOT__setup__38__p_))
                        ? 6U : 3U);
            }
        } else if ((0xaU == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__st))) {
            if (((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pi) 
                 < (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pcnt))) {
                __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__st = 0xbU;
            } else {
                __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__g_base 
                    = (0x1ffU & ((IData)(4U) + (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__g_base)));
                if ((((IData)(4U) + (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__g_base)) 
                     < (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__nrows))) {
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__st = 3U;
                } else {
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__st = 0U;
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__wcnt = 0U;
                }
            }
        } else if ((0xbU == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__st))) {
            if (vlSelfRef.tb_cmd__DOT__dut__DOT__c_out_valid) {
                if (vlSelfRef.tb_cmd__DOT__dut__DOT__c_out_ready) {
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pi 
                        = (0x1ffU & ((IData)(1U) + (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pi)));
                    __Vdly__tb_cmd__DOT__dut__DOT__c_out_valid = 0U;
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__st = 0xaU;
                }
            } else {
                __Vdly__tb_cmd__DOT__dut__DOT__c_out_valid = 1U;
                vlSelfRef.tb_cmd__DOT__dut__DOT__c_out_data 
                    = (vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__snap
                       [(3U & (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pi))] 
                       + vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__bh_rd);
                vlSelfRef.tb_cmd__DOT__dut__DOT__c_out_last 
                    = (0x22U == ((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__sbase) 
                                 + (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pi)));
            }
        } else if ((9U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__st))) {
            __Vdly__tb_cmd__DOT__dut__DOT__ns = (1ULL 
                                                 + vlSelfRef.tb_cmd__DOT__dut__DOT__ns);
            __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__cnt2 
                = ((4U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__cnt2))
                    ? 0U : (7U & ((IData)(1U) + (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__cnt2))));
            if ((((IData)(1U) + vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__wcnt) 
                 == vlSelfRef.tb_cmd__DOT__dut__DOT__cur_win)) {
                __Vtask_tb_cmd__DOT__dut__DOT__core__DOT__setup__45__p_ = 3U;
                __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pi = 0U;
                __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__ph = 3U;
                __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__g_base = 0U;
                __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pcnt = 0U;
                if ((2U == (IData)(__Vtask_tb_cmd__DOT__dut__DOT__core__DOT__setup__45__p_))) {
                    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__50__kk 
                        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k;
                    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__50__Vfuncout 
                        = ((0U == (IData)(__Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__50__kk))
                            ? 8U : ((1U == (IData)(__Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__50__kk))
                                     ? 0x20U : 0x40U));
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__nrows 
                        = __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_o__50__Vfuncout;
                    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__51__kk 
                        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k;
                    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__51__Vfuncout 
                        = ((0U == (IData)(__Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__51__kk))
                            ? 1U : ((1U == (IData)(__Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__51__kk))
                                     ? 8U : 0x20U));
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__len 
                        = __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_i__51__Vfuncout;
                    if ((0U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k))) {
                        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__wptr = 0x90U;
                        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__abase = 0U;
                    } else if ((1U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k))) {
                        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__wptr = 0x1d2U;
                        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__abase = 0U;
                    } else {
                        __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__wptr = 0x392U;
                        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__abase = 0x40U;
                    }
                    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__asel 
                        = (1U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k));
                } else if ((3U == (IData)(__Vtask_tb_cmd__DOT__dut__DOT__core__DOT__setup__45__p_))) {
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__nrows = 0x40U;
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__len = 0U;
                } else {
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__nrows = 0x23U;
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__len = 0x40U;
                    __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__wptr = 0x592U;
                    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__abase = 0x80U;
                    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__asel = 1U;
                }
                __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__st 
                    = ((3U == (IData)(__Vtask_tb_cmd__DOT__dut__DOT__core__DOT__setup__45__p_))
                        ? 6U : 3U);
            } else {
                __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__st = 0U;
            }
            __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__wcnt 
                = ((IData)(1U) + vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__wcnt);
        } else {
            __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__st = 0U;
        }
    }
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__a8 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__a7;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__q8 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__q7;
    vlSelfRef.tb_cmd__DOT__dut__DOT__c_data = __Vdly__tb_cmd__DOT__dut__DOT__c_data;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__x1 
        = __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__x1;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__rv1 
        = __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv1;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__rv2 
        = __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv2;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__rv3 
        = __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv3;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__rv4 
        = __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv4;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__rv5 
        = __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv5;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__rv6 
        = __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv6;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__rv7 
        = __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv7;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__rv8 
        = __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__rv8;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__a = __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__a;
    vlSelfRef.tb_cmd__DOT__dut__DOT__cyc = __Vdly__tb_cmd__DOT__dut__DOT__cyc;
    vlSelfRef.tb_cmd__DOT__dut__DOT__ns = __Vdly__tb_cmd__DOT__dut__DOT__ns;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__cnt2 
        = __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__cnt2;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__wcnt 
        = __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__wcnt;
    vlSelfRef.tb_cmd__DOT__dut__DOT__c_in_valid = __Vdly__tb_cmd__DOT__dut__DOT__c_in_valid;
    vlSelfRef.tb_cmd__DOT__dut__DOT__c_cmd = __Vdly__tb_cmd__DOT__dut__DOT__c_cmd;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__g_base 
        = __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__g_base;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__nrows 
        = __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__nrows;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__len 
        = __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__len;
    vlSelfRef.tb_cmd__DOT__dut__DOT__c_out_ready = __Vdly__tb_cmd__DOT__dut__DOT__c_out_ready;
    vlSelfRef.tb_cmd__DOT__dut__DOT__c_out_valid = __Vdly__tb_cmd__DOT__dut__DOT__c_out_valid;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__j = __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__j;
    if (__VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__acc__v0) {
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__acc[0U] 
            = __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__acc__v0;
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__acc[1U] 
            = __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__acc__v1;
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__acc[2U] 
            = __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__acc__v2;
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__acc[3U] 
            = __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__acc__v3;
    }
    if (__VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__acc__v4) {
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__acc[0U] = 0U;
    }
    if (__VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__acc__v5) {
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__acc[1U] = 0U;
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__acc[2U] = 0U;
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__acc[3U] = 0U;
    }
    if (__VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__pacc__v0) {
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pacc[__VdlyDim0__tb_cmd__DOT__dut__DOT__core__DOT__pacc__v0] 
            = __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__pacc__v0;
    }
    if (__VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__pacc__v1) {
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pacc[__VdlyDim0__tb_cmd__DOT__dut__DOT__core__DOT__pacc__v1] = 0U;
    }
    if (__VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__pacc__v2) {
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pacc[0U] = 0U;
    }
    if (__VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__pacc__v3) {
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pacc[1U] = 0U;
    }
    if (__VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__pacc__v4) {
        IData/*31:0*/ __Vilp1;
        __Vilp1 = 2U;
        while ((__Vilp1 <= 0x3fU)) {
            vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pacc[__Vilp1] = 0U;
            __Vilp1 = ((IData)(1U) + __Vilp1);
        }
    }
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pv1 
        = __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pv1;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pv2 
        = __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pv2;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pv3 
        = __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pv3;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pv4 
        = __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pv4;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pv5 
        = __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pv5;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ph 
        = __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__ph;
    vlSelfRef.tb_cmd__DOT__dut__DOT__cur_win = __Vdly__tb_cmd__DOT__dut__DOT__cur_win;
    if (__VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__snap__v0) {
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__snap[0U] 
            = __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__snap__v0;
    }
    if (__VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__snap__v1) {
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__snap[1U] 
            = __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__snap__v1;
    }
    if (__VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__snap__v2) {
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__snap[2U] 
            = __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__snap__v2;
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__snap[3U] 
            = __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__snap__v3;
    }
    if (__VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__snap__v4) {
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__snap[0U] 
            = __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__snap__v4;
    }
    if (__VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__snap__v5) {
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__snap[1U] 
            = __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__snap__v5;
    }
    if (__VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__snap__v6) {
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__snap[2U] 
            = __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__snap__v6;
    }
    if (__VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__snap__v7) {
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__snap[3U] 
            = __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__snap__v7;
    }
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pcnt 
        = __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pcnt;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__sbase 
        = __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__sbase;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__st 
        = __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__st;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pi 
        = __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__pi;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__a_ra 
        = (0xffU & ((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__abase) 
                    + (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__j)));
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__a_rd 
        = ((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__asel)
            ? (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ab_rd)
            : (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__aa_rd));
    vlSelfRef.tb_cmd__DOT__dut__DOT__code = 0U;
    if ((0x444d5353U != vlSelfRef.tb_cmd__DOT__dut__DOT__d[0U])) {
        vlSelfRef.tb_cmd__DOT__dut__DOT__code = 1U;
    } else if ((1U != (0xffffU & vlSelfRef.tb_cmd__DOT__dut__DOT__d[1U]))) {
        vlSelfRef.tb_cmd__DOT__dut__DOT__code = 2U;
    } else if (((1U != (0xffU & (vlSelfRef.tb_cmd__DOT__dut__DOT__d[1U] 
                                 >> 0x10U))) & (2U 
                                                != 
                                                (0xffU 
                                                 & (vlSelfRef.tb_cmd__DOT__dut__DOT__d[1U] 
                                                    >> 0x10U))))) {
        vlSelfRef.tb_cmd__DOT__dut__DOT__code = 3U;
    } else if ((0ULL != (((QData)((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__d[0xfU])) 
                          << 0x20U) | (QData)((IData)(
                                                      vlSelfRef.tb_cmd__DOT__dut__DOT__d[0xeU]))))) {
        vlSelfRef.tb_cmd__DOT__dut__DOT__code = 0xdU;
    } else if ((1U != (0xffffU & vlSelfRef.tb_cmd__DOT__dut__DOT__d[2U]))) {
        vlSelfRef.tb_cmd__DOT__dut__DOT__code = 4U;
    } else if ((0x53325031U != vlSelfRef.tb_cmd__DOT__dut__DOT__d[4U])) {
        vlSelfRef.tb_cmd__DOT__dut__DOT__code = 5U;
    } else if ((0U != (vlSelfRef.tb_cmd__DOT__dut__DOT__d[2U] 
                       >> 0x10U))) {
        vlSelfRef.tb_cmd__DOT__dut__DOT__code = 6U;
    } else if (((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__seq_valid) 
                & (vlSelfRef.tb_cmd__DOT__dut__DOT__d[3U] 
                   <= vlSelfRef.tb_cmd__DOT__dut__DOT__last_seq))) {
        vlSelfRef.tb_cmd__DOT__dut__DOT__code = 0xcU;
    } else if ((1U == (0xffU & (vlSelfRef.tb_cmd__DOT__dut__DOT__d[1U] 
                                >> 0x10U)))) {
        if (((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__state_undef) 
             & (~ (vlSelfRef.tb_cmd__DOT__dut__DOT__d[1U] 
                   >> 0x18U)))) {
            vlSelfRef.tb_cmd__DOT__dut__DOT__code = 6U;
        } else if (((0U != (7U & vlSelfRef.tb_cmd__DOT__dut__DOT__d[6U])) 
                    | (0U != (0xfU & vlSelfRef.tb_cmd__DOT__dut__DOT__d[8U])))) {
            vlSelfRef.tb_cmd__DOT__dut__DOT__code = 8U;
        } else if (((((0U == vlSelfRef.tb_cmd__DOT__dut__DOT__d[5U]) 
                      | (0U == vlSelfRef.tb_cmd__DOT__dut__DOT__d[0xdU])) 
                     | (0x4fffbU < vlSelfRef.tb_cmd__DOT__dut__DOT__d[0xdU])) 
                    | (((~ (vlSelfRef.tb_cmd__DOT__dut__DOT__d[1U] 
                            >> 0x18U)) & (0U != vlSelfRef.tb_cmd__DOT__dut__DOT__wpos)) 
                       & (vlSelfRef.tb_cmd__DOT__dut__DOT__d[0xdU] 
                          != vlSelfRef.tb_cmd__DOT__dut__DOT__cur_win)))) {
            vlSelfRef.tb_cmd__DOT__dut__DOT__code = 7U;
        } else {
            __Vtemp_36[0U] = 0x80400000U;
            __Vtemp_36[1U] = 0U;
            __Vtemp_36[2U] = 0U;
            __Vtemp_37[0U] = 0x80400000U;
            __Vtemp_37[1U] = 0U;
            __Vtemp_37[2U] = 0U;
            __Vtemp_39[0U] = (IData)((((QData)((IData)(
                                                       vlSelfRef.tb_cmd__DOT__dut__DOT__d[9U])) 
                                       << 0x20U) | (QData)((IData)(
                                                                   vlSelfRef.tb_cmd__DOT__dut__DOT__d[8U]))));
            __Vtemp_39[1U] = (IData)(((((QData)((IData)(
                                                        vlSelfRef.tb_cmd__DOT__dut__DOT__d[9U])) 
                                        << 0x20U) | (QData)((IData)(
                                                                    vlSelfRef.tb_cmd__DOT__dut__DOT__d[8U]))) 
                                      >> 0x20U));
            __Vtemp_39[2U] = 0U;
            __Vtemp_40[0U] = vlSelfRef.tb_cmd__DOT__dut__DOT__d[0xcU];
            __Vtemp_40[1U] = 0U;
            __Vtemp_40[2U] = 0U;
            VL_ADD_W(3, __Vtemp_41, __Vtemp_39, __Vtemp_40);
            __Vtemp_42[0U] = __Vtemp_41[0U];
            __Vtemp_42[1U] = __Vtemp_41[1U];
            __Vtemp_42[2U] = (1U & __Vtemp_41[2U]);
            if (((0x80000000ULL > (((QData)((IData)(
                                                    vlSelfRef.tb_cmd__DOT__dut__DOT__d[7U])) 
                                    << 0x20U) | (QData)((IData)(
                                                                vlSelfRef.tb_cmd__DOT__dut__DOT__d[6U])))) 
                 | (VL_LT_W(3, __Vtemp_36, tb_cmd__DOT__dut__DOT__in_end) 
                    | ((0x80000000ULL > (((QData)((IData)(
                                                          vlSelfRef.tb_cmd__DOT__dut__DOT__d[9U])) 
                                          << 0x20U) 
                                         | (QData)((IData)(
                                                           vlSelfRef.tb_cmd__DOT__dut__DOT__d[8U])))) 
                       | VL_LT_W(3, __Vtemp_37, __Vtemp_42))))) {
                vlSelfRef.tb_cmd__DOT__dut__DOT__code = 9U;
            } else {
                __Vtemp_43[0U] = vlSelfRef.tb_cmd__DOT__dut__DOT__d[0xcU];
                __Vtemp_43[1U] = 0U;
                __Vtemp_43[2U] = 0U;
                __Vtemp_45[0U] = 0x90U;
                __Vtemp_45[1U] = 0U;
                __Vtemp_45[2U] = 0U;
                __Vtemp_46[0U] = vlSelfRef.tb_cmd__DOT__dut__DOT__nwin;
                __Vtemp_46[1U] = 0U;
                __Vtemp_46[2U] = 0U;
                VL_MUL_W(3, __Vtemp_47, __Vtemp_45, __Vtemp_46);
                __Vtemp_48[0U] = __Vtemp_47[0U];
                __Vtemp_48[1U] = __Vtemp_47[1U];
                __Vtemp_48[2U] = (1U & __Vtemp_47[2U]);
                if (VL_LT_W(3, __Vtemp_43, __Vtemp_48)) {
                    vlSelfRef.tb_cmd__DOT__dut__DOT__code = 0xbU;
                } else if (tb_cmd__DOT__dut__DOT____VdfgExtracted_h24974465__0) {
                    vlSelfRef.tb_cmd__DOT__dut__DOT__code = 0xaU;
                }
            }
        }
    }
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__w_rd 
        = ((0x7d1U >= (0x7ffU & (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__wptr)))
            ? vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__u_w__DOT__m
           [(0x7ffU & (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__wptr))]
            : 0U);
    vlSelfRef.tb_cmd__DOT__dut__DOT__c_in_ready = (
                                                   (~ (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__c_out_valid)) 
                                                   & (0U 
                                                      == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__st)));
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__R1 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__Ri;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__issue 
        = ((0xaU != (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__st)) 
           & ((0xbU != (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__st)) 
              & ((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pi) 
                 < (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pcnt))));
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pipe_empty 
        = ((~ ((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pv1) 
               | ((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pv2) 
                  | ((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pv3) 
                     | ((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pv4) 
                        | ((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pv5) 
                           | (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pv6))))))) 
           & ((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pi) 
              >= (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pcnt)));
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__bh_rd 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__u_bh__DOT__m
        [(0x3fU & (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__Ri))];
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__yb_rd 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__u_yb__DOT__m
        [(0x3fU & (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__Ri))];
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__R5 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__R4;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__res5 
        = (0xffffffffffULL & ((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__sg4)
                               ? (- vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT____VdfgRegularize_hc60b7021_5_0)
                               : vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT____VdfgRegularize_hc60b7021_5_0));
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__po_rd[0U] 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__u_po__DOT__m
        [(0x7fU & (((0U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k))
                     ? 0U : ((1U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k))
                              ? 8U : 0x28U)) + (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT____VdfgRegularize_hc60b7021_0_3)))][0U];
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__po_rd[1U] 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__u_po__DOT__m
        [(0x7fU & (((0U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k))
                     ? 0U : ((1U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k))
                              ? 8U : 0x28U)) + (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT____VdfgRegularize_hc60b7021_0_3)))][1U];
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__po_rd[2U] 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__u_po__DOT__m
        [(0x7fU & (((0U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k))
                     ? 0U : ((1U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k))
                              ? 8U : 0x28U)) + (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT____VdfgRegularize_hc60b7021_0_3)))][2U];
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__po_rd[3U] 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__u_po__DOT__m
        [(0x7fU & (((0U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k))
                     ? 0U : ((1U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k))
                              ? 8U : 0x28U)) + (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT____VdfgRegularize_hc60b7021_0_3)))][3U];
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__a7 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__a6;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__clamp9__9__c 
        = (0xffffffffffULL & VL_SHIFTRS_QQI(40,40,32, 
                                            (0xffffffffffULL 
                                             & (vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__Tq6 
                                                - VL_SHIFTL_QQI(40,40,32, 
                                                                (((QData)((IData)(
                                                                                (0xffffffU 
                                                                                & (- (IData)(
                                                                                (1U 
                                                                                & ((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__q6) 
                                                                                >> 0xfU))))))) 
                                                                  << 0x10U) 
                                                                 | (QData)((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__q6))), 0xfU))), 7U));
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__clamp9__9__Vfuncout 
        = (VL_LTS_IQQ(40, 0x80ULL, __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__clamp9__9__c)
            ? 0x80U : (VL_GTS_IQQ(40, 0xffffffff80ULL, __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__clamp9__9__c)
                        ? 0x180U : (0x1ffU & (IData)(__Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__clamp9__9__c))));
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__q7 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__q6;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__eq7 
        = __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__clamp9__9__Vfuncout;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__clamp9__8__c 
        = (0xffffffffffULL & VL_SHIFTRS_QQI(40,40,32, 
                                            (0xffffffffffULL 
                                             & (vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__Tp6 
                                                - VL_SHIFTL_QQI(40,40,32, 
                                                                (((QData)((IData)(
                                                                                (0xffffffU 
                                                                                & (- (IData)(
                                                                                (1U 
                                                                                & ((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__p6) 
                                                                                >> 0xfU))))))) 
                                                                  << 0x10U) 
                                                                 | (QData)((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__p6))), 0xfU))), 7U));
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__clamp9__8__Vfuncout 
        = (VL_LTS_IQQ(40, 0x80ULL, __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__clamp9__8__c)
            ? 0x80U : (VL_GTS_IQQ(40, 0xffffffff80ULL, __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__clamp9__8__c)
                        ? 0x180U : (0x1ffU & (IData)(__Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__clamp9__8__c))));
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__p7 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__p6;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ep7 
        = __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__clamp9__8__Vfuncout;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__wptr 
        = __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__wptr;
    if (__VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__u_yb__DOT__m__v0) {
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__u_yb__DOT__m[__VdlyDim0__tb_cmd__DOT__dut__DOT__core__DOT__u_yb__DOT__m__v0] 
            = __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__u_yb__DOT__m__v0;
    }
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__Ri 
        = (0x1ffU & ((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pi) 
                     + (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__sbase)));
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__sg4 
        = __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__sg4;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT____VdfgRegularize_hc60b7021_5_0 
        = (0xffffffffffULL & (vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__mag4 
                              >> (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__s4)));
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__R4 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__R3;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__sat16__4__v 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__res5;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__sat16__4__Vfuncout 
        = (VL_LTS_IQQ(40, 0x7fffULL, __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__sat16__4__v)
            ? 0x7fffU : (VL_GTS_IQQ(40, 0xffffff8000ULL, __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__sat16__4__v)
                          ? 0x8000U : (0xffffU & (IData)(__Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__sat16__4__v))));
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__y5 
        = __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__sat16__4__Vfuncout;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__sat16__5__v 
        = (0xffffffffffULL & ((((QData)((IData)((0xffffffU 
                                                 & (- (IData)(
                                                              (1U 
                                                               & ((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__yb5) 
                                                                  >> 0xfU))))))) 
                                << 0x10U) | (QData)((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__yb5))) 
                              + vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__res5));
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__sat16__5__Vfuncout 
        = (VL_LTS_IQQ(40, 0x7fffULL, __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__sat16__5__v)
            ? 0x7fffU : (VL_GTS_IQQ(40, 0xffffff8000ULL, __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__sat16__5__v)
                          ? 0x8000U : (0xffffU & (IData)(__Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__sat16__5__v))));
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__o5 
        = __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__sat16__5__Vfuncout;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__a6 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__a5;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__Tq6 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__Tq5;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__sat16__7__v 
        = (0xffffffffffULL & ((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__sq5)
                               ? (- VL_SHIFTR_QQI(40,40,32, vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__mq5, 0xfU))
                               : VL_SHIFTR_QQI(40,40,32, vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__mq5, 0xfU)));
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__sat16__7__Vfuncout 
        = (VL_LTS_IQQ(40, 0x7fffULL, __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__sat16__7__v)
            ? 0x7fffU : (VL_GTS_IQQ(40, 0xffffff8000ULL, __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__sat16__7__v)
                          ? 0x8000U : (0xffffU & (IData)(__Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__sat16__7__v))));
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__q6 
        = __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__sat16__7__Vfuncout;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__Tp6 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__Tp5;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__sat16__6__v 
        = (0xffffffffffULL & ((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__sp5)
                               ? (- VL_SHIFTR_QQI(40,40,32, vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__mp5, 0xfU))
                               : VL_SHIFTR_QQI(40,40,32, vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__mp5, 0xfU)));
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__sat16__6__Vfuncout 
        = (VL_LTS_IQQ(40, 0x7fffULL, __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__sat16__6__v)
            ? 0x7fffU : (VL_GTS_IQQ(40, 0xffffff8000ULL, __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__sat16__6__v)
                          ? 0x8000U : (0xffffU & (IData)(__Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__sat16__6__v))));
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__p6 
        = __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__sat16__6__Vfuncout;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__R3 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__R2;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__a5 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__a4;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__Tq5 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__Tq4;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__sq5 
        = (1U & (IData)((vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__Tq4 
                         >> 0x27U)));
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__mq5 
        = (0xffffffffffULL & (0x4000ULL + ((1U & (IData)(
                                                         (vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__Tq4 
                                                          >> 0x27U)))
                                            ? (- vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__Tq4)
                                            : vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__Tq4)));
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__Tp5 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__Tp4;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__sp5 
        = (1U & (IData)((vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__Tp4 
                         >> 0x27U)));
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__mp5 
        = (0xffffffffffULL & (0x4000ULL + ((1U & (IData)(
                                                         (vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__Tp4 
                                                          >> 0x27U)))
                                            ? (- vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__Tp4)
                                            : vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__Tp4)));
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__R2 
        = __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__R2;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__a4 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__a3;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__Tq4 
        = (0xffffffffffULL & ((((VL_EXTENDS_QI(40,32, vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__m3) 
                                 + VL_EXTENDS_QI(40,32, vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__m4)) 
                                + VL_EXTENDS_QQ(40,36, vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ui3)) 
                               + VL_EXTENDS_QQ(40,36, vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__bfi3)) 
                              + VL_SHIFTL_QQI(40,40,32, 
                                              VL_EXTENDS_QI(40,9, (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__eq3)), 7U)));
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__Tp4 
        = (0xffffffffffULL & ((((VL_EXTENDS_QI(40,32, vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__m1) 
                                 - VL_EXTENDS_QI(40,32, vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__m2_)) 
                                + VL_EXTENDS_QQ(40,36, vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ur3)) 
                               + VL_EXTENDS_QQ(40,36, vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__bfr3)) 
                              + VL_SHIFTL_QQI(40,40,32, 
                                              VL_EXTENDS_QI(40,9, (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ep3)), 7U)));
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__a3 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__a2;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__bfi3 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__bfi2;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ui3 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ui2;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__eq3 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__eq2;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__bfr3 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__bfr2;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ur3 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ur2;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ep3 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ep2;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__m1 
        = VL_MULS_III(32, VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ar2)), 
                      VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__p2_)));
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__m2_ 
        = VL_MULS_III(32, VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ai2)), 
                      VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__q2_)));
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__m3 
        = VL_MULS_III(32, VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ar2)), 
                      VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__q2_)));
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__m4 
        = VL_MULS_III(32, VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ai2)), 
                      VL_EXTENDS_II(32,16, (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__p2_)));
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__a2 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__a1;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__bfi2 
        = (0xfffffffffULL & (((QData)((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pbf_rd[2U])) 
                              << 0x1cU) | ((QData)((IData)(
                                                           vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pbf_rd[1U])) 
                                           >> 4U)));
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ui2 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ubi_rd;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__eq2 
        = (0x1ffU & (IData)((vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__s_rd 
                             >> 0x29U)));
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__bfr2 
        = (0xfffffffffULL & (((QData)((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pbf_rd[1U])) 
                              << 0x20U) | (QData)((IData)(
                                                          vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pbf_rd[0U]))));
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ur2 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ubr_rd;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ep2 
        = (0x1ffU & (IData)((vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__s_rd 
                             >> 0x20U)));
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ar2 
        = (0xffffU & (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pst_rd));
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ai2 
        = (0xffffU & (IData)((vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pst_rd 
                              >> 0x10U)));
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__p2_ 
        = (0xffffU & (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__s_rd));
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__q2_ 
        = (0xffffU & (IData)((vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__s_rd 
                              >> 0x10U)));
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__a1 
        = __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__a1;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ubi_rd 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__u_ubi__DOT__m
        [(0x3fU & (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ra))];
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pbf_rd[0U] 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__u_pbf__DOT__m
        [(0x3fU & (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pst_ra))][0U];
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pbf_rd[1U] 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__u_pbf__DOT__m
        [(0x3fU & (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pst_ra))][1U];
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pbf_rd[2U] 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__u_pbf__DOT__m
        [(0x3fU & (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pst_ra))][2U];
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ubr_rd 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__u_ubr__DOT__m
        [(0x3fU & (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ra))];
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pst_rd 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__u_pst__DOT__m
        [(0x3fU & (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pst_ra))];
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__s_rd 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__u_s__DOT__m
        [(0x3fU & (((0U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k))
                     ? 0U : ((1U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k))
                              ? 0x20U : 0x30U)) + (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ra)))];
    if (__VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__u_ubi__DOT__m__v0) {
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__u_ubi__DOT__m[__VdlyDim0__tb_cmd__DOT__dut__DOT__core__DOT__u_ubi__DOT__m__v0] 
            = __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__u_ubi__DOT__m__v0;
    }
    if (__VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__u_ubr__DOT__m__v0) {
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__u_ubr__DOT__m[__VdlyDim0__tb_cmd__DOT__dut__DOT__core__DOT__u_ubr__DOT__m__v0] 
            = __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__u_ubr__DOT__m__v0;
    }
    if (__VdlySet__tb_cmd__DOT__dut__DOT__core__DOT__u_s__DOT__m__v0) {
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__u_s__DOT__m[__VdlyDim0__tb_cmd__DOT__dut__DOT__core__DOT__u_s__DOT__m__v0] 
            = __VdlyVal__tb_cmd__DOT__dut__DOT__core__DOT__u_s__DOT__m__v0;
    }
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ra 
        = __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__ra;
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k = __Vdly__tb_cmd__DOT__dut__DOT__core__DOT__k;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_n__3__kk 
        = vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k;
    __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_n__3__Vfuncout 
        = ((0U == (IData)(__Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_n__3__kk))
            ? 0x20U : ((1U == (IData)(__Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_n__3__kk))
                        ? 0x10U : 8U));
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__n = __Vfunc_tb_cmd__DOT__dut__DOT__core__DOT__f_n__3__Vfuncout;
    if ((8U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__st))) {
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__r_issue 
            = ((~ (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__rph)) 
               & ((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ra) 
                  < (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__n)));
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT____VdfgRegularize_hc60b7021_0_3 
            = (0x7fU & (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ra));
    } else {
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__r_issue = 0U;
        vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT____VdfgRegularize_hc60b7021_0_3 
            = (0x7fU & ((0U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__ph))
                         ? (((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__Ri) 
                             >= (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__n))
                             ? ((IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__Ri) 
                                - (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__n))
                             : (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__Ri))
                         : (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__Ri)));
    }
    vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__pst_ra 
        = (0x7fU & (((0U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k))
                      ? 0U : ((1U == (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT__k))
                               ? 0x20U : 0x30U)) + (IData)(vlSelfRef.tb_cmd__DOT__dut__DOT__core__DOT____VdfgRegularize_hc60b7021_0_3)));
}

void Vtb_cmd___024root___timing_resume(Vtb_cmd___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cmd__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cmd___024root___timing_resume\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_h59b544fb__0.resume(
                                                   "@(posedge tb_cmd.clk)");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtb_cmd___024root___timing_commit(Vtb_cmd___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cmd__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cmd___024root___timing_commit\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((! (1ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_h59b544fb__0.commit(
                                                   "@(posedge tb_cmd.clk)");
    }
}

void Vtb_cmd___024root___eval_triggers__act(Vtb_cmd___024root* vlSelf);

bool Vtb_cmd___024root___eval_phase__act(Vtb_cmd___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cmd__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cmd___024root___eval_phase__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<2> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_cmd___024root___eval_triggers__act(vlSelf);
    Vtb_cmd___024root___timing_commit(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vtb_cmd___024root___timing_resume(vlSelf);
        Vtb_cmd___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_cmd___024root___eval_phase__nba(Vtb_cmd___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cmd__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cmd___024root___eval_phase__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_cmd___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cmd___024root___dump_triggers__nba(Vtb_cmd___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cmd___024root___dump_triggers__act(Vtb_cmd___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_cmd___024root___eval(Vtb_cmd___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cmd__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cmd___024root___eval\n"); );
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
            Vtb_cmd___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("/home/harshan/research/r25_native_numerical_hardware_qualification/experiments/../rtl/ssm/tb_cmd.v", 6, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_cmd___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("/home/harshan/research/r25_native_numerical_hardware_qualification/experiments/../rtl/ssm/tb_cmd.v", 6, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vtb_cmd___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vtb_cmd___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_cmd___024root___eval_debug_assertions(Vtb_cmd___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_cmd__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cmd___024root___eval_debug_assertions\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
