// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb_ssm__pch.h"

//============================================================
// Constructors

Vtb_ssm::Vtb_ssm(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtb_ssm__Syms(contextp(), _vcname__, this)}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vtb_ssm::Vtb_ssm(const char* _vcname__)
    : Vtb_ssm(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtb_ssm::~Vtb_ssm() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtb_ssm___024root___eval_debug_assertions(Vtb_ssm___024root* vlSelf);
#endif  // VL_DEBUG
void Vtb_ssm___024root___eval_static(Vtb_ssm___024root* vlSelf);
void Vtb_ssm___024root___eval_initial(Vtb_ssm___024root* vlSelf);
void Vtb_ssm___024root___eval_settle(Vtb_ssm___024root* vlSelf);
void Vtb_ssm___024root___eval(Vtb_ssm___024root* vlSelf);

void Vtb_ssm::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtb_ssm::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vtb_ssm___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vtb_ssm___024root___eval_static(&(vlSymsp->TOP));
        Vtb_ssm___024root___eval_initial(&(vlSymsp->TOP));
        Vtb_ssm___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vtb_ssm___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vtb_ssm::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty(); }

uint64_t Vtb_ssm::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtb_ssm::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vtb_ssm___024root___eval_final(Vtb_ssm___024root* vlSelf);

VL_ATTR_COLD void Vtb_ssm::final() {
    Vtb_ssm___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtb_ssm::hierName() const { return vlSymsp->name(); }
const char* Vtb_ssm::modelName() const { return "Vtb_ssm"; }
unsigned Vtb_ssm::threads() const { return 1; }
void Vtb_ssm::prepareClone() const { contextp()->prepareClone(); }
void Vtb_ssm::atClone() const {
    contextp()->threadPoolpOnClone();
}
