// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_link.h for the primary calling header

#include "Vtb_link__pch.h"
#include "Vtb_link__Syms.h"
#include "Vtb_link___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_link___024root___eval_initial__TOP__Vtiming__0(Vtb_link___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_link__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_link___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*3:0*/ __Vtask_tb_link__DOT__send_pkt__0__ty;
    __Vtask_tb_link__DOT__send_pkt__0__ty = 0;
    CData/*3:0*/ __Vtask_tb_link__DOT__send_pkt__0__sq;
    __Vtask_tb_link__DOT__send_pkt__0__sq = 0;
    IData/*31:0*/ __Vtask_tb_link__DOT__send_pkt__0__ad;
    __Vtask_tb_link__DOT__send_pkt__0__ad = 0;
    QData/*63:0*/ __Vtask_tb_link__DOT__send_pkt__0__da;
    __Vtask_tb_link__DOT__send_pkt__0__da = 0;
    CData/*3:0*/ __Vtask_tb_link__DOT__send_pkt__1__ty;
    __Vtask_tb_link__DOT__send_pkt__1__ty = 0;
    CData/*3:0*/ __Vtask_tb_link__DOT__send_pkt__1__sq;
    __Vtask_tb_link__DOT__send_pkt__1__sq = 0;
    IData/*31:0*/ __Vtask_tb_link__DOT__send_pkt__1__ad;
    __Vtask_tb_link__DOT__send_pkt__1__ad = 0;
    QData/*63:0*/ __Vtask_tb_link__DOT__send_pkt__1__da;
    __Vtask_tb_link__DOT__send_pkt__1__da = 0;
    CData/*3:0*/ __Vtask_tb_link__DOT__send_pkt__2__ty;
    __Vtask_tb_link__DOT__send_pkt__2__ty = 0;
    CData/*3:0*/ __Vtask_tb_link__DOT__send_pkt__2__sq;
    __Vtask_tb_link__DOT__send_pkt__2__sq = 0;
    IData/*31:0*/ __Vtask_tb_link__DOT__send_pkt__2__ad;
    __Vtask_tb_link__DOT__send_pkt__2__ad = 0;
    QData/*63:0*/ __Vtask_tb_link__DOT__send_pkt__2__da;
    __Vtask_tb_link__DOT__send_pkt__2__da = 0;
    VlWide<3>/*95:0*/ __Vtemp_4;
    // Body
    vlSelfRef.tb_link__DOT__exp_payload[0U][0U] = 0xcafef00dU;
    vlSelfRef.tb_link__DOT__exp_payload[0U][1U] = 0xdeadbeefU;
    vlSelfRef.tb_link__DOT__exp_payload[0U][2U] = 0x10000040U;
    vlSelfRef.tb_link__DOT__exp_payload[0U][3U] = 0x25U;
    vlSelfRef.tb_link__DOT__exp_ok[0U] = 1U;
    vlSelfRef.tb_link__DOT__exp_payload[1U][0U] = 0U;
    vlSelfRef.tb_link__DOT__exp_payload[1U][1U] = 0U;
    vlSelfRef.tb_link__DOT__exp_payload[1U][2U] = 0x10000048U;
    vlSelfRef.tb_link__DOT__exp_payload[1U][3U] = 0x16U;
    vlSelfRef.tb_link__DOT__exp_ok[1U] = 1U;
    vlSelfRef.tb_link__DOT__exp_payload[2U][0U] = 0x89abcdefU;
    vlSelfRef.tb_link__DOT__exp_payload[2U][1U] = 0x1234567U;
    vlSelfRef.tb_link__DOT__exp_payload[2U][2U] = 0x10000050U;
    vlSelfRef.tb_link__DOT__exp_payload[2U][3U] = 0x27U;
    vlSelfRef.tb_link__DOT__exp_ok[2U] = 0U;
    __Vtemp_4[0U] = 0x2e766364U;
    __Vtemp_4[1U] = 0x6c696e6bU;
    __Vtemp_4[2U] = 0x74625fU;
    vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NW(3, __Vtemp_4));
    vlSymsp->_traceDumpOpen();
    co_await vlSelfRef.__VdlySched.delay(0x55f0ULL, 
                                         nullptr, "tb_link.v", 
                                         108);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_link__DOT__rst_n = 1U;
    __Vtask_tb_link__DOT__send_pkt__0__da = 0xdeadbeefcafef00dULL;
    __Vtask_tb_link__DOT__send_pkt__0__ad = 0x10000040U;
    __Vtask_tb_link__DOT__send_pkt__0__sq = 5U;
    __Vtask_tb_link__DOT__send_pkt__0__ty = 2U;
    co_await vlSelfRef.__VtrigSched_hba6fbbdb__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_link.clk)", 
                                                         "tb_link.v", 
                                                         91);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    while ((0U != (IData)(vlSelfRef.tb_link__DOT__u_tx__DOT__u_phy__DOT__count))) {
        co_await vlSelfRef.__VtrigSched_hba6fbbdb__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge tb_link.clk)", 
                                                             "tb_link.v", 
                                                             92);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
    }
    vlSelfRef.tb_link__DOT__t_type = __Vtask_tb_link__DOT__send_pkt__0__ty;
    vlSelfRef.tb_link__DOT__t_seq = __Vtask_tb_link__DOT__send_pkt__0__sq;
    vlSelfRef.tb_link__DOT__t_addr = __Vtask_tb_link__DOT__send_pkt__0__ad;
    vlSelfRef.tb_link__DOT__t_data = __Vtask_tb_link__DOT__send_pkt__0__da;
    vlSelfRef.tb_link__DOT__t_send = 1U;
    co_await vlSelfRef.__VtrigSched_hba6fbbdb__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_link.clk)", 
                                                         "tb_link.v", 
                                                         95);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_link__DOT__t_send = 0U;
    __Vtask_tb_link__DOT__send_pkt__1__da = 0ULL;
    __Vtask_tb_link__DOT__send_pkt__1__ad = 0x10000048U;
    __Vtask_tb_link__DOT__send_pkt__1__sq = 6U;
    __Vtask_tb_link__DOT__send_pkt__1__ty = 1U;
    co_await vlSelfRef.__VtrigSched_hba6fbbdb__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_link.clk)", 
                                                         "tb_link.v", 
                                                         91);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    while ((0U != (IData)(vlSelfRef.tb_link__DOT__u_tx__DOT__u_phy__DOT__count))) {
        co_await vlSelfRef.__VtrigSched_hba6fbbdb__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge tb_link.clk)", 
                                                             "tb_link.v", 
                                                             92);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
    }
    vlSelfRef.tb_link__DOT__t_type = __Vtask_tb_link__DOT__send_pkt__1__ty;
    vlSelfRef.tb_link__DOT__t_seq = __Vtask_tb_link__DOT__send_pkt__1__sq;
    vlSelfRef.tb_link__DOT__t_addr = __Vtask_tb_link__DOT__send_pkt__1__ad;
    vlSelfRef.tb_link__DOT__t_data = __Vtask_tb_link__DOT__send_pkt__1__da;
    vlSelfRef.tb_link__DOT__t_send = 1U;
    co_await vlSelfRef.__VtrigSched_hba6fbbdb__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_link.clk)", 
                                                         "tb_link.v", 
                                                         95);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_link__DOT__t_send = 0U;
    __Vtask_tb_link__DOT__send_pkt__2__da = 0x123456789abcdefULL;
    __Vtask_tb_link__DOT__send_pkt__2__ad = 0x10000050U;
    __Vtask_tb_link__DOT__send_pkt__2__sq = 7U;
    __Vtask_tb_link__DOT__send_pkt__2__ty = 2U;
    co_await vlSelfRef.__VtrigSched_hba6fbbdb__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_link.clk)", 
                                                         "tb_link.v", 
                                                         91);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    while ((0U != (IData)(vlSelfRef.tb_link__DOT__u_tx__DOT__u_phy__DOT__count))) {
        co_await vlSelfRef.__VtrigSched_hba6fbbdb__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge tb_link.clk)", 
                                                             "tb_link.v", 
                                                             92);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
    }
    vlSelfRef.tb_link__DOT__t_type = __Vtask_tb_link__DOT__send_pkt__2__ty;
    vlSelfRef.tb_link__DOT__t_seq = __Vtask_tb_link__DOT__send_pkt__2__sq;
    vlSelfRef.tb_link__DOT__t_addr = __Vtask_tb_link__DOT__send_pkt__2__ad;
    vlSelfRef.tb_link__DOT__t_data = __Vtask_tb_link__DOT__send_pkt__2__da;
    vlSelfRef.tb_link__DOT__t_send = 1U;
    co_await vlSelfRef.__VtrigSched_hba6fbbdb__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_link.clk)", 
                                                         "tb_link.v", 
                                                         95);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_link__DOT__t_send = 0U;
    co_await vlSelfRef.__VtrigSched_hba6fbb1a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_link.clk)", 
                                                         "tb_link.v", 
                                                         114);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_hba6fbb1a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_link.clk)", 
                                                         "tb_link.v", 
                                                         114);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_hba6fbb1a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_link.clk)", 
                                                         "tb_link.v", 
                                                         114);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_hba6fbb1a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_link.clk)", 
                                                         "tb_link.v", 
                                                         114);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_hba6fbb1a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_link.clk)", 
                                                         "tb_link.v", 
                                                         114);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_hba6fbb1a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_link.clk)", 
                                                         "tb_link.v", 
                                                         114);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_hba6fbb1a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_link.clk)", 
                                                         "tb_link.v", 
                                                         114);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_hba6fbb1a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_link.clk)", 
                                                         "tb_link.v", 
                                                         114);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_hba6fbb1a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_link.clk)", 
                                                         "tb_link.v", 
                                                         114);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_hba6fbb1a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_link.clk)", 
                                                         "tb_link.v", 
                                                         114);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_hba6fbb1a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_link.clk)", 
                                                         "tb_link.v", 
                                                         114);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_hba6fbb1a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_link.clk)", 
                                                         "tb_link.v", 
                                                         114);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_hba6fbb1a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_link.clk)", 
                                                         "tb_link.v", 
                                                         114);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_hba6fbb1a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_link.clk)", 
                                                         "tb_link.v", 
                                                         114);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_hba6fbb1a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_link.clk)", 
                                                         "tb_link.v", 
                                                         114);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_hba6fbb1a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_link.clk)", 
                                                         "tb_link.v", 
                                                         114);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_hba6fbb1a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_link.clk)", 
                                                         "tb_link.v", 
                                                         114);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_hba6fbb1a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_link.clk)", 
                                                         "tb_link.v", 
                                                         114);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_hba6fbb1a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_link.clk)", 
                                                         "tb_link.v", 
                                                         114);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_hba6fbb1a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_link.clk)", 
                                                         "tb_link.v", 
                                                         114);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_hba6fbb1a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_link.clk)", 
                                                         "tb_link.v", 
                                                         114);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_hba6fbb1a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_link.clk)", 
                                                         "tb_link.v", 
                                                         114);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_hba6fbb1a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_link.clk)", 
                                                         "tb_link.v", 
                                                         114);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_hba6fbb1a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_link.clk)", 
                                                         "tb_link.v", 
                                                         114);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_hba6fbb1a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_link.clk)", 
                                                         "tb_link.v", 
                                                         114);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_hba6fbb1a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_link.clk)", 
                                                         "tb_link.v", 
                                                         114);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_hba6fbb1a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_link.clk)", 
                                                         "tb_link.v", 
                                                         114);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_hba6fbb1a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_link.clk)", 
                                                         "tb_link.v", 
                                                         114);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_hba6fbb1a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_link.clk)", 
                                                         "tb_link.v", 
                                                         114);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_hba6fbb1a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_link.clk)", 
                                                         "tb_link.v", 
                                                         114);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_hba6fbb1a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_link.clk)", 
                                                         "tb_link.v", 
                                                         114);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (((3U == vlSelfRef.tb_link__DOT__got) & (0U 
                                                == vlSelfRef.tb_link__DOT__errors))) {
        VL_WRITEF_NX("PASS: good packets accepted, damaged packet caught\n",0);
    } else {
        VL_WRITEF_NX("FAIL: received %0d packets, %0d problems\n",0,
                     32,vlSelfRef.tb_link__DOT__got,
                     32,vlSelfRef.tb_link__DOT__errors);
    }
    VL_FINISH_MT("tb_link.v", 120, "");
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_link___024root___dump_triggers__act(Vtb_link___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_link___024root___eval_triggers__act(Vtb_link___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_link__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_link___024root___eval_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, ((~ (IData)(vlSelfRef.tb_link__DOT__clk)) 
                                       & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_link__DOT__clk__0)));
    vlSelfRef.__VactTriggered.set(1U, ((IData)(vlSelfRef.tb_link__DOT__clk) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_link__DOT__clk__0))));
    vlSelfRef.__VactTriggered.set(2U, ((~ (IData)(vlSelfRef.tb_link__DOT__rst_n)) 
                                       & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_link__DOT__rst_n__0)));
    vlSelfRef.__VactTriggered.set(3U, vlSelfRef.__VdlySched.awaitingCurrentTime());
    vlSelfRef.__Vtrigprevexpr___TOP__tb_link__DOT__clk__0 
        = vlSelfRef.tb_link__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__tb_link__DOT__rst_n__0 
        = vlSelfRef.tb_link__DOT__rst_n;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_link___024root___dump_triggers__act(vlSelf);
    }
#endif
}
