// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmcu_v1.h for the primary calling header

#include "Vmcu_v1__pch.h"
#include "Vmcu_v1__Syms.h"
#include "Vmcu_v1___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmcu_v1___024root___dump_triggers__stl(Vmcu_v1___024root* vlSelf);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vmcu_v1___024root___eval_triggers__stl(Vmcu_v1___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmcu_v1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmcu_v1___024root___eval_triggers__stl\n"); );
    // Body
    vlSelf->__VstlTriggered.set(0U, (IData)(vlSelf->__VstlFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vmcu_v1___024root___dump_triggers__stl(vlSelf);
    }
#endif
}
