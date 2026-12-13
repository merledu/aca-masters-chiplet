// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_crc8.h for the primary calling header

#include "Vtb_crc8__pch.h"
#include "Vtb_crc8___024root.h"

VlCoroutine Vtb_crc8___024root___eval_initial__TOP__Vtiming__0(Vtb_crc8___024root* vlSelf);

void Vtb_crc8___024root___eval_initial(Vtb_crc8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_crc8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_crc8___024root___eval_initial\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_crc8___024root___eval_initial__TOP__Vtiming__0(vlSelf);
}

VL_INLINE_OPT VlCoroutine Vtb_crc8___024root___eval_initial__TOP__Vtiming__0(Vtb_crc8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_crc8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_crc8___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlWide<4>/*103:0*/ __Vtask_tb_crc8__DOT__check__0__d;
    VL_ZERO_W(104, __Vtask_tb_crc8__DOT__check__0__d);
    CData/*7:0*/ __Vtask_tb_crc8__DOT__check__0__expected;
    __Vtask_tb_crc8__DOT__check__0__expected = 0;
    VlWide<4>/*103:0*/ __Vtask_tb_crc8__DOT__check__1__d;
    VL_ZERO_W(104, __Vtask_tb_crc8__DOT__check__1__d);
    CData/*7:0*/ __Vtask_tb_crc8__DOT__check__1__expected;
    __Vtask_tb_crc8__DOT__check__1__expected = 0;
    VlWide<4>/*103:0*/ __Vtask_tb_crc8__DOT__check__2__d;
    VL_ZERO_W(104, __Vtask_tb_crc8__DOT__check__2__d);
    CData/*7:0*/ __Vtask_tb_crc8__DOT__check__2__expected;
    __Vtask_tb_crc8__DOT__check__2__expected = 0;
    VlWide<4>/*103:0*/ __Vtask_tb_crc8__DOT__check__3__d;
    VL_ZERO_W(104, __Vtask_tb_crc8__DOT__check__3__d);
    CData/*7:0*/ __Vtask_tb_crc8__DOT__check__3__expected;
    __Vtask_tb_crc8__DOT__check__3__expected = 0;
    VlWide<4>/*103:0*/ __Vtask_tb_crc8__DOT__check__4__d;
    VL_ZERO_W(104, __Vtask_tb_crc8__DOT__check__4__d);
    CData/*7:0*/ __Vtask_tb_crc8__DOT__check__4__expected;
    __Vtask_tb_crc8__DOT__check__4__expected = 0;
    // Body
    __Vtask_tb_crc8__DOT__check__0__expected = 0U;
    __Vtask_tb_crc8__DOT__check__0__d[0U] = 0U;
    __Vtask_tb_crc8__DOT__check__0__d[1U] = 0U;
    __Vtask_tb_crc8__DOT__check__0__d[2U] = 0U;
    __Vtask_tb_crc8__DOT__check__0__d[3U] = 0U;
    vlSelfRef.tb_crc8__DOT__data[0U] = 0U;
    vlSelfRef.tb_crc8__DOT__data[1U] = 0U;
    vlSelfRef.tb_crc8__DOT__data[2U] = 0U;
    vlSelfRef.tb_crc8__DOT__data[3U] = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "tb_crc8.v", 
                                         18);
    if (((IData)(vlSelfRef.tb_crc8__DOT__crc) == (IData)(__Vtask_tb_crc8__DOT__check__0__expected))) {
        VL_WRITEF_NX("OK    data = %x   crc = %x\n",0,
                     104,__Vtask_tb_crc8__DOT__check__0__d.data(),
                     8,(IData)(vlSelfRef.tb_crc8__DOT__crc));
    } else {
        VL_WRITEF_NX("WRONG data = %x   crc = %x   expected %x\n",0,
                     104,__Vtask_tb_crc8__DOT__check__0__d.data(),
                     8,(IData)(vlSelfRef.tb_crc8__DOT__crc),
                     8,__Vtask_tb_crc8__DOT__check__0__expected);
        vlSelfRef.tb_crc8__DOT__errors = ((IData)(1U) 
                                          + vlSelfRef.tb_crc8__DOT__errors);
    }
    __Vtask_tb_crc8__DOT__check__1__expected = 7U;
    __Vtask_tb_crc8__DOT__check__1__d[0U] = 1U;
    __Vtask_tb_crc8__DOT__check__1__d[1U] = 0U;
    __Vtask_tb_crc8__DOT__check__1__d[2U] = 0U;
    __Vtask_tb_crc8__DOT__check__1__d[3U] = 0U;
    vlSelfRef.tb_crc8__DOT__data[0U] = __Vtask_tb_crc8__DOT__check__1__d[0U];
    vlSelfRef.tb_crc8__DOT__data[1U] = __Vtask_tb_crc8__DOT__check__1__d[1U];
    vlSelfRef.tb_crc8__DOT__data[2U] = __Vtask_tb_crc8__DOT__check__1__d[2U];
    vlSelfRef.tb_crc8__DOT__data[3U] = __Vtask_tb_crc8__DOT__check__1__d[3U];
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "tb_crc8.v", 
                                         18);
    if (((IData)(vlSelfRef.tb_crc8__DOT__crc) == (IData)(__Vtask_tb_crc8__DOT__check__1__expected))) {
        VL_WRITEF_NX("OK    data = %x   crc = %x\n",0,
                     104,__Vtask_tb_crc8__DOT__check__1__d.data(),
                     8,(IData)(vlSelfRef.tb_crc8__DOT__crc));
    } else {
        VL_WRITEF_NX("WRONG data = %x   crc = %x   expected %x\n",0,
                     104,__Vtask_tb_crc8__DOT__check__1__d.data(),
                     8,(IData)(vlSelfRef.tb_crc8__DOT__crc),
                     8,__Vtask_tb_crc8__DOT__check__1__expected);
        vlSelfRef.tb_crc8__DOT__errors = ((IData)(1U) 
                                          + vlSelfRef.tb_crc8__DOT__errors);
    }
    __Vtask_tb_crc8__DOT__check__2__expected = 0x92U;
    __Vtask_tb_crc8__DOT__check__2__d[0U] = 0xcafef00dU;
    __Vtask_tb_crc8__DOT__check__2__d[1U] = 0xdeadbeefU;
    __Vtask_tb_crc8__DOT__check__2__d[2U] = 0x10000040U;
    __Vtask_tb_crc8__DOT__check__2__d[3U] = 0x25U;
    vlSelfRef.tb_crc8__DOT__data[0U] = __Vtask_tb_crc8__DOT__check__2__d[0U];
    vlSelfRef.tb_crc8__DOT__data[1U] = __Vtask_tb_crc8__DOT__check__2__d[1U];
    vlSelfRef.tb_crc8__DOT__data[2U] = __Vtask_tb_crc8__DOT__check__2__d[2U];
    vlSelfRef.tb_crc8__DOT__data[3U] = __Vtask_tb_crc8__DOT__check__2__d[3U];
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "tb_crc8.v", 
                                         18);
    if (((IData)(vlSelfRef.tb_crc8__DOT__crc) == (IData)(__Vtask_tb_crc8__DOT__check__2__expected))) {
        VL_WRITEF_NX("OK    data = %x   crc = %x\n",0,
                     104,__Vtask_tb_crc8__DOT__check__2__d.data(),
                     8,(IData)(vlSelfRef.tb_crc8__DOT__crc));
    } else {
        VL_WRITEF_NX("WRONG data = %x   crc = %x   expected %x\n",0,
                     104,__Vtask_tb_crc8__DOT__check__2__d.data(),
                     8,(IData)(vlSelfRef.tb_crc8__DOT__crc),
                     8,__Vtask_tb_crc8__DOT__check__2__expected);
        vlSelfRef.tb_crc8__DOT__errors = ((IData)(1U) 
                                          + vlSelfRef.tb_crc8__DOT__errors);
    }
    __Vtask_tb_crc8__DOT__check__3__expected = 0x1eU;
    __Vtask_tb_crc8__DOT__check__3__d[0U] = 0U;
    __Vtask_tb_crc8__DOT__check__3__d[1U] = 0U;
    __Vtask_tb_crc8__DOT__check__3__d[2U] = 0x10000048U;
    __Vtask_tb_crc8__DOT__check__3__d[3U] = 0x16U;
    vlSelfRef.tb_crc8__DOT__data[0U] = __Vtask_tb_crc8__DOT__check__3__d[0U];
    vlSelfRef.tb_crc8__DOT__data[1U] = __Vtask_tb_crc8__DOT__check__3__d[1U];
    vlSelfRef.tb_crc8__DOT__data[2U] = __Vtask_tb_crc8__DOT__check__3__d[2U];
    vlSelfRef.tb_crc8__DOT__data[3U] = __Vtask_tb_crc8__DOT__check__3__d[3U];
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "tb_crc8.v", 
                                         18);
    if (((IData)(vlSelfRef.tb_crc8__DOT__crc) == (IData)(__Vtask_tb_crc8__DOT__check__3__expected))) {
        VL_WRITEF_NX("OK    data = %x   crc = %x\n",0,
                     104,__Vtask_tb_crc8__DOT__check__3__d.data(),
                     8,(IData)(vlSelfRef.tb_crc8__DOT__crc));
    } else {
        VL_WRITEF_NX("WRONG data = %x   crc = %x   expected %x\n",0,
                     104,__Vtask_tb_crc8__DOT__check__3__d.data(),
                     8,(IData)(vlSelfRef.tb_crc8__DOT__crc),
                     8,__Vtask_tb_crc8__DOT__check__3__expected);
        vlSelfRef.tb_crc8__DOT__errors = ((IData)(1U) 
                                          + vlSelfRef.tb_crc8__DOT__errors);
    }
    __Vtask_tb_crc8__DOT__check__4__expected = 0x51U;
    __Vtask_tb_crc8__DOT__check__4__d[0U] = 0x89abcdefU;
    __Vtask_tb_crc8__DOT__check__4__d[1U] = 0x1234567U;
    __Vtask_tb_crc8__DOT__check__4__d[2U] = 0x10000050U;
    __Vtask_tb_crc8__DOT__check__4__d[3U] = 0x27U;
    vlSelfRef.tb_crc8__DOT__data[0U] = __Vtask_tb_crc8__DOT__check__4__d[0U];
    vlSelfRef.tb_crc8__DOT__data[1U] = __Vtask_tb_crc8__DOT__check__4__d[1U];
    vlSelfRef.tb_crc8__DOT__data[2U] = __Vtask_tb_crc8__DOT__check__4__d[2U];
    vlSelfRef.tb_crc8__DOT__data[3U] = __Vtask_tb_crc8__DOT__check__4__d[3U];
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "tb_crc8.v", 
                                         18);
    if (((IData)(vlSelfRef.tb_crc8__DOT__crc) == (IData)(__Vtask_tb_crc8__DOT__check__4__expected))) {
        VL_WRITEF_NX("OK    data = %x   crc = %x\n",0,
                     104,__Vtask_tb_crc8__DOT__check__4__d.data(),
                     8,(IData)(vlSelfRef.tb_crc8__DOT__crc));
    } else {
        VL_WRITEF_NX("WRONG data = %x   crc = %x   expected %x\n",0,
                     104,__Vtask_tb_crc8__DOT__check__4__d.data(),
                     8,(IData)(vlSelfRef.tb_crc8__DOT__crc),
                     8,__Vtask_tb_crc8__DOT__check__4__expected);
        vlSelfRef.tb_crc8__DOT__errors = ((IData)(1U) 
                                          + vlSelfRef.tb_crc8__DOT__errors);
    }
    if ((0U == vlSelfRef.tb_crc8__DOT__errors)) {
        VL_WRITEF_NX("PASS: crc8 is correct\n",0);
    } else {
        VL_WRITEF_NX("FAIL: %0d wrong answers\n",0,
                     32,vlSelfRef.tb_crc8__DOT__errors);
    }
    VL_FINISH_MT("tb_crc8.v", 37, "");
}

