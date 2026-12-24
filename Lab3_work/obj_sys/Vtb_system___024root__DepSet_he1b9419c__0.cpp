// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_system.h for the primary calling header

#include "Vtb_system__pch.h"
#include "Vtb_system___024root.h"

VL_ATTR_COLD void Vtb_system___024root___eval_initial__TOP(Vtb_system___024root* vlSelf);
VlCoroutine Vtb_system___024root___eval_initial__TOP__Vtiming__0(Vtb_system___024root* vlSelf);
VlCoroutine Vtb_system___024root___eval_initial__TOP__Vtiming__1(Vtb_system___024root* vlSelf);

void Vtb_system___024root___eval_initial(Vtb_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_system___024root___eval_initial\n"); );
    // Body
    Vtb_system___024root___eval_initial__TOP(vlSelf);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    Vtb_system___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_system___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    vlSelf->__Vtrigprevexpr___TOP__tb_system__DOT__clk__0 
        = vlSelf->tb_system__DOT__clk;
    vlSelf->__Vtrigprevexpr___TOP__tb_system__DOT__rst_n__0 
        = vlSelf->tb_system__DOT__rst_n;
}

VL_INLINE_OPT VlCoroutine Vtb_system___024root___eval_initial__TOP__Vtiming__1(Vtb_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_system___024root___eval_initial__TOP__Vtiming__1\n"); );
    // Body
    while (1U) {
        co_await vlSelf->__VdlySched.delay(0x1388ULL, 
                                           nullptr, 
                                           "tb_system.v", 
                                           22);
        vlSelf->tb_system__DOT__clk = (1U & (~ (IData)(vlSelf->tb_system__DOT__clk)));
    }
}

void Vtb_system___024root___eval_act(Vtb_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_system___024root___eval_act\n"); );
}

