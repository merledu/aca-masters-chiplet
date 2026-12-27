// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_system.h for the primary calling header

#include "Vtb_system__pch.h"
#include "Vtb_system__Syms.h"
#include "Vtb_system___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_system___024root___eval_initial__TOP__Vtiming__0(Vtb_system___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_system___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __Vtask_tb_system__DOT__access__0__we;
    __Vtask_tb_system__DOT__access__0__we = 0;
    IData/*31:0*/ __Vtask_tb_system__DOT__access__0__addr;
    __Vtask_tb_system__DOT__access__0__addr = 0;
    QData/*63:0*/ __Vtask_tb_system__DOT__access__0__wdata;
    __Vtask_tb_system__DOT__access__0__wdata = 0;
    QData/*63:0*/ __Vtask_tb_system__DOT__access__0__expect_data;
    __Vtask_tb_system__DOT__access__0__expect_data = 0;
    CData/*0:0*/ __Vtask_tb_system__DOT__access__1__we;
    __Vtask_tb_system__DOT__access__1__we = 0;
    IData/*31:0*/ __Vtask_tb_system__DOT__access__1__addr;
    __Vtask_tb_system__DOT__access__1__addr = 0;
    QData/*63:0*/ __Vtask_tb_system__DOT__access__1__wdata;
    __Vtask_tb_system__DOT__access__1__wdata = 0;
    QData/*63:0*/ __Vtask_tb_system__DOT__access__1__expect_data;
    __Vtask_tb_system__DOT__access__1__expect_data = 0;
    CData/*0:0*/ __Vtask_tb_system__DOT__access__2__we;
    __Vtask_tb_system__DOT__access__2__we = 0;
    IData/*31:0*/ __Vtask_tb_system__DOT__access__2__addr;
    __Vtask_tb_system__DOT__access__2__addr = 0;
    QData/*63:0*/ __Vtask_tb_system__DOT__access__2__wdata;
    __Vtask_tb_system__DOT__access__2__wdata = 0;
    QData/*63:0*/ __Vtask_tb_system__DOT__access__2__expect_data;
    __Vtask_tb_system__DOT__access__2__expect_data = 0;
    CData/*0:0*/ __Vtask_tb_system__DOT__access__3__we;
    __Vtask_tb_system__DOT__access__3__we = 0;
    IData/*31:0*/ __Vtask_tb_system__DOT__access__3__addr;
    __Vtask_tb_system__DOT__access__3__addr = 0;
    QData/*63:0*/ __Vtask_tb_system__DOT__access__3__wdata;
    __Vtask_tb_system__DOT__access__3__wdata = 0;
    QData/*63:0*/ __Vtask_tb_system__DOT__access__3__expect_data;
    __Vtask_tb_system__DOT__access__3__expect_data = 0;
    CData/*0:0*/ __Vtask_tb_system__DOT__access__4__we;
    __Vtask_tb_system__DOT__access__4__we = 0;
    IData/*31:0*/ __Vtask_tb_system__DOT__access__4__addr;
    __Vtask_tb_system__DOT__access__4__addr = 0;
    QData/*63:0*/ __Vtask_tb_system__DOT__access__4__wdata;
    __Vtask_tb_system__DOT__access__4__wdata = 0;
    QData/*63:0*/ __Vtask_tb_system__DOT__access__4__expect_data;
    __Vtask_tb_system__DOT__access__4__expect_data = 0;
    VlWide<4>/*127:0*/ __Vtemp_1;
    // Body
    __Vtemp_1[0U] = 0x2e766364U;
    __Vtemp_1[1U] = 0x7374656dU;
    __Vtemp_1[2U] = 0x625f7379U;
    __Vtemp_1[3U] = 0x74U;
    vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NW(4, __Vtemp_1));
    vlSymsp->_traceDumpOpen();
    co_await vlSelfRef.__VdlySched.delay(0x55f0ULL, 
                                         nullptr, "tb_system.v", 
                                         129);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_system__DOT__rst_n = 1U;
    __Vtask_tb_system__DOT__access__0__expect_data = 0ULL;
    __Vtask_tb_system__DOT__access__0__wdata = 0xdeadbeefcafef00dULL;
    __Vtask_tb_system__DOT__access__0__addr = 0x10000040U;
    __Vtask_tb_system__DOT__access__0__we = 1U;
    co_await vlSelfRef.__VtrigSched_h6887f0e8__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_system.clk)", 
                                                         "tb_system.v", 
                                                         93);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_system__DOT__core_req = 1U;
    vlSelfRef.tb_system__DOT__core_we = __Vtask_tb_system__DOT__access__0__we;
    vlSelfRef.tb_system__DOT__core_addr = __Vtask_tb_system__DOT__access__0__addr;
    vlSelfRef.tb_system__DOT__core_wdata = __Vtask_tb_system__DOT__access__0__wdata;
    vlSelfRef.tb_system__DOT__cycles = 0U;
    while ((3U != (IData)(vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__state))) {
        co_await vlSelfRef.__VtrigSched_h6887f0e8__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge tb_system.clk)", 
                                                             "tb_system.v", 
                                                             97);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        vlSelfRef.tb_system__DOT__cycles = ((IData)(1U) 
                                            + vlSelfRef.tb_system__DOT__cycles);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x190U, vlSelfRef.tb_system__DOT__cycles))) {
            VL_WRITEF_NX("TIMEOUT: the core waited 400 cycles and the access never finished.\n         Check the TODOs in cpu_bridge.v and mem_bridge.v.\nFAIL\n",0);
            VL_FINISH_MT("tb_system.v", 103, "");
        }
    }
    if (VL_UNLIKELY(((IData)(vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__seq_q) 
                     != (0xfU & vlSelfRef.tb_system__DOT__n_access)))) {
        VL_WRITEF_NX("      ^ WRONG seq: access %0d used seq %0#\n",0,
                     32,vlSelfRef.tb_system__DOT__n_access,
                     4,(IData)(vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__seq_q));
        vlSelfRef.tb_system__DOT__errors = ((IData)(1U) 
                                            + vlSelfRef.tb_system__DOT__errors);
    }
    vlSelfRef.tb_system__DOT__n_access = ((IData)(1U) 
                                          + vlSelfRef.tb_system__DOT__n_access);
    if (__Vtask_tb_system__DOT__access__0__we) {
        VL_WRITEF_NX("WRITE addr=%x data=%x   done after %0d cycles\n",0,
                     32,__Vtask_tb_system__DOT__access__0__addr,
                     64,__Vtask_tb_system__DOT__access__0__wdata,
                     32,vlSelfRef.tb_system__DOT__cycles);
    } else {
        VL_WRITEF_NX("READ  addr=%x data=%x   done after %0d cycles  (expected %x)\n",0,
                     32,__Vtask_tb_system__DOT__access__0__addr,
                     64,vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__rdata_q,
                     32,vlSelfRef.tb_system__DOT__cycles,
                     64,__Vtask_tb_system__DOT__access__0__expect_data);
        if (VL_UNLIKELY((vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__rdata_q 
                         != __Vtask_tb_system__DOT__access__0__expect_data))) {
            VL_WRITEF_NX("      ^ WRONG data\n",0);
            vlSelfRef.tb_system__DOT__errors = ((IData)(1U) 
                                                + vlSelfRef.tb_system__DOT__errors);
        }
    }
    vlSelfRef.tb_system__DOT__core_req = 0U;
    __Vtask_tb_system__DOT__access__1__expect_data = 0ULL;
    __Vtask_tb_system__DOT__access__1__wdata = 0x123456789abcdefULL;
    __Vtask_tb_system__DOT__access__1__addr = 0x10000048U;
    __Vtask_tb_system__DOT__access__1__we = 1U;
    co_await vlSelfRef.__VtrigSched_h6887f0e8__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_system.clk)", 
                                                         "tb_system.v", 
                                                         93);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_system__DOT__core_req = 1U;
    vlSelfRef.tb_system__DOT__core_we = __Vtask_tb_system__DOT__access__1__we;
    vlSelfRef.tb_system__DOT__core_addr = __Vtask_tb_system__DOT__access__1__addr;
    vlSelfRef.tb_system__DOT__core_wdata = __Vtask_tb_system__DOT__access__1__wdata;
    vlSelfRef.tb_system__DOT__cycles = 0U;
    while ((3U != (IData)(vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__state))) {
        co_await vlSelfRef.__VtrigSched_h6887f0e8__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge tb_system.clk)", 
                                                             "tb_system.v", 
                                                             97);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        vlSelfRef.tb_system__DOT__cycles = ((IData)(1U) 
                                            + vlSelfRef.tb_system__DOT__cycles);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x190U, vlSelfRef.tb_system__DOT__cycles))) {
            VL_WRITEF_NX("TIMEOUT: the core waited 400 cycles and the access never finished.\n         Check the TODOs in cpu_bridge.v and mem_bridge.v.\nFAIL\n",0);
            VL_FINISH_MT("tb_system.v", 103, "");
        }
    }
    if (VL_UNLIKELY(((IData)(vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__seq_q) 
                     != (0xfU & vlSelfRef.tb_system__DOT__n_access)))) {
        VL_WRITEF_NX("      ^ WRONG seq: access %0d used seq %0#\n",0,
                     32,vlSelfRef.tb_system__DOT__n_access,
                     4,(IData)(vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__seq_q));
        vlSelfRef.tb_system__DOT__errors = ((IData)(1U) 
                                            + vlSelfRef.tb_system__DOT__errors);
    }
    vlSelfRef.tb_system__DOT__n_access = ((IData)(1U) 
                                          + vlSelfRef.tb_system__DOT__n_access);
    if (__Vtask_tb_system__DOT__access__1__we) {
        VL_WRITEF_NX("WRITE addr=%x data=%x   done after %0d cycles\n",0,
                     32,__Vtask_tb_system__DOT__access__1__addr,
                     64,__Vtask_tb_system__DOT__access__1__wdata,
                     32,vlSelfRef.tb_system__DOT__cycles);
    } else {
        VL_WRITEF_NX("READ  addr=%x data=%x   done after %0d cycles  (expected %x)\n",0,
                     32,__Vtask_tb_system__DOT__access__1__addr,
                     64,vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__rdata_q,
                     32,vlSelfRef.tb_system__DOT__cycles,
                     64,__Vtask_tb_system__DOT__access__1__expect_data);
        if (VL_UNLIKELY((vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__rdata_q 
                         != __Vtask_tb_system__DOT__access__1__expect_data))) {
            VL_WRITEF_NX("      ^ WRONG data\n",0);
            vlSelfRef.tb_system__DOT__errors = ((IData)(1U) 
                                                + vlSelfRef.tb_system__DOT__errors);
        }
    }
    vlSelfRef.tb_system__DOT__core_req = 0U;
    __Vtask_tb_system__DOT__access__2__expect_data = 0xdeadbeefcafef00dULL;
    __Vtask_tb_system__DOT__access__2__wdata = 0ULL;
    __Vtask_tb_system__DOT__access__2__addr = 0x10000040U;
    __Vtask_tb_system__DOT__access__2__we = 0U;
    co_await vlSelfRef.__VtrigSched_h6887f0e8__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_system.clk)", 
                                                         "tb_system.v", 
                                                         93);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_system__DOT__core_req = 1U;
    vlSelfRef.tb_system__DOT__core_we = __Vtask_tb_system__DOT__access__2__we;
    vlSelfRef.tb_system__DOT__core_addr = __Vtask_tb_system__DOT__access__2__addr;
    vlSelfRef.tb_system__DOT__core_wdata = __Vtask_tb_system__DOT__access__2__wdata;
    vlSelfRef.tb_system__DOT__cycles = 0U;
    while ((3U != (IData)(vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__state))) {
        co_await vlSelfRef.__VtrigSched_h6887f0e8__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge tb_system.clk)", 
                                                             "tb_system.v", 
                                                             97);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        vlSelfRef.tb_system__DOT__cycles = ((IData)(1U) 
                                            + vlSelfRef.tb_system__DOT__cycles);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x190U, vlSelfRef.tb_system__DOT__cycles))) {
            VL_WRITEF_NX("TIMEOUT: the core waited 400 cycles and the access never finished.\n         Check the TODOs in cpu_bridge.v and mem_bridge.v.\nFAIL\n",0);
            VL_FINISH_MT("tb_system.v", 103, "");
        }
    }
    if (VL_UNLIKELY(((IData)(vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__seq_q) 
                     != (0xfU & vlSelfRef.tb_system__DOT__n_access)))) {
        VL_WRITEF_NX("      ^ WRONG seq: access %0d used seq %0#\n",0,
                     32,vlSelfRef.tb_system__DOT__n_access,
                     4,(IData)(vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__seq_q));
        vlSelfRef.tb_system__DOT__errors = ((IData)(1U) 
                                            + vlSelfRef.tb_system__DOT__errors);
    }
    vlSelfRef.tb_system__DOT__n_access = ((IData)(1U) 
                                          + vlSelfRef.tb_system__DOT__n_access);
    if (__Vtask_tb_system__DOT__access__2__we) {
        VL_WRITEF_NX("WRITE addr=%x data=%x   done after %0d cycles\n",0,
                     32,__Vtask_tb_system__DOT__access__2__addr,
                     64,__Vtask_tb_system__DOT__access__2__wdata,
                     32,vlSelfRef.tb_system__DOT__cycles);
    } else {
        VL_WRITEF_NX("READ  addr=%x data=%x   done after %0d cycles  (expected %x)\n",0,
                     32,__Vtask_tb_system__DOT__access__2__addr,
                     64,vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__rdata_q,
                     32,vlSelfRef.tb_system__DOT__cycles,
                     64,__Vtask_tb_system__DOT__access__2__expect_data);
        if (VL_UNLIKELY((vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__rdata_q 
                         != __Vtask_tb_system__DOT__access__2__expect_data))) {
            VL_WRITEF_NX("      ^ WRONG data\n",0);
            vlSelfRef.tb_system__DOT__errors = ((IData)(1U) 
                                                + vlSelfRef.tb_system__DOT__errors);
        }
    }
    vlSelfRef.tb_system__DOT__core_req = 0U;
    __Vtask_tb_system__DOT__access__3__expect_data = 0x123456789abcdefULL;
    __Vtask_tb_system__DOT__access__3__wdata = 0ULL;
    __Vtask_tb_system__DOT__access__3__addr = 0x10000048U;
    __Vtask_tb_system__DOT__access__3__we = 0U;
    co_await vlSelfRef.__VtrigSched_h6887f0e8__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_system.clk)", 
                                                         "tb_system.v", 
                                                         93);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_system__DOT__core_req = 1U;
    vlSelfRef.tb_system__DOT__core_we = __Vtask_tb_system__DOT__access__3__we;
    vlSelfRef.tb_system__DOT__core_addr = __Vtask_tb_system__DOT__access__3__addr;
    vlSelfRef.tb_system__DOT__core_wdata = __Vtask_tb_system__DOT__access__3__wdata;
    vlSelfRef.tb_system__DOT__cycles = 0U;
    while ((3U != (IData)(vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__state))) {
        co_await vlSelfRef.__VtrigSched_h6887f0e8__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge tb_system.clk)", 
                                                             "tb_system.v", 
                                                             97);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        vlSelfRef.tb_system__DOT__cycles = ((IData)(1U) 
                                            + vlSelfRef.tb_system__DOT__cycles);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x190U, vlSelfRef.tb_system__DOT__cycles))) {
            VL_WRITEF_NX("TIMEOUT: the core waited 400 cycles and the access never finished.\n         Check the TODOs in cpu_bridge.v and mem_bridge.v.\nFAIL\n",0);
            VL_FINISH_MT("tb_system.v", 103, "");
        }
    }
    if (VL_UNLIKELY(((IData)(vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__seq_q) 
                     != (0xfU & vlSelfRef.tb_system__DOT__n_access)))) {
        VL_WRITEF_NX("      ^ WRONG seq: access %0d used seq %0#\n",0,
                     32,vlSelfRef.tb_system__DOT__n_access,
                     4,(IData)(vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__seq_q));
        vlSelfRef.tb_system__DOT__errors = ((IData)(1U) 
                                            + vlSelfRef.tb_system__DOT__errors);
    }
    vlSelfRef.tb_system__DOT__n_access = ((IData)(1U) 
                                          + vlSelfRef.tb_system__DOT__n_access);
    if (__Vtask_tb_system__DOT__access__3__we) {
        VL_WRITEF_NX("WRITE addr=%x data=%x   done after %0d cycles\n",0,
                     32,__Vtask_tb_system__DOT__access__3__addr,
                     64,__Vtask_tb_system__DOT__access__3__wdata,
                     32,vlSelfRef.tb_system__DOT__cycles);
    } else {
        VL_WRITEF_NX("READ  addr=%x data=%x   done after %0d cycles  (expected %x)\n",0,
                     32,__Vtask_tb_system__DOT__access__3__addr,
                     64,vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__rdata_q,
                     32,vlSelfRef.tb_system__DOT__cycles,
                     64,__Vtask_tb_system__DOT__access__3__expect_data);
        if (VL_UNLIKELY((vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__rdata_q 
                         != __Vtask_tb_system__DOT__access__3__expect_data))) {
            VL_WRITEF_NX("      ^ WRONG data\n",0);
            vlSelfRef.tb_system__DOT__errors = ((IData)(1U) 
                                                + vlSelfRef.tb_system__DOT__errors);
        }
    }
    vlSelfRef.tb_system__DOT__core_req = 0U;
    __Vtask_tb_system__DOT__access__4__expect_data = 0ULL;
    __Vtask_tb_system__DOT__access__4__wdata = 0ULL;
    __Vtask_tb_system__DOT__access__4__addr = 0x10000050U;
    __Vtask_tb_system__DOT__access__4__we = 0U;
    co_await vlSelfRef.__VtrigSched_h6887f0e8__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_system.clk)", 
                                                         "tb_system.v", 
                                                         93);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_system__DOT__core_req = 1U;
    vlSelfRef.tb_system__DOT__core_we = __Vtask_tb_system__DOT__access__4__we;
    vlSelfRef.tb_system__DOT__core_addr = __Vtask_tb_system__DOT__access__4__addr;
    vlSelfRef.tb_system__DOT__core_wdata = __Vtask_tb_system__DOT__access__4__wdata;
    vlSelfRef.tb_system__DOT__cycles = 0U;
    while ((3U != (IData)(vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__state))) {
        co_await vlSelfRef.__VtrigSched_h6887f0e8__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge tb_system.clk)", 
                                                             "tb_system.v", 
                                                             97);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        vlSelfRef.tb_system__DOT__cycles = ((IData)(1U) 
                                            + vlSelfRef.tb_system__DOT__cycles);
        if (VL_UNLIKELY(VL_LTS_III(32, 0x190U, vlSelfRef.tb_system__DOT__cycles))) {
            VL_WRITEF_NX("TIMEOUT: the core waited 400 cycles and the access never finished.\n         Check the TODOs in cpu_bridge.v and mem_bridge.v.\nFAIL\n",0);
            VL_FINISH_MT("tb_system.v", 103, "");
        }
    }
    if (VL_UNLIKELY(((IData)(vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__seq_q) 
                     != (0xfU & vlSelfRef.tb_system__DOT__n_access)))) {
        VL_WRITEF_NX("      ^ WRONG seq: access %0d used seq %0#\n",0,
                     32,vlSelfRef.tb_system__DOT__n_access,
                     4,(IData)(vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__seq_q));
        vlSelfRef.tb_system__DOT__errors = ((IData)(1U) 
                                            + vlSelfRef.tb_system__DOT__errors);
    }
    vlSelfRef.tb_system__DOT__n_access = ((IData)(1U) 
                                          + vlSelfRef.tb_system__DOT__n_access);
    if (__Vtask_tb_system__DOT__access__4__we) {
        VL_WRITEF_NX("WRITE addr=%x data=%x   done after %0d cycles\n",0,
                     32,__Vtask_tb_system__DOT__access__4__addr,
                     64,__Vtask_tb_system__DOT__access__4__wdata,
                     32,vlSelfRef.tb_system__DOT__cycles);
    } else {
        VL_WRITEF_NX("READ  addr=%x data=%x   done after %0d cycles  (expected %x)\n",0,
                     32,__Vtask_tb_system__DOT__access__4__addr,
                     64,vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__rdata_q,
                     32,vlSelfRef.tb_system__DOT__cycles,
                     64,__Vtask_tb_system__DOT__access__4__expect_data);
        if (VL_UNLIKELY((vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__rdata_q 
                         != __Vtask_tb_system__DOT__access__4__expect_data))) {
            VL_WRITEF_NX("      ^ WRONG data\n",0);
            vlSelfRef.tb_system__DOT__errors = ((IData)(1U) 
                                                + vlSelfRef.tb_system__DOT__errors);
        }
    }
    vlSelfRef.tb_system__DOT__core_req = 0U;
    VL_WRITEF_NX("retries: %0d (expected 2)   NAKs: %0d (expected 1)\n",0,
                 32,vlSelfRef.tb_system__DOT__retries,
                 32,vlSelfRef.tb_system__DOT__naks);
    if ((((0U == vlSelfRef.tb_system__DOT__errors) 
          & (2U == vlSelfRef.tb_system__DOT__retries)) 
         & (1U == vlSelfRef.tb_system__DOT__naks))) {
        VL_WRITEF_NX("PASS: two damaged packets, and every access still finished correctly\n",0);
    } else {
        VL_WRITEF_NX("FAIL: %0d errors, %0d retries, %0d NAKs\n",0,
                     32,vlSelfRef.tb_system__DOT__errors,
                     32,vlSelfRef.tb_system__DOT__retries,
                     32,vlSelfRef.tb_system__DOT__naks);
    }
    VL_FINISH_MT("tb_system.v", 143, "");
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_system___024root___dump_triggers__act(Vtb_system___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_system___024root___eval_triggers__act(Vtb_system___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_system___024root___eval_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, ((~ (IData)(vlSelfRef.tb_system__DOT__clk)) 
                                       & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_system__DOT__clk__0)));
    vlSelfRef.__VactTriggered.set(1U, ((IData)(vlSelfRef.tb_system__DOT__clk) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_system__DOT__clk__0))));
    vlSelfRef.__VactTriggered.set(2U, ((~ (IData)(vlSelfRef.tb_system__DOT__rst_n)) 
                                       & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_system__DOT__rst_n__0)));
    vlSelfRef.__VactTriggered.set(3U, vlSelfRef.__VdlySched.awaitingCurrentTime());
    vlSelfRef.__Vtrigprevexpr___TOP__tb_system__DOT__clk__0 
        = vlSelfRef.tb_system__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__tb_system__DOT__rst_n__0 
        = vlSelfRef.tb_system__DOT__rst_n;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_system___024root___dump_triggers__act(vlSelf);
    }
#endif
}
