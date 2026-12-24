// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_system.h for the primary calling header

#include "Vtb_system__pch.h"
#include "Vtb_system___024root.h"

VL_ATTR_COLD void Vtb_system___024root___eval_static__TOP(Vtb_system___024root* vlSelf);

VL_ATTR_COLD void Vtb_system___024root___eval_static(Vtb_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_system___024root___eval_static\n"); );
    // Body
    Vtb_system___024root___eval_static__TOP(vlSelf);
    vlSelf->__Vm_traceActivity[0xaU] = 1U;
    vlSelf->__Vm_traceActivity[9U] = 1U;
    vlSelf->__Vm_traceActivity[8U] = 1U;
    vlSelf->__Vm_traceActivity[7U] = 1U;
    vlSelf->__Vm_traceActivity[6U] = 1U;
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->__Vm_traceActivity[0U] = 1U;
}

VL_ATTR_COLD void Vtb_system___024root___eval_static__TOP(Vtb_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_system___024root___eval_static__TOP\n"); );
    // Body
    vlSelf->tb_system__DOT__clk = 0U;
    vlSelf->tb_system__DOT__rst_n = 0U;
    vlSelf->tb_system__DOT__core_req = 0U;
    vlSelf->tb_system__DOT__core_we = 0U;
    vlSelf->tb_system__DOT__core_addr = 0U;
    vlSelf->tb_system__DOT__core_wdata = 0ULL;
    vlSelf->tb_system__DOT__req_beats = 0U;
    vlSelf->tb_system__DOT__rsp_beats = 0U;
    vlSelf->tb_system__DOT__retries = 0U;
    vlSelf->tb_system__DOT__naks = 0U;
    vlSelf->tb_system__DOT__prev_state = 0U;
    vlSelf->tb_system__DOT__errors = 0U;
    vlSelf->tb_system__DOT__n_access = 0U;
}

VL_ATTR_COLD void Vtb_system___024root___eval_initial__TOP(Vtb_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_system___024root___eval_initial__TOP\n"); );
    // Init
    IData/*31:0*/ __Vilp;
    // Body
    __Vilp = 0U;
    while ((__Vilp <= 0x3fU)) {
        vlSelf->tb_system__DOT__u_memory__DOT__u_sram__DOT__mem[__Vilp] = 0ULL;
        __Vilp = ((IData)(1U) + __Vilp);
    }
    vlSelf->tb_system__DOT__u_memory__DOT__u_sram__DOT__k = 0x40U;
    vlSelf->tb_system__DOT__u_memory__DOT__sram_rdata = 0ULL;
}

