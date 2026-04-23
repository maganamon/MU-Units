// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vmcu_v1__pch.h"
#include "Vmcu_v1.h"
#include "Vmcu_v1___024root.h"

// FUNCTIONS
Vmcu_v1__Syms::~Vmcu_v1__Syms()
{
}

Vmcu_v1__Syms::Vmcu_v1__Syms(VerilatedContext* contextp, const char* namep, Vmcu_v1* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
{
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
}