VL_INLINE_OPT void Vtb_system___024root___nba_sequent__TOP__0(Vtb_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_system___024root___nba_sequent__TOP__0\n"); );
    // Init
    VlWide<4>/*111:0*/ __Vdly__tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__shift;
    VL_ZERO_W(112, __Vdly__tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__shift);
    VlWide<4>/*111:0*/ __Vdly__tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__shift;
    VL_ZERO_W(112, __Vdly__tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__shift);
    VlWide<4>/*127:0*/ __Vtemp_2;
    VlWide<4>/*127:0*/ __Vtemp_4;
    VlWide<4>/*127:0*/ __Vtemp_6;
    VlWide<4>/*127:0*/ __Vtemp_8;
    // Body
    vlSelf->__Vdly__tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__count 
        = vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__count;
    vlSelf->__Vdly__tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__count 
        = vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__count;
    __Vdly__tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__shift[0U] 
        = vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__shift[0U];
    __Vdly__tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__shift[1U] 
        = vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__shift[1U];
    __Vdly__tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__shift[2U] 
        = vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__shift[2U];
    __Vdly__tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__shift[3U] 
        = vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__shift[3U];
    __Vdly__tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__shift[0U] 
        = vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__shift[0U];
    __Vdly__tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__shift[1U] 
        = vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__shift[1U];
    __Vdly__tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__shift[2U] 
        = vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__shift[2U];
    __Vdly__tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__shift[3U] 
        = vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__shift[3U];
    vlSelf->__Vdly__tb_system__DOT__u_memory__DOT__u_bridge__DOT__state 
        = vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__state;
    vlSelf->__Vdly__tb_system__DOT__u_compute__DOT__u_bridge__DOT__timer 
        = vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__timer;
    vlSelf->__Vdly__tb_system__DOT__u_compute__DOT__u_bridge__DOT__state 
        = vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__state;
    if (vlSelf->tb_system__DOT__rst_n) {
        if (((~ (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__busy)) 
             & (IData)(vlSelf->tb_system__DOT__u_memory__DOT__tx_send))) {
            vlSelf->__Vdly__tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__count = 6U;
        } else if (vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__busy) {
            vlSelf->__Vdly__tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__count 
                = (7U & ((IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__count) 
                         - (IData)(1U)));
        }
        if (((~ (IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__busy)) 
             & (1U == (IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__state)))) {
            vlSelf->__Vdly__tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__count = 6U;
        } else if (vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__busy) {
            vlSelf->__Vdly__tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__count 
                = (7U & ((IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__count) 
                         - (IData)(1U)));
        }
        if (((0U == (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__count)) 
             & (IData)(vlSelf->tb_system__DOT__u_memory__DOT__tx_send))) {
            vlSelf->tb_system__DOT__rsp_lanes_tx = 
                (0xffffU & vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__packet[0U]);
            VL_SHIFTR_WWI(112,112,32, __Vtemp_2, vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__packet, 0x10U);
            __Vdly__tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__shift[0U] 
                = __Vtemp_2[0U];
            __Vdly__tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__shift[1U] 
                = __Vtemp_2[1U];
            __Vdly__tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__shift[2U] 
                = __Vtemp_2[2U];
            __Vdly__tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__shift[3U] 
                = (0xffffU & __Vtemp_2[3U]);
        } else if ((0U != (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__count))) {
            vlSelf->tb_system__DOT__rsp_lanes_tx = 
                (0xffffU & vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__shift[0U]);
            VL_SHIFTR_WWI(112,112,32, __Vtemp_4, vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__shift, 0x10U);
            __Vdly__tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__shift[0U] 
                = __Vtemp_4[0U];
            __Vdly__tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__shift[1U] 
                = __Vtemp_4[1U];
            __Vdly__tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__shift[2U] 
                = __Vtemp_4[2U];
            __Vdly__tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__shift[3U] 
                = (0xffffU & __Vtemp_4[3U]);
        } else {
            vlSelf->tb_system__DOT__rsp_lanes_tx = 0U;
        }
        if (((0U == (IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__count)) 
             & (1U == (IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__state)))) {
            vlSelf->tb_system__DOT__req_lanes_tx = 
                (0xffffU & vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__packet[0U]);
            VL_SHIFTR_WWI(112,112,32, __Vtemp_6, vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__packet, 0x10U);
            __Vdly__tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__shift[0U] 
                = __Vtemp_6[0U];
            __Vdly__tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__shift[1U] 
                = __Vtemp_6[1U];
            __Vdly__tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__shift[2U] 
                = __Vtemp_6[2U];
            __Vdly__tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__shift[3U] 
                = (0xffffU & __Vtemp_6[3U]);
        } else if ((0U != (IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__count))) {
            vlSelf->tb_system__DOT__req_lanes_tx = 
                (0xffffU & vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__shift[0U]);
            VL_SHIFTR_WWI(112,112,32, __Vtemp_8, vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__shift, 0x10U);
            __Vdly__tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__shift[0U] 
                = __Vtemp_8[0U];
            __Vdly__tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__shift[1U] 
                = __Vtemp_8[1U];
            __Vdly__tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__shift[2U] 
                = __Vtemp_8[2U];
            __Vdly__tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__shift[3U] 
                = (0xffffU & __Vtemp_8[3U]);
        } else {
            vlSelf->tb_system__DOT__req_lanes_tx = 0U;
        }
    } else {
        vlSelf->__Vdly__tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__count = 0U;
        vlSelf->__Vdly__tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__count = 0U;
        __Vdly__tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__shift[0U] = 0U;
        __Vdly__tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__shift[1U] = 0U;
        __Vdly__tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__shift[2U] = 0U;
        __Vdly__tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__shift[3U] = 0U;
        vlSelf->tb_system__DOT__rsp_lanes_tx = 0U;
        __Vdly__tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__shift[0U] = 0U;
        __Vdly__tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__shift[1U] = 0U;
        __Vdly__tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__shift[2U] = 0U;
        __Vdly__tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__shift[3U] = 0U;
        vlSelf->tb_system__DOT__req_lanes_tx = 0U;
    }
    vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__shift[0U] 
        = __Vdly__tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__shift[0U];
    vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__shift[1U] 
        = __Vdly__tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__shift[1U];
    vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__shift[2U] 
        = __Vdly__tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__shift[2U];
    vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__shift[3U] 
        = __Vdly__tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__shift[3U];
    vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__shift[0U] 
        = __Vdly__tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__shift[0U];
    vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__shift[1U] 
        = __Vdly__tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__shift[1U];
    vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__shift[2U] 
        = __Vdly__tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__shift[2U];
    vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__shift[3U] 
        = __Vdly__tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__shift[3U];
}

VL_INLINE_OPT void Vtb_system___024root___nba_sequent__TOP__1(Vtb_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_system___024root___nba_sequent__TOP__1\n"); );
    // Body
    if (VL_UNLIKELY(((2U == (IData)(vlSelf->tb_system__DOT__prev_state)) 
                     & (1U == (IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__state))))) {
        vlSelf->tb_system__DOT__retries = ((IData)(1U) 
                                           + vlSelf->tb_system__DOT__retries);
        VL_WRITEF("  %5# ns  RETRY #%0d: sending the same packet again\n",
                  64,VL_TIME_UNITED_Q(1000),32,vlSelf->tb_system__DOT__retries);
    }
    if (vlSelf->tb_system__DOT__rsp_valid) {
        vlSelf->tb_system__DOT__rsp_beats = ((IData)(1U) 
                                             + vlSelf->tb_system__DOT__rsp_beats);
    }
    if (vlSelf->tb_system__DOT__req_valid) {
        vlSelf->tb_system__DOT__req_beats = ((IData)(1U) 
                                             + vlSelf->tb_system__DOT__req_beats);
    }
    vlSelf->tb_system__DOT__prev_state = vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__state;
}

