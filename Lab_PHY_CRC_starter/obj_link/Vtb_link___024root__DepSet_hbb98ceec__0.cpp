// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_link.h for the primary calling header

#include "Vtb_link__pch.h"
#include "Vtb_link___024root.h"

VlCoroutine Vtb_link___024root___eval_initial__TOP__Vtiming__0(Vtb_link___024root* vlSelf);
VlCoroutine Vtb_link___024root___eval_initial__TOP__Vtiming__1(Vtb_link___024root* vlSelf);

void Vtb_link___024root___eval_initial(Vtb_link___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_link__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_link___024root___eval_initial\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    Vtb_link___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_link___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    vlSelfRef.__Vtrigprevexpr___TOP__tb_link__DOT__clk__0 
        = vlSelfRef.tb_link__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__tb_link__DOT__rst_n__0 
        = vlSelfRef.tb_link__DOT__rst_n;
}

VL_INLINE_OPT VlCoroutine Vtb_link___024root___eval_initial__TOP__Vtiming__1(Vtb_link___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_link__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_link___024root___eval_initial__TOP__Vtiming__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (1U) {
        co_await vlSelfRef.__VdlySched.delay(0x1388ULL, 
                                             nullptr, 
                                             "tb_link.v", 
                                             24);
        vlSelfRef.tb_link__DOT__clk = (1U & (~ (IData)(vlSelfRef.tb_link__DOT__clk)));
    }
}

void Vtb_link___024root___act_comb__TOP__0(Vtb_link___024root* vlSelf);

void Vtb_link___024root___eval_act(Vtb_link___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_link__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_link___024root___eval_act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((0xbULL & vlSelfRef.__VactTriggered.word(0U))) {
        Vtb_link___024root___act_comb__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
    }
}

