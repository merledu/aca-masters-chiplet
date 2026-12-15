// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_link.h for the primary calling header

#include "Vtb_link__pch.h"
#include "Vtb_link___024root.h"

VL_ATTR_COLD void Vtb_link___024root___eval_static__TOP(Vtb_link___024root* vlSelf);
VL_ATTR_COLD void Vtb_link___024root____Vm_traceActivitySetAll(Vtb_link___024root* vlSelf);

VL_ATTR_COLD void Vtb_link___024root___eval_static(Vtb_link___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_link__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_link___024root___eval_static\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_link___024root___eval_static__TOP(vlSelf);
    Vtb_link___024root____Vm_traceActivitySetAll(vlSelf);
}

VL_ATTR_COLD void Vtb_link___024root___eval_static__TOP(Vtb_link___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_link__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_link___024root___eval_static__TOP\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_link__DOT__clk = 0U;
    vlSelfRef.tb_link__DOT__rst_n = 0U;
    vlSelfRef.tb_link__DOT__t_type = 0U;
    vlSelfRef.tb_link__DOT__t_seq = 0U;
    vlSelfRef.tb_link__DOT__t_addr = 0U;
    vlSelfRef.tb_link__DOT__t_data = 0ULL;
    vlSelfRef.tb_link__DOT__t_send = 0U;
    vlSelfRef.tb_link__DOT__beats_seen = 0U;
    vlSelfRef.tb_link__DOT__got = 0U;
    vlSelfRef.tb_link__DOT__errors = 0U;
}

