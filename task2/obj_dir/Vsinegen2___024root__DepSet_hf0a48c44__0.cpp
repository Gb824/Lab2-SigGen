// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsinegen2.h for the primary calling header

#include "Vsinegen2__pch.h"
#include "Vsinegen2__Syms.h"
#include "Vsinegen2___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsinegen2___024root___dump_triggers__act(Vsinegen2___024root* vlSelf);
#endif  // VL_DEBUG

void Vsinegen2___024root___eval_triggers__act(Vsinegen2___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsinegen2___024root___eval_triggers__act\n"); );
    Vsinegen2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.setBit(0U, ((IData)(vlSelfRef.clk) 
                                          & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__clk__0))));
    vlSelfRef.__VactTriggered.setBit(1U, ((IData)(vlSelfRef.rst) 
                                          & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__rst__0))));
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
    vlSelfRef.__Vtrigprevexpr___TOP__rst__0 = vlSelfRef.rst;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vsinegen2___024root___dump_triggers__act(vlSelf);
    }
#endif
}