VL_INLINE_OPT void Vtb_system___024root___nba_sequent__TOP__2(Vtb_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_system___024root___nba_sequent__TOP__2\n"); );
    // Body
    vlSelf->__Vdly__tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__beat 
        = vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__beat;
    vlSelf->__Vdly__tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__beat 
        = vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__beat;
    if (vlSelf->tb_system__DOT__rst_n) {
        if (vlSelf->tb_system__DOT__rsp_valid) {
            vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__shift[0U] 
                = vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__next_shift[0U];
            vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__shift[1U] 
                = vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__next_shift[1U];
            vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__shift[2U] 
                = vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__next_shift[2U];
            vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__shift[3U] 
                = vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__next_shift[3U];
        }
        if (vlSelf->tb_system__DOT__req_valid) {
            vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__shift[0U] 
                = vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__next_shift[0U];
            vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__shift[1U] 
                = vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__next_shift[1U];
            vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__shift[2U] 
                = vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__next_shift[2U];
            vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__shift[3U] 
                = vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__next_shift[3U];
        }
    } else {
        vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__shift[0U] = 0U;
        vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__shift[1U] = 0U;
        vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__shift[2U] = 0U;
        vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__shift[3U] = 0U;
        vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__shift[0U] = 0U;
        vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__shift[1U] = 0U;
        vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__shift[2U] = 0U;
        vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__shift[3U] = 0U;
    }
}

VL_INLINE_OPT void Vtb_system___024root___nba_sequent__TOP__3(Vtb_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_system___024root___nba_sequent__TOP__3\n"); );
    // Init
    CData/*5:0*/ __Vdlyvdim0__tb_system__DOT__u_memory__DOT__u_sram__DOT__mem__v0;
    __Vdlyvdim0__tb_system__DOT__u_memory__DOT__u_sram__DOT__mem__v0 = 0;
    QData/*63:0*/ __Vdlyvval__tb_system__DOT__u_memory__DOT__u_sram__DOT__mem__v0;
    __Vdlyvval__tb_system__DOT__u_memory__DOT__u_sram__DOT__mem__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_system__DOT__u_memory__DOT__u_sram__DOT__mem__v0;
    __Vdlyvset__tb_system__DOT__u_memory__DOT__u_sram__DOT__mem__v0 = 0;
    VlWide<4>/*127:0*/ __Vtemp_3;
    VlWide<4>/*127:0*/ __Vtemp_6;
    // Body
    __Vdlyvset__tb_system__DOT__u_memory__DOT__u_sram__DOT__mem__v0 = 0U;
    if (VL_UNLIKELY(((1U == (IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__state)) 
                     & (0U == (IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__count))))) {
        VL_WRITEF("  %5# ns  compute sends     type=%0# seq=%0# addr=%x\n",
                  64,VL_TIME_UNITED_Q(1000),4,((IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__we_q)
                                                ? 2U
                                                : 1U),
                  4,(IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__seq_q),
                  32,vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__addr_q);
    }
    if (VL_UNLIKELY(vlSelf->tb_system__DOT__u_memory__DOT__rx_valid)) {
        if (vlSelf->tb_system__DOT__u_memory__DOT__rx_crc_ok) {
            __Vtemp_3[0U] = 0U;
            __Vtemp_3[1U] = 0U;
            __Vtemp_3[2U] = 0U;
            __Vtemp_3[3U] = 0U;
        } else {
            __Vtemp_3[0U] = 0x41474544U;
            __Vtemp_3[1U] = 0x2044414dU;
            __Vtemp_3[2U] = 0x203c2d2dU;
            __Vtemp_3[3U] = 0x2020U;
        }
        VL_WRITEF("  %5# ns  memory receives   type=%0# seq=%0# crc_ok=%b%s\n",
                  64,VL_TIME_UNITED_Q(1000),4,(0xfU 
                                               & (vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[3U] 
                                                  >> 0xcU)),
                  4,(0xfU & (vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[3U] 
                             >> 8U)),1,(IData)(vlSelf->tb_system__DOT__u_memory__DOT__rx_crc_ok),
                  112,__Vtemp_3.data());
    }
    if (VL_UNLIKELY(((IData)(vlSelf->tb_system__DOT__u_memory__DOT__tx_send) 
                     & (0U == (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__count))))) {
        VL_WRITEF("  %5# ns  memory replies    type=%0# seq=%0#%s\n",
                  64,VL_TIME_UNITED_Q(1000),4,((3U 
                                                == (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__state))
                                                ? 5U
                                                : (
                                                   (2U 
                                                    == (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__type_q))
                                                    ? 4U
                                                    : 3U)),
                  4,((3U == (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__state))
                      ? 0U : (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__seq_q)),
                  64,((5U == ((3U == (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__state))
                               ? 5U : ((2U == (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__type_q))
                                        ? 4U : 3U)))
                       ? 0x202020284e414b29ULL : 0ULL));
    }
    if (VL_UNLIKELY(vlSelf->tb_system__DOT__u_compute__DOT__rx_valid)) {
        if (vlSelf->tb_system__DOT__u_compute__DOT__rx_crc_ok) {
            __Vtemp_6[0U] = 0U;
            __Vtemp_6[1U] = 0U;
            __Vtemp_6[2U] = 0U;
            __Vtemp_6[3U] = 0U;
        } else {
            __Vtemp_6[0U] = 0x41474544U;
            __Vtemp_6[1U] = 0x2044414dU;
            __Vtemp_6[2U] = 0x203c2d2dU;
            __Vtemp_6[3U] = 0x2020U;
        }
        VL_WRITEF("  %5# ns  compute receives  type=%0# seq=%0# crc_ok=%b%s\n",
                  64,VL_TIME_UNITED_Q(1000),4,(0xfU 
                                               & (vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[3U] 
                                                  >> 0xcU)),
                  4,(0xfU & (vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[3U] 
                             >> 8U)),1,(IData)(vlSelf->tb_system__DOT__u_compute__DOT__rx_crc_ok),
                  112,__Vtemp_6.data());
    }
    if ((((IData)(vlSelf->tb_system__DOT__u_compute__DOT__rx_valid) 
          & (IData)(vlSelf->tb_system__DOT__u_compute__DOT__rx_crc_ok)) 
         & (0x5000U == (0xf000U & vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[3U])))) {
        vlSelf->tb_system__DOT__naks = ((IData)(1U) 
                                        + vlSelf->tb_system__DOT__naks);
    }
    if ((1U == (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__state))) {
        if ((2U == (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__type_q))) {
            __Vdlyvval__tb_system__DOT__u_memory__DOT__u_sram__DOT__mem__v0 
                = vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__data_q;
            __Vdlyvset__tb_system__DOT__u_memory__DOT__u_sram__DOT__mem__v0 = 1U;
            __Vdlyvdim0__tb_system__DOT__u_memory__DOT__u_sram__DOT__mem__v0 
                = (0x3fU & (vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__addr_q 
                            >> 3U));
        }
        vlSelf->tb_system__DOT__u_memory__DOT__sram_rdata 
            = vlSelf->tb_system__DOT__u_memory__DOT__u_sram__DOT__mem
            [(0x3fU & (vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__addr_q 
                       >> 3U))];
    }
    if (__Vdlyvset__tb_system__DOT__u_memory__DOT__u_sram__DOT__mem__v0) {
        vlSelf->tb_system__DOT__u_memory__DOT__u_sram__DOT__mem[__Vdlyvdim0__tb_system__DOT__u_memory__DOT__u_sram__DOT__mem__v0] 
            = __Vdlyvval__tb_system__DOT__u_memory__DOT__u_sram__DOT__mem__v0;
    }
}

