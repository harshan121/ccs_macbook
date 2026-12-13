// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_ssm.h for the primary calling header

#include "Vtb_ssm__pch.h"
#include "Vtb_ssm__Syms.h"
#include "Vtb_ssm___024root.h"

void Vtb_ssm___024root___ctor_var_reset(Vtb_ssm___024root* vlSelf);

Vtb_ssm___024root::Vtb_ssm___024root(Vtb_ssm__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_ssm___024root___ctor_var_reset(this);
}

void Vtb_ssm___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vtb_ssm___024root::~Vtb_ssm___024root() {
}
