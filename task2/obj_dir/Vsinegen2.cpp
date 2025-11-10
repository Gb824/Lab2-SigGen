// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vsinegen2__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vsinegen2::Vsinegen2(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vsinegen2__Syms(contextp(), _vcname__, this)}
    , clk{vlSymsp->TOP.clk}
    , rst{vlSymsp->TOP.rst}
    , en{vlSymsp->TOP.en}
    , incr{vlSymsp->TOP.incr}
    , phase_offset{vlSymsp->TOP.phase_offset}
    , data1{vlSymsp->TOP.data1}
    , data2{vlSymsp->TOP.data2}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vsinegen2::Vsinegen2(const char* _vcname__)
    : Vsinegen2(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vsinegen2::~Vsinegen2() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vsinegen2___024root___eval_debug_assertions(Vsinegen2___024root* vlSelf);
#endif  // VL_DEBUG
void Vsinegen2___024root___eval_static(Vsinegen2___024root* vlSelf);
void Vsinegen2___024root___eval_initial(Vsinegen2___024root* vlSelf);
void Vsinegen2___024root___eval_settle(Vsinegen2___024root* vlSelf);
void Vsinegen2___024root___eval(Vsinegen2___024root* vlSelf);

void Vsinegen2::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vsinegen2::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vsinegen2___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vsinegen2___024root___eval_static(&(vlSymsp->TOP));
        Vsinegen2___024root___eval_initial(&(vlSymsp->TOP));
        Vsinegen2___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vsinegen2___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vsinegen2::eventsPending() { return false; }

uint64_t Vsinegen2::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* Vsinegen2::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vsinegen2___024root___eval_final(Vsinegen2___024root* vlSelf);

VL_ATTR_COLD void Vsinegen2::final() {
    Vsinegen2___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vsinegen2::hierName() const { return vlSymsp->name(); }
const char* Vsinegen2::modelName() const { return "Vsinegen2"; }
unsigned Vsinegen2::threads() const { return 1; }
void Vsinegen2::prepareClone() const { contextp()->prepareClone(); }
void Vsinegen2::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vsinegen2::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false, false, false}};
};

//============================================================
// Trace configuration

void Vsinegen2___024root__trace_decl_types(VerilatedVcd* tracep);

void Vsinegen2___024root__trace_init_top(Vsinegen2___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vsinegen2___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vsinegen2___024root*>(voidSelf);
    Vsinegen2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(std::string{vlSymsp->name()}, VerilatedTracePrefixType::SCOPE_MODULE);
    Vsinegen2___024root__trace_decl_types(tracep);
    Vsinegen2___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vsinegen2___024root__trace_register(Vsinegen2___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vsinegen2::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vsinegen2::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP));
    Vsinegen2___024root__trace_register(&(vlSymsp->TOP), stfp->spTrace());
}
