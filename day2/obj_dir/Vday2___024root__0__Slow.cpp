// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vday2.h for the primary calling header

#include "Vday2__pch.h"

VL_ATTR_COLD void Vday2___024root___eval_static(Vday2___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vday2___024root___eval_static\n"); );
    Vday2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __Vinline__eval_static__TOP_day2__DOT__unnamedblk1__DOT__fd;
    __Vinline__eval_static__TOP_day2__DOT__unnamedblk1__DOT__fd = 0;
    IData/*31:0*/ __Vinline__eval_static__TOP_day2__DOT__unnamedblk1__DOT__total_distance;
    __Vinline__eval_static__TOP_day2__DOT__unnamedblk1__DOT__total_distance = 0;
    // Body
    __Vinline__eval_static__TOP_day2__DOT__unnamedblk1__DOT__fd = 0;
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->day2__DOT__unnamedblk1__DOT__ch = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5699746286721698956ull);
    __Vinline__eval_static__TOP_day2__DOT__unnamedblk1__DOT__total_distance = 0;
    vlSelf->day2__DOT__unnamedblk1__DOT__target = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11169867046286727145ull);
    vlSelf->day2__DOT__unnamedblk1__DOT__distance = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 521527106076997753ull);
}

VL_ATTR_COLD void Vday2___024root___eval_static__TOP(Vday2___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vday2___024root___eval_static__TOP\n"); );
    Vday2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ day2__DOT__unnamedblk1__DOT__fd;
    day2__DOT__unnamedblk1__DOT__fd = 0;
    IData/*31:0*/ day2__DOT__unnamedblk1__DOT__total_distance;
    day2__DOT__unnamedblk1__DOT__total_distance = 0;
    // Body
    day2__DOT__unnamedblk1__DOT__fd = 0;
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->day2__DOT__unnamedblk1__DOT__ch = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5699746286721698956ull);
    day2__DOT__unnamedblk1__DOT__total_distance = 0;
    vlSelf->day2__DOT__unnamedblk1__DOT__target = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11169867046286727145ull);
    vlSelf->day2__DOT__unnamedblk1__DOT__distance = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 521527106076997753ull);
}

VL_ATTR_COLD void Vday2___024root___eval_initial(Vday2___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vday2___024root___eval_initial\n"); );
    Vday2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __Vinline__eval_initial__TOP_day2__DOT__unnamedblk1__DOT__fd;
    __Vinline__eval_initial__TOP_day2__DOT__unnamedblk1__DOT__fd = 0;
    IData/*31:0*/ __Vinline__eval_initial__TOP_day2__DOT__unnamedblk1__DOT__total_distance;
    __Vinline__eval_initial__TOP_day2__DOT__unnamedblk1__DOT__total_distance = 0;
    // Body
    __Vinline__eval_initial__TOP_day2__DOT__unnamedblk1__DOT__total_distance = 0U;
    __Vinline__eval_initial__TOP_day2__DOT__unnamedblk1__DOT__fd 
        = VL_FOPEN_NN("input.txt"s, "r"s);
    ;
    {
        while ((! (__Vinline__eval_initial__TOP_day2__DOT__unnamedblk1__DOT__fd ? feof(VL_CVT_I_FP(__Vinline__eval_initial__TOP_day2__DOT__unnamedblk1__DOT__fd)) : true))) {
            {
                vlSelfRef.day2__DOT__unnamedblk1__DOT__ch 
                    = (__Vinline__eval_initial__TOP_day2__DOT__unnamedblk1__DOT__fd ? fgetc(VL_CVT_I_FP(__Vinline__eval_initial__TOP_day2__DOT__unnamedblk1__DOT__fd)) : -1);
                if ((((0x0000000aU == vlSelfRef.day2__DOT__unnamedblk1__DOT__ch) 
                      | (0x0000000dU == vlSelfRef.day2__DOT__unnamedblk1__DOT__ch)) 
                     | (0x00000020U == vlSelfRef.day2__DOT__unnamedblk1__DOT__ch))) {
                    goto __Vlabel1;
                }
                if ((0x00002d31U == vlSelfRef.day2__DOT__unnamedblk1__DOT__ch)) {
                    goto __Vlabel0;
                }
                if ((0x00000072U == vlSelfRef.day2__DOT__unnamedblk1__DOT__ch)) {
                    vlSelfRef.day2__DOT__unnamedblk1__DOT__target = 0U;
                } else if ((0x0000006fU == vlSelfRef.day2__DOT__unnamedblk1__DOT__ch)) {
                    vlSelfRef.day2__DOT__unnamedblk1__DOT__target = 1U;
                } else if ((0x00000079U == vlSelfRef.day2__DOT__unnamedblk1__DOT__ch)) {
                    vlSelfRef.day2__DOT__unnamedblk1__DOT__target = 2U;
                } else if ((0x00000067U == vlSelfRef.day2__DOT__unnamedblk1__DOT__ch)) {
                    vlSelfRef.day2__DOT__unnamedblk1__DOT__target = 3U;
                } else if ((0x00000062U == vlSelfRef.day2__DOT__unnamedblk1__DOT__ch)) {
                    vlSelfRef.day2__DOT__unnamedblk1__DOT__target = 4U;
                } else if ((0x00000076U == vlSelfRef.day2__DOT__unnamedblk1__DOT__ch)) {
                    vlSelfRef.day2__DOT__unnamedblk1__DOT__target = 5U;
                } else {
                    goto __Vlabel1;
                }
                vlSelfRef.day2__DOT__unnamedblk1__DOT__distance 
                    = VL_MODDIVS_III(32, ((IData)(6U) 
                                          + (vlSelfRef.day2__DOT__unnamedblk1__DOT__target 
                                             - VL_MODDIVS_III(32, __Vinline__eval_initial__TOP_day2__DOT__unnamedblk1__DOT__total_distance, (IData)(6U)))), (IData)(6U));
                if ((0U == vlSelfRef.day2__DOT__unnamedblk1__DOT__distance)) {
                    vlSelfRef.day2__DOT__unnamedblk1__DOT__distance = 6U;
                }
                __Vinline__eval_initial__TOP_day2__DOT__unnamedblk1__DOT__total_distance 
                    = (__Vinline__eval_initial__TOP_day2__DOT__unnamedblk1__DOT__total_distance 
                       + vlSelfRef.day2__DOT__unnamedblk1__DOT__distance);
                __Vlabel1: ;
            }
        }
        __Vlabel0: ;
    }
    VL_FCLOSE_I(__Vinline__eval_initial__TOP_day2__DOT__unnamedblk1__DOT__fd); VL_WRITEF_NX("Total distance: %0d\n",0,
                                                                                32,
                                                                                __Vinline__eval_initial__TOP_day2__DOT__unnamedblk1__DOT__total_distance);
}

