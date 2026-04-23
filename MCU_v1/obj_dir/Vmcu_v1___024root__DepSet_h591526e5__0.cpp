// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmcu_v1.h for the primary calling header

#include "Vmcu_v1__pch.h"
#include "Vmcu_v1__Syms.h"
#include "Vmcu_v1___024root.h"

VL_INLINE_OPT VlCoroutine Vmcu_v1___024root___eval_initial__TOP__Vtiming__0(Vmcu_v1___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmcu_v1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmcu_v1___024root___eval_initial__TOP__Vtiming__0\n"); );
    // Body
    vlSymsp->_vm_contextp__->dumpfile(std::string{"wave.vcd"});
    VL_PRINTF_MT("-Info: mcu_v1_tb.sv:20: $dumpvar ignored, as Verilated without --trace\n");
    vlSelf->mcu_v1_tb__DOT__in_dataA = 0U;
    vlSelf->mcu_v1_tb__DOT__in_dataB = 0U;
    vlSelf->mcu_v1_tb__DOT__sStart = 0U;
    co_await vlSelf->__VdlySched.delay(0x2710ULL, nullptr, 
                                       "mcu_v1_tb.sv", 
                                       25);
    vlSelf->mcu_v1_tb__DOT__in_dataA = 0xdU;
    vlSelf->mcu_v1_tb__DOT__in_dataB = 7U;
    vlSelf->mcu_v1_tb__DOT__sStart = 1U;
    co_await vlSelf->__VdlySched.delay(0x2710ULL, nullptr, 
                                       "mcu_v1_tb.sv", 
                                       30);
    vlSelf->mcu_v1_tb__DOT__sStart = 0U;
    VL_WRITEF("A = %10#\nB = %10#\nA * B = %20#\n",
              32,vlSelf->mcu_v1_tb__DOT__in_dataA,32,
              vlSelf->mcu_v1_tb__DOT__in_dataB,64,vlSelf->mcu_v1_tb__DOT__UUT__DOT__Result);
    co_await vlSelf->__VdlySched.delay(0x2710ULL, nullptr, 
                                       "mcu_v1_tb.sv", 
                                       39);
    vlSelf->mcu_v1_tb__DOT__in_dataA = 0x1194U;
    vlSelf->mcu_v1_tb__DOT__in_dataB = 0x14dU;
    vlSelf->mcu_v1_tb__DOT__sStart = 1U;
    co_await vlSelf->__VdlySched.delay(0x2710ULL, nullptr, 
                                       "mcu_v1_tb.sv", 
                                       43);
    vlSelf->mcu_v1_tb__DOT__sStart = 0U;
    VL_WRITEF("A = %10#\nB = %10#\nA * B = %20#\n",
              32,vlSelf->mcu_v1_tb__DOT__in_dataA,32,
              vlSelf->mcu_v1_tb__DOT__in_dataB,64,vlSelf->mcu_v1_tb__DOT__UUT__DOT__Result);
    co_await vlSelf->__VdlySched.delay(0x2710ULL, nullptr, 
                                       "mcu_v1_tb.sv", 
                                       52);
    VL_FINISH_MT("mcu_v1_tb.sv", 63, "");
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmcu_v1___024root___dump_triggers__act(Vmcu_v1___024root* vlSelf);
#endif  // VL_DEBUG

void Vmcu_v1___024root___eval_triggers__act(Vmcu_v1___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmcu_v1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmcu_v1___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, vlSelf->__VdlySched.awaitingCurrentTime());
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vmcu_v1___024root___dump_triggers__act(vlSelf);
    }
#endif
}