VL_INLINE_OPT void Vtb_system___024root___nba_sequent__TOP__4(Vtb_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_system___024root___nba_sequent__TOP__4\n"); );
    // Body
    if (vlSelf->tb_system__DOT__rst_n) {
        if ((2U & (IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__state))) {
            if ((1U & (IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__state))) {
                vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__seq_q 
                    = (0xfU & ((IData)(1U) + (IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__seq_q)));
                vlSelf->__Vdly__tb_system__DOT__u_compute__DOT__u_bridge__DOT__state = 0U;
            } else {
                vlSelf->__Vdly__tb_system__DOT__u_compute__DOT__u_bridge__DOT__timer 
                    = (0xffU & ((IData)(1U) + (IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__timer)));
                if (vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__good_reply) {
                    vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__rdata_q 
                        = (((QData)((IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[2U])) 
                            << 0x38U) | (((QData)((IData)(
                                                          vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[1U])) 
                                          << 0x18U) 
                                         | ((QData)((IData)(
                                                            vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[0U])) 
                                            >> 8U)));
                    vlSelf->__Vdly__tb_system__DOT__u_compute__DOT__u_bridge__DOT__state = 3U;
                } else if ((((IData)(vlSelf->tb_system__DOT__u_compute__DOT__rx_valid) 
                             & (IData)(vlSelf->tb_system__DOT__u_compute__DOT__rx_crc_ok)) 
                            & (0x5000U == (0xf000U 
                                           & vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[3U])))) {
                    vlSelf->__Vdly__tb_system__DOT__u_compute__DOT__u_bridge__DOT__state = 1U;
                } else if ((0x28U == (IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__timer))) {
                    vlSelf->__Vdly__tb_system__DOT__u_compute__DOT__u_bridge__DOT__state = 1U;
                }
            }
        } else if ((1U & (IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__state))) {
            if ((0U == (IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__count))) {
                vlSelf->__Vdly__tb_system__DOT__u_compute__DOT__u_bridge__DOT__timer = 0U;
                vlSelf->__Vdly__tb_system__DOT__u_compute__DOT__u_bridge__DOT__state = 2U;
            }
        } else if (vlSelf->tb_system__DOT__core_req) {
            vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__we_q 
                = vlSelf->tb_system__DOT__core_we;
            vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__addr_q 
                = vlSelf->tb_system__DOT__core_addr;
            vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__wdata_q 
                = vlSelf->tb_system__DOT__core_wdata;
            vlSelf->__Vdly__tb_system__DOT__u_compute__DOT__u_bridge__DOT__state = 1U;
        }
        if ((2U & (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__state))) {
            if ((1U & (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__state))) {
                if ((0U == (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__count))) {
                    vlSelf->__Vdly__tb_system__DOT__u_memory__DOT__u_bridge__DOT__state = 0U;
                }
            } else if ((0U == (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__count))) {
                vlSelf->__Vdly__tb_system__DOT__u_memory__DOT__u_bridge__DOT__state = 0U;
            }
        } else if ((1U & (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__state))) {
            vlSelf->__Vdly__tb_system__DOT__u_memory__DOT__u_bridge__DOT__state = 2U;
        } else if (((IData)(vlSelf->tb_system__DOT__u_memory__DOT__rx_valid) 
                    & (IData)(vlSelf->tb_system__DOT__u_memory__DOT__rx_crc_ok))) {
            vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__type_q 
                = (0xfU & (vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[3U] 
                           >> 0xcU));
            vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__seq_q 
                = (0xfU & (vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[3U] 
                           >> 8U));
            vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__addr_q 
                = ((vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[3U] 
                    << 0x18U) | (vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[2U] 
                                 >> 8U));
            vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__data_q 
                = (((QData)((IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[2U])) 
                    << 0x38U) | (((QData)((IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[1U])) 
                                  << 0x18U) | ((QData)((IData)(
                                                               vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[0U])) 
                                               >> 8U)));
            vlSelf->__Vdly__tb_system__DOT__u_memory__DOT__u_bridge__DOT__state = 1U;
        } else if (((IData)(vlSelf->tb_system__DOT__u_memory__DOT__rx_valid) 
                    & (~ (IData)(vlSelf->tb_system__DOT__u_memory__DOT__rx_crc_ok)))) {
            vlSelf->__Vdly__tb_system__DOT__u_memory__DOT__u_bridge__DOT__state = 3U;
        }
    } else {
        vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__seq_q = 0U;
        vlSelf->__Vdly__tb_system__DOT__u_compute__DOT__u_bridge__DOT__state = 0U;
        vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__we_q = 0U;
        vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__addr_q = 0U;
        vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__wdata_q = 0ULL;
        vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__rdata_q = 0ULL;
        vlSelf->__Vdly__tb_system__DOT__u_compute__DOT__u_bridge__DOT__timer = 0U;
        vlSelf->__Vdly__tb_system__DOT__u_memory__DOT__u_bridge__DOT__state = 0U;
        vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__type_q = 0U;
        vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__seq_q = 0U;
        vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__addr_q = 0U;
        vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__data_q = 0ULL;
    }
    vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__timer 
        = vlSelf->__Vdly__tb_system__DOT__u_compute__DOT__u_bridge__DOT__timer;
    vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__state 
        = vlSelf->__Vdly__tb_system__DOT__u_memory__DOT__u_bridge__DOT__state;
    vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__payload[0U] 
        = (IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__wdata_q);
    vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__payload[1U] 
        = (IData)((vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__wdata_q 
                   >> 0x20U));
    vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__payload[2U] 
        = vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__addr_q;
    vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__payload[3U] 
        = ((((IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__we_q)
              ? 2U : 1U) << 4U) | (IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__seq_q));
    vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__crc = 0U;
    vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_crc__DOT__i = 0x67U;
    while (VL_LTES_III(32, 0U, vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_crc__DOT__i)) {
        vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_crc__DOT__fb 
            = (1U & (((IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__crc) 
                      >> 7U) ^ ((0x67U >= (0x7fU & vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_crc__DOT__i)) 
                                && (1U & (vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__payload[
                                          (3U & (vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_crc__DOT__i 
                                                 >> 5U))] 
                                          >> (0x1fU 
                                              & vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_crc__DOT__i))))));
        vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__crc 
            = (0xfeU & ((IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__crc) 
                        << 1U));
        if (vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_crc__DOT__fb) {
            vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__crc 
                = (7U ^ (IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__crc));
        }
        vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_crc__DOT__i 
            = (vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_crc__DOT__i 
               - (IData)(1U));
    }
    vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__packet[0U] 
        = ((vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__payload[0U] 
            << 8U) | (IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__crc));
    vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__packet[1U] 
        = ((vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__payload[0U] 
            >> 0x18U) | (vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__payload[1U] 
                         << 8U));
    vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__packet[2U] 
        = ((vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__payload[1U] 
            >> 0x18U) | (vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__payload[2U] 
                         << 8U));
    vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__packet[3U] 
        = ((vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__payload[2U] 
            >> 0x18U) | (vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__payload[3U] 
                         << 8U));
}

