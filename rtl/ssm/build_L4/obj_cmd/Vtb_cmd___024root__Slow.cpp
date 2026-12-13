// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_cmd.h for the primary calling header

#include "Vtb_cmd__pch.h"
#include "Vtb_cmd__Syms.h"
#include "Vtb_cmd___024root.h"

void Vtb_cmd___024root___ctor_var_reset(Vtb_cmd___024root* vlSelf);

Vtb_cmd___024root::Vtb_cmd___024root(Vtb_cmd__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_cmd___024root___ctor_var_reset(this);
}

void Vtb_cmd___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vtb_cmd___024root::~Vtb_cmd___024root() {
}
