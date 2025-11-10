// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VSINEGEN2__SYMS_H_
#define VERILATED_VSINEGEN2__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vsinegen2.h"

// INCLUDE MODULE CLASSES
#include "Vsinegen2___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vsinegen2__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vsinegen2* const __Vm_modelp;
    bool __Vm_activity = false;  ///< Used by trace routines to determine change occurred
    uint32_t __Vm_baseCode = 0;  ///< Used by trace routines when tracing multiple models
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vsinegen2___024root            TOP;

    // CONSTRUCTORS
    Vsinegen2__Syms(VerilatedContext* contextp, const char* namep, Vsinegen2* modelp);
    ~Vsinegen2__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
