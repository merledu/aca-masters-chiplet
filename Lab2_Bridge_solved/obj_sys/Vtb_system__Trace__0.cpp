// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_system__Syms.h"


void Vtb_system___024root__trace_chg_0_sub_0(Vtb_system___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_system___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_system___024root__trace_chg_0\n"); );
    // Init
    Vtb_system___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_system___024root*>(voidSelf);
    Vtb_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb_system___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_system___024root__trace_chg_0_sub_0(Vtb_system___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_system___024root__trace_chg_0_sub_0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    VlWide<4>/*127:0*/ __Vtemp_3;
    VlWide<4>/*127:0*/ __Vtemp_6;
    // Body
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U] 
                     | vlSelfRef.__Vm_traceActivity
                     [2U]))) {
        bufp->chgBit(oldp+0,(vlSelfRef.tb_system__DOT__rst_n));
        bufp->chgBit(oldp+1,(vlSelfRef.tb_system__DOT__core_req));
        bufp->chgBit(oldp+2,(vlSelfRef.tb_system__DOT__core_we));
        bufp->chgIData(oldp+3,(vlSelfRef.tb_system__DOT__core_addr),32);
        bufp->chgQData(oldp+4,(vlSelfRef.tb_system__DOT__core_wdata),64);
        bufp->chgIData(oldp+6,(vlSelfRef.tb_system__DOT__errors),32);
        bufp->chgIData(oldp+7,(vlSelfRef.tb_system__DOT__cycles),32);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[3U])) {
        bufp->chgSData(oldp+8,(vlSelfRef.tb_system__DOT__req_lanes_tx),16);
        bufp->chgSData(oldp+9,(vlSelfRef.tb_system__DOT__rsp_lanes),16);
        bufp->chgWData(oldp+10,(vlSelfRef.tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__shift),112);
        bufp->chgWData(oldp+14,(vlSelfRef.tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__shift),112);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[4U])) {
        bufp->chgWData(oldp+18,(vlSelfRef.tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__shift),112);
        bufp->chgWData(oldp+22,(vlSelfRef.tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__shift),112);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[5U])) {
        bufp->chgQData(oldp+26,(vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__rdata_q),64);
        bufp->chgCData(oldp+28,(((IData)(vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__we_q)
                                  ? 2U : 1U)),4);
        bufp->chgCData(oldp+29,(vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__seq_q),4);
        bufp->chgIData(oldp+30,(vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__addr_q),32);
        bufp->chgQData(oldp+31,(vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__wdata_q),64);
        bufp->chgBit(oldp+33,(vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__we_q));
        bufp->chgWData(oldp+34,(vlSelfRef.tb_system__DOT__u_compute__DOT__u_tx__DOT__payload),104);
        bufp->chgCData(oldp+38,(vlSelfRef.tb_system__DOT__u_compute__DOT__u_tx__DOT__crc),8);
        bufp->chgWData(oldp+39,(vlSelfRef.tb_system__DOT__u_compute__DOT__u_tx__DOT__packet),112);
        bufp->chgIData(oldp+43,(vlSelfRef.tb_system__DOT__u_compute__DOT__u_tx__DOT__u_crc__DOT__i),32);
        bufp->chgBit(oldp+44,(vlSelfRef.tb_system__DOT__u_compute__DOT__u_tx__DOT__u_crc__DOT__fb));
        bufp->chgCData(oldp+45,(((2U == (IData)(vlSelfRef.tb_system__DOT__u_memory__DOT__u_bridge__DOT__type_q))
                                  ? 4U : 3U)),4);
        bufp->chgCData(oldp+46,(vlSelfRef.tb_system__DOT__u_memory__DOT__u_bridge__DOT__seq_q),4);
        bufp->chgIData(oldp+47,(vlSelfRef.tb_system__DOT__u_memory__DOT__u_bridge__DOT__addr_q),32);
        bufp->chgBit(oldp+48,((2U == (IData)(vlSelfRef.tb_system__DOT__u_memory__DOT__u_bridge__DOT__type_q))));
        bufp->chgCData(oldp+49,((0x3fU & (vlSelfRef.tb_system__DOT__u_memory__DOT__u_bridge__DOT__addr_q 
                                          >> 3U))),6);
        bufp->chgQData(oldp+50,(vlSelfRef.tb_system__DOT__u_memory__DOT__u_bridge__DOT__data_q),64);
        bufp->chgCData(oldp+52,(vlSelfRef.tb_system__DOT__u_memory__DOT__u_bridge__DOT__type_q),4);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[6U])) {
        bufp->chgCData(oldp+53,((0xfU & (vlSelfRef.tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[3U] 
                                         >> 0xcU))),4);
        bufp->chgCData(oldp+54,((0xfU & (vlSelfRef.tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[3U] 
                                         >> 8U))),4);
        bufp->chgIData(oldp+55,(((vlSelfRef.tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[3U] 
                                  << 0x18U) | (vlSelfRef.tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[2U] 
                                               >> 8U))),32);
        bufp->chgQData(oldp+56,((((QData)((IData)(vlSelfRef.tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[2U])) 
                                  << 0x38U) | (((QData)((IData)(
                                                                vlSelfRef.tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[1U])) 
                                                << 0x18U) 
                                               | ((QData)((IData)(
                                                                  vlSelfRef.tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[0U])) 
                                                  >> 8U)))),64);
        bufp->chgBit(oldp+58,(vlSelfRef.tb_system__DOT__u_compute__DOT__rx_valid));
        bufp->chgBit(oldp+59,(((IData)(vlSelfRef.tb_system__DOT__u_compute__DOT__u_rx__DOT__crc_calc) 
                               == (0xffU & vlSelfRef.tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[0U]))));
        bufp->chgWData(oldp+60,(vlSelfRef.tb_system__DOT__u_compute__DOT__u_rx__DOT__packet),112);
        bufp->chgCData(oldp+64,(vlSelfRef.tb_system__DOT__u_compute__DOT__u_rx__DOT__crc_calc),8);
        __Vtemp_3[0U] = ((vlSelfRef.tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[1U] 
                          << 0x18U) | (vlSelfRef.tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[0U] 
                                       >> 8U));
        __Vtemp_3[1U] = ((vlSelfRef.tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[2U] 
                          << 0x18U) | (vlSelfRef.tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[1U] 
                                       >> 8U));
        __Vtemp_3[2U] = ((vlSelfRef.tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[3U] 
                          << 0x18U) | (vlSelfRef.tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[2U] 
                                       >> 8U));
        __Vtemp_3[3U] = (0xffU & (vlSelfRef.tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[3U] 
                                  >> 8U));
        bufp->chgWData(oldp+65,(__Vtemp_3),104);
        bufp->chgIData(oldp+69,(vlSelfRef.tb_system__DOT__u_compute__DOT__u_rx__DOT__u_crc__DOT__i),32);
        bufp->chgBit(oldp+70,(vlSelfRef.tb_system__DOT__u_compute__DOT__u_rx__DOT__u_crc__DOT__fb));
        bufp->chgCData(oldp+71,(vlSelfRef.tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__beat),3);
        bufp->chgCData(oldp+72,((0xfU & (vlSelfRef.tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[3U] 
                                         >> 0xcU))),4);
        bufp->chgCData(oldp+73,((0xfU & (vlSelfRef.tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[3U] 
                                         >> 8U))),4);
        bufp->chgIData(oldp+74,(((vlSelfRef.tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[3U] 
                                  << 0x18U) | (vlSelfRef.tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[2U] 
                                               >> 8U))),32);
        bufp->chgQData(oldp+75,((((QData)((IData)(vlSelfRef.tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[2U])) 
                                  << 0x38U) | (((QData)((IData)(
                                                                vlSelfRef.tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[1U])) 
                                                << 0x18U) 
                                               | ((QData)((IData)(
                                                                  vlSelfRef.tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[0U])) 
                                                  >> 8U)))),64);
        bufp->chgBit(oldp+77,(vlSelfRef.tb_system__DOT__u_memory__DOT__rx_valid));
        bufp->chgBit(oldp+78,(((IData)(vlSelfRef.tb_system__DOT__u_memory__DOT__u_rx__DOT__crc_calc) 
                               == (0xffU & vlSelfRef.tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[0U]))));
        bufp->chgWData(oldp+79,(vlSelfRef.tb_system__DOT__u_memory__DOT__u_rx__DOT__packet),112);
        bufp->chgCData(oldp+83,(vlSelfRef.tb_system__DOT__u_memory__DOT__u_rx__DOT__crc_calc),8);
        __Vtemp_6[0U] = ((vlSelfRef.tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[1U] 
                          << 0x18U) | (vlSelfRef.tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[0U] 
                                       >> 8U));
        __Vtemp_6[1U] = ((vlSelfRef.tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[2U] 
                          << 0x18U) | (vlSelfRef.tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[1U] 
                                       >> 8U));
        __Vtemp_6[2U] = ((vlSelfRef.tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[3U] 
                          << 0x18U) | (vlSelfRef.tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[2U] 
                                       >> 8U));
        __Vtemp_6[3U] = (0xffU & (vlSelfRef.tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[3U] 
                                  >> 8U));
        bufp->chgWData(oldp+84,(__Vtemp_6),104);
        bufp->chgIData(oldp+88,(vlSelfRef.tb_system__DOT__u_memory__DOT__u_rx__DOT__u_crc__DOT__i),32);
        bufp->chgBit(oldp+89,(vlSelfRef.tb_system__DOT__u_memory__DOT__u_rx__DOT__u_crc__DOT__fb));
        bufp->chgCData(oldp+90,(vlSelfRef.tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__beat),3);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[7U])) {
        bufp->chgWData(oldp+91,(vlSelfRef.tb_system__DOT__u_memory__DOT__u_tx__DOT__payload),104);
        bufp->chgCData(oldp+95,(vlSelfRef.tb_system__DOT__u_memory__DOT__u_tx__DOT__crc),8);
        bufp->chgWData(oldp+96,(vlSelfRef.tb_system__DOT__u_memory__DOT__u_tx__DOT__packet),112);
        bufp->chgIData(oldp+100,(vlSelfRef.tb_system__DOT__u_memory__DOT__u_tx__DOT__u_crc__DOT__i),32);
        bufp->chgBit(oldp+101,(vlSelfRef.tb_system__DOT__u_memory__DOT__u_tx__DOT__u_crc__DOT__fb));
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[8U])) {
        bufp->chgWData(oldp+102,(vlSelfRef.tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__next_shift),112);
        bufp->chgWData(oldp+106,(vlSelfRef.tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__next_shift),112);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[9U])) {
        bufp->chgBit(oldp+110,((3U == (IData)(vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__state))));
        bufp->chgBit(oldp+111,(vlSelfRef.tb_system__DOT__req_valid));
        bufp->chgBit(oldp+112,(vlSelfRef.tb_system__DOT__rsp_valid));
        bufp->chgBit(oldp+113,((1U == (IData)(vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__state))));
        bufp->chgBit(oldp+114,((0U == (IData)(vlSelfRef.tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__count))));
        bufp->chgCData(oldp+115,(vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__state),2);
        bufp->chgCData(oldp+116,(vlSelfRef.tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__count),3);
        bufp->chgBit(oldp+117,((0U != (IData)(vlSelfRef.tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__count))));
        bufp->chgBit(oldp+118,((2U == (IData)(vlSelfRef.tb_system__DOT__u_memory__DOT__u_bridge__DOT__state))));
        bufp->chgBit(oldp+119,((0U == (IData)(vlSelfRef.tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__count))));
        bufp->chgBit(oldp+120,((1U == (IData)(vlSelfRef.tb_system__DOT__u_memory__DOT__u_bridge__DOT__state))));
        bufp->chgCData(oldp+121,(vlSelfRef.tb_system__DOT__u_memory__DOT__u_bridge__DOT__state),2);
        bufp->chgCData(oldp+122,(vlSelfRef.tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__count),3);
        bufp->chgBit(oldp+123,((0U != (IData)(vlSelfRef.tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__count))));
    }
    bufp->chgBit(oldp+124,(vlSelfRef.tb_system__DOT__clk));
    bufp->chgIData(oldp+125,(vlSelfRef.tb_system__DOT__beats_seen),32);
    bufp->chgQData(oldp+126,(((2U == (IData)(vlSelfRef.tb_system__DOT__u_memory__DOT__u_bridge__DOT__type_q))
                               ? 0ULL : vlSelfRef.tb_system__DOT__u_memory__DOT__sram_rdata)),64);
    bufp->chgQData(oldp+128,(vlSelfRef.tb_system__DOT__u_memory__DOT__sram_rdata),64);
    bufp->chgIData(oldp+130,(vlSelfRef.tb_system__DOT__u_memory__DOT__u_sram__DOT__k),32);
}

void Vtb_system___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_system___024root__trace_cleanup\n"); );
    // Init
    Vtb_system___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_system___024root*>(voidSelf);
    Vtb_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[5U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[6U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[7U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[8U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[9U] = 0U;
}
