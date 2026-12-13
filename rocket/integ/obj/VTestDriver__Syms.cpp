// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "VTestDriver__pch.h"
#include "VTestDriver.h"
#include "VTestDriver___024root.h"
#include "VTestDriver___024unit.h"

// FUNCTIONS
VTestDriver__Syms::~VTestDriver__Syms()
{

    // Tear down scope hierarchy

}

VTestDriver__Syms::VTestDriver__Syms(VerilatedContext* contextp, const char* namep, VTestDriver* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
    , TOP____024unit{this, Verilated::catName(namep, "$unit")}
{
        // Check resources
        Verilated::stackCheck(543791);
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    TOP.__PVT____024unit = &TOP____024unit;
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    TOP____024unit.__Vconfigure(true);
    // Setup scopes
    __Vscope_TestDriver.configure(this, name(), "TestDriver", "TestDriver", "<null>", -9, VerilatedScope::SCOPE_OTHER);

    // Set up scope hierarchy

    // Setup export functions
    for (int __Vfinal = 0; __Vfinal < 2; ++__Vfinal) {
    }
}
