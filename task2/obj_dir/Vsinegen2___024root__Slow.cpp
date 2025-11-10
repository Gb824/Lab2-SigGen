// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsinegen2.h for the primary calling header

#include "Vsinegen2__pch.h"
#include "Vsinegen2__Syms.h"
#include "Vsinegen2___024root.h"

void Vsinegen2___024root___ctor_var_reset(Vsinegen2___024root* vlSelf);

Vsinegen2___024root::Vsinegen2___024root(Vsinegen2__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vsinegen2___024root___ctor_var_reset(this);
}

void Vsinegen2___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vsinegen2___024root::~Vsinegen2___024root() {
}
