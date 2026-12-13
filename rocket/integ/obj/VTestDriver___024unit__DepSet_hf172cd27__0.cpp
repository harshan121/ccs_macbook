// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTestDriver.h for the primary calling header

#include "VTestDriver__pch.h"
#include "VTestDriver__Syms.h"
#include "VTestDriver___024unit.h"

extern "C" int jtag_tick(svBit* jtag_TCK, svBit* jtag_TMS, svBit* jtag_TDI, svBit* jtag_TRSTn, svBit jtag_TDO);

VL_INLINE_OPT void VTestDriver___024unit____Vdpiimwrap_jtag_tick_TOP____024unit(CData/*0:0*/ &jtag_TCK, CData/*0:0*/ &jtag_TMS, CData/*0:0*/ &jtag_TDI, CData/*0:0*/ &jtag_TRSTn, CData/*0:0*/ jtag_TDO, IData/*31:0*/ &jtag_tick__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VTestDriver___024unit____Vdpiimwrap_jtag_tick_TOP____024unit\n"); );
    // Body
    svBit jtag_TCK__Vcvt;
    svBit jtag_TMS__Vcvt;
    svBit jtag_TDI__Vcvt;
    svBit jtag_TRSTn__Vcvt;
    svBit jtag_TDO__Vcvt;
    for (size_t jtag_TDO__Vidx = 0; jtag_TDO__Vidx < 1; ++jtag_TDO__Vidx) jtag_TDO__Vcvt = jtag_TDO;
    int jtag_tick__Vfuncrtn__Vcvt;
    jtag_tick__Vfuncrtn__Vcvt = jtag_tick(&jtag_TCK__Vcvt, &jtag_TMS__Vcvt, &jtag_TDI__Vcvt, &jtag_TRSTn__Vcvt, jtag_TDO__Vcvt);
    jtag_TCK = (1U & jtag_TCK__Vcvt);
    jtag_TMS = (1U & jtag_TMS__Vcvt);
    jtag_TDI = (1U & jtag_TDI__Vcvt);
    jtag_TRSTn = (1U & jtag_TRSTn__Vcvt);
    jtag_tick__Vfuncrtn = jtag_tick__Vfuncrtn__Vcvt;
}

extern "C" void uart_init(const char* filename, int uartno, int forcepty);

VL_INLINE_OPT void VTestDriver___024unit____Vdpiimwrap_uart_init_TOP____024unit(std::string filename, IData/*31:0*/ uartno, IData/*31:0*/ forcepty) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VTestDriver___024unit____Vdpiimwrap_uart_init_TOP____024unit\n"); );
    // Body
    const char* filename__Vcvt;
    for (size_t filename__Vidx = 0; filename__Vidx < 1; ++filename__Vidx) filename__Vcvt = filename.c_str();
    int uartno__Vcvt;
    for (size_t uartno__Vidx = 0; uartno__Vidx < 1; ++uartno__Vidx) uartno__Vcvt = uartno;
    int forcepty__Vcvt;
    for (size_t forcepty__Vidx = 0; forcepty__Vidx < 1; ++forcepty__Vidx) forcepty__Vcvt = forcepty;
    uart_init(filename__Vcvt, uartno__Vcvt, forcepty__Vcvt);
}

extern "C" void uart_tick(int uartno, svBit serial_out_valid, svBit* serial_out_ready, char serial_out_bits, svBit* serial_in_valid, svBit serial_in_ready, char* serial_in_bits);

VL_INLINE_OPT void VTestDriver___024unit____Vdpiimwrap_uart_tick_TOP____024unit(IData/*31:0*/ uartno, CData/*0:0*/ serial_out_valid, CData/*0:0*/ &serial_out_ready, CData/*7:0*/ serial_out_bits, CData/*0:0*/ &serial_in_valid, CData/*0:0*/ serial_in_ready, CData/*7:0*/ &serial_in_bits) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VTestDriver___024unit____Vdpiimwrap_uart_tick_TOP____024unit\n"); );
    // Body
    int uartno__Vcvt;
    for (size_t uartno__Vidx = 0; uartno__Vidx < 1; ++uartno__Vidx) uartno__Vcvt = uartno;
    svBit serial_out_valid__Vcvt;
    for (size_t serial_out_valid__Vidx = 0; serial_out_valid__Vidx < 1; ++serial_out_valid__Vidx) serial_out_valid__Vcvt = serial_out_valid;
    svBit serial_out_ready__Vcvt;
    char serial_out_bits__Vcvt;
    for (size_t serial_out_bits__Vidx = 0; serial_out_bits__Vidx < 1; ++serial_out_bits__Vidx) serial_out_bits__Vcvt = serial_out_bits;
    svBit serial_in_valid__Vcvt;
    svBit serial_in_ready__Vcvt;
    for (size_t serial_in_ready__Vidx = 0; serial_in_ready__Vidx < 1; ++serial_in_ready__Vidx) serial_in_ready__Vcvt = serial_in_ready;
    char serial_in_bits__Vcvt;
    uart_tick(uartno__Vcvt, serial_out_valid__Vcvt, &serial_out_ready__Vcvt, serial_out_bits__Vcvt, &serial_in_valid__Vcvt, serial_in_ready__Vcvt, &serial_in_bits__Vcvt);
    serial_out_ready = (1U & serial_out_ready__Vcvt);
    serial_in_valid = (1U & serial_in_valid__Vcvt);
    serial_in_bits = (0xffU & serial_in_bits__Vcvt);
}
