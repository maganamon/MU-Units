// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vmcu_v1.h for the primary calling header

#ifndef VERILATED_VMCU_V1___024ROOT_H_
#define VERILATED_VMCU_V1___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vmcu_v1__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vmcu_v1___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ mcu_v1_tb__DOT__sStart;
    CData/*4:0*/ mcu_v1_tb__DOT__UUT__DOT__count;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ mcu_v1_tb__DOT__in_dataA;
    IData/*31:0*/ mcu_v1_tb__DOT__in_dataB;
    IData/*31:0*/ __VactIterCount;
    QData/*63:0*/ mcu_v1_tb__DOT__UUT__DOT__Result;
    VlDelayScheduler __VdlySched;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vmcu_v1__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vmcu_v1___024root(Vmcu_v1__Syms* symsp, const char* v__name);
    ~Vmcu_v1___024root();
    VL_UNCOPYABLE(Vmcu_v1___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
