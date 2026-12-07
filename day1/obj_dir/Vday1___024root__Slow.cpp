// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vday1.h for the primary calling header

#include "Vday1__pch.h"

void Vday1___024root___ctor_var_reset(Vday1___024root* vlSelf);

Vday1___024root::Vday1___024root(Vday1__Syms* symsp, const char* namep)
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vday1___024root___ctor_var_reset(this);
}

void Vday1___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vday1___024root::~Vday1___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
