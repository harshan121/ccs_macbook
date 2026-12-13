// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_ssm.h for the primary calling header

#include "Vtb_ssm__pch.h"
#include "Vtb_ssm___024root.h"

VL_ATTR_COLD void Vtb_ssm___024root___eval_static__TOP(Vtb_ssm___024root* vlSelf);

VL_ATTR_COLD void Vtb_ssm___024root___eval_static(Vtb_ssm___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_ssm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ssm___024root___eval_static\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_ssm___024root___eval_static__TOP(vlSelf);
}

VL_ATTR_COLD void Vtb_ssm___024root___eval_static__TOP(Vtb_ssm___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_ssm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ssm___024root___eval_static__TOP\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_ssm__DOT__clk = 0U;
    vlSelfRef.tb_ssm__DOT__rst = 1U;
    vlSelfRef.tb_ssm__DOT__in_valid = 0U;
    vlSelfRef.tb_ssm__DOT__in_cmd = 0U;
    vlSelfRef.tb_ssm__DOT__in_data = 0U;
    vlSelfRef.tb_ssm__DOT__out_ready = 1U;
    vlSelfRef.tb_ssm__DOT__lfsr = 0x1234567U;
}

VL_ATTR_COLD void Vtb_ssm___024root___eval_initial__TOP(Vtb_ssm___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_ssm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ssm___024root___eval_initial__TOP\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ tb_ssm__DOT__dut__DOT__u_w__DOT__i;
    tb_ssm__DOT__dut__DOT__u_w__DOT__i = 0;
    IData/*31:0*/ tb_ssm__DOT__dut__DOT__u_aa__DOT__i;
    tb_ssm__DOT__dut__DOT__u_aa__DOT__i = 0;
    IData/*31:0*/ tb_ssm__DOT__dut__DOT__u_ab__DOT__i;
    tb_ssm__DOT__dut__DOT__u_ab__DOT__i = 0;
    IData/*31:0*/ tb_ssm__DOT__dut__DOT__u_po__DOT__i;
    tb_ssm__DOT__dut__DOT__u_po__DOT__i = 0;
    VlWide<3>/*95:0*/ __Vtemp_2;
    VlWide<3>/*95:0*/ __Vtemp_71;
    // Body
    tb_ssm__DOT__dut__DOT__u_w__DOT__i = 0U;
    while (VL_GTS_III(32, 0x245U, tb_ssm__DOT__dut__DOT__u_w__DOT__i)) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__u_w__DOT____Vlvbound_hc5af7ee8__0[0U] = 0U;
        vlSelfRef.tb_ssm__DOT__dut__DOT__u_w__DOT____Vlvbound_hc5af7ee8__0[1U] = 0U;
        vlSelfRef.tb_ssm__DOT__dut__DOT__u_w__DOT____Vlvbound_hc5af7ee8__0[2U] = 0U;
        vlSelfRef.tb_ssm__DOT__dut__DOT__u_w__DOT____Vlvbound_hc5af7ee8__0[3U] = 0U;
        if (VL_LIKELY((0x244U >= (0x3ffU & tb_ssm__DOT__dut__DOT__u_w__DOT__i)))) {
            vlSelfRef.tb_ssm__DOT__dut__DOT__u_w__DOT__m[(0x3ffU 
                                                          & tb_ssm__DOT__dut__DOT__u_w__DOT__i)][0U] 
                = vlSelfRef.tb_ssm__DOT__dut__DOT__u_w__DOT____Vlvbound_hc5af7ee8__0[0U];
            vlSelfRef.tb_ssm__DOT__dut__DOT__u_w__DOT__m[(0x3ffU 
                                                          & tb_ssm__DOT__dut__DOT__u_w__DOT__i)][1U] 
                = vlSelfRef.tb_ssm__DOT__dut__DOT__u_w__DOT____Vlvbound_hc5af7ee8__0[1U];
            vlSelfRef.tb_ssm__DOT__dut__DOT__u_w__DOT__m[(0x3ffU 
                                                          & tb_ssm__DOT__dut__DOT__u_w__DOT__i)][2U] 
                = vlSelfRef.tb_ssm__DOT__dut__DOT__u_w__DOT____Vlvbound_hc5af7ee8__0[2U];
            vlSelfRef.tb_ssm__DOT__dut__DOT__u_w__DOT__m[(0x3ffU 
                                                          & tb_ssm__DOT__dut__DOT__u_w__DOT__i)][3U] 
                = vlSelfRef.tb_ssm__DOT__dut__DOT__u_w__DOT____Vlvbound_hc5af7ee8__0[3U];
        }
        tb_ssm__DOT__dut__DOT__u_w__DOT__i = ((IData)(1U) 
                                              + tb_ssm__DOT__dut__DOT__u_w__DOT__i);
    }
    __Vtemp_2[0U] = 0x2e686578U;
    __Vtemp_2[1U] = 0x776d656dU;
    __Vtemp_2[2U] = 0U;
    VL_READMEM_N(true, 128, 581, 0, VL_CVT_PACK_STR_NW(3, __Vtemp_2)
                 ,  &(vlSelfRef.tb_ssm__DOT__dut__DOT__u_w__DOT__m)
                 , 0, ~0ULL);
    tb_ssm__DOT__dut__DOT__u_aa__DOT__i = 0U;
    while (VL_GTS_III(32, 0x80U, tb_ssm__DOT__dut__DOT__u_aa__DOT__i)) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__u_aa__DOT__m[(0x7fU 
                                                       & tb_ssm__DOT__dut__DOT__u_aa__DOT__i)] = 0U;
        tb_ssm__DOT__dut__DOT__u_aa__DOT__i = ((IData)(1U) 
                                               + tb_ssm__DOT__dut__DOT__u_aa__DOT__i);
    }
    tb_ssm__DOT__dut__DOT__u_ab__DOT__i = 0U;
    while (VL_GTS_III(32, 0xc0U, tb_ssm__DOT__dut__DOT__u_ab__DOT__i)) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__u_ab__DOT____Vlvbound_he99220f4__0 = 0U;
        if (VL_LIKELY((0xbfU >= (0xffU & tb_ssm__DOT__dut__DOT__u_ab__DOT__i)))) {
            vlSelfRef.tb_ssm__DOT__dut__DOT__u_ab__DOT__m[(0xffU 
                                                           & tb_ssm__DOT__dut__DOT__u_ab__DOT__i)] 
                = vlSelfRef.tb_ssm__DOT__dut__DOT__u_ab__DOT____Vlvbound_he99220f4__0;
        }
        tb_ssm__DOT__dut__DOT__u_ab__DOT__i = ((IData)(1U) 
                                               + tb_ssm__DOT__dut__DOT__u_ab__DOT__i);
    }
    IData/*31:0*/ __Vilp1;
    __Vilp1 = 0U;
    while ((__Vilp1 <= 0x3fU)) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__u_pst__DOT__m[__Vilp1] = 0ULL;
        __Vilp1 = ((IData)(1U) + __Vilp1);
    }
    VL_READMEM_N(true, 53, 64, 0, std::string{"pst.hex"}
                 ,  &(vlSelfRef.tb_ssm__DOT__dut__DOT__u_pst__DOT__m)
                 , 0, ~0ULL);
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0U][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0U][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0U][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[1U][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[1U][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[1U][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[2U][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[2U][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[2U][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[3U][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[3U][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[3U][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[4U][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[4U][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[4U][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[5U][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[5U][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[5U][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[6U][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[6U][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[6U][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[7U][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[7U][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[7U][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[8U][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[8U][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[8U][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[9U][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[9U][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[9U][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0xaU][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0xaU][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0xaU][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0xbU][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0xbU][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0xbU][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0xcU][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0xcU][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0xcU][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0xdU][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0xdU][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0xdU][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0xeU][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0xeU][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0xeU][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0xfU][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0xfU][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0xfU][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x10U][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x10U][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x10U][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x11U][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x11U][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x11U][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x12U][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x12U][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x12U][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x13U][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x13U][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x13U][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x14U][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x14U][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x14U][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x15U][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x15U][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x15U][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x16U][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x16U][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x16U][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x17U][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x17U][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x17U][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x18U][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x18U][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x18U][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x19U][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x19U][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x19U][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x1aU][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x1aU][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x1aU][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x1bU][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x1bU][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x1bU][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x1cU][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x1cU][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x1cU][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x1dU][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x1dU][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x1dU][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x1eU][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x1eU][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x1eU][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x1fU][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x1fU][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x1fU][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x20U][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x20U][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x20U][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x21U][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x21U][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x21U][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x22U][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x22U][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x22U][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x23U][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x23U][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x23U][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x24U][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x24U][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x24U][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x25U][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x25U][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x25U][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x26U][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x26U][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x26U][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x27U][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x27U][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x27U][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x28U][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x28U][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x28U][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x29U][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x29U][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x29U][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x2aU][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x2aU][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x2aU][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x2bU][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x2bU][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x2bU][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x2cU][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x2cU][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x2cU][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x2dU][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x2dU][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x2dU][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x2eU][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x2eU][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x2eU][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x2fU][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x2fU][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x2fU][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x30U][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x30U][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x30U][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x31U][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x31U][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x31U][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x32U][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x32U][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x32U][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x33U][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x33U][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x33U][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x34U][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x34U][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x34U][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x35U][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x35U][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x35U][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x36U][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x36U][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x36U][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x37U][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x37U][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x37U][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x38U][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x38U][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x38U][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x39U][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x39U][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x39U][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x3aU][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x3aU][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x3aU][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x3bU][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x3bU][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x3bU][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x3cU][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x3cU][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x3cU][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x3dU][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x3dU][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x3dU][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x3eU][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x3eU][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x3eU][2U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x3fU][0U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x3fU][1U] = 0U;
    vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[0x3fU][2U] = 0U;
    VL_READMEM_N(true, 72, 64, 0, std::string{"pbf.hex"}
                 ,  &(vlSelfRef.tb_ssm__DOT__dut__DOT__u_pbf__DOT__m)
                 , 0, ~0ULL);
    tb_ssm__DOT__dut__DOT__u_po__DOT__i = 0U;
    while (VL_GTS_III(32, 0x80U, tb_ssm__DOT__dut__DOT__u_po__DOT__i)) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__u_po__DOT__m[(0x7fU 
                                                       & tb_ssm__DOT__dut__DOT__u_po__DOT__i)][0U] = 0U;
        vlSelfRef.tb_ssm__DOT__dut__DOT__u_po__DOT__m[(0x7fU 
                                                       & tb_ssm__DOT__dut__DOT__u_po__DOT__i)][1U] = 0U;
        vlSelfRef.tb_ssm__DOT__dut__DOT__u_po__DOT__m[(0x7fU 
                                                       & tb_ssm__DOT__dut__DOT__u_po__DOT__i)][2U] = 0U;
        vlSelfRef.tb_ssm__DOT__dut__DOT__u_po__DOT__m[(0x7fU 
                                                       & tb_ssm__DOT__dut__DOT__u_po__DOT__i)][3U] = 0U;
        tb_ssm__DOT__dut__DOT__u_po__DOT__i = ((IData)(1U) 
                                               + tb_ssm__DOT__dut__DOT__u_po__DOT__i);
    }
    __Vtemp_71[0U] = 0x2e686578U;
    __Vtemp_71[1U] = 0x706f7574U;
    __Vtemp_71[2U] = 0U;
    VL_READMEM_N(true, 106, 128, 0, VL_CVT_PACK_STR_NW(3, __Vtemp_71)
                 ,  &(vlSelfRef.tb_ssm__DOT__dut__DOT__u_po__DOT__m)
                 , 0, ~0ULL);
    IData/*31:0*/ __Vilp2;
    __Vilp2 = 0U;
    while ((__Vilp2 <= 0x3fU)) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__u_bh__DOT__m[__Vilp2] = 0U;
        __Vilp2 = ((IData)(1U) + __Vilp2);
    }
    VL_READMEM_N(true, 32, 64, 0, std::string{"bh.hex"}
                 ,  &(vlSelfRef.tb_ssm__DOT__dut__DOT__u_bh__DOT__m)
                 , 0, ~0ULL);
    IData/*31:0*/ __Vilp3;
    __Vilp3 = 0U;
    while ((__Vilp3 <= 0x3fU)) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__u_s__DOT__m[__Vilp3] = 0ULL;
        __Vilp3 = ((IData)(1U) + __Vilp3);
    }
    IData/*31:0*/ __Vilp4;
    __Vilp4 = 0U;
    while ((__Vilp4 <= 0x3fU)) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__u_ubr__DOT__m[__Vilp4] = 0ULL;
        __Vilp4 = ((IData)(1U) + __Vilp4);
    }
    IData/*31:0*/ __Vilp5;
    __Vilp5 = 0U;
    while ((__Vilp5 <= 0x3fU)) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__u_ubi__DOT__m[__Vilp5] = 0ULL;
        __Vilp5 = ((IData)(1U) + __Vilp5);
    }
    IData/*31:0*/ __Vilp6;
    __Vilp6 = 0U;
    while ((__Vilp6 <= 0x3fU)) {
        vlSelfRef.tb_ssm__DOT__dut__DOT__u_yb__DOT__m[__Vilp6] = 0U;
        __Vilp6 = ((IData)(1U) + __Vilp6);
    }
}

VL_ATTR_COLD void Vtb_ssm___024root___eval_final(Vtb_ssm___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_ssm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ssm___024root___eval_final\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_ssm___024root___dump_triggers__stl(Vtb_ssm___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_ssm___024root___eval_phase__stl(Vtb_ssm___024root* vlSelf);

VL_ATTR_COLD void Vtb_ssm___024root___eval_settle(Vtb_ssm___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_ssm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ssm___024root___eval_settle\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            Vtb_ssm___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("/home/harshan/research/r25_native_numerical_hardware_qualification/rtl/ssm/tb_ssm.v", 5, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtb_ssm___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_ssm___024root___dump_triggers__stl(Vtb_ssm___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_ssm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ssm___024root___dump_triggers__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VstlTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_ssm___024root___stl_sequent__TOP__0(Vtb_ssm___024root* vlSelf);

VL_ATTR_COLD void Vtb_ssm___024root___eval_stl(Vtb_ssm___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_ssm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ssm___024root___eval_stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vtb_ssm___024root___stl_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void Vtb_ssm___024root___stl_sequent__TOP__0(Vtb_ssm___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_ssm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ssm___024root___stl_sequent__TOP__0\n"); );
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
    // Body
    vlSelfRef.tb_ssm__DOT__in_ready = ((~ (IData)(vlSelfRef.tb_ssm__DOT__out_valid)) 
                                       & (0U == (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st)));
    vlSelfRef.tb_ssm__DOT__dut__DOT__a_ra = (0xffU 
                                             & ((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__abase) 
                                                + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__j)));
    vlSelfRef.tb_ssm__DOT__dut__DOT____VdfgRegularize_hc60b7021_5_0 
        = (0xffffffffffULL & (vlSelfRef.tb_ssm__DOT__dut__DOT__mag4 
                              >> (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__s4)));
    vlSelfRef.tb_ssm__DOT__dut__DOT__issue = ((0xaU 
                                               != (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st)) 
                                              & ((0xbU 
                                                  != (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__st)) 
                                                 & ((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__pi) 
                                                    < (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__pcnt))));
    vlSelfRef.tb_ssm__DOT__dut__DOT__a_rd = ((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__asel)
                                              ? (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__ab_rd)
                                              : (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__aa_rd));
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
    vlSelfRef.tb_ssm__DOT__dut__DOT__Ri = (0x1ffU & 
                                           ((IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__pi) 
                                            + (IData)(vlSelfRef.tb_ssm__DOT__dut__DOT__sbase)));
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

VL_ATTR_COLD void Vtb_ssm___024root___eval_triggers__stl(Vtb_ssm___024root* vlSelf);

VL_ATTR_COLD bool Vtb_ssm___024root___eval_phase__stl(Vtb_ssm___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_ssm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ssm___024root___eval_phase__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_ssm___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        Vtb_ssm___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_ssm___024root___dump_triggers__act(Vtb_ssm___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_ssm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ssm___024root___dump_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge tb_ssm.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_ssm___024root___dump_triggers__nba(Vtb_ssm___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_ssm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ssm___024root___dump_triggers__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge tb_ssm.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_ssm___024root___ctor_var_reset(Vtb_ssm___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_ssm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_ssm___024root___ctor_var_reset\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->tb_ssm__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->tb_ssm__DOT__rst = VL_RAND_RESET_I(1);
    vlSelf->tb_ssm__DOT__win = VL_RAND_RESET_I(32);
    vlSelf->tb_ssm__DOT__in_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_ssm__DOT__in_cmd = VL_RAND_RESET_I(2);
    vlSelf->tb_ssm__DOT__in_data = VL_RAND_RESET_I(16);
    vlSelf->tb_ssm__DOT__out_ready = VL_RAND_RESET_I(1);
    vlSelf->tb_ssm__DOT__in_ready = VL_RAND_RESET_I(1);
    vlSelf->tb_ssm__DOT__out_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_ssm__DOT__out_last = VL_RAND_RESET_I(1);
    vlSelf->tb_ssm__DOT__tr_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_ssm__DOT__out_data = VL_RAND_RESET_I(32);
    vlSelf->tb_ssm__DOT__tr_kind = VL_RAND_RESET_I(4);
    vlSelf->tb_ssm__DOT__tr_layer = VL_RAND_RESET_I(2);
    vlSelf->tb_ssm__DOT__tr_idx = VL_RAND_RESET_I(8);
    vlSelf->tb_ssm__DOT__tr_v0 = VL_RAND_RESET_Q(40);
    vlSelf->tb_ssm__DOT__tr_v1 = VL_RAND_RESET_Q(40);
    vlSelf->tb_ssm__DOT__tr_v2 = VL_RAND_RESET_Q(40);
    vlSelf->tb_ssm__DOT__tr_v3 = VL_RAND_RESET_Q(40);
    vlSelf->tb_ssm__DOT__cyc_busy = VL_RAND_RESET_Q(64);
    vlSelf->tb_ssm__DOT__n_samples = VL_RAND_RESET_Q(64);
    for (int __Vi0 = 0; __Vi0 < 1048576; ++__Vi0) {
        vlSelf->tb_ssm__DOT__cmds[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_ssm__DOT__ncmd = VL_RAND_RESET_I(32);
    vlSelf->tb_ssm__DOT__ci = VL_RAND_RESET_I(32);
    vlSelf->tb_ssm__DOT__fd = 0;
    vlSelf->tb_ssm__DOT__bp = VL_RAND_RESET_I(32);
    vlSelf->tb_ssm__DOT__idle = VL_RAND_RESET_I(32);
    vlSelf->tb_ssm__DOT__nhs = VL_RAND_RESET_I(32);
    vlSelf->tb_ssm__DOT__lfsr = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(1024, vlSelf->tb_ssm__DOT__cf);
    VL_RAND_RESET_W(1024, vlSelf->tb_ssm__DOT__tf);
    vlSelf->tb_ssm__DOT__dut__DOT__st = VL_RAND_RESET_I(4);
    vlSelf->tb_ssm__DOT__dut__DOT__ph = VL_RAND_RESET_I(3);
    vlSelf->tb_ssm__DOT__dut__DOT__k = VL_RAND_RESET_I(2);
    vlSelf->tb_ssm__DOT__dut__DOT__cnt2 = VL_RAND_RESET_I(3);
    vlSelf->tb_ssm__DOT__dut__DOT__wcnt = VL_RAND_RESET_I(32);
    vlSelf->tb_ssm__DOT__dut__DOT__g_base = VL_RAND_RESET_I(9);
    vlSelf->tb_ssm__DOT__dut__DOT__len = VL_RAND_RESET_I(9);
    vlSelf->tb_ssm__DOT__dut__DOT__j = VL_RAND_RESET_I(9);
    vlSelf->tb_ssm__DOT__dut__DOT__nrows = VL_RAND_RESET_I(9);
    vlSelf->tb_ssm__DOT__dut__DOT__a = VL_RAND_RESET_I(9);
    vlSelf->tb_ssm__DOT__dut__DOT__wptr = VL_RAND_RESET_I(13);
    vlSelf->tb_ssm__DOT__dut__DOT__abase = VL_RAND_RESET_I(8);
    vlSelf->tb_ssm__DOT__dut__DOT__asel = VL_RAND_RESET_I(1);
    vlSelf->tb_ssm__DOT__dut__DOT__n = VL_RAND_RESET_I(9);
    vlSelf->tb_ssm__DOT__dut__DOT__sbase = VL_RAND_RESET_I(9);
    vlSelf->tb_ssm__DOT__dut__DOT__pi = VL_RAND_RESET_I(9);
    vlSelf->tb_ssm__DOT__dut__DOT__pcnt = VL_RAND_RESET_I(9);
    vlSelf->tb_ssm__DOT__dut__DOT__pv1 = VL_RAND_RESET_I(1);
    vlSelf->tb_ssm__DOT__dut__DOT__pv2 = VL_RAND_RESET_I(1);
    vlSelf->tb_ssm__DOT__dut__DOT__pv3 = VL_RAND_RESET_I(1);
    vlSelf->tb_ssm__DOT__dut__DOT__pv4 = VL_RAND_RESET_I(1);
    vlSelf->tb_ssm__DOT__dut__DOT__pv5 = VL_RAND_RESET_I(1);
    vlSelf->tb_ssm__DOT__dut__DOT__pv6 = VL_RAND_RESET_I(1);
    vlSelf->tb_ssm__DOT__dut__DOT__R1 = VL_RAND_RESET_I(9);
    vlSelf->tb_ssm__DOT__dut__DOT__R2 = VL_RAND_RESET_I(9);
    vlSelf->tb_ssm__DOT__dut__DOT__R3 = VL_RAND_RESET_I(9);
    vlSelf->tb_ssm__DOT__dut__DOT__R4 = VL_RAND_RESET_I(9);
    vlSelf->tb_ssm__DOT__dut__DOT__R5 = VL_RAND_RESET_I(9);
    vlSelf->tb_ssm__DOT__dut__DOT__R6 = VL_RAND_RESET_I(9);
    vlSelf->tb_ssm__DOT__dut__DOT__issue = VL_RAND_RESET_I(1);
    vlSelf->tb_ssm__DOT__dut__DOT__Ri = VL_RAND_RESET_I(9);
    vlSelf->tb_ssm__DOT__dut__DOT__ra = VL_RAND_RESET_I(9);
    vlSelf->tb_ssm__DOT__dut__DOT__rph = VL_RAND_RESET_I(1);
    vlSelf->tb_ssm__DOT__dut__DOT__rv1 = VL_RAND_RESET_I(1);
    vlSelf->tb_ssm__DOT__dut__DOT__rv2 = VL_RAND_RESET_I(1);
    vlSelf->tb_ssm__DOT__dut__DOT__rv3 = VL_RAND_RESET_I(1);
    vlSelf->tb_ssm__DOT__dut__DOT__rv4 = VL_RAND_RESET_I(1);
    vlSelf->tb_ssm__DOT__dut__DOT__rv5 = VL_RAND_RESET_I(1);
    vlSelf->tb_ssm__DOT__dut__DOT__rv6 = VL_RAND_RESET_I(1);
    vlSelf->tb_ssm__DOT__dut__DOT__rv7 = VL_RAND_RESET_I(1);
    vlSelf->tb_ssm__DOT__dut__DOT__rv8 = VL_RAND_RESET_I(1);
    vlSelf->tb_ssm__DOT__dut__DOT__a1 = VL_RAND_RESET_I(9);
    vlSelf->tb_ssm__DOT__dut__DOT__a2 = VL_RAND_RESET_I(9);
    vlSelf->tb_ssm__DOT__dut__DOT__a3 = VL_RAND_RESET_I(9);
    vlSelf->tb_ssm__DOT__dut__DOT__a4 = VL_RAND_RESET_I(9);
    vlSelf->tb_ssm__DOT__dut__DOT__a5 = VL_RAND_RESET_I(9);
    vlSelf->tb_ssm__DOT__dut__DOT__a6 = VL_RAND_RESET_I(9);
    vlSelf->tb_ssm__DOT__dut__DOT__a7 = VL_RAND_RESET_I(9);
    vlSelf->tb_ssm__DOT__dut__DOT__a8 = VL_RAND_RESET_I(9);
    vlSelf->tb_ssm__DOT__dut__DOT__r_issue = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(128, vlSelf->tb_ssm__DOT__dut__DOT__w_rd);
    vlSelf->tb_ssm__DOT__dut__DOT__aa_rd = VL_RAND_RESET_I(16);
    vlSelf->tb_ssm__DOT__dut__DOT__ab_rd = VL_RAND_RESET_I(16);
    vlSelf->tb_ssm__DOT__dut__DOT__pst_rd = VL_RAND_RESET_Q(53);
    VL_RAND_RESET_W(72, vlSelf->tb_ssm__DOT__dut__DOT__pbf_rd);
    VL_RAND_RESET_W(106, vlSelf->tb_ssm__DOT__dut__DOT__po_rd);
    vlSelf->tb_ssm__DOT__dut__DOT__bh_rd = VL_RAND_RESET_I(32);
    vlSelf->tb_ssm__DOT__dut__DOT__s_rd = VL_RAND_RESET_Q(50);
    vlSelf->tb_ssm__DOT__dut__DOT__ubr_rd = VL_RAND_RESET_Q(36);
    vlSelf->tb_ssm__DOT__dut__DOT__ubi_rd = VL_RAND_RESET_Q(36);
    vlSelf->tb_ssm__DOT__dut__DOT__yb_rd = VL_RAND_RESET_I(16);
    vlSelf->tb_ssm__DOT__dut__DOT__aa_we = VL_RAND_RESET_I(1);
    vlSelf->tb_ssm__DOT__dut__DOT__ab_we = VL_RAND_RESET_I(1);
    vlSelf->tb_ssm__DOT__dut__DOT__aa_wa = VL_RAND_RESET_I(8);
    vlSelf->tb_ssm__DOT__dut__DOT__ab_wa = VL_RAND_RESET_I(8);
    vlSelf->tb_ssm__DOT__dut__DOT__aa_wd = VL_RAND_RESET_I(16);
    vlSelf->tb_ssm__DOT__dut__DOT__ab_wd = VL_RAND_RESET_I(16);
    vlSelf->tb_ssm__DOT__dut__DOT__s_we = VL_RAND_RESET_I(1);
    vlSelf->tb_ssm__DOT__dut__DOT__s_wa = VL_RAND_RESET_I(6);
    vlSelf->tb_ssm__DOT__dut__DOT__s_wd = VL_RAND_RESET_Q(50);
    vlSelf->tb_ssm__DOT__dut__DOT__ubr_we = VL_RAND_RESET_I(1);
    vlSelf->tb_ssm__DOT__dut__DOT__ubi_we = VL_RAND_RESET_I(1);
    vlSelf->tb_ssm__DOT__dut__DOT__yb_we = VL_RAND_RESET_I(1);
    vlSelf->tb_ssm__DOT__dut__DOT__ub_wa = VL_RAND_RESET_I(6);
    vlSelf->tb_ssm__DOT__dut__DOT__yb_wa = VL_RAND_RESET_I(6);
    vlSelf->tb_ssm__DOT__dut__DOT__ub_wd = VL_RAND_RESET_Q(36);
    vlSelf->tb_ssm__DOT__dut__DOT__yb_wd = VL_RAND_RESET_I(16);
    vlSelf->tb_ssm__DOT__dut__DOT__a_ra = VL_RAND_RESET_I(8);
    vlSelf->tb_ssm__DOT__dut__DOT__pst_ra = VL_RAND_RESET_I(7);
    vlSelf->tb_ssm__DOT__dut__DOT__a_rd = VL_RAND_RESET_I(16);
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->tb_ssm__DOT__dut__DOT__acc[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->tb_ssm__DOT__dut__DOT__snap[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_ssm__DOT__dut__DOT__pacc[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_ssm__DOT__dut__DOT__mac_v = VL_RAND_RESET_I(1);
    vlSelf->tb_ssm__DOT__dut__DOT__x1 = VL_RAND_RESET_I(32);
    vlSelf->tb_ssm__DOT__dut__DOT__x2 = VL_RAND_RESET_Q(40);
    vlSelf->tb_ssm__DOT__dut__DOT__m2 = VL_RAND_RESET_I(16);
    vlSelf->tb_ssm__DOT__dut__DOT__s2 = VL_RAND_RESET_I(5);
    vlSelf->tb_ssm__DOT__dut__DOT__s3 = VL_RAND_RESET_I(5);
    vlSelf->tb_ssm__DOT__dut__DOT__s4 = VL_RAND_RESET_I(5);
    vlSelf->tb_ssm__DOT__dut__DOT__p3 = VL_RAND_RESET_Q(57);
    vlSelf->tb_ssm__DOT__dut__DOT__mag4 = VL_RAND_RESET_Q(57);
    vlSelf->tb_ssm__DOT__dut__DOT__sg4 = VL_RAND_RESET_I(1);
    vlSelf->tb_ssm__DOT__dut__DOT__res5 = VL_RAND_RESET_Q(40);
    vlSelf->tb_ssm__DOT__dut__DOT__yb2 = VL_RAND_RESET_I(16);
    vlSelf->tb_ssm__DOT__dut__DOT__yb3 = VL_RAND_RESET_I(16);
    vlSelf->tb_ssm__DOT__dut__DOT__yb4 = VL_RAND_RESET_I(16);
    vlSelf->tb_ssm__DOT__dut__DOT__yb5 = VL_RAND_RESET_I(16);
    vlSelf->tb_ssm__DOT__dut__DOT__y6 = VL_RAND_RESET_I(16);
    vlSelf->tb_ssm__DOT__dut__DOT__ym6 = VL_RAND_RESET_I(26);
    vlSelf->tb_ssm__DOT__dut__DOT__y5 = VL_RAND_RESET_I(16);
    vlSelf->tb_ssm__DOT__dut__DOT__o5 = VL_RAND_RESET_I(16);
    vlSelf->tb_ssm__DOT__dut__DOT__ar2 = VL_RAND_RESET_I(16);
    vlSelf->tb_ssm__DOT__dut__DOT__ai2 = VL_RAND_RESET_I(16);
    vlSelf->tb_ssm__DOT__dut__DOT__p2_ = VL_RAND_RESET_I(16);
    vlSelf->tb_ssm__DOT__dut__DOT__q2_ = VL_RAND_RESET_I(16);
    vlSelf->tb_ssm__DOT__dut__DOT__bfr2 = VL_RAND_RESET_Q(36);
    vlSelf->tb_ssm__DOT__dut__DOT__bfi2 = VL_RAND_RESET_Q(36);
    vlSelf->tb_ssm__DOT__dut__DOT__ur2 = VL_RAND_RESET_Q(36);
    vlSelf->tb_ssm__DOT__dut__DOT__ui2 = VL_RAND_RESET_Q(36);
    vlSelf->tb_ssm__DOT__dut__DOT__ep2 = VL_RAND_RESET_I(9);
    vlSelf->tb_ssm__DOT__dut__DOT__eq2 = VL_RAND_RESET_I(9);
    vlSelf->tb_ssm__DOT__dut__DOT__m1 = VL_RAND_RESET_I(32);
    vlSelf->tb_ssm__DOT__dut__DOT__m2_ = VL_RAND_RESET_I(32);
    vlSelf->tb_ssm__DOT__dut__DOT__m3 = VL_RAND_RESET_I(32);
    vlSelf->tb_ssm__DOT__dut__DOT__m4 = VL_RAND_RESET_I(32);
    vlSelf->tb_ssm__DOT__dut__DOT__bfr3 = VL_RAND_RESET_Q(36);
    vlSelf->tb_ssm__DOT__dut__DOT__bfi3 = VL_RAND_RESET_Q(36);
    vlSelf->tb_ssm__DOT__dut__DOT__ur3 = VL_RAND_RESET_Q(36);
    vlSelf->tb_ssm__DOT__dut__DOT__ui3 = VL_RAND_RESET_Q(36);
    vlSelf->tb_ssm__DOT__dut__DOT__ep3 = VL_RAND_RESET_I(9);
    vlSelf->tb_ssm__DOT__dut__DOT__eq3 = VL_RAND_RESET_I(9);
    vlSelf->tb_ssm__DOT__dut__DOT__Tp4 = VL_RAND_RESET_Q(40);
    vlSelf->tb_ssm__DOT__dut__DOT__Tq4 = VL_RAND_RESET_Q(40);
    vlSelf->tb_ssm__DOT__dut__DOT__Tp5 = VL_RAND_RESET_Q(40);
    vlSelf->tb_ssm__DOT__dut__DOT__Tq5 = VL_RAND_RESET_Q(40);
    vlSelf->tb_ssm__DOT__dut__DOT__Tp6 = VL_RAND_RESET_Q(40);
    vlSelf->tb_ssm__DOT__dut__DOT__Tq6 = VL_RAND_RESET_Q(40);
    vlSelf->tb_ssm__DOT__dut__DOT__mp5 = VL_RAND_RESET_Q(40);
    vlSelf->tb_ssm__DOT__dut__DOT__mq5 = VL_RAND_RESET_Q(40);
    vlSelf->tb_ssm__DOT__dut__DOT__sp5 = VL_RAND_RESET_I(1);
    vlSelf->tb_ssm__DOT__dut__DOT__sq5 = VL_RAND_RESET_I(1);
    vlSelf->tb_ssm__DOT__dut__DOT__p6 = VL_RAND_RESET_I(16);
    vlSelf->tb_ssm__DOT__dut__DOT__q6 = VL_RAND_RESET_I(16);
    vlSelf->tb_ssm__DOT__dut__DOT__p7 = VL_RAND_RESET_I(16);
    vlSelf->tb_ssm__DOT__dut__DOT__q7 = VL_RAND_RESET_I(16);
    vlSelf->tb_ssm__DOT__dut__DOT__q8 = VL_RAND_RESET_I(16);
    vlSelf->tb_ssm__DOT__dut__DOT__ep7 = VL_RAND_RESET_I(9);
    vlSelf->tb_ssm__DOT__dut__DOT__eq7 = VL_RAND_RESET_I(9);
    vlSelf->tb_ssm__DOT__dut__DOT__pipe_empty = VL_RAND_RESET_I(1);
    vlSelf->tb_ssm__DOT__dut__DOT____VdfgRegularize_hc60b7021_0_3 = VL_RAND_RESET_I(7);
    vlSelf->tb_ssm__DOT__dut__DOT____VdfgRegularize_hc60b7021_5_0 = VL_RAND_RESET_Q(40);
    for (int __Vi0 = 0; __Vi0 < 581; ++__Vi0) {
        VL_RAND_RESET_W(128, vlSelf->tb_ssm__DOT__dut__DOT__u_w__DOT__m[__Vi0]);
    }
    VL_RAND_RESET_W(128, vlSelf->tb_ssm__DOT__dut__DOT__u_w__DOT____Vlvbound_hc5af7ee8__0);
    for (int __Vi0 = 0; __Vi0 < 128; ++__Vi0) {
        vlSelf->tb_ssm__DOT__dut__DOT__u_aa__DOT__m[__Vi0] = VL_RAND_RESET_I(16);
    }
    for (int __Vi0 = 0; __Vi0 < 192; ++__Vi0) {
        vlSelf->tb_ssm__DOT__dut__DOT__u_ab__DOT__m[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->tb_ssm__DOT__dut__DOT__u_ab__DOT____Vlvbound_he99220f4__0 = VL_RAND_RESET_I(16);
    vlSelf->tb_ssm__DOT__dut__DOT__u_ab__DOT____Vlvbound_h7417f526__0 = VL_RAND_RESET_I(16);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_ssm__DOT__dut__DOT__u_pst__DOT__m[__Vi0] = VL_RAND_RESET_Q(53);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        VL_RAND_RESET_W(72, vlSelf->tb_ssm__DOT__dut__DOT__u_pbf__DOT__m[__Vi0]);
    }
    for (int __Vi0 = 0; __Vi0 < 128; ++__Vi0) {
        VL_RAND_RESET_W(106, vlSelf->tb_ssm__DOT__dut__DOT__u_po__DOT__m[__Vi0]);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_ssm__DOT__dut__DOT__u_bh__DOT__m[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_ssm__DOT__dut__DOT__u_s__DOT__m[__Vi0] = VL_RAND_RESET_Q(50);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_ssm__DOT__dut__DOT__u_ubr__DOT__m[__Vi0] = VL_RAND_RESET_Q(36);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_ssm__DOT__dut__DOT__u_ubi__DOT__m[__Vi0] = VL_RAND_RESET_Q(36);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_ssm__DOT__dut__DOT__u_yb__DOT__m[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->__Vtrigprevexpr___TOP__tb_ssm__DOT__clk__0 = VL_RAND_RESET_I(1);
}
