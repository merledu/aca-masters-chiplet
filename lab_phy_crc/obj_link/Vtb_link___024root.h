// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_link.h for the primary calling header

#ifndef VERILATED_VTB_LINK___024ROOT_H_
#define VERILATED_VTB_LINK___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_link__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_link___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ tb_link__DOT__clk;
    CData/*0:0*/ tb_link__DOT__rst_n;
    CData/*3:0*/ tb_link__DOT__t_type;
    CData/*3:0*/ tb_link__DOT__t_seq;
    CData/*0:0*/ tb_link__DOT__t_send;
    CData/*0:0*/ tb_link__DOT__lane_valid;
    CData/*0:0*/ tb_link__DOT__r_valid;
    CData/*0:0*/ tb_link__DOT__r_crc_ok;
    CData/*7:0*/ tb_link__DOT__u_tx__DOT__crc;
    CData/*0:0*/ tb_link__DOT__u_tx__DOT__u_crc__DOT__fb;
    CData/*2:0*/ tb_link__DOT__u_tx__DOT__u_phy__DOT__count;
    CData/*0:0*/ tb_link__DOT__u_tx__DOT__u_phy__DOT__busy;
    CData/*7:0*/ tb_link__DOT__u_rx__DOT__crc_calc;
    CData/*2:0*/ tb_link__DOT__u_rx__DOT__u_phy__DOT__beat;
    CData/*0:0*/ tb_link__DOT__u_rx__DOT__u_crc__DOT__fb;
    CData/*2:0*/ __Vdly__tb_link__DOT__u_tx__DOT__u_phy__DOT__count;
    CData/*2:0*/ __Vdly__tb_link__DOT__u_rx__DOT__u_phy__DOT__beat;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_link__DOT__clk__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_link__DOT__rst_n__0;
    CData/*0:0*/ __VactContinue;
    SData/*15:0*/ tb_link__DOT__tx_lanes;
    IData/*31:0*/ tb_link__DOT__t_addr;
    IData/*31:0*/ tb_link__DOT__beats_seen;
    IData/*31:0*/ tb_link__DOT__got;
    IData/*31:0*/ tb_link__DOT__errors;
    VlWide<4>/*103:0*/ tb_link__DOT__u_tx__DOT__payload;
    VlWide<4>/*111:0*/ tb_link__DOT__u_tx__DOT__packet;
    IData/*31:0*/ tb_link__DOT__u_tx__DOT__u_crc__DOT__i;
    VlWide<4>/*111:0*/ tb_link__DOT__u_tx__DOT__u_phy__DOT__shift;
    VlWide<4>/*111:0*/ tb_link__DOT__u_rx__DOT__packet;
    VlWide<4>/*111:0*/ tb_link__DOT__u_rx__DOT__u_phy__DOT__shift;
    VlWide<4>/*111:0*/ tb_link__DOT__u_rx__DOT__u_phy__DOT__next_shift;
    IData/*31:0*/ tb_link__DOT__u_rx__DOT__u_crc__DOT__i;
    IData/*31:0*/ __VactIterCount;
    QData/*63:0*/ tb_link__DOT__t_data;
    VlUnpacked<VlWide<4>/*103:0*/, 3> tb_link__DOT__exp_payload;
    VlUnpacked<CData/*0:0*/, 3> tb_link__DOT__exp_ok;
    VlUnpacked<CData/*0:0*/, 10> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_hba6fbbdb__0;
    VlTriggerScheduler __VtrigSched_hba6fbb1a__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<4> __VactTriggered;
    VlTriggerVec<4> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_link__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_link___024root(Vtb_link__Syms* symsp, const char* v__name);
    ~Vtb_link___024root();
    VL_UNCOPYABLE(Vtb_link___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