VL_ATTR_COLD void Vtb_link___024root___eval_final(Vtb_link___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_link__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_link___024root___eval_final\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_link___024root___dump_triggers__stl(Vtb_link___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_link___024root___eval_phase__stl(Vtb_link___024root* vlSelf);

VL_ATTR_COLD void Vtb_link___024root___eval_settle(Vtb_link___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_link__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_link___024root___eval_settle\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            Vtb_link___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("tb_link.v", 14, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtb_link___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_link___024root___dump_triggers__stl(Vtb_link___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_link__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_link___024root___dump_triggers__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VstlTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_link___024root___stl_sequent__TOP__0(Vtb_link___024root* vlSelf);

VL_ATTR_COLD void Vtb_link___024root___eval_stl(Vtb_link___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_link__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_link___024root___eval_stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vtb_link___024root___stl_sequent__TOP__0(vlSelf);
        Vtb_link___024root____Vm_traceActivitySetAll(vlSelf);
    }
}

VL_ATTR_COLD void Vtb_link___024root___stl_sequent__TOP__0(Vtb_link___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_link__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_link___024root___stl_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_link__DOT__u_tx__DOT__u_phy__DOT__busy 
        = (0U != (IData)(vlSelfRef.tb_link__DOT__u_tx__DOT__u_phy__DOT__count));
    vlSelfRef.tb_link__DOT__u_rx__DOT__u_phy__DOT__next_shift[0U] 
        = ((vlSelfRef.tb_link__DOT__u_rx__DOT__u_phy__DOT__shift[1U] 
            << 0x10U) | (vlSelfRef.tb_link__DOT__u_rx__DOT__u_phy__DOT__shift[0U] 
                         >> 0x10U));
    vlSelfRef.tb_link__DOT__u_rx__DOT__u_phy__DOT__next_shift[1U] 
        = ((vlSelfRef.tb_link__DOT__u_rx__DOT__u_phy__DOT__shift[2U] 
            << 0x10U) | (vlSelfRef.tb_link__DOT__u_rx__DOT__u_phy__DOT__shift[1U] 
                         >> 0x10U));
    vlSelfRef.tb_link__DOT__u_rx__DOT__u_phy__DOT__next_shift[2U] 
        = ((vlSelfRef.tb_link__DOT__u_rx__DOT__u_phy__DOT__shift[3U] 
            << 0x10U) | (vlSelfRef.tb_link__DOT__u_rx__DOT__u_phy__DOT__shift[2U] 
                         >> 0x10U));
    vlSelfRef.tb_link__DOT__u_rx__DOT__u_phy__DOT__next_shift[3U] 
        = (0xffffU & (((IData)(vlSelfRef.tb_link__DOT__lane_valid) 
                       & (0x10U == vlSelfRef.tb_link__DOT__beats_seen))
                       ? (8U ^ (IData)(vlSelfRef.tb_link__DOT__tx_lanes))
                       : (IData)(vlSelfRef.tb_link__DOT__tx_lanes)));
    vlSelfRef.tb_link__DOT__u_rx__DOT__crc_calc = 0U;
    vlSelfRef.tb_link__DOT__u_rx__DOT__u_crc__DOT__i = 0x67U;
    while (VL_LTES_III(32, 0U, vlSelfRef.tb_link__DOT__u_rx__DOT__u_crc__DOT__i)) {
        vlSelfRef.tb_link__DOT__u_rx__DOT__u_crc__DOT__fb 
            = (1U & (((IData)(vlSelfRef.tb_link__DOT__u_rx__DOT__crc_calc) 
                      >> 7U) ^ ((0x67U >= (0x7fU & vlSelfRef.tb_link__DOT__u_rx__DOT__u_crc__DOT__i)) 
                                && (1U & (vlSelfRef.tb_link__DOT__u_rx__DOT__packet[
                                          (((IData)(8U) 
                                            + (0x7fU 
                                               & vlSelfRef.tb_link__DOT__u_rx__DOT__u_crc__DOT__i)) 
                                           >> 5U)] 
                                          >> (0x1fU 
                                              & ((IData)(8U) 
                                                 + 
                                                 (0x7fU 
                                                  & vlSelfRef.tb_link__DOT__u_rx__DOT__u_crc__DOT__i))))))));
        vlSelfRef.tb_link__DOT__u_rx__DOT__crc_calc 
            = (0xfeU & ((IData)(vlSelfRef.tb_link__DOT__u_rx__DOT__crc_calc) 
                        << 1U));
        if (vlSelfRef.tb_link__DOT__u_rx__DOT__u_crc__DOT__fb) {
            vlSelfRef.tb_link__DOT__u_rx__DOT__crc_calc 
                = (7U ^ (IData)(vlSelfRef.tb_link__DOT__u_rx__DOT__crc_calc));
        }
        vlSelfRef.tb_link__DOT__u_rx__DOT__u_crc__DOT__i 
            = (vlSelfRef.tb_link__DOT__u_rx__DOT__u_crc__DOT__i 
               - (IData)(1U));
    }
    vlSelfRef.tb_link__DOT__u_tx__DOT__payload[0U] 
        = (IData)(vlSelfRef.tb_link__DOT__t_data);
    vlSelfRef.tb_link__DOT__u_tx__DOT__payload[1U] 
        = (IData)((vlSelfRef.tb_link__DOT__t_data >> 0x20U));
    vlSelfRef.tb_link__DOT__u_tx__DOT__payload[2U] 
        = vlSelfRef.tb_link__DOT__t_addr;
    vlSelfRef.tb_link__DOT__u_tx__DOT__payload[3U] 
        = (((IData)(vlSelfRef.tb_link__DOT__t_type) 
            << 4U) | (IData)(vlSelfRef.tb_link__DOT__t_seq));
    vlSelfRef.tb_link__DOT__r_crc_ok = ((IData)(vlSelfRef.tb_link__DOT__u_rx__DOT__crc_calc) 
                                        == (0xffU & 
                                            vlSelfRef.tb_link__DOT__u_rx__DOT__packet[0U]));
    vlSelfRef.tb_link__DOT__u_tx__DOT__crc = 0U;
    vlSelfRef.tb_link__DOT__u_tx__DOT__u_crc__DOT__i = 0x67U;
    while (VL_LTES_III(32, 0U, vlSelfRef.tb_link__DOT__u_tx__DOT__u_crc__DOT__i)) {
        vlSelfRef.tb_link__DOT__u_tx__DOT__u_crc__DOT__fb 
            = (1U & (((IData)(vlSelfRef.tb_link__DOT__u_tx__DOT__crc) 
                      >> 7U) ^ ((0x67U >= (0x7fU & vlSelfRef.tb_link__DOT__u_tx__DOT__u_crc__DOT__i)) 
                                && (1U & (vlSelfRef.tb_link__DOT__u_tx__DOT__payload[
                                          (3U & (vlSelfRef.tb_link__DOT__u_tx__DOT__u_crc__DOT__i 
                                                 >> 5U))] 
                                          >> (0x1fU 
                                              & vlSelfRef.tb_link__DOT__u_tx__DOT__u_crc__DOT__i))))));
        vlSelfRef.tb_link__DOT__u_tx__DOT__crc = (0xfeU 
                                                  & ((IData)(vlSelfRef.tb_link__DOT__u_tx__DOT__crc) 
                                                     << 1U));
        if (vlSelfRef.tb_link__DOT__u_tx__DOT__u_crc__DOT__fb) {
            vlSelfRef.tb_link__DOT__u_tx__DOT__crc 
                = (7U ^ (IData)(vlSelfRef.tb_link__DOT__u_tx__DOT__crc));
        }
        vlSelfRef.tb_link__DOT__u_tx__DOT__u_crc__DOT__i 
            = (vlSelfRef.tb_link__DOT__u_tx__DOT__u_crc__DOT__i 
               - (IData)(1U));
    }
    vlSelfRef.tb_link__DOT__u_tx__DOT__packet[0U] = 
        ((vlSelfRef.tb_link__DOT__u_tx__DOT__payload[0U] 
          << 8U) | (IData)(vlSelfRef.tb_link__DOT__u_tx__DOT__crc));
    vlSelfRef.tb_link__DOT__u_tx__DOT__packet[1U] = 
        ((vlSelfRef.tb_link__DOT__u_tx__DOT__payload[0U] 
          >> 0x18U) | (vlSelfRef.tb_link__DOT__u_tx__DOT__payload[1U] 
                       << 8U));
    vlSelfRef.tb_link__DOT__u_tx__DOT__packet[2U] = 
        ((vlSelfRef.tb_link__DOT__u_tx__DOT__payload[1U] 
          >> 0x18U) | (vlSelfRef.tb_link__DOT__u_tx__DOT__payload[2U] 
                       << 8U));
    vlSelfRef.tb_link__DOT__u_tx__DOT__packet[3U] = 
        ((vlSelfRef.tb_link__DOT__u_tx__DOT__payload[2U] 
          >> 0x18U) | (vlSelfRef.tb_link__DOT__u_tx__DOT__payload[3U] 
                       << 8U));
}

VL_ATTR_COLD void Vtb_link___024root___eval_triggers__stl(Vtb_link___024root* vlSelf);

VL_ATTR_COLD bool Vtb_link___024root___eval_phase__stl(Vtb_link___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_link__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_link___024root___eval_phase__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_link___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        Vtb_link___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_link___024root___dump_triggers__act(Vtb_link___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_link__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_link___024root___dump_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(negedge tb_link.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(posedge tb_link.clk)\n");
    }
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @(negedge tb_link.rst_n)\n");
    }
    if ((8ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 3 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_link___024root___dump_triggers__nba(Vtb_link___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_link__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_link___024root___dump_triggers__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(negedge tb_link.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(posedge tb_link.clk)\n");
    }
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @(negedge tb_link.rst_n)\n");
    }
    if ((8ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 3 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_link___024root____Vm_traceActivitySetAll(Vtb_link___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_link__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_link___024root____Vm_traceActivitySetAll\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vm_traceActivity[0U] = 1U;
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    vlSelfRef.__Vm_traceActivity[4U] = 1U;
    vlSelfRef.__Vm_traceActivity[5U] = 1U;
    vlSelfRef.__Vm_traceActivity[6U] = 1U;
    vlSelfRef.__Vm_traceActivity[7U] = 1U;
    vlSelfRef.__Vm_traceActivity[8U] = 1U;
    vlSelfRef.__Vm_traceActivity[9U] = 1U;
}

VL_ATTR_COLD void Vtb_link___024root___ctor_var_reset(Vtb_link___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_link__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_link___024root___ctor_var_reset\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->tb_link__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->tb_link__DOT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->tb_link__DOT__t_type = VL_RAND_RESET_I(4);
    vlSelf->tb_link__DOT__t_seq = VL_RAND_RESET_I(4);
    vlSelf->tb_link__DOT__t_addr = VL_RAND_RESET_I(32);
    vlSelf->tb_link__DOT__t_data = VL_RAND_RESET_Q(64);
    vlSelf->tb_link__DOT__t_send = VL_RAND_RESET_I(1);
    vlSelf->tb_link__DOT__tx_lanes = VL_RAND_RESET_I(16);
    vlSelf->tb_link__DOT__lane_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_link__DOT__r_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_link__DOT__r_crc_ok = VL_RAND_RESET_I(1);
    vlSelf->tb_link__DOT__beats_seen = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        VL_RAND_RESET_W(104, vlSelf->tb_link__DOT__exp_payload[__Vi0]);
    }
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        vlSelf->tb_link__DOT__exp_ok[__Vi0] = VL_RAND_RESET_I(1);
    }
    vlSelf->tb_link__DOT__got = VL_RAND_RESET_I(32);
    vlSelf->tb_link__DOT__errors = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(104, vlSelf->tb_link__DOT__u_tx__DOT__payload);
    vlSelf->tb_link__DOT__u_tx__DOT__crc = VL_RAND_RESET_I(8);
    VL_RAND_RESET_W(112, vlSelf->tb_link__DOT__u_tx__DOT__packet);
    vlSelf->tb_link__DOT__u_tx__DOT__u_crc__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->tb_link__DOT__u_tx__DOT__u_crc__DOT__fb = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(112, vlSelf->tb_link__DOT__u_tx__DOT__u_phy__DOT__shift);
    vlSelf->tb_link__DOT__u_tx__DOT__u_phy__DOT__count = VL_RAND_RESET_I(3);
    vlSelf->tb_link__DOT__u_tx__DOT__u_phy__DOT__busy = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(112, vlSelf->tb_link__DOT__u_rx__DOT__packet);
    vlSelf->tb_link__DOT__u_rx__DOT__crc_calc = VL_RAND_RESET_I(8);
    VL_RAND_RESET_W(112, vlSelf->tb_link__DOT__u_rx__DOT__u_phy__DOT__shift);
    vlSelf->tb_link__DOT__u_rx__DOT__u_phy__DOT__beat = VL_RAND_RESET_I(3);
    VL_RAND_RESET_W(112, vlSelf->tb_link__DOT__u_rx__DOT__u_phy__DOT__next_shift);
    vlSelf->tb_link__DOT__u_rx__DOT__u_crc__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->tb_link__DOT__u_rx__DOT__u_crc__DOT__fb = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__tb_link__DOT__u_tx__DOT__u_phy__DOT__count = VL_RAND_RESET_I(3);
    vlSelf->__Vdly__tb_link__DOT__u_rx__DOT__u_phy__DOT__beat = VL_RAND_RESET_I(3);
    vlSelf->__Vtrigprevexpr___TOP__tb_link__DOT__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_link__DOT__rst_n__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 10; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
