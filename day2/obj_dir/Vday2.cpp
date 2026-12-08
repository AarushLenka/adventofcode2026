// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vday2__pch.h"

//============================================================
// Constructors

Vday2::Vday2(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vday2__Syms(contextp(), _vcname__, this)}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vday2::Vday2(const char* _vcname__)
    : Vday2(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vday2::~Vday2() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vday2___024root___eval_debug_assertions(Vday2___024root* vlSelf);
#endif  // VL_DEBUG
void Vday2___024root___eval_static(Vday2___024root* vlSelf);
void Vday2___024root___eval_initial(Vday2___024root* vlSelf);
void Vday2___024root___eval_settle(Vday2___024root* vlSelf);
void Vday2___024root___eval(Vday2___024root* vlSelf);

void Vday2::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vday2::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vday2___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vday2___024root___eval_static(&(vlSymsp->TOP));
        Vday2___024root___eval_initial(&(vlSymsp->TOP));
        Vday2___024root___eval_settle(&(vlSymsp->TOP));
        vlSymsp->__Vm_didInit = true;
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vday2___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vday2::eventsPending() { return false; }

uint64_t Vday2::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* Vday2::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vday2___024root___eval_final(Vday2___024root* vlSelf);

VL_ATTR_COLD void Vday2::final() {
    Vday2___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vday2::hierName() const { return vlSymsp->name(); }
const char* Vday2::modelName() const { return "Vday2"; }
unsigned Vday2::threads() const { return 1; }
void Vday2::prepareClone() const { contextp()->prepareClone(); }
void Vday2::atClone() const {
    contextp()->threadPoolpOnClone();
}