VL_INLINE_OPT void Vtb_system___024root___nba_sequent__TOP__5(Vtb_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_system___024root___nba_sequent__TOP__5\n"); );
    // Body
    if (vlSelf->tb_system__DOT__rst_n) {
        vlSelf->tb_system__DOT__u_compute__DOT__rx_valid = 0U;
        if (vlSelf->tb_system__DOT__rsp_valid) {
            if ((6U == (IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__beat))) {
                vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[0U] 
                    = vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__next_shift[0U];
                vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[1U] 
                    = vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__next_shift[1U];
                vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[2U] 
                    = vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__next_shift[2U];
                vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[3U] 
                    = vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__next_shift[3U];
                vlSelf->tb_system__DOT__u_compute__DOT__rx_valid = 1U;
                vlSelf->__Vdly__tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__beat = 0U;
            } else {
                vlSelf->__Vdly__tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__beat 
                    = (7U & ((IData)(1U) + (IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__beat)));
            }
        }
        vlSelf->tb_system__DOT__u_memory__DOT__rx_valid = 0U;
        if (vlSelf->tb_system__DOT__req_valid) {
            if ((6U == (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__beat))) {
                vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[0U] 
                    = vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__next_shift[0U];
                vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[1U] 
                    = vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__next_shift[1U];
                vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[2U] 
                    = vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__next_shift[2U];
                vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[3U] 
                    = vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__next_shift[3U];
                vlSelf->tb_system__DOT__u_memory__DOT__rx_valid = 1U;
                vlSelf->__Vdly__tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__beat = 0U;
            } else {
                vlSelf->__Vdly__tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__beat 
                    = (7U & ((IData)(1U) + (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__beat)));
            }
        }
    } else {
        vlSelf->__Vdly__tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__beat = 0U;
        vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[0U] = 0U;
        vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[1U] = 0U;
        vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[2U] = 0U;
        vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[3U] = 0U;
        vlSelf->tb_system__DOT__u_compute__DOT__rx_valid = 0U;
        vlSelf->__Vdly__tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__beat = 0U;
        vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[0U] = 0U;
        vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[1U] = 0U;
        vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[2U] = 0U;
        vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[3U] = 0U;
        vlSelf->tb_system__DOT__u_memory__DOT__rx_valid = 0U;
    }
    vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__beat 
        = vlSelf->__Vdly__tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__beat;
    vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__beat 
        = vlSelf->__Vdly__tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__beat;
    vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__crc_calc = 0U;
    vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_crc__DOT__i = 0x67U;
    while (VL_LTES_III(32, 0U, vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_crc__DOT__i)) {
        vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_crc__DOT__fb 
            = (1U & (((IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__crc_calc) 
                      >> 7U) ^ ((0x67U >= (0x7fU & vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_crc__DOT__i)) 
                                && (1U & (vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[
                                          (((IData)(8U) 
                                            + (0x7fU 
                                               & vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_crc__DOT__i)) 
                                           >> 5U)] 
                                          >> (0x1fU 
                                              & ((IData)(8U) 
                                                 + 
                                                 (0x7fU 
                                                  & vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_crc__DOT__i))))))));
        vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__crc_calc 
            = (0xfeU & ((IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__crc_calc) 
                        << 1U));
        if (vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_crc__DOT__fb) {
            vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__crc_calc 
                = (7U ^ (IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__crc_calc));
        }
        vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_crc__DOT__i 
            = (vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_crc__DOT__i 
               - (IData)(1U));
    }
    vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__crc_calc = 0U;
    vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_crc__DOT__i = 0x67U;
    while (VL_LTES_III(32, 0U, vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_crc__DOT__i)) {
        vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_crc__DOT__fb 
            = (1U & (((IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__crc_calc) 
                      >> 7U) ^ ((0x67U >= (0x7fU & vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_crc__DOT__i)) 
                                && (1U & (vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[
                                          (((IData)(8U) 
                                            + (0x7fU 
                                               & vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_crc__DOT__i)) 
                                           >> 5U)] 
                                          >> (0x1fU 
                                              & ((IData)(8U) 
                                                 + 
                                                 (0x7fU 
                                                  & vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_crc__DOT__i))))))));
        vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__crc_calc 
            = (0xfeU & ((IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__crc_calc) 
                        << 1U));
        if (vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_crc__DOT__fb) {
            vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__crc_calc 
                = (7U ^ (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__crc_calc));
        }
        vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_crc__DOT__i 
            = (vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_crc__DOT__i 
               - (IData)(1U));
    }
    vlSelf->tb_system__DOT__u_compute__DOT__rx_crc_ok 
        = ((IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__crc_calc) 
           == (0xffU & vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[0U]));
    vlSelf->tb_system__DOT__u_memory__DOT__rx_crc_ok 
        = ((IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__crc_calc) 
           == (0xffU & vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[0U]));
}

