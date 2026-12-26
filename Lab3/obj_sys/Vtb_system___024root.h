// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_system.h for the primary calling header

#ifndef VERILATED_VTB_SYSTEM___024ROOT_H_
#define VERILATED_VTB_SYSTEM___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_system__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_system___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ tb_system__DOT__clk;
        CData/*0:0*/ tb_system__DOT__rst_n;
        CData/*0:0*/ tb_system__DOT__core_req;
        CData/*0:0*/ tb_system__DOT__core_we;
        CData/*0:0*/ tb_system__DOT__req_valid;
        CData/*0:0*/ tb_system__DOT__rsp_valid;
        CData/*1:0*/ tb_system__DOT__prev_state;
        CData/*0:0*/ tb_system__DOT__u_compute__DOT__rx_valid;
        CData/*0:0*/ tb_system__DOT__u_compute__DOT__rx_crc_ok;
        CData/*1:0*/ tb_system__DOT__u_compute__DOT__u_bridge__DOT__state;
        CData/*0:0*/ tb_system__DOT__u_compute__DOT__u_bridge__DOT__we_q;
        CData/*3:0*/ tb_system__DOT__u_compute__DOT__u_bridge__DOT__seq_q;
        CData/*7:0*/ tb_system__DOT__u_compute__DOT__u_bridge__DOT__timer;
        CData/*0:0*/ tb_system__DOT__u_compute__DOT__u_bridge__DOT__good_reply;
        CData/*7:0*/ tb_system__DOT__u_compute__DOT__u_tx__DOT__crc;
        CData/*0:0*/ tb_system__DOT__u_compute__DOT__u_tx__DOT__u_crc__DOT__fb;
        CData/*2:0*/ tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__count;
        CData/*0:0*/ tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__busy;
        CData/*7:0*/ tb_system__DOT__u_compute__DOT__u_rx__DOT__crc_calc;
        CData/*2:0*/ tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__beat;
        CData/*0:0*/ tb_system__DOT__u_compute__DOT__u_rx__DOT__u_crc__DOT__fb;
        CData/*0:0*/ tb_system__DOT__u_memory__DOT__rx_valid;
        CData/*0:0*/ tb_system__DOT__u_memory__DOT__rx_crc_ok;
        CData/*0:0*/ tb_system__DOT__u_memory__DOT__tx_send;
        CData/*7:0*/ tb_system__DOT__u_memory__DOT__u_rx__DOT__crc_calc;
        CData/*2:0*/ tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__beat;
        CData/*0:0*/ tb_system__DOT__u_memory__DOT__u_rx__DOT__u_crc__DOT__fb;
        CData/*1:0*/ tb_system__DOT__u_memory__DOT__u_bridge__DOT__state;
        CData/*3:0*/ tb_system__DOT__u_memory__DOT__u_bridge__DOT__type_q;
        CData/*3:0*/ tb_system__DOT__u_memory__DOT__u_bridge__DOT__seq_q;
        CData/*7:0*/ tb_system__DOT__u_memory__DOT__u_tx__DOT__crc;
        CData/*0:0*/ tb_system__DOT__u_memory__DOT__u_tx__DOT__u_crc__DOT__fb;
        CData/*2:0*/ tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__count;
        CData/*0:0*/ tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__busy;
        CData/*1:0*/ __Vdly__tb_system__DOT__u_compute__DOT__u_bridge__DOT__state;
        CData/*7:0*/ __Vdly__tb_system__DOT__u_compute__DOT__u_bridge__DOT__timer;
        CData/*2:0*/ __Vdly__tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__count;
        CData/*1:0*/ __Vdly__tb_system__DOT__u_memory__DOT__u_bridge__DOT__state;
        CData/*2:0*/ __Vdly__tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__count;
        CData/*2:0*/ __Vdly__tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__beat;
        CData/*2:0*/ __Vdly__tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__beat;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb_system__DOT__clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb_system__DOT__rst_n__0;
        CData/*0:0*/ __VactContinue;
        SData/*15:0*/ tb_system__DOT__req_lanes_tx;
        SData/*15:0*/ tb_system__DOT__rsp_lanes_tx;
        IData/*31:0*/ tb_system__DOT__core_addr;
        IData/*31:0*/ tb_system__DOT__req_beats;
        IData/*31:0*/ tb_system__DOT__rsp_beats;
        IData/*31:0*/ tb_system__DOT__retries;
        IData/*31:0*/ tb_system__DOT__naks;
        IData/*31:0*/ tb_system__DOT__errors;
        IData/*31:0*/ tb_system__DOT__cycles;
        IData/*31:0*/ tb_system__DOT__n_access;
        IData/*31:0*/ tb_system__DOT__u_compute__DOT__u_bridge__DOT__addr_q;
        VlWide<4>/*103:0*/ tb_system__DOT__u_compute__DOT__u_tx__DOT__payload;
        VlWide<4>/*111:0*/ tb_system__DOT__u_compute__DOT__u_tx__DOT__packet;
        IData/*31:0*/ tb_system__DOT__u_compute__DOT__u_tx__DOT__u_crc__DOT__i;
        VlWide<4>/*111:0*/ tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__shift;
        VlWide<4>/*111:0*/ tb_system__DOT__u_compute__DOT__u_rx__DOT__packet;
        VlWide<4>/*111:0*/ tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__shift;
        VlWide<4>/*111:0*/ tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__next_shift;
        IData/*31:0*/ tb_system__DOT__u_compute__DOT__u_rx__DOT__u_crc__DOT__i;
    };
    struct {
        VlWide<4>/*111:0*/ tb_system__DOT__u_memory__DOT__u_rx__DOT__packet;
        VlWide<4>/*111:0*/ tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__shift;
        VlWide<4>/*111:0*/ tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__next_shift;
        IData/*31:0*/ tb_system__DOT__u_memory__DOT__u_rx__DOT__u_crc__DOT__i;
        IData/*31:0*/ tb_system__DOT__u_memory__DOT__u_bridge__DOT__addr_q;
        IData/*31:0*/ tb_system__DOT__u_memory__DOT__u_sram__DOT__k;
        VlWide<4>/*103:0*/ tb_system__DOT__u_memory__DOT__u_tx__DOT__payload;
        VlWide<4>/*111:0*/ tb_system__DOT__u_memory__DOT__u_tx__DOT__packet;
        IData/*31:0*/ tb_system__DOT__u_memory__DOT__u_tx__DOT__u_crc__DOT__i;
        VlWide<4>/*111:0*/ tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__shift;
        IData/*31:0*/ __VactIterCount;
        QData/*63:0*/ tb_system__DOT__core_wdata;
        QData/*63:0*/ tb_system__DOT__u_compute__DOT__u_bridge__DOT__wdata_q;
        QData/*63:0*/ tb_system__DOT__u_compute__DOT__u_bridge__DOT__rdata_q;
        QData/*63:0*/ tb_system__DOT__u_memory__DOT__sram_rdata;
        QData/*63:0*/ tb_system__DOT__u_memory__DOT__u_bridge__DOT__data_q;
        VlUnpacked<QData/*63:0*/, 64> tb_system__DOT__u_memory__DOT__u_sram__DOT__mem;
        VlUnpacked<CData/*0:0*/, 10> __Vm_traceActivity;
    };
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h6887f0e8__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<4> __VactTriggered;
    VlTriggerVec<4> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_system__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_system___024root(Vtb_system__Syms* symsp, const char* v__name);
    ~Vtb_system___024root();
    VL_UNCOPYABLE(Vtb_system___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