VL_ATTR_COLD void Vtb_system___024root___eval_final(Vtb_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_system___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_system___024root___dump_triggers__stl(Vtb_system___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_system___024root___eval_phase__stl(Vtb_system___024root* vlSelf);

VL_ATTR_COLD void Vtb_system___024root___eval_settle(Vtb_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_system___024root___eval_settle\n"); );
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelf->__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            Vtb_system___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("tb_system.v", 12, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtb_system___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_system___024root___dump_triggers__stl(Vtb_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_system___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_system___024root___stl_sequent__TOP__0(Vtb_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_system___024root___stl_sequent__TOP__0\n"); );
    // Body
    vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__busy 
        = (0U != (IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__count));
    vlSelf->tb_system__DOT__u_memory__DOT__tx_send 
        = ((2U == (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__state)) 
           | (3U == (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__state)));
    vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__busy 
        = (0U != (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__count));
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
    vlSelf->tb_system__DOT__u_memory__DOT__rx_crc_ok 
        = ((IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__crc_calc) 
           == (0xffU & vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[0U]));
    vlSelf->tb_system__DOT__u_compute__DOT__rx_crc_ok 
        = ((IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__crc_calc) 
           == (0xffU & vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[0U]));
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

VL_ATTR_COLD void Vtb_system___024root___eval_stl(Vtb_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_system___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vtb_system___024root___stl_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[0xaU] = 1U;
        vlSelf->__Vm_traceActivity[9U] = 1U;
        vlSelf->__Vm_traceActivity[8U] = 1U;
        vlSelf->__Vm_traceActivity[7U] = 1U;
        vlSelf->__Vm_traceActivity[6U] = 1U;
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
    }
}

VL_ATTR_COLD void Vtb_system___024root___eval_triggers__stl(Vtb_system___024root* vlSelf);

VL_ATTR_COLD bool Vtb_system___024root___eval_phase__stl(Vtb_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_system___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_system___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        Vtb_system___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_system___024root___dump_triggers__act(Vtb_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_system___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(negedge tb_system.clk)\n");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(posedge tb_system.clk)\n");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @(posedge tb_system.clk or negedge tb_system.rst_n)\n");
    }
    if ((8ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 3 is active: @(negedge tb_system.clk or negedge tb_system.rst_n)\n");
    }
    if ((0x10ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 4 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_system___024root___dump_triggers__nba(Vtb_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_system___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(negedge tb_system.clk)\n");
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(posedge tb_system.clk)\n");
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @(posedge tb_system.clk or negedge tb_system.rst_n)\n");
    }
    if ((8ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 3 is active: @(negedge tb_system.clk or negedge tb_system.rst_n)\n");
    }
    if ((0x10ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 4 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_system___024root___ctor_var_reset(Vtb_system___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_system___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->tb_system__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->tb_system__DOT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->tb_system__DOT__core_req = VL_RAND_RESET_I(1);
    vlSelf->tb_system__DOT__core_we = VL_RAND_RESET_I(1);
    vlSelf->tb_system__DOT__core_addr = VL_RAND_RESET_I(32);
    vlSelf->tb_system__DOT__core_wdata = VL_RAND_RESET_Q(64);
    vlSelf->tb_system__DOT__req_lanes_tx = VL_RAND_RESET_I(16);
    vlSelf->tb_system__DOT__rsp_lanes_tx = VL_RAND_RESET_I(16);
    vlSelf->tb_system__DOT__req_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_system__DOT__rsp_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_system__DOT__req_beats = VL_RAND_RESET_I(32);
    vlSelf->tb_system__DOT__rsp_beats = VL_RAND_RESET_I(32);
    vlSelf->tb_system__DOT__retries = VL_RAND_RESET_I(32);
    vlSelf->tb_system__DOT__naks = VL_RAND_RESET_I(32);
    vlSelf->tb_system__DOT__prev_state = VL_RAND_RESET_I(2);
    vlSelf->tb_system__DOT__errors = VL_RAND_RESET_I(32);
    vlSelf->tb_system__DOT__cycles = VL_RAND_RESET_I(32);
    vlSelf->tb_system__DOT__n_access = VL_RAND_RESET_I(32);
    vlSelf->tb_system__DOT__u_compute__DOT__rx_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_system__DOT__u_compute__DOT__rx_crc_ok = VL_RAND_RESET_I(1);
    vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__state = VL_RAND_RESET_I(2);
    vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__we_q = VL_RAND_RESET_I(1);
    vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__addr_q = VL_RAND_RESET_I(32);
    vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__wdata_q = VL_RAND_RESET_Q(64);
    vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__seq_q = VL_RAND_RESET_I(4);
    vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__rdata_q = VL_RAND_RESET_Q(64);
    vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__timer = VL_RAND_RESET_I(8);
    vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__good_reply = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(104, vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__payload);
    vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__crc = VL_RAND_RESET_I(8);
    VL_RAND_RESET_W(112, vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__packet);
    vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_crc__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_crc__DOT__fb = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(112, vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__shift);
    vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__count = VL_RAND_RESET_I(3);
    vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__busy = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(112, vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__packet);
    vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__crc_calc = VL_RAND_RESET_I(8);
    VL_RAND_RESET_W(112, vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__shift);
    vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__beat = VL_RAND_RESET_I(3);
    VL_RAND_RESET_W(112, vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__next_shift);
    vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_crc__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_crc__DOT__fb = VL_RAND_RESET_I(1);
    vlSelf->tb_system__DOT__u_memory__DOT__rx_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_system__DOT__u_memory__DOT__rx_crc_ok = VL_RAND_RESET_I(1);
    vlSelf->tb_system__DOT__u_memory__DOT__tx_send = VL_RAND_RESET_I(1);
    vlSelf->tb_system__DOT__u_memory__DOT__sram_rdata = VL_RAND_RESET_Q(64);
    VL_RAND_RESET_W(112, vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__packet);
    vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__crc_calc = VL_RAND_RESET_I(8);
    VL_RAND_RESET_W(112, vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__shift);
    vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__beat = VL_RAND_RESET_I(3);
    VL_RAND_RESET_W(112, vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__next_shift);
    vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_crc__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_crc__DOT__fb = VL_RAND_RESET_I(1);
    vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__state = VL_RAND_RESET_I(2);
    vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__type_q = VL_RAND_RESET_I(4);
    vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__seq_q = VL_RAND_RESET_I(4);
    vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__addr_q = VL_RAND_RESET_I(32);
    vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__data_q = VL_RAND_RESET_Q(64);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_system__DOT__u_memory__DOT__u_sram__DOT__mem[__Vi0] = VL_RAND_RESET_Q(64);
    }
    vlSelf->tb_system__DOT__u_memory__DOT__u_sram__DOT__k = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(104, vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__payload);
    vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__crc = VL_RAND_RESET_I(8);
    VL_RAND_RESET_W(112, vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__packet);
    vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_crc__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_crc__DOT__fb = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(112, vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__shift);
    vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__count = VL_RAND_RESET_I(3);
    vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__busy = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__tb_system__DOT__u_compute__DOT__u_bridge__DOT__state = VL_RAND_RESET_I(2);
    vlSelf->__Vdly__tb_system__DOT__u_compute__DOT__u_bridge__DOT__timer = VL_RAND_RESET_I(8);
    vlSelf->__Vdly__tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__count = VL_RAND_RESET_I(3);
    vlSelf->__Vdly__tb_system__DOT__u_memory__DOT__u_bridge__DOT__state = VL_RAND_RESET_I(2);
    vlSelf->__Vdly__tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__count = VL_RAND_RESET_I(3);
    vlSelf->__Vdly__tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__beat = VL_RAND_RESET_I(3);
    vlSelf->__Vdly__tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__beat = VL_RAND_RESET_I(3);
    vlSelf->__Vtrigprevexpr___TOP__tb_system__DOT__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_system__DOT__rst_n__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 11; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
