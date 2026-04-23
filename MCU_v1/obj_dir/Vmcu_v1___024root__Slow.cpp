// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmcu_v1.h for the primary calling header

#include "Vmcu_v1__pch.h"
#include "Vmcu_v1__Syms.h"
#include "Vmcu_v1___024root.h"

void Vmcu_v1___024root___ctor_var_reset(Vmcu_v1___024root* vlSelf);

Vmcu_v1___024root::Vmcu_v1___024root(Vmcu_v1__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vmcu_v1___024root___ctor_var_reset(this);
}

void Vmcu_v1___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vmcu_v1___024root::~Vmcu_v1___024root() {
}
