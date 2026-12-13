// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_cmd.h for the primary calling header

#ifndef VERILATED_VTB_CMD___024ROOT_H_
#define VERILATED_VTB_CMD___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_cmd__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_cmd___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ tb_cmd__DOT__clk;
        CData/*0:0*/ tb_cmd__DOT__rst;
        CData/*0:0*/ tb_cmd__DOT__db_valid;
        CData/*0:0*/ tb_cmd__DOT__abort;
        CData/*0:0*/ tb_cmd__DOT__done;
        CData/*0:0*/ tb_cmd__DOT__irq;
        CData/*0:0*/ tb_cmd__DOT__mem_req;
        CData/*0:0*/ tb_cmd__DOT__mem_we;
        CData/*0:0*/ tb_cmd__DOT__mem_ready;
        CData/*0:0*/ tb_cmd__DOT__mem_rvalid;
        CData/*0:0*/ tb_cmd__DOT__rpend;
        CData/*1:0*/ tb_cmd__DOT__rdel;
        CData/*0:0*/ tb_cmd__DOT__waiting;
        CData/*3:0*/ tb_cmd__DOT__dut__DOT__st;
        CData/*3:0*/ tb_cmd__DOT__dut__DOT__fi;
        CData/*7:0*/ tb_cmd__DOT__dut__DOT__op;
        CData/*7:0*/ tb_cmd__DOT__dut__DOT__flags;
        CData/*5:0*/ tb_cmd__DOT__dut__DOT__dc;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__seq_valid;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__state_undef;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__st_ok;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__c_in_valid;
        CData/*1:0*/ tb_cmd__DOT__dut__DOT__c_cmd;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__c_in_ready;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__c_out_valid;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__c_out_last;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__c_out_ready;
        CData/*2:0*/ tb_cmd__DOT__dut__DOT__rcnt;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__rpend;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__rwait;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__flushed;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__aborting;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__whalf;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__wpend;
        CData/*4:0*/ tb_cmd__DOT__dut__DOT__widx;
        CData/*3:0*/ tb_cmd__DOT__dut__DOT__core__DOT__st;
        CData/*2:0*/ tb_cmd__DOT__dut__DOT__core__DOT__ph;
        CData/*1:0*/ tb_cmd__DOT__dut__DOT__core__DOT__k;
        CData/*2:0*/ tb_cmd__DOT__dut__DOT__core__DOT__cnt2;
        CData/*7:0*/ tb_cmd__DOT__dut__DOT__core__DOT__abase;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__core__DOT__asel;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__core__DOT__pv1;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__core__DOT__pv2;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__core__DOT__pv3;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__core__DOT__pv4;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__core__DOT__pv5;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__core__DOT__pv6;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__core__DOT__issue;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__core__DOT__rph;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__core__DOT__rv1;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__core__DOT__rv2;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__core__DOT__rv3;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__core__DOT__rv4;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__core__DOT__rv5;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__core__DOT__rv6;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__core__DOT__rv7;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__core__DOT__rv8;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__core__DOT__r_issue;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__core__DOT__aa_we;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__core__DOT__ab_we;
        CData/*7:0*/ tb_cmd__DOT__dut__DOT__core__DOT__aa_wa;
        CData/*7:0*/ tb_cmd__DOT__dut__DOT__core__DOT__ab_wa;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__core__DOT__s_we;
        CData/*5:0*/ tb_cmd__DOT__dut__DOT__core__DOT__s_wa;
    };
    struct {
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__core__DOT__ubr_we;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__core__DOT__ubi_we;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__core__DOT__yb_we;
        CData/*5:0*/ tb_cmd__DOT__dut__DOT__core__DOT__ub_wa;
        CData/*5:0*/ tb_cmd__DOT__dut__DOT__core__DOT__yb_wa;
        CData/*7:0*/ tb_cmd__DOT__dut__DOT__core__DOT__a_ra;
        CData/*6:0*/ tb_cmd__DOT__dut__DOT__core__DOT__pst_ra;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__core__DOT__mac_v;
        CData/*4:0*/ tb_cmd__DOT__dut__DOT__core__DOT__s2;
        CData/*4:0*/ tb_cmd__DOT__dut__DOT__core__DOT__s3;
        CData/*4:0*/ tb_cmd__DOT__dut__DOT__core__DOT__s4;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__core__DOT__sg4;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__core__DOT__sp5;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__core__DOT__sq5;
        CData/*0:0*/ tb_cmd__DOT__dut__DOT__core__DOT__pipe_empty;
        CData/*6:0*/ tb_cmd__DOT__dut__DOT__core__DOT____VdfgRegularize_hc60b7021_0_3;
        CData/*0:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__ovl__0__Vfuncout;
        CData/*0:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__ovl__1__Vfuncout;
        CData/*0:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__ovl__2__Vfuncout;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb_cmd__DOT__clk__0;
        CData/*0:0*/ __VactContinue;
        SData/*15:0*/ tb_cmd__DOT__last_code;
        SData/*15:0*/ tb_cmd__DOT__dut__DOT__code;
        SData/*15:0*/ tb_cmd__DOT__dut__DOT__c_data;
        SData/*15:0*/ tb_cmd__DOT__dut__DOT__fcode;
        SData/*8:0*/ tb_cmd__DOT__dut__DOT__core__DOT__g_base;
        SData/*8:0*/ tb_cmd__DOT__dut__DOT__core__DOT__len;
        SData/*8:0*/ tb_cmd__DOT__dut__DOT__core__DOT__j;
        SData/*8:0*/ tb_cmd__DOT__dut__DOT__core__DOT__nrows;
        SData/*8:0*/ tb_cmd__DOT__dut__DOT__core__DOT__a;
        SData/*12:0*/ tb_cmd__DOT__dut__DOT__core__DOT__wptr;
        SData/*8:0*/ tb_cmd__DOT__dut__DOT__core__DOT__n;
        SData/*8:0*/ tb_cmd__DOT__dut__DOT__core__DOT__sbase;
        SData/*8:0*/ tb_cmd__DOT__dut__DOT__core__DOT__pi;
        SData/*8:0*/ tb_cmd__DOT__dut__DOT__core__DOT__pcnt;
        SData/*8:0*/ tb_cmd__DOT__dut__DOT__core__DOT__R1;
        SData/*8:0*/ tb_cmd__DOT__dut__DOT__core__DOT__R2;
        SData/*8:0*/ tb_cmd__DOT__dut__DOT__core__DOT__R3;
        SData/*8:0*/ tb_cmd__DOT__dut__DOT__core__DOT__R4;
        SData/*8:0*/ tb_cmd__DOT__dut__DOT__core__DOT__R5;
        SData/*8:0*/ tb_cmd__DOT__dut__DOT__core__DOT__R6;
        SData/*8:0*/ tb_cmd__DOT__dut__DOT__core__DOT__Ri;
        SData/*8:0*/ tb_cmd__DOT__dut__DOT__core__DOT__ra;
        SData/*8:0*/ tb_cmd__DOT__dut__DOT__core__DOT__a1;
        SData/*8:0*/ tb_cmd__DOT__dut__DOT__core__DOT__a2;
        SData/*8:0*/ tb_cmd__DOT__dut__DOT__core__DOT__a3;
        SData/*8:0*/ tb_cmd__DOT__dut__DOT__core__DOT__a4;
        SData/*8:0*/ tb_cmd__DOT__dut__DOT__core__DOT__a5;
        SData/*8:0*/ tb_cmd__DOT__dut__DOT__core__DOT__a6;
        SData/*8:0*/ tb_cmd__DOT__dut__DOT__core__DOT__a7;
        SData/*8:0*/ tb_cmd__DOT__dut__DOT__core__DOT__a8;
        SData/*15:0*/ tb_cmd__DOT__dut__DOT__core__DOT__aa_rd;
        SData/*15:0*/ tb_cmd__DOT__dut__DOT__core__DOT__ab_rd;
        SData/*15:0*/ tb_cmd__DOT__dut__DOT__core__DOT__yb_rd;
        SData/*15:0*/ tb_cmd__DOT__dut__DOT__core__DOT__aa_wd;
        SData/*15:0*/ tb_cmd__DOT__dut__DOT__core__DOT__ab_wd;
        SData/*15:0*/ tb_cmd__DOT__dut__DOT__core__DOT__yb_wd;
        SData/*15:0*/ tb_cmd__DOT__dut__DOT__core__DOT__a_rd;
        SData/*15:0*/ tb_cmd__DOT__dut__DOT__core__DOT__m2;
        SData/*15:0*/ tb_cmd__DOT__dut__DOT__core__DOT__yb2;
        SData/*15:0*/ tb_cmd__DOT__dut__DOT__core__DOT__yb3;
        SData/*15:0*/ tb_cmd__DOT__dut__DOT__core__DOT__yb4;
        SData/*15:0*/ tb_cmd__DOT__dut__DOT__core__DOT__yb5;
    };
    struct {
        SData/*15:0*/ tb_cmd__DOT__dut__DOT__core__DOT__y6;
        SData/*15:0*/ tb_cmd__DOT__dut__DOT__core__DOT__y5;
        SData/*15:0*/ tb_cmd__DOT__dut__DOT__core__DOT__o5;
        SData/*15:0*/ tb_cmd__DOT__dut__DOT__core__DOT__ar2;
        SData/*15:0*/ tb_cmd__DOT__dut__DOT__core__DOT__ai2;
        SData/*15:0*/ tb_cmd__DOT__dut__DOT__core__DOT__p2_;
        SData/*15:0*/ tb_cmd__DOT__dut__DOT__core__DOT__q2_;
        SData/*8:0*/ tb_cmd__DOT__dut__DOT__core__DOT__ep2;
        SData/*8:0*/ tb_cmd__DOT__dut__DOT__core__DOT__eq2;
        SData/*8:0*/ tb_cmd__DOT__dut__DOT__core__DOT__ep3;
        SData/*8:0*/ tb_cmd__DOT__dut__DOT__core__DOT__eq3;
        SData/*15:0*/ tb_cmd__DOT__dut__DOT__core__DOT__p6;
        SData/*15:0*/ tb_cmd__DOT__dut__DOT__core__DOT__q6;
        SData/*15:0*/ tb_cmd__DOT__dut__DOT__core__DOT__p7;
        SData/*15:0*/ tb_cmd__DOT__dut__DOT__core__DOT__q7;
        SData/*15:0*/ tb_cmd__DOT__dut__DOT__core__DOT__q8;
        SData/*8:0*/ tb_cmd__DOT__dut__DOT__core__DOT__ep7;
        SData/*8:0*/ tb_cmd__DOT__dut__DOT__core__DOT__eq7;
        SData/*15:0*/ tb_cmd__DOT__dut__DOT__core__DOT__u_ab__DOT____Vlvbound_he99220f4__0;
        SData/*15:0*/ tb_cmd__DOT__dut__DOT__core__DOT__u_ab__DOT____Vlvbound_h7417f526__0;
        IData/*31:0*/ tb_cmd__DOT__ndb;
        IData/*31:0*/ tb_cmd__DOT__di;
        IData/*31:0*/ tb_cmd__DOT__fd;
        IData/*31:0*/ tb_cmd__DOT__bp;
        IData/*31:0*/ tb_cmd__DOT__gap;
        IData/*31:0*/ tb_cmd__DOT__cyc;
        IData/*31:0*/ tb_cmd__DOT__since;
        VlWide<32>/*1023:0*/ tb_cmd__DOT__mf;
        VlWide<32>/*1023:0*/ tb_cmd__DOT__df;
        VlWide<32>/*1023:0*/ tb_cmd__DOT__lf;
        IData/*31:0*/ tb_cmd__DOT__lfsr;
        VlWide<16>/*511:0*/ tb_cmd__DOT__dut__DOT__d;
        IData/*31:0*/ tb_cmd__DOT__dut__DOT__seq;
        IData/*31:0*/ tb_cmd__DOT__dut__DOT__in_len;
        IData/*31:0*/ tb_cmd__DOT__dut__DOT__win_len;
        IData/*31:0*/ tb_cmd__DOT__dut__DOT__rem;
        IData/*31:0*/ tb_cmd__DOT__dut__DOT__nwin;
        IData/*31:0*/ tb_cmd__DOT__dut__DOT__last_seq;
        IData/*31:0*/ tb_cmd__DOT__dut__DOT__wpos;
        IData/*31:0*/ tb_cmd__DOT__dut__DOT__cur_win;
        IData/*31:0*/ tb_cmd__DOT__dut__DOT__c_out_data;
        IData/*31:0*/ tb_cmd__DOT__dut__DOT__fed;
        IData/*31:0*/ tb_cmd__DOT__dut__DOT__wins;
        IData/*31:0*/ tb_cmd__DOT__dut__DOT__need_w;
        IData/*31:0*/ tb_cmd__DOT__dut__DOT__core__DOT__wcnt;
        IData/*31:0*/ tb_cmd__DOT__dut__DOT__core__DOT__w_rd;
        VlWide<3>/*71:0*/ tb_cmd__DOT__dut__DOT__core__DOT__pbf_rd;
        VlWide<4>/*105:0*/ tb_cmd__DOT__dut__DOT__core__DOT__po_rd;
        IData/*31:0*/ tb_cmd__DOT__dut__DOT__core__DOT__bh_rd;
        IData/*31:0*/ tb_cmd__DOT__dut__DOT__core__DOT__x1;
        IData/*25:0*/ tb_cmd__DOT__dut__DOT__core__DOT__ym6;
        IData/*31:0*/ tb_cmd__DOT__dut__DOT__core__DOT__m1;
        IData/*31:0*/ tb_cmd__DOT__dut__DOT__core__DOT__m2_;
        IData/*31:0*/ tb_cmd__DOT__dut__DOT__core__DOT__m3;
        IData/*31:0*/ tb_cmd__DOT__dut__DOT__core__DOT__m4;
        IData/*31:0*/ tb_cmd__DOT__dut__DOT__core__DOT__u_w__DOT____Vlvbound_h38b217f2__0;
        VlWide<3>/*64:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__ovl__0__a0;
        VlWide<3>/*64:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__ovl__0__a1;
        VlWide<3>/*64:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__ovl__0__b0;
        VlWide<3>/*64:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__ovl__0__b1;
        VlWide<3>/*64:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__ovl__1__a0;
        VlWide<3>/*64:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__ovl__1__a1;
        VlWide<3>/*64:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__ovl__1__b0;
        VlWide<3>/*64:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__ovl__1__b1;
    };
    struct {
        VlWide<3>/*64:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__ovl__2__a0;
        VlWide<3>/*64:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__ovl__2__a1;
        VlWide<3>/*64:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__ovl__2__b0;
        VlWide<3>/*64:0*/ __Vfunc_tb_cmd__DOT__dut__DOT__ovl__2__b1;
        IData/*31:0*/ __VactIterCount;
        QData/*63:0*/ tb_cmd__DOT__db_addr;
        QData/*63:0*/ tb_cmd__DOT__mem_addr;
        QData/*63:0*/ tb_cmd__DOT__mem_wdata;
        QData/*63:0*/ tb_cmd__DOT__mem_rdata;
        QData/*63:0*/ tb_cmd__DOT__raddr;
        QData/*63:0*/ tb_cmd__DOT__dut__DOT__daddr;
        QData/*63:0*/ tb_cmd__DOT__dut__DOT__in_addr;
        QData/*63:0*/ tb_cmd__DOT__dut__DOT__out_addr;
        QData/*63:0*/ tb_cmd__DOT__dut__DOT__st_addr;
        QData/*32:0*/ tb_cmd__DOT__dut__DOT__dq;
        QData/*32:0*/ tb_cmd__DOT__dut__DOT__dr;
        QData/*33:0*/ tb_cmd__DOT__dut__DOT__dt;
        QData/*63:0*/ tb_cmd__DOT__dut__DOT__cyc;
        QData/*63:0*/ tb_cmd__DOT__dut__DOT__ns;
        QData/*63:0*/ tb_cmd__DOT__dut__DOT__rbuf;
        QData/*63:0*/ tb_cmd__DOT__dut__DOT__wbuf;
        QData/*52:0*/ tb_cmd__DOT__dut__DOT__core__DOT__pst_rd;
        QData/*49:0*/ tb_cmd__DOT__dut__DOT__core__DOT__s_rd;
        QData/*35:0*/ tb_cmd__DOT__dut__DOT__core__DOT__ubr_rd;
        QData/*35:0*/ tb_cmd__DOT__dut__DOT__core__DOT__ubi_rd;
        QData/*49:0*/ tb_cmd__DOT__dut__DOT__core__DOT__s_wd;
        QData/*35:0*/ tb_cmd__DOT__dut__DOT__core__DOT__ub_wd;
        QData/*39:0*/ tb_cmd__DOT__dut__DOT__core__DOT__x2;
        QData/*56:0*/ tb_cmd__DOT__dut__DOT__core__DOT__p3;
        QData/*56:0*/ tb_cmd__DOT__dut__DOT__core__DOT__mag4;
        QData/*39:0*/ tb_cmd__DOT__dut__DOT__core__DOT__res5;
        QData/*35:0*/ tb_cmd__DOT__dut__DOT__core__DOT__bfr2;
        QData/*35:0*/ tb_cmd__DOT__dut__DOT__core__DOT__bfi2;
        QData/*35:0*/ tb_cmd__DOT__dut__DOT__core__DOT__ur2;
        QData/*35:0*/ tb_cmd__DOT__dut__DOT__core__DOT__ui2;
        QData/*35:0*/ tb_cmd__DOT__dut__DOT__core__DOT__bfr3;
        QData/*35:0*/ tb_cmd__DOT__dut__DOT__core__DOT__bfi3;
        QData/*35:0*/ tb_cmd__DOT__dut__DOT__core__DOT__ur3;
        QData/*35:0*/ tb_cmd__DOT__dut__DOT__core__DOT__ui3;
        QData/*39:0*/ tb_cmd__DOT__dut__DOT__core__DOT__Tp4;
        QData/*39:0*/ tb_cmd__DOT__dut__DOT__core__DOT__Tq4;
        QData/*39:0*/ tb_cmd__DOT__dut__DOT__core__DOT__Tp5;
        QData/*39:0*/ tb_cmd__DOT__dut__DOT__core__DOT__Tq5;
        QData/*39:0*/ tb_cmd__DOT__dut__DOT__core__DOT__Tp6;
        QData/*39:0*/ tb_cmd__DOT__dut__DOT__core__DOT__Tq6;
        QData/*39:0*/ tb_cmd__DOT__dut__DOT__core__DOT__mp5;
        QData/*39:0*/ tb_cmd__DOT__dut__DOT__core__DOT__mq5;
        QData/*39:0*/ tb_cmd__DOT__dut__DOT__core__DOT____VdfgRegularize_hc60b7021_5_0;
        VlUnpacked<QData/*63:0*/, 524288> tb_cmd__DOT__mem;
        VlUnpacked<VlWide<3>/*95:0*/, 256> tb_cmd__DOT__dbl;
        VlUnpacked<IData/*31:0*/, 4> tb_cmd__DOT__dut__DOT__core__DOT__acc;
        VlUnpacked<IData/*31:0*/, 4> tb_cmd__DOT__dut__DOT__core__DOT__snap;
        VlUnpacked<IData/*31:0*/, 64> tb_cmd__DOT__dut__DOT__core__DOT__pacc;
        VlUnpacked<IData/*31:0*/, 2002> tb_cmd__DOT__dut__DOT__core__DOT__u_w__DOT__m;
        VlUnpacked<SData/*15:0*/, 128> tb_cmd__DOT__dut__DOT__core__DOT__u_aa__DOT__m;
        VlUnpacked<SData/*15:0*/, 192> tb_cmd__DOT__dut__DOT__core__DOT__u_ab__DOT__m;
        VlUnpacked<QData/*52:0*/, 64> tb_cmd__DOT__dut__DOT__core__DOT__u_pst__DOT__m;
        VlUnpacked<VlWide<3>/*71:0*/, 64> tb_cmd__DOT__dut__DOT__core__DOT__u_pbf__DOT__m;
        VlUnpacked<VlWide<4>/*105:0*/, 128> tb_cmd__DOT__dut__DOT__core__DOT__u_po__DOT__m;
        VlUnpacked<IData/*31:0*/, 64> tb_cmd__DOT__dut__DOT__core__DOT__u_bh__DOT__m;
        VlUnpacked<QData/*49:0*/, 64> tb_cmd__DOT__dut__DOT__core__DOT__u_s__DOT__m;
        VlUnpacked<QData/*35:0*/, 64> tb_cmd__DOT__dut__DOT__core__DOT__u_ubr__DOT__m;
        VlUnpacked<QData/*35:0*/, 64> tb_cmd__DOT__dut__DOT__core__DOT__u_ubi__DOT__m;
        VlUnpacked<SData/*15:0*/, 64> tb_cmd__DOT__dut__DOT__core__DOT__u_yb__DOT__m;
    };
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h59b544fb__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<2> __VactTriggered;
    VlTriggerVec<2> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_cmd__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_cmd___024root(Vtb_cmd__Syms* symsp, const char* v__name);
    ~Vtb_cmd___024root();
    VL_UNCOPYABLE(Vtb_cmd___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