VL_INLINE_OPT void Vtb_system___024root___nba_comb__TOP__0(Vtb_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_system___024root___nba_comb__TOP__0\n"); );
    // Body
    vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__payload[0U] 
        = (IData)((((3U == (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__state)) 
                    | (2U == (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__type_q)))
                    ? 0ULL : vlSelf->tb_system__DOT__u_memory__DOT__sram_rdata));
    vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__payload[1U] 
        = (IData)(((((3U == (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__state)) 
                     | (2U == (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__type_q)))
                     ? 0ULL : vlSelf->tb_system__DOT__u_memory__DOT__sram_rdata) 
                   >> 0x20U));
    vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__payload[2U] 
        = ((3U == (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__state))
            ? 0U : vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__addr_q);
    vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__payload[3U] 
        = ((((3U == (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__state))
              ? 5U : ((2U == (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__type_q))
                       ? 4U : 3U)) << 4U) | ((3U == (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__state))
                                              ? 0U : (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__seq_q)));
    vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__crc = 0U;
    vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_crc__DOT__i = 0x67U;
    while (VL_LTES_III(32, 0U, vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_crc__DOT__i)) {
        vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_crc__DOT__fb 
            = (1U & (((IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__crc) 
                      >> 7U) ^ ((0x67U >= (0x7fU & vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_crc__DOT__i)) 
                                && (1U & (vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__payload[
                                          (3U & (vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_crc__DOT__i 
                                                 >> 5U))] 
                                          >> (0x1fU 
                                              & vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_crc__DOT__i))))));
        vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__crc 
            = (0xfeU & ((IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__crc) 
                        << 1U));
        if (vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_crc__DOT__fb) {
            vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__crc 
                = (7U ^ (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__crc));
        }
        vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_crc__DOT__i 
            = (vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_crc__DOT__i 
               - (IData)(1U));
    }
    vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__packet[0U] 
        = ((vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__payload[0U] 
            << 8U) | (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__crc));
    vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__packet[1U] 
        = ((vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__payload[0U] 
            >> 0x18U) | (vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__payload[1U] 
                         << 8U));
    vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__packet[2U] 
        = ((vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__payload[1U] 
            >> 0x18U) | (vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__payload[2U] 
                         << 8U));
    vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__packet[3U] 
        = ((vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__payload[2U] 
            >> 0x18U) | (vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__payload[3U] 
                         << 8U));
}

