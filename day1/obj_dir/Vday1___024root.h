// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vday1.h for the primary calling header

#ifndef VERILATED_VDAY1___024ROOT_H_
#define VERILATED_VDAY1___024ROOT_H_  // guard

#include "verilated.h"


class Vday1__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vday1___024root final {
  public:

    // DESIGN SPECIFIC STATE
    IData/*31:0*/ top3_freq__DOT__r;
    IData/*31:0*/ top3_freq__DOT__val;
    IData/*31:0*/ top3_freq__DOT__f;
    VlUnpacked<IData/*31:0*/, 3> top3_freq__DOT__top3_freq;
    VlUnpacked<IData/*31:0*/, 3> top3_freq__DOT__top3_vals;
    VlAssocArray<IData/*31:0*/, IData/*31:0*/> top3_freq__DOT__freq;

    // INTERNAL VARIABLES
    Vday1__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vday1___024root(Vday1__Syms* symsp, const char* namep);
    ~Vday1___024root();
    VL_UNCOPYABLE(Vday1___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