VL_INLINE_OPT void Vtb_link___024root___act_comb__TOP__0(Vtb_link___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_link__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_link___024root___act_comb__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_link__DOT__u_tx__DOT__payload[0U] 
        = (IData)(vlSelfRef.tb_link__DOT__t_data);
    vlSelfRef.tb_link__DOT__u_tx__DOT__payload[1U] 
        = (IData)((vlSelfRef.tb_link__DOT__t_data >> 0x20U));
    vlSelfRef.tb_link__DOT__u_tx__DOT__payload[2U] 
        = vlSelfRef.tb_link__DOT__t_addr;
    vlSelfRef.tb_link__DOT__u_tx__DOT__payload[3U] 
        = (((IData)(vlSelfRef.tb_link__DOT__t_type) 
            << 4U) | (IData)(vlSelfRef.tb_link__DOT__t_seq));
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

void Vtb_link___024root___nba_sequent__TOP__0(Vtb_link___024root* vlSelf);
void Vtb_link___024root___nba_sequent__TOP__1(Vtb_link___024root* vlSelf);
void Vtb_link___024root___nba_sequent__TOP__2(Vtb_link___024root* vlSelf);
void Vtb_link___024root___nba_sequent__TOP__3(Vtb_link___024root* vlSelf);
void Vtb_link___024root___nba_sequent__TOP__4(Vtb_link___024root* vlSelf);
void Vtb_link___024root___nba_sequent__TOP__5(Vtb_link___024root* vlSelf);
void Vtb_link___024root___nba_comb__TOP__1(Vtb_link___024root* vlSelf);

void Vtb_link___024root___eval_nba(Vtb_link___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_link__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_link___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((6ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_link___024root___nba_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[4U] = 1U;
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_link___024root___nba_sequent__TOP__1(vlSelf);
    }
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_link___024root___nba_sequent__TOP__2(vlSelf);
        vlSelfRef.__Vm_traceActivity[5U] = 1U;
    }
    if ((0xbULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_link___024root___act_comb__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[6U] = 1U;
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_link___024root___nba_sequent__TOP__3(vlSelf);
    }
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_link___024root___nba_sequent__TOP__4(vlSelf);
        vlSelfRef.__Vm_traceActivity[7U] = 1U;
    }
    if ((6ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_link___024root___nba_sequent__TOP__5(vlSelf);
        vlSelfRef.__Vm_traceActivity[8U] = 1U;
    }
    if ((7ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_link___024root___nba_comb__TOP__1(vlSelf);
        vlSelfRef.__Vm_traceActivity[9U] = 1U;
    }
}

VL_INLINE_OPT void Vtb_link___024root___nba_sequent__TOP__0(Vtb_link___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_link__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_link___024root___nba_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlWide<4>/*111:0*/ __Vdly__tb_link__DOT__u_tx__DOT__u_phy__DOT__shift;
    VL_ZERO_W(112, __Vdly__tb_link__DOT__u_tx__DOT__u_phy__DOT__shift);
    VlWide<4>/*127:0*/ __Vtemp_2;
    VlWide<4>/*127:0*/ __Vtemp_4;
    // Body
    vlSelfRef.__Vdly__tb_link__DOT__u_tx__DOT__u_phy__DOT__count 
        = vlSelfRef.tb_link__DOT__u_tx__DOT__u_phy__DOT__count;
    __Vdly__tb_link__DOT__u_tx__DOT__u_phy__DOT__shift[0U] 
        = vlSelfRef.tb_link__DOT__u_tx__DOT__u_phy__DOT__shift[0U];
    __Vdly__tb_link__DOT__u_tx__DOT__u_phy__DOT__shift[1U] 
        = vlSelfRef.tb_link__DOT__u_tx__DOT__u_phy__DOT__shift[1U];
    __Vdly__tb_link__DOT__u_tx__DOT__u_phy__DOT__shift[2U] 
        = vlSelfRef.tb_link__DOT__u_tx__DOT__u_phy__DOT__shift[2U];
    __Vdly__tb_link__DOT__u_tx__DOT__u_phy__DOT__shift[3U] 
        = vlSelfRef.tb_link__DOT__u_tx__DOT__u_phy__DOT__shift[3U];
    if (vlSelfRef.tb_link__DOT__rst_n) {
        if (((~ (IData)(vlSelfRef.tb_link__DOT__u_tx__DOT__u_phy__DOT__busy)) 
             & (IData)(vlSelfRef.tb_link__DOT__t_send))) {
            vlSelfRef.__Vdly__tb_link__DOT__u_tx__DOT__u_phy__DOT__count = 6U;
        } else if (vlSelfRef.tb_link__DOT__u_tx__DOT__u_phy__DOT__busy) {
            vlSelfRef.__Vdly__tb_link__DOT__u_tx__DOT__u_phy__DOT__count 
                = (7U & ((IData)(vlSelfRef.tb_link__DOT__u_tx__DOT__u_phy__DOT__count) 
                         - (IData)(1U)));
        }
        if (((0U == (IData)(vlSelfRef.tb_link__DOT__u_tx__DOT__u_phy__DOT__count)) 
             & (IData)(vlSelfRef.tb_link__DOT__t_send))) {
            vlSelfRef.tb_link__DOT__tx_lanes = (0xffffU 
                                                & vlSelfRef.tb_link__DOT__u_tx__DOT__packet[0U]);
            VL_SHIFTR_WWI(112,112,32, __Vtemp_2, vlSelfRef.tb_link__DOT__u_tx__DOT__packet, 0x10U);
            __Vdly__tb_link__DOT__u_tx__DOT__u_phy__DOT__shift[0U] 
                = __Vtemp_2[0U];
            __Vdly__tb_link__DOT__u_tx__DOT__u_phy__DOT__shift[1U] 
                = __Vtemp_2[1U];
            __Vdly__tb_link__DOT__u_tx__DOT__u_phy__DOT__shift[2U] 
                = __Vtemp_2[2U];
            __Vdly__tb_link__DOT__u_tx__DOT__u_phy__DOT__shift[3U] 
                = (0xffffU & __Vtemp_2[3U]);
        } else if ((0U != (IData)(vlSelfRef.tb_link__DOT__u_tx__DOT__u_phy__DOT__count))) {
            vlSelfRef.tb_link__DOT__tx_lanes = (0xffffU 
                                                & vlSelfRef.tb_link__DOT__u_tx__DOT__u_phy__DOT__shift[0U]);
            VL_SHIFTR_WWI(112,112,32, __Vtemp_4, vlSelfRef.tb_link__DOT__u_tx__DOT__u_phy__DOT__shift, 0x10U);
            __Vdly__tb_link__DOT__u_tx__DOT__u_phy__DOT__shift[0U] 
                = __Vtemp_4[0U];
            __Vdly__tb_link__DOT__u_tx__DOT__u_phy__DOT__shift[1U] 
                = __Vtemp_4[1U];
            __Vdly__tb_link__DOT__u_tx__DOT__u_phy__DOT__shift[2U] 
                = __Vtemp_4[2U];
            __Vdly__tb_link__DOT__u_tx__DOT__u_phy__DOT__shift[3U] 
                = (0xffffU & __Vtemp_4[3U]);
        } else {
            vlSelfRef.tb_link__DOT__tx_lanes = 0U;
        }
    } else {
        vlSelfRef.__Vdly__tb_link__DOT__u_tx__DOT__u_phy__DOT__count = 0U;
        __Vdly__tb_link__DOT__u_tx__DOT__u_phy__DOT__shift[0U] = 0U;
        __Vdly__tb_link__DOT__u_tx__DOT__u_phy__DOT__shift[1U] = 0U;
        __Vdly__tb_link__DOT__u_tx__DOT__u_phy__DOT__shift[2U] = 0U;
        __Vdly__tb_link__DOT__u_tx__DOT__u_phy__DOT__shift[3U] = 0U;
        vlSelfRef.tb_link__DOT__tx_lanes = 0U;
    }
    vlSelfRef.tb_link__DOT__u_tx__DOT__u_phy__DOT__shift[0U] 
        = __Vdly__tb_link__DOT__u_tx__DOT__u_phy__DOT__shift[0U];
    vlSelfRef.tb_link__DOT__u_tx__DOT__u_phy__DOT__shift[1U] 
        = __Vdly__tb_link__DOT__u_tx__DOT__u_phy__DOT__shift[1U];
    vlSelfRef.tb_link__DOT__u_tx__DOT__u_phy__DOT__shift[2U] 
        = __Vdly__tb_link__DOT__u_tx__DOT__u_phy__DOT__shift[2U];
    vlSelfRef.tb_link__DOT__u_tx__DOT__u_phy__DOT__shift[3U] 
        = __Vdly__tb_link__DOT__u_tx__DOT__u_phy__DOT__shift[3U];
}

VL_INLINE_OPT void Vtb_link___024root___nba_sequent__TOP__1(Vtb_link___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_link__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_link___024root___nba_sequent__TOP__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.tb_link__DOT__lane_valid) {
        vlSelfRef.tb_link__DOT__beats_seen = ((IData)(1U) 
                                              + vlSelfRef.tb_link__DOT__beats_seen);
    }
}

VL_INLINE_OPT void Vtb_link___024root___nba_sequent__TOP__2(Vtb_link___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_link__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_link___024root___nba_sequent__TOP__2\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vdly__tb_link__DOT__u_rx__DOT__u_phy__DOT__beat 
        = vlSelfRef.tb_link__DOT__u_rx__DOT__u_phy__DOT__beat;
    if (vlSelfRef.tb_link__DOT__rst_n) {
        if (vlSelfRef.tb_link__DOT__lane_valid) {
            vlSelfRef.tb_link__DOT__u_rx__DOT__u_phy__DOT__shift[0U] 
                = vlSelfRef.tb_link__DOT__u_rx__DOT__u_phy__DOT__next_shift[0U];
            vlSelfRef.tb_link__DOT__u_rx__DOT__u_phy__DOT__shift[1U] 
                = vlSelfRef.tb_link__DOT__u_rx__DOT__u_phy__DOT__next_shift[1U];
            vlSelfRef.tb_link__DOT__u_rx__DOT__u_phy__DOT__shift[2U] 
                = vlSelfRef.tb_link__DOT__u_rx__DOT__u_phy__DOT__next_shift[2U];
            vlSelfRef.tb_link__DOT__u_rx__DOT__u_phy__DOT__shift[3U] 
                = vlSelfRef.tb_link__DOT__u_rx__DOT__u_phy__DOT__next_shift[3U];
        }
    } else {
        vlSelfRef.tb_link__DOT__u_rx__DOT__u_phy__DOT__shift[0U] = 0U;
        vlSelfRef.tb_link__DOT__u_rx__DOT__u_phy__DOT__shift[1U] = 0U;
        vlSelfRef.tb_link__DOT__u_rx__DOT__u_phy__DOT__shift[2U] = 0U;
        vlSelfRef.tb_link__DOT__u_rx__DOT__u_phy__DOT__shift[3U] = 0U;
    }
}

VL_INLINE_OPT void Vtb_link___024root___nba_sequent__TOP__3(Vtb_link___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_link__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_link___024root___nba_sequent__TOP__3\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY(vlSelfRef.tb_link__DOT__r_valid)) {
        VL_WRITEF_NX("packet %0d: type=%x seq=%x addr=%x data=%x  crc_ok=%b (expected %b)\n",0,
                     32,vlSelfRef.tb_link__DOT__got,
                     4,(0xfU & (vlSelfRef.tb_link__DOT__u_rx__DOT__packet[3U] 
                                >> 0xcU)),4,(0xfU & 
                                             (vlSelfRef.tb_link__DOT__u_rx__DOT__packet[3U] 
                                              >> 8U)),
                     32,((vlSelfRef.tb_link__DOT__u_rx__DOT__packet[3U] 
                          << 0x18U) | (vlSelfRef.tb_link__DOT__u_rx__DOT__packet[2U] 
                                       >> 8U)),64,(
                                                   ((QData)((IData)(
                                                                    vlSelfRef.tb_link__DOT__u_rx__DOT__packet[2U])) 
                                                    << 0x38U) 
                                                   | (((QData)((IData)(
                                                                       vlSelfRef.tb_link__DOT__u_rx__DOT__packet[1U])) 
                                                       << 0x18U) 
                                                      | ((QData)((IData)(
                                                                         vlSelfRef.tb_link__DOT__u_rx__DOT__packet[0U])) 
                                                         >> 8U))),
                     1,(IData)(vlSelfRef.tb_link__DOT__r_crc_ok),
                     1,((2U >= (3U & vlSelfRef.tb_link__DOT__got)) 
                        && vlSelfRef.tb_link__DOT__exp_ok
                        [(3U & vlSelfRef.tb_link__DOT__got)]));
        if (VL_UNLIKELY(((IData)(vlSelfRef.tb_link__DOT__r_crc_ok) 
                         != ((2U >= (3U & vlSelfRef.tb_link__DOT__got)) 
                             && vlSelfRef.tb_link__DOT__exp_ok
                             [(3U & vlSelfRef.tb_link__DOT__got)])))) {
            VL_WRITEF_NX("   ^ WRONG: crc_ok should be %b\n",0,
                         1,((2U >= (3U & vlSelfRef.tb_link__DOT__got)) 
                            && vlSelfRef.tb_link__DOT__exp_ok
                            [(3U & vlSelfRef.tb_link__DOT__got)]));
            vlSelfRef.tb_link__DOT__errors = ((IData)(1U) 
                                              + vlSelfRef.tb_link__DOT__errors);
        } else if (VL_UNLIKELY((((2U >= (3U & vlSelfRef.tb_link__DOT__got)) 
                                 && vlSelfRef.tb_link__DOT__exp_ok
                                 [(3U & vlSelfRef.tb_link__DOT__got)]) 
                                & (0U != ((((((vlSelfRef.tb_link__DOT__u_rx__DOT__packet[1U] 
                                               << 0x18U) 
                                              | (vlSelfRef.tb_link__DOT__u_rx__DOT__packet[0U] 
                                                 >> 8U)) 
                                             ^ ((2U 
                                                 >= 
                                                 (3U 
                                                  & vlSelfRef.tb_link__DOT__got))
                                                 ? 
                                                vlSelfRef.tb_link__DOT__exp_payload
                                                [(3U 
                                                  & vlSelfRef.tb_link__DOT__got)][0U]
                                                 : 0U)) 
                                            | (((vlSelfRef.tb_link__DOT__u_rx__DOT__packet[2U] 
                                                 << 0x18U) 
                                                | (vlSelfRef.tb_link__DOT__u_rx__DOT__packet[1U] 
                                                   >> 8U)) 
                                               ^ ((2U 
                                                   >= 
                                                   (3U 
                                                    & vlSelfRef.tb_link__DOT__got))
                                                   ? 
                                                  vlSelfRef.tb_link__DOT__exp_payload
                                                  [
                                                  (3U 
                                                   & vlSelfRef.tb_link__DOT__got)][1U]
                                                   : 0U))) 
                                           | (((vlSelfRef.tb_link__DOT__u_rx__DOT__packet[3U] 
                                                << 0x18U) 
                                               | (vlSelfRef.tb_link__DOT__u_rx__DOT__packet[2U] 
                                                  >> 8U)) 
                                              ^ ((2U 
                                                  >= 
                                                  (3U 
                                                   & vlSelfRef.tb_link__DOT__got))
                                                  ? 
                                                 vlSelfRef.tb_link__DOT__exp_payload
                                                 [(3U 
                                                   & vlSelfRef.tb_link__DOT__got)][2U]
                                                  : 0U))) 
                                          | ((0xffU 
                                              & (vlSelfRef.tb_link__DOT__u_rx__DOT__packet[3U] 
                                                 >> 8U)) 
                                             ^ ((2U 
                                                 >= 
                                                 (3U 
                                                  & vlSelfRef.tb_link__DOT__got))
                                                 ? 
                                                vlSelfRef.tb_link__DOT__exp_payload
                                                [(3U 
                                                  & vlSelfRef.tb_link__DOT__got)][3U]
                                                 : 0U))))))) {
            VL_WRITEF_NX("   ^ WRONG: fields do not match what was sent\n",0);
            vlSelfRef.tb_link__DOT__errors = ((IData)(1U) 
                                              + vlSelfRef.tb_link__DOT__errors);
        } else if (VL_UNLIKELY((1U & (~ (IData)(vlSelfRef.tb_link__DOT__r_crc_ok))))) {
            VL_WRITEF_NX("   ^ damaged packet caught by the CRC\n",0);
        }
        vlSelfRef.tb_link__DOT__got = ((IData)(1U) 
                                       + vlSelfRef.tb_link__DOT__got);
    }
}

VL_INLINE_OPT void Vtb_link___024root___nba_sequent__TOP__4(Vtb_link___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_link__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_link___024root___nba_sequent__TOP__4\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.tb_link__DOT__rst_n) {
        vlSelfRef.tb_link__DOT__r_valid = 0U;
        if (vlSelfRef.tb_link__DOT__lane_valid) {
            if ((6U == (IData)(vlSelfRef.tb_link__DOT__u_rx__DOT__u_phy__DOT__beat))) {
                vlSelfRef.tb_link__DOT__u_rx__DOT__packet[0U] 
                    = vlSelfRef.tb_link__DOT__u_rx__DOT__u_phy__DOT__next_shift[0U];
                vlSelfRef.tb_link__DOT__u_rx__DOT__packet[1U] 
                    = vlSelfRef.tb_link__DOT__u_rx__DOT__u_phy__DOT__next_shift[1U];
                vlSelfRef.tb_link__DOT__u_rx__DOT__packet[2U] 
                    = vlSelfRef.tb_link__DOT__u_rx__DOT__u_phy__DOT__next_shift[2U];
                vlSelfRef.tb_link__DOT__u_rx__DOT__packet[3U] 
                    = vlSelfRef.tb_link__DOT__u_rx__DOT__u_phy__DOT__next_shift[3U];
                vlSelfRef.tb_link__DOT__r_valid = 1U;
                vlSelfRef.__Vdly__tb_link__DOT__u_rx__DOT__u_phy__DOT__beat = 0U;
            } else {
                vlSelfRef.__Vdly__tb_link__DOT__u_rx__DOT__u_phy__DOT__beat 
                    = (7U & ((IData)(1U) + (IData)(vlSelfRef.tb_link__DOT__u_rx__DOT__u_phy__DOT__beat)));
            }
        }
    } else {
        vlSelfRef.__Vdly__tb_link__DOT__u_rx__DOT__u_phy__DOT__beat = 0U;
        vlSelfRef.tb_link__DOT__u_rx__DOT__packet[0U] = 0U;
        vlSelfRef.tb_link__DOT__u_rx__DOT__packet[1U] = 0U;
        vlSelfRef.tb_link__DOT__u_rx__DOT__packet[2U] = 0U;
        vlSelfRef.tb_link__DOT__u_rx__DOT__packet[3U] = 0U;
        vlSelfRef.tb_link__DOT__r_valid = 0U;
    }
    vlSelfRef.tb_link__DOT__u_rx__DOT__u_phy__DOT__beat 
        = vlSelfRef.__Vdly__tb_link__DOT__u_rx__DOT__u_phy__DOT__beat;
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
    vlSelfRef.tb_link__DOT__r_crc_ok = ((IData)(vlSelfRef.tb_link__DOT__u_rx__DOT__crc_calc) 
                                        == (0xffU & 
                                            vlSelfRef.tb_link__DOT__u_rx__DOT__packet[0U]));
}