VL_INLINE_OPT void Vtb_system___024root___nba_sequent__TOP__6(Vtb_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_system___024root___nba_sequent__TOP__6\n"); );
    // Body
    vlSelf->tb_system__DOT__rsp_valid = ((IData)(vlSelf->tb_system__DOT__rst_n) 
                                         && (((0U == (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__count)) 
                                              & (IData)(vlSelf->tb_system__DOT__u_memory__DOT__tx_send)) 
                                             || (0U 
                                                 != (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__count))));
    vlSelf->tb_system__DOT__req_valid = ((IData)(vlSelf->tb_system__DOT__rst_n) 
                                         && (((0U == (IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__count)) 
                                              & (1U 
                                                 == (IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__state))) 
                                             || (0U 
                                                 != (IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__count))));
    vlSelf->tb_system__DOT__u_memory__DOT__tx_send 
        = ((2U == (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__state)) 
           | (3U == (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__state)));
    vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__count 
        = vlSelf->__Vdly__tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__count;
    vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__state 
        = vlSelf->__Vdly__tb_system__DOT__u_compute__DOT__u_bridge__DOT__state;
    vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__count 
        = vlSelf->__Vdly__tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__count;
    vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__busy 
        = (0U != (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__count));
    vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__busy 
        = (0U != (IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__count));
}

VL_INLINE_OPT void Vtb_system___024root___nba_comb__TOP__1(Vtb_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_system___024root___nba_comb__TOP__1\n"); );
    // Body
    vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__good_reply 
        = ((IData)(vlSelf->tb_system__DOT__u_compute__DOT__rx_valid) 
           & ((IData)(vlSelf->tb_system__DOT__u_compute__DOT__rx_crc_ok) 
              & (((3U == (0xfU & (vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[3U] 
                                  >> 0xcU))) | (4U 
                                                == 
                                                (0xfU 
                                                 & (vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[3U] 
                                                    >> 0xcU)))) 
                 & ((0xfU & (vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[3U] 
                             >> 8U)) == (IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__seq_q)))));
}

