// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmcu_v1.h for the primary calling header

#include "Vmcu_v1__pch.h"
#include "Vmcu_v1___024root.h"

VlCoroutine Vmcu_v1___024root___eval_initial__TOP__Vtiming__0(Vmcu_v1___024root* vlSelf);

void Vmcu_v1___024root___eval_initial(Vmcu_v1___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmcu_v1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmcu_v1___024root___eval_initial\n"); );
    // Body
    Vmcu_v1___024root___eval_initial__TOP__Vtiming__0(vlSelf);
}

VL_INLINE_OPT void Vmcu_v1___024root___act_sequent__TOP__0(Vmcu_v1___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmcu_v1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmcu_v1___024root___act_sequent__TOP__0\n"); );
    // Init
    QData/*63:0*/ mcu_v1_tb__DOT__UUT__DOT__M;
    mcu_v1_tb__DOT__UUT__DOT__M = 0;
    IData/*31:0*/ mcu_v1_tb__DOT__UUT__DOT__Q;
    mcu_v1_tb__DOT__UUT__DOT__Q = 0;
    // Body
    vlSelf->mcu_v1_tb__DOT__UUT__DOT__Result = 0ULL;
    mcu_v1_tb__DOT__UUT__DOT__M = (QData)((IData)(vlSelf->mcu_v1_tb__DOT__in_dataA));
    mcu_v1_tb__DOT__UUT__DOT__Q = vlSelf->mcu_v1_tb__DOT__in_dataB;
    if (vlSelf->mcu_v1_tb__DOT__sStart) {
        vlSelf->mcu_v1_tb__DOT__UUT__DOT__count = 0U;
        while ((((0x1fU > (IData)(vlSelf->mcu_v1_tb__DOT__UUT__DOT__count)) 
                 & (0U != mcu_v1_tb__DOT__UUT__DOT__Q)) 
                & (0ULL != mcu_v1_tb__DOT__UUT__DOT__M))) {
            if ((1U & mcu_v1_tb__DOT__UUT__DOT__Q)) {
                vlSelf->mcu_v1_tb__DOT__UUT__DOT__Result 
                    = (vlSelf->mcu_v1_tb__DOT__UUT__DOT__Result 
                       + mcu_v1_tb__DOT__UUT__DOT__M);
            }
            mcu_v1_tb__DOT__UUT__DOT__M = VL_SHIFTL_QQI(64,64,32, mcu_v1_tb__DOT__UUT__DOT__M, 1U);
            mcu_v1_tb__DOT__UUT__DOT__Q = VL_SHIFTR_III(32,32,32, mcu_v1_tb__DOT__UUT__DOT__Q, 1U);
            vlSelf->mcu_v1_tb__DOT__UUT__DOT__count 
                = (0x1fU & ((IData)(1U) + (IData)(vlSelf->mcu_v1_tb__DOT__UUT__DOT__count)));
        }
    }
}

void Vmcu_v1___024root___eval_act(Vmcu_v1___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmcu_v1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmcu_v1___024root___eval_act\n"); );
    // Body
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        Vmcu_v1___024root___act_sequent__TOP__0(vlSelf);
    }
}

void Vmcu_v1___024root___eval_nba(Vmcu_v1___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmcu_v1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmcu_v1___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vmcu_v1___024root___act_sequent__TOP__0(vlSelf);
    }
}

void Vmcu_v1___024root___timing_resume(Vmcu_v1___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmcu_v1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmcu_v1___024root___timing_resume\n"); );
    // Body
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VdlySched.resume();
    }
}

void Vmcu_v1___024root___eval_triggers__act(Vmcu_v1___024root* vlSelf);

bool Vmcu_v1___024root___eval_phase__act(Vmcu_v1___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmcu_v1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmcu_v1___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<1> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vmcu_v1___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vmcu_v1___024root___timing_resume(vlSelf);
        Vmcu_v1___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vmcu_v1___024root___eval_phase__nba(Vmcu_v1___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmcu_v1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmcu_v1___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vmcu_v1___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmcu_v1___024root___dump_triggers__nba(Vmcu_v1___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vmcu_v1___024root___dump_triggers__act(Vmcu_v1___024root* vlSelf);
#endif  // VL_DEBUG

void Vmcu_v1___024root___eval(Vmcu_v1___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmcu_v1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmcu_v1___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vmcu_v1___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("mcu_v1_tb.sv", 3, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vmcu_v1___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("mcu_v1_tb.sv", 3, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vmcu_v1___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vmcu_v1___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vmcu_v1___024root___eval_debug_assertions(Vmcu_v1___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmcu_v1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmcu_v1___024root___eval_debug_assertions\n"); );
}
#endif  // VL_DEBUG
