// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vday2.h for the primary calling header

#include "Vday2__pch.h"

void Vday2___024root___ctor_var_reset(Vday2___024root* vlSelf);

Vday2___024root::Vday2___024root(Vday2__Syms* symsp, const char* namep)
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vday2___024root___ctor_var_reset(this);
}

void Vday2___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vday2___024root::~Vday2___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