VL_ATTR_COLD void Vday2___024root___eval_initial__TOP(Vday2___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vday2___024root___eval_initial__TOP\n"); );
    Vday2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ day2__DOT__unnamedblk1__DOT__fd;
    day2__DOT__unnamedblk1__DOT__fd = 0;
    IData/*31:0*/ day2__DOT__unnamedblk1__DOT__total_distance;
    day2__DOT__unnamedblk1__DOT__total_distance = 0;
    // Body
    day2__DOT__unnamedblk1__DOT__total_distance = 0U;
    day2__DOT__unnamedblk1__DOT__fd = VL_FOPEN_NN("input.txt"s
                                                  , "r"s);
    ;
    {
        while ((! (day2__DOT__unnamedblk1__DOT__fd ? feof(VL_CVT_I_FP(day2__DOT__unnamedblk1__DOT__fd)) : true))) {
            {
                vlSelfRef.day2__DOT__unnamedblk1__DOT__ch 
                    = (day2__DOT__unnamedblk1__DOT__fd ? fgetc(VL_CVT_I_FP(day2__DOT__unnamedblk1__DOT__fd)) : -1);
                if ((((0x0000000aU == vlSelfRef.day2__DOT__unnamedblk1__DOT__ch) 
                      | (0x0000000dU == vlSelfRef.day2__DOT__unnamedblk1__DOT__ch)) 
                     | (0x00000020U == vlSelfRef.day2__DOT__unnamedblk1__DOT__ch))) {
                    goto __Vlabel1;
                }
                if ((0x00002d31U == vlSelfRef.day2__DOT__unnamedblk1__DOT__ch)) {
                    goto __Vlabel0;
                }
                if ((0x00000072U == vlSelfRef.day2__DOT__unnamedblk1__DOT__ch)) {
                    vlSelfRef.day2__DOT__unnamedblk1__DOT__target = 0U;
                } else if ((0x0000006fU == vlSelfRef.day2__DOT__unnamedblk1__DOT__ch)) {
                    vlSelfRef.day2__DOT__unnamedblk1__DOT__target = 1U;
                } else if ((0x00000079U == vlSelfRef.day2__DOT__unnamedblk1__DOT__ch)) {
                    vlSelfRef.day2__DOT__unnamedblk1__DOT__target = 2U;
                } else if ((0x00000067U == vlSelfRef.day2__DOT__unnamedblk1__DOT__ch)) {
                    vlSelfRef.day2__DOT__unnamedblk1__DOT__target = 3U;
                } else if ((0x00000062U == vlSelfRef.day2__DOT__unnamedblk1__DOT__ch)) {
                    vlSelfRef.day2__DOT__unnamedblk1__DOT__target = 4U;
                } else if ((0x00000076U == vlSelfRef.day2__DOT__unnamedblk1__DOT__ch)) {
                    vlSelfRef.day2__DOT__unnamedblk1__DOT__target = 5U;
                } else {
                    goto __Vlabel1;
                }
                vlSelfRef.day2__DOT__unnamedblk1__DOT__distance 
                    = VL_MODDIVS_III(32, ((IData)(6U) 
                                          + (vlSelfRef.day2__DOT__unnamedblk1__DOT__target 
                                             - VL_MODDIVS_III(32, day2__DOT__unnamedblk1__DOT__total_distance, (IData)(6U)))), (IData)(6U));
                if ((0U == vlSelfRef.day2__DOT__unnamedblk1__DOT__distance)) {
                    vlSelfRef.day2__DOT__unnamedblk1__DOT__distance = 6U;
                }
                day2__DOT__unnamedblk1__DOT__total_distance 
                    = (day2__DOT__unnamedblk1__DOT__total_distance 
                       + vlSelfRef.day2__DOT__unnamedblk1__DOT__distance);
                __Vlabel1: ;
            }
        }
        __Vlabel0: ;
    }
    VL_FCLOSE_I(day2__DOT__unnamedblk1__DOT__fd); VL_WRITEF_NX("Total distance: %0d\n",0,
                                                               32,
                                                               day2__DOT__unnamedblk1__DOT__total_distance);
}

VL_ATTR_COLD void Vday2___024root___eval_final(Vday2___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vday2___024root___eval_final\n"); );
    Vday2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vday2___024root___eval_settle(Vday2___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vday2___024root___eval_settle\n"); );
    Vday2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vday2___024root___ctor_var_reset(Vday2___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vday2___024root___ctor_var_reset\n"); );
    Vday2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
