// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsinegen2.h for the primary calling header

#include "Vsinegen2__pch.h"
#include "Vsinegen2___024root.h"

void Vsinegen2___024root___eval_act(Vsinegen2___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsinegen2___024root___eval_act\n"); );
    Vsinegen2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vsinegen2___024root___nba_sequent__TOP__0(Vsinegen2___024root* vlSelf);
void Vsinegen2___024root___nba_sequent__TOP__1(Vsinegen2___024root* vlSelf);
void Vsinegen2___024root___nba_sequent__TOP__2(Vsinegen2___024root* vlSelf);

void Vsinegen2___024root___eval_nba(Vsinegen2___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsinegen2___024root___eval_nba\n"); );
    Vsinegen2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((3ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsinegen2___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsinegen2___024root___nba_sequent__TOP__1(vlSelf);
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsinegen2___024root___nba_sequent__TOP__2(vlSelf);
    }
}

VL_INLINE_OPT void Vsinegen2___024root___nba_sequent__TOP__0(Vsinegen2___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsinegen2___024root___nba_sequent__TOP__0\n"); );
    Vsinegen2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vdly__sinegen2__DOT__addr1 = vlSelfRef.sinegen2__DOT__addr1;
    vlSelfRef.__Vdly__sinegen2__DOT__addr1 = ((IData)(vlSelfRef.rst)
                                               ? 0U
                                               : (0xffU 
                                                  & ((IData)(vlSelfRef.en)
                                                      ? 
                                                     ((IData)(vlSelfRef.sinegen2__DOT__addr1) 
                                                      + (IData)(vlSelfRef.incr))
                                                      : (IData)(vlSelfRef.sinegen2__DOT__addr1))));
}

VL_INLINE_OPT void Vsinegen2___024root___nba_sequent__TOP__1(Vsinegen2___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsinegen2___024root___nba_sequent__TOP__1\n"); );
    Vsinegen2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.data1 = vlSelfRef.sinegen2__DOT__u_rom2__DOT__mem
        [vlSelfRef.sinegen2__DOT__addr1];
    vlSelfRef.data2 = vlSelfRef.sinegen2__DOT__u_rom2__DOT__mem
        [(0xffU & ((IData)(vlSelfRef.phase_offset) 
                   + (IData)(vlSelfRef.sinegen2__DOT__addr1)))];
}

VL_INLINE_OPT void Vsinegen2___024root___nba_sequent__TOP__2(Vsinegen2___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsinegen2___024root___nba_sequent__TOP__2\n"); );
    Vsinegen2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.sinegen2__DOT__addr1 = vlSelfRef.__Vdly__sinegen2__DOT__addr1;
}

void Vsinegen2___024root___eval_triggers__act(Vsinegen2___024root* vlSelf);

bool Vsinegen2___024root___eval_phase__act(Vsinegen2___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsinegen2___024root___eval_phase__act\n"); );
    Vsinegen2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<2> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vsinegen2___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vsinegen2___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vsinegen2___024root___eval_phase__nba(Vsinegen2___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsinegen2___024root___eval_phase__nba\n"); );
    Vsinegen2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vsinegen2___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsinegen2___024root___dump_triggers__nba(Vsinegen2___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vsinegen2___024root___dump_triggers__act(Vsinegen2___024root* vlSelf);
#endif  // VL_DEBUG

void Vsinegen2___024root___eval(Vsinegen2___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsinegen2___024root___eval\n"); );
    Vsinegen2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY(((0x64U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vsinegen2___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("sinegen2.sv", 1, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY(((0x64U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                Vsinegen2___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("sinegen2.sv", 1, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vsinegen2___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vsinegen2___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vsinegen2___024root___eval_debug_assertions(Vsinegen2___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsinegen2___024root___eval_debug_assertions\n"); );
    Vsinegen2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY(((vlSelfRef.clk & 0xfeU)))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY(((vlSelfRef.rst & 0xfeU)))) {
        Verilated::overWidthError("rst");}
    if (VL_UNLIKELY(((vlSelfRef.en & 0xfeU)))) {
        Verilated::overWidthError("en");}
}
#endif  // VL_DEBUG
