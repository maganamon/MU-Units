// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VMCU_V1__SYMS_H_
#define VERILATED_VMCU_V1__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vmcu_v1.h"

// INCLUDE MODULE CLASSES
#include "Vmcu_v1___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vmcu_v1__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vmcu_v1* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vmcu_v1___024root              TOP;

    // CONSTRUCTORS
    Vmcu_v1__Syms(VerilatedContext* contextp, const char* namep, Vmcu_v1* modelp);
    ~Vmcu_v1__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