VL_INLINE_OPT void Vtb_system___024root___nba_comb__TOP__2(Vtb_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_system___024root___nba_comb__TOP__2\n"); );
    // Body
    vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__next_shift[0U] 
        = ((vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__shift[1U] 
            << 0x10U) | (vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__shift[0U] 
                         >> 0x10U));
    vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__next_shift[1U] 
        = ((vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__shift[2U] 
            << 0x10U) | (vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__shift[1U] 
                         >> 0x10U));
    vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__next_shift[2U] 
        = ((vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__shift[3U] 
            << 0x10U) | (vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__shift[2U] 
                         >> 0x10U));
    vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__next_shift[3U] 
        = (((IData)(vlSelf->tb_system__DOT__rsp_valid) 
            & (0x17U == vlSelf->tb_system__DOT__rsp_beats))
            ? (8U ^ (IData)(vlSelf->tb_system__DOT__rsp_lanes_tx))
            : (IData)(vlSelf->tb_system__DOT__rsp_lanes_tx));
    vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__next_shift[0U] 
        = ((vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__shift[1U] 
            << 0x10U) | (vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__shift[0U] 
                         >> 0x10U));
    vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__next_shift[1U] 
        = ((vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__shift[2U] 
            << 0x10U) | (vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__shift[1U] 
                         >> 0x10U));
    vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__next_shift[2U] 
        = ((vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__shift[3U] 
            << 0x10U) | (vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__shift[2U] 
                         >> 0x10U));
    vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__next_shift[3U] 
        = (((IData)(vlSelf->tb_system__DOT__req_valid) 
            & (9U == vlSelf->tb_system__DOT__req_beats))
            ? (8U ^ (IData)(vlSelf->tb_system__DOT__req_lanes_tx))
            : (IData)(vlSelf->tb_system__DOT__req_lanes_tx));
}

void Vtb_system___024root___eval_nba(Vtb_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_system___024root___eval_nba\n"); );
    // Body
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_system___024root___nba_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[3U] = 1U;
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_system___024root___nba_sequent__TOP__1(vlSelf);
        vlSelf->__Vm_traceActivity[4U] = 1U;
    }
    if ((8ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_system___024root___nba_sequent__TOP__2(vlSelf);
        vlSelf->__Vm_traceActivity[5U] = 1U;
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_system___024root___nba_sequent__TOP__3(vlSelf);
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_system___024root___nba_sequent__TOP__4(vlSelf);
        vlSelf->__Vm_traceActivity[6U] = 1U;
    }
    if ((8ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_system___024root___nba_sequent__TOP__5(vlSelf);
        vlSelf->__Vm_traceActivity[7U] = 1U;
    }
    if ((6ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_system___024root___nba_comb__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[8U] = 1U;
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_system___024root___nba_sequent__TOP__6(vlSelf);
        vlSelf->__Vm_traceActivity[9U] = 1U;
    }
    if ((0xcULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_system___024root___nba_comb__TOP__1(vlSelf);
    }
    if ((0xdULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_system___024root___nba_comb__TOP__2(vlSelf);
        vlSelf->__Vm_traceActivity[0xaU] = 1U;
    }
}

void Vtb_system___024root___timing_resume(Vtb_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_system___024root___timing_resume\n"); );
    // Body
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_hefe7f048__0.resume("@(negedge tb_system.clk)");
    }
    if ((0x10ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VdlySched.resume();
    }
}

void Vtb_system___024root___timing_commit(Vtb_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_system___024root___timing_commit\n"); );
    // Body
    if ((! (1ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_hefe7f048__0.commit("@(negedge tb_system.clk)");
    }
}

void Vtb_system___024root___eval_triggers__act(Vtb_system___024root* vlSelf);

bool Vtb_system___024root___eval_phase__act(Vtb_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_system___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<5> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_system___024root___eval_triggers__act(vlSelf);
    Vtb_system___024root___timing_commit(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vtb_system___024root___timing_resume(vlSelf);
        Vtb_system___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_system___024root___eval_phase__nba(Vtb_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_system___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_system___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_system___024root___dump_triggers__nba(Vtb_system___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_system___024root___dump_triggers__act(Vtb_system___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_system___024root___eval(Vtb_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_system___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtb_system___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb_system.v", 12, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_system___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb_system.v", 12, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vtb_system___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vtb_system___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_system___024root___eval_debug_assertions(Vtb_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_system___024root___eval_debug_assertions\n"); );
}
#endif  // VL_DEBUG
