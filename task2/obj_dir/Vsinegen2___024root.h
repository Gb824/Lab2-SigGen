// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vsinegen2.h for the primary calling header

#ifndef VERILATED_VSINEGEN2___024ROOT_H_
#define VERILATED_VSINEGEN2___024ROOT_H_  // guard

#include "verilated.h"


class Vsinegen2__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vsinegen2___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(rst,0,0);
    VL_IN8(en,0,0);
    VL_IN8(incr,7,0);
    VL_IN8(phase_offset,7,0);
    VL_OUT8(data1,7,0);
    VL_OUT8(data2,7,0);
    CData/*7:0*/ sinegen2__DOT__addr1;
    CData/*7:0*/ __Vdly__sinegen2__DOT__addr1;
    CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__rst__0;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<CData/*7:0*/, 256> sinegen2__DOT__u_rom2__DOT__mem;
    VlTriggerVec<2> __VactTriggered;
    VlTriggerVec<2> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vsinegen2__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vsinegen2___024root(Vsinegen2__Syms* symsp, const char* v__name);
    ~Vsinegen2___024root();
    VL_UNCOPYABLE(Vsinegen2___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
