// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_ssm.h for the primary calling header

#ifndef VERILATED_VTB_SSM___024ROOT_H_
#define VERILATED_VTB_SSM___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_ssm__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_ssm___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ tb_ssm__DOT__clk;
        CData/*0:0*/ tb_ssm__DOT__rst;
        CData/*0:0*/ tb_ssm__DOT__in_valid;
        CData/*1:0*/ tb_ssm__DOT__in_cmd;
        CData/*0:0*/ tb_ssm__DOT__out_ready;
        CData/*0:0*/ tb_ssm__DOT__in_ready;
        CData/*0:0*/ tb_ssm__DOT__out_valid;
        CData/*0:0*/ tb_ssm__DOT__out_last;
        CData/*0:0*/ tb_ssm__DOT__tr_valid;
        CData/*3:0*/ tb_ssm__DOT__tr_kind;
        CData/*1:0*/ tb_ssm__DOT__tr_layer;
        CData/*7:0*/ tb_ssm__DOT__tr_idx;
        CData/*4:0*/ tb_ssm__DOT__dut__DOT__st;
        CData/*2:0*/ tb_ssm__DOT__dut__DOT__ph;
        CData/*1:0*/ tb_ssm__DOT__dut__DOT__k;
        CData/*2:0*/ tb_ssm__DOT__dut__DOT__cnt2;
        CData/*7:0*/ tb_ssm__DOT__dut__DOT__abase;
        CData/*0:0*/ tb_ssm__DOT__dut__DOT__a_we;
        CData/*7:0*/ tb_ssm__DOT__dut__DOT__a_wa;
        CData/*0:0*/ tb_ssm__DOT__dut__DOT__s_we;
        CData/*5:0*/ tb_ssm__DOT__dut__DOT__s_wa;
        CData/*6:0*/ tb_ssm__DOT__dut__DOT__pst_ra;
        CData/*5:0*/ tb_ssm__DOT__dut__DOT__s_ra;
        CData/*0:0*/ tb_ssm__DOT__dut__DOT__mac_v;
        CData/*4:0*/ tb_ssm__DOT__dut__DOT__rq_s;
        CData/*6:0*/ tb_ssm__DOT__dut__DOT____VdfgRegularize_he971cd7c_0_2;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb_ssm__DOT__clk__0;
        CData/*0:0*/ __VactContinue;
        SData/*15:0*/ tb_ssm__DOT__in_data;
        SData/*8:0*/ tb_ssm__DOT__dut__DOT__g_base;
        SData/*8:0*/ tb_ssm__DOT__dut__DOT__rr;
        SData/*8:0*/ tb_ssm__DOT__dut__DOT__len;
        SData/*8:0*/ tb_ssm__DOT__dut__DOT__j;
        SData/*8:0*/ tb_ssm__DOT__dut__DOT__nrows;
        SData/*8:0*/ tb_ssm__DOT__dut__DOT__a;
        SData/*12:0*/ tb_ssm__DOT__dut__DOT__wptr;
        SData/*8:0*/ tb_ssm__DOT__dut__DOT__n;
        SData/*15:0*/ tb_ssm__DOT__dut__DOT__a_rd;
        SData/*15:0*/ tb_ssm__DOT__dut__DOT__a_wd;
        SData/*8:0*/ tb_ssm__DOT__dut__DOT__R;
        SData/*15:0*/ tb_ssm__DOT__dut__DOT__rq_m;
        SData/*15:0*/ tb_ssm__DOT__dut__DOT__ar_r;
        SData/*15:0*/ tb_ssm__DOT__dut__DOT__ai_r;
        SData/*15:0*/ tb_ssm__DOT__dut__DOT__p_r;
        SData/*15:0*/ tb_ssm__DOT__dut__DOT__q_r;
        SData/*8:0*/ tb_ssm__DOT__dut__DOT__ep_r;
        SData/*8:0*/ tb_ssm__DOT__dut__DOT__eq_r;
        SData/*15:0*/ tb_ssm__DOT__dut__DOT__mx;
        SData/*15:0*/ tb_ssm__DOT__dut__DOT__my;
        SData/*15:0*/ tb_ssm__DOT__dut__DOT__pn;
        SData/*15:0*/ tb_ssm__DOT__dut__DOT__qn;
        SData/*8:0*/ tb_ssm__DOT__dut__DOT__epn;
        SData/*8:0*/ tb_ssm__DOT__dut__DOT__eqn;
        SData/*15:0*/ tb_ssm__DOT__dut__DOT__ysat;
        SData/*15:0*/ tb_ssm__DOT__dut__DOT__onew;
        IData/*31:0*/ tb_ssm__DOT__win;
        IData/*31:0*/ tb_ssm__DOT__out_data;
        IData/*31:0*/ tb_ssm__DOT__ncmd;
        IData/*31:0*/ tb_ssm__DOT__ci;
        IData/*31:0*/ tb_ssm__DOT__fd;
        IData/*31:0*/ tb_ssm__DOT__bp;
        IData/*31:0*/ tb_ssm__DOT__idle;
        IData/*31:0*/ tb_ssm__DOT__nhs;
    };
    struct {
        IData/*31:0*/ tb_ssm__DOT__lfsr;
        VlWide<32>/*1023:0*/ tb_ssm__DOT__cf;
        VlWide<32>/*1023:0*/ tb_ssm__DOT__tf;
        IData/*31:0*/ tb_ssm__DOT__dut__DOT__wcnt;
        IData/*31:0*/ tb_ssm__DOT__dut__DOT__w_rd;
        VlWide<3>/*71:0*/ tb_ssm__DOT__dut__DOT__pbf_rd;
        VlWide<4>/*105:0*/ tb_ssm__DOT__dut__DOT__po_rd;
        IData/*31:0*/ tb_ssm__DOT__dut__DOT__bh_rd;
        IData/*31:0*/ tb_ssm__DOT__dut__DOT__mprod;
        IData/*31:0*/ tb_ssm__DOT__dut__DOT__acc_r;
        IData/*31:0*/ tb_ssm__DOT__dut__DOT__u_w__DOT____Vlvbound_h38b217f2__0;
        IData/*31:0*/ __VactIterCount;
        QData/*39:0*/ tb_ssm__DOT__tr_v0;
        QData/*39:0*/ tb_ssm__DOT__tr_v1;
        QData/*39:0*/ tb_ssm__DOT__tr_v2;
        QData/*39:0*/ tb_ssm__DOT__tr_v3;
        QData/*63:0*/ tb_ssm__DOT__cyc_busy;
        QData/*63:0*/ tb_ssm__DOT__n_samples;
        QData/*52:0*/ tb_ssm__DOT__dut__DOT__pst_rd;
        QData/*49:0*/ tb_ssm__DOT__dut__DOT__s_rd;
        QData/*49:0*/ tb_ssm__DOT__dut__DOT__s_wd;
        QData/*39:0*/ tb_ssm__DOT__dut__DOT__rq_x;
        QData/*56:0*/ tb_ssm__DOT__dut__DOT__rq_p;
        QData/*39:0*/ tb_ssm__DOT__dut__DOT__rq_res;
        QData/*35:0*/ tb_ssm__DOT__dut__DOT__bfr_r;
        QData/*35:0*/ tb_ssm__DOT__dut__DOT__bfi_r;
        QData/*35:0*/ tb_ssm__DOT__dut__DOT__ur_r;
        QData/*35:0*/ tb_ssm__DOT__dut__DOT__ui_r;
        QData/*39:0*/ tb_ssm__DOT__dut__DOT__Tp;
        QData/*39:0*/ tb_ssm__DOT__dut__DOT__Tq;
        VlUnpacked<IData/*31:0*/, 1048576> tb_ssm__DOT__cmds;
        VlUnpacked<IData/*31:0*/, 4> tb_ssm__DOT__dut__DOT__acc;
        VlUnpacked<QData/*35:0*/, 64> tb_ssm__DOT__dut__DOT__ubuf;
        VlUnpacked<SData/*15:0*/, 64> tb_ssm__DOT__dut__DOT__ybuf;
        VlUnpacked<IData/*31:0*/, 64> tb_ssm__DOT__dut__DOT__pacc;
        VlUnpacked<IData/*31:0*/, 2002> tb_ssm__DOT__dut__DOT__u_w__DOT__m;
        VlUnpacked<SData/*15:0*/, 256> tb_ssm__DOT__dut__DOT__u_a__DOT__m;
        VlUnpacked<QData/*52:0*/, 64> tb_ssm__DOT__dut__DOT__u_pst__DOT__m;
        VlUnpacked<VlWide<3>/*71:0*/, 64> tb_ssm__DOT__dut__DOT__u_pbf__DOT__m;
        VlUnpacked<VlWide<4>/*105:0*/, 128> tb_ssm__DOT__dut__DOT__u_po__DOT__m;
        VlUnpacked<IData/*31:0*/, 64> tb_ssm__DOT__dut__DOT__u_bh__DOT__m;
        VlUnpacked<QData/*49:0*/, 64> tb_ssm__DOT__dut__DOT__u_s__DOT__m;
    };
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h4910e8ad__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<2> __VactTriggered;
    VlTriggerVec<2> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_ssm__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_ssm___024root(Vtb_ssm__Syms* symsp, const char* v__name);
    ~Vtb_ssm___024root();
    VL_UNCOPYABLE(Vtb_ssm___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
