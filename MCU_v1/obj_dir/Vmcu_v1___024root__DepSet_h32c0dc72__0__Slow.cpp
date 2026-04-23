// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmcu_v1.h for the primary calling header

#include "Vmcu_v1__pch.h"
#include "Vmcu_v1___024root.h"

VL_ATTR_COLD void Vmcu_v1___024root___eval_static(Vmcu_v1___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmcu_v1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmcu_v1___024root___eval_static\n"); );
}

VL_ATTR_COLD void Vmcu_v1___024root___eval_final(Vmcu_v1___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmcu_v1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmcu_v1___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmcu_v1___024root___dump_triggers__stl(Vmcu_v1___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vmcu_v1___024root___eval_phase__stl(Vmcu_v1___024root* vlSelf);

VL_ATTR_COLD void Vmcu_v1___024root___eval_settle(Vmcu_v1___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmcu_v1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmcu_v1___024root___eval_settle\n"); );
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelf->__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            Vmcu_v1___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("mcu_v1_tb.sv", 3, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vmcu_v1___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmcu_v1___024root___dump_triggers__stl(Vmcu_v1___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmcu_v1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmcu_v1___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

void Vmcu_v1___024root___act_sequent__TOP__0(Vmcu_v1___024root* vlSelf);

VL_ATTR_COLD void Vmcu_v1___024root___eval_stl(Vmcu_v1___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmcu_v1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmcu_v1___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vmcu_v1___024root___act_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void Vmcu_v1___024root___eval_triggers__stl(Vmcu_v1___024root* vlSelf);

VL_ATTR_COLD bool Vmcu_v1___024root___eval_phase__stl(Vmcu_v1___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmcu_v1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmcu_v1___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vmcu_v1___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        Vmcu_v1___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmcu_v1___024root___dump_triggers__act(Vmcu_v1___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmcu_v1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmcu_v1___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmcu_v1___024root___dump_triggers__nba(Vmcu_v1___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmcu_v1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmcu_v1___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vmcu_v1___024root___ctor_var_reset(Vmcu_v1___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmcu_v1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmcu_v1___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->mcu_v1_tb__DOT__in_dataA = VL_RAND_RESET_I(32);
    vlSelf->mcu_v1_tb__DOT__in_dataB = VL_RAND_RESET_I(32);
    vlSelf->mcu_v1_tb__DOT__sStart = VL_RAND_RESET_I(1);
    vlSelf->mcu_v1_tb__DOT__UUT__DOT__Result = VL_RAND_RESET_Q(64);
    vlSelf->mcu_v1_tb__DOT__UUT__DOT__count = VL_RAND_RESET_I(5);
    }
