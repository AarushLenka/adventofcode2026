// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vday1.h for the primary calling header

#include "Vday1__pch.h"

VL_ATTR_COLD void Vday1___024root___eval_static(Vday1___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vday1___024root___eval_static\n"); );
    Vday1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vday1___024root___eval_initial__TOP(Vday1___024root* vlSelf);

VL_ATTR_COLD void Vday1___024root___eval_initial(Vday1___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vday1___024root___eval_initial\n"); );
    Vday1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vday1___024root___eval_initial__TOP(vlSelf);
}

VL_ATTR_COLD void Vday1___024root___eval_initial__TOP(Vday1___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vday1___024root___eval_initial__TOP\n"); );
    Vday1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    QData/*63:0*/ top3_freq__DOT__result;
    top3_freq__DOT__result = 0;
    IData/*31:0*/ top3_freq__DOT__fd;
    top3_freq__DOT__fd = 0;
    IData/*31:0*/ top3_freq__DOT__unnamedblk1__DOT__key;
    top3_freq__DOT__unnamedblk1__DOT__key = 0;
    CData/*0:0*/ top3_freq__DOT__unnamedblk1__DOT__key__Vfirst;
    top3_freq__DOT__unnamedblk1__DOT__key__Vfirst = 0;
    IData/*31:0*/ __Vtemp_1;
    // Body
    top3_freq__DOT__fd = VL_FOPEN_NN("input.txt"s, "r"s);
    ;
    if (VL_UNLIKELY(((0U == top3_freq__DOT__fd)))) {
        VL_WRITEF_NX("ERROR: could not open input.txt\n",0);
        VL_FINISH_MT("day1.sv", 15, "");
    }
    while ((! (top3_freq__DOT__fd ? feof(VL_CVT_I_FP(top3_freq__DOT__fd)) : true))) {
        vlSelfRef.top3_freq__DOT__r = VL_FSCANF_INX(top3_freq__DOT__fd,"%#",0,
                                                    32,
                                                    &(vlSelfRef.top3_freq__DOT__val)) ;
        if ((1U == vlSelfRef.top3_freq__DOT__r)) {
            if (vlSelfRef.top3_freq__DOT__freq.exists(vlSelfRef.top3_freq__DOT__val)) {
                __Vtemp_1 = ((IData)(1U) + vlSelfRef.top3_freq__DOT__freq
                             .at(vlSelfRef.top3_freq__DOT__val));
                vlSelfRef.top3_freq__DOT__freq.at(vlSelfRef.top3_freq__DOT__val) 
                    = __Vtemp_1;
            } else {
                vlSelfRef.top3_freq__DOT__freq.at(vlSelfRef.top3_freq__DOT__val) = 1U;
            }
        }
    }
    VL_FCLOSE_I(top3_freq__DOT__fd); vlSelfRef.top3_freq__DOT__top3_freq[0U] = 0U;
    vlSelfRef.top3_freq__DOT__top3_freq[1U] = 0U;
    vlSelfRef.top3_freq__DOT__top3_freq[2U] = 0U;
    vlSelfRef.top3_freq__DOT__top3_vals[0U] = 0U;
    vlSelfRef.top3_freq__DOT__top3_vals[1U] = 0U;
    vlSelfRef.top3_freq__DOT__top3_vals[2U] = 0U;
    if ((0U != vlSelfRef.top3_freq__DOT__freq.first(top3_freq__DOT__unnamedblk1__DOT__key))) {
        top3_freq__DOT__unnamedblk1__DOT__key__Vfirst = 1U;
        while (((IData)(top3_freq__DOT__unnamedblk1__DOT__key__Vfirst) 
                || (0U != vlSelfRef.top3_freq__DOT__freq.next(top3_freq__DOT__unnamedblk1__DOT__key)))) {
            top3_freq__DOT__unnamedblk1__DOT__key__Vfirst = 0U;
            vlSelfRef.top3_freq__DOT__f = vlSelfRef.top3_freq__DOT__freq
                .at(top3_freq__DOT__unnamedblk1__DOT__key);
            if ((vlSelfRef.top3_freq__DOT__f > vlSelfRef.top3_freq__DOT__top3_freq[0U])) {
                vlSelfRef.top3_freq__DOT__top3_freq[2U] 
                    = vlSelfRef.top3_freq__DOT__top3_freq[1U];
                vlSelfRef.top3_freq__DOT__top3_vals[2U] 
                    = vlSelfRef.top3_freq__DOT__top3_vals[1U];
                vlSelfRef.top3_freq__DOT__top3_freq[1U] 
                    = vlSelfRef.top3_freq__DOT__top3_freq[0U];
                vlSelfRef.top3_freq__DOT__top3_vals[1U] 
                    = vlSelfRef.top3_freq__DOT__top3_vals[0U];
                vlSelfRef.top3_freq__DOT__top3_freq[0U] 
                    = vlSelfRef.top3_freq__DOT__f;
                vlSelfRef.top3_freq__DOT__top3_vals[0U] 
                    = top3_freq__DOT__unnamedblk1__DOT__key;
            } else if ((vlSelfRef.top3_freq__DOT__f 
                        > vlSelfRef.top3_freq__DOT__top3_freq[1U])) {
                vlSelfRef.top3_freq__DOT__top3_freq[2U] 
                    = vlSelfRef.top3_freq__DOT__top3_freq[1U];
                vlSelfRef.top3_freq__DOT__top3_vals[2U] 
                    = vlSelfRef.top3_freq__DOT__top3_vals[1U];
                vlSelfRef.top3_freq__DOT__top3_freq[1U] 
                    = vlSelfRef.top3_freq__DOT__f;
                vlSelfRef.top3_freq__DOT__top3_vals[1U] 
                    = top3_freq__DOT__unnamedblk1__DOT__key;
            } else if ((vlSelfRef.top3_freq__DOT__f 
                        > vlSelfRef.top3_freq__DOT__top3_freq[2U])) {
                vlSelfRef.top3_freq__DOT__top3_freq[2U] 
                    = vlSelfRef.top3_freq__DOT__f;
                vlSelfRef.top3_freq__DOT__top3_vals[2U] 
                    = top3_freq__DOT__unnamedblk1__DOT__key;
            }
        }
    }
    VL_WRITEF_NX("Top 3 values by frequency: %0d (x%0#), %0d (x%0#), %0d (x%0#)\n",0,
                 32,vlSelfRef.top3_freq__DOT__top3_vals[0U],
                 32,vlSelfRef.top3_freq__DOT__top3_freq[0U],
                 32,vlSelfRef.top3_freq__DOT__top3_vals[1U],
                 32,vlSelfRef.top3_freq__DOT__top3_freq[1U],
                 32,vlSelfRef.top3_freq__DOT__top3_vals[2U],
                 32,vlSelfRef.top3_freq__DOT__top3_freq[2U]);
    top3_freq__DOT__result = VL_MULS_QQQ(64, VL_MULS_QQQ(64, 
                                                         VL_EXTENDS_QI(64,32, vlSelfRef.top3_freq__DOT__top3_vals[0U]), 
                                                         VL_EXTENDS_QI(64,32, vlSelfRef.top3_freq__DOT__top3_vals[1U])), 
                                         VL_EXTENDS_QI(64,32, vlSelfRef.top3_freq__DOT__top3_vals[2U]));
    VL_WRITEF_NX("Product: %0#\n",0,64,top3_freq__DOT__result);
    VL_FINISH_MT("day1.sv", 55, "");
}

VL_ATTR_COLD void Vday1___024root___eval_final(Vday1___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vday1___024root___eval_final\n"); );
    Vday1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vday1___024root___eval_settle(Vday1___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vday1___024root___eval_settle\n"); );
    Vday1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vday1___024root___ctor_var_reset(Vday1___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vday1___024root___ctor_var_reset\n"); );
    Vday1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->top3_freq__DOT__freq.atDefault() = 0;
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        vlSelf->top3_freq__DOT__top3_freq[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        vlSelf->top3_freq__DOT__top3_vals[__Vi0] = 0;
    }
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->top3_freq__DOT__r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9163876467273566320ull);
    vlSelf->top3_freq__DOT__val = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11293633428570441176ull);
    vlSelf->top3_freq__DOT__f = 0;
}