VL_INLINE_OPT void Vtb_link___024root___nba_sequent__TOP__5(Vtb_link___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_link__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_link___024root___nba_sequent__TOP__5\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_link__DOT__lane_valid = ((IData)(vlSelfRef.tb_link__DOT__rst_n) 
                                          && (((0U 
                                                == (IData)(vlSelfRef.tb_link__DOT__u_tx__DOT__u_phy__DOT__count)) 
                                               & (IData)(vlSelfRef.tb_link__DOT__t_send)) 
                                              || (0U 
                                                  != (IData)(vlSelfRef.tb_link__DOT__u_tx__DOT__u_phy__DOT__count))));
    vlSelfRef.tb_link__DOT__u_tx__DOT__u_phy__DOT__count 
        = vlSelfRef.__Vdly__tb_link__DOT__u_tx__DOT__u_phy__DOT__count;
    vlSelfRef.tb_link__DOT__u_tx__DOT__u_phy__DOT__busy 
        = (0U != (IData)(vlSelfRef.tb_link__DOT__u_tx__DOT__u_phy__DOT__count));
}

VL_INLINE_OPT void Vtb_link___024root___nba_comb__TOP__1(Vtb_link___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_link__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_link___024root___nba_comb__TOP__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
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
}

void Vtb_link___024root___timing_resume(Vtb_link___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_link__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_link___024root___timing_resume\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_hba6fbbdb__0.resume(
                                                   "@(negedge tb_link.clk)");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_hba6fbb1a__0.resume(
                                                   "@(posedge tb_link.clk)");
    }
    if ((8ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtb_link___024root___timing_commit(Vtb_link___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_link__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_link___024root___timing_commit\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((! (1ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_hba6fbbdb__0.commit(
                                                   "@(negedge tb_link.clk)");
    }
    if ((! (2ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_hba6fbb1a__0.commit(
                                                   "@(posedge tb_link.clk)");
    }
}

void Vtb_link___024root___eval_triggers__act(Vtb_link___024root* vlSelf);

bool Vtb_link___024root___eval_phase__act(Vtb_link___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_link__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_link___024root___eval_phase__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<4> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_link___024root___eval_triggers__act(vlSelf);
    Vtb_link___024root___timing_commit(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vtb_link___024root___timing_resume(vlSelf);
        Vtb_link___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_link___024root___eval_phase__nba(Vtb_link___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_link__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_link___024root___eval_phase__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_link___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_link___024root___dump_triggers__nba(Vtb_link___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_link___024root___dump_triggers__act(Vtb_link___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_link___024root___eval(Vtb_link___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_link__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_link___024root___eval\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtb_link___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb_link.v", 14, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_link___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb_link.v", 14, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vtb_link___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vtb_link___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_link___024root___eval_debug_assertions(Vtb_link___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_link__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_link___024root___eval_debug_assertions\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
