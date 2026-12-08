// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vday2.h for the primary calling header

#ifndef VERILATED_VDAY2___024ROOT_H_
#define VERILATED_VDAY2___024ROOT_H_  // guard

#include "verilated.h"


class Vday2__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vday2___024root final {
  public:

    // DESIGN SPECIFIC STATE
    IData/*31:0*/ day2__DOT__unnamedblk1__DOT__ch;
    IData/*31:0*/ day2__DOT__unnamedblk1__DOT__target;
    IData/*31:0*/ day2__DOT__unnamedblk1__DOT__distance;

    // INTERNAL VARIABLES
    Vday2__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vday2___024root(Vday2__Syms* symsp, const char* namep);
    ~Vday2___024root();
    VL_UNCOPYABLE(Vday2___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