void Vtb_crc8___024root___act_sequent__TOP__0(Vtb_crc8___024root* vlSelf);

void Vtb_crc8___024root___eval_act(Vtb_crc8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_crc8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_crc8___024root___eval_act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        Vtb_crc8___024root___act_sequent__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vtb_crc8___024root___act_sequent__TOP__0(Vtb_crc8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_crc8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_crc8___024root___act_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ tb_crc8__DOT__dut__DOT__i;
    tb_crc8__DOT__dut__DOT__i = 0;
    // Body
    vlSelfRef.tb_crc8__DOT__crc = 0U;
    tb_crc8__DOT__dut__DOT__i = 0x67U;
    while (VL_LTES_III(32, 0U, tb_crc8__DOT__dut__DOT__i)) {
        vlSelfRef.tb_crc8__DOT__dut__DOT__fb = (1U 
                                                & (((IData)(vlSelfRef.tb_crc8__DOT__crc) 
                                                    >> 7U) 
                                                   ^ 
                                                   ((0x67U 
                                                     >= 
                                                     (0x7fU 
                                                      & tb_crc8__DOT__dut__DOT__i)) 
                                                    && (1U 
                                                        & (vlSelfRef.tb_crc8__DOT__data[
                                                           (3U 
                                                            & (tb_crc8__DOT__dut__DOT__i 
                                                               >> 5U))] 
                                                           >> 
                                                           (0x1fU 
                                                            & tb_crc8__DOT__dut__DOT__i))))));
        vlSelfRef.tb_crc8__DOT__crc = (0xfeU & ((IData)(vlSelfRef.tb_crc8__DOT__crc) 
                                                << 1U));
        if (vlSelfRef.tb_crc8__DOT__dut__DOT__fb) {
            vlSelfRef.tb_crc8__DOT__crc = (7U ^ (IData)(vlSelfRef.tb_crc8__DOT__crc));
        }
        tb_crc8__DOT__dut__DOT__i = (tb_crc8__DOT__dut__DOT__i 
                                     - (IData)(1U));
    }
}

void Vtb_crc8___024root___eval_nba(Vtb_crc8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_crc8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_crc8___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_crc8___024root___act_sequent__TOP__0(vlSelf);
    }
}

void Vtb_crc8___024root___timing_resume(Vtb_crc8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_crc8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_crc8___024root___timing_resume\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtb_crc8___024root___eval_triggers__act(Vtb_crc8___024root* vlSelf);

bool Vtb_crc8___024root___eval_phase__act(Vtb_crc8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_crc8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_crc8___024root___eval_phase__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<1> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_crc8___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vtb_crc8___024root___timing_resume(vlSelf);
        Vtb_crc8___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_crc8___024root___eval_phase__nba(Vtb_crc8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_crc8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_crc8___024root___eval_phase__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_crc8___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_crc8___024root___dump_triggers__nba(Vtb_crc8___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_crc8___024root___dump_triggers__act(Vtb_crc8___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_crc8___024root___eval(Vtb_crc8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_crc8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_crc8___024root___eval\n"); );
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
            Vtb_crc8___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb_crc8.v", 7, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_crc8___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb_crc8.v", 7, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vtb_crc8___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vtb_crc8___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_crc8___024root___eval_debug_assertions(Vtb_crc8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_crc8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_crc8___024root___eval_debug_assertions\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
