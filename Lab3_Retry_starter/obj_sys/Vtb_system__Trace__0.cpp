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
        bufp->chgIData(oldp+8,(vlSelfRef.tb_system__DOT__n_access),32);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[3U])) {
        bufp->chgSData(oldp+9,(vlSelfRef.tb_system__DOT__req_lanes_tx),16);
        bufp->chgSData(oldp+10,(vlSelfRef.tb_system__DOT__rsp_lanes_tx),16);
        bufp->chgWData(oldp+11,(vlSelfRef.tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__shift),112);
        bufp->chgWData(oldp+15,(vlSelfRef.tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__shift),112);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[4U])) {
        bufp->chgIData(oldp+19,(vlSelfRef.tb_system__DOT__req_beats),32);
        bufp->chgIData(oldp+20,(vlSelfRef.tb_system__DOT__rsp_beats),32);
        bufp->chgIData(oldp+21,(vlSelfRef.tb_system__DOT__retries),32);
        bufp->chgCData(oldp+22,(vlSelfRef.tb_system__DOT__prev_state),2);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[5U])) {
        bufp->chgWData(oldp+23,(vlSelfRef.tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__shift),112);
        bufp->chgWData(oldp+27,(vlSelfRef.tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__shift),112);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[6U])) {
        bufp->chgQData(oldp+31,(vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__rdata_q),64);
        bufp->chgCData(oldp+33,(((IData)(vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__we_q)
                                  ? 2U : 1U)),4);
        bufp->chgCData(oldp+34,(vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__seq_q),4);
        bufp->chgIData(oldp+35,(vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__addr_q),32);
        bufp->chgQData(oldp+36,(vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__wdata_q),64);
        bufp->chgBit(oldp+38,(vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__we_q));
        bufp->chgCData(oldp+39,(vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__timer),8);
        bufp->chgWData(oldp+40,(vlSelfRef.tb_system__DOT__u_compute__DOT__u_tx__DOT__payload),104);
        bufp->chgCData(oldp+44,(vlSelfRef.tb_system__DOT__u_compute__DOT__u_tx__DOT__crc),8);
        bufp->chgWData(oldp+45,(vlSelfRef.tb_system__DOT__u_compute__DOT__u_tx__DOT__packet),112);
        bufp->chgIData(oldp+49,(vlSelfRef.tb_system__DOT__u_compute__DOT__u_tx__DOT__u_crc__DOT__i),32);
        bufp->chgBit(oldp+50,(vlSelfRef.tb_system__DOT__u_compute__DOT__u_tx__DOT__u_crc__DOT__fb));
        bufp->chgCData(oldp+51,(((3U == (IData)(vlSelfRef.tb_system__DOT__u_memory__DOT__u_bridge__DOT__state))
                                  ? 5U : ((2U == (IData)(vlSelfRef.tb_system__DOT__u_memory__DOT__u_bridge__DOT__type_q))
                                           ? 4U : 3U))),4);
        bufp->chgCData(oldp+52,(((3U == (IData)(vlSelfRef.tb_system__DOT__u_memory__DOT__u_bridge__DOT__state))
                                  ? 0U : (IData)(vlSelfRef.tb_system__DOT__u_memory__DOT__u_bridge__DOT__seq_q))),4);
        bufp->chgIData(oldp+53,(((3U == (IData)(vlSelfRef.tb_system__DOT__u_memory__DOT__u_bridge__DOT__state))
                                  ? 0U : vlSelfRef.tb_system__DOT__u_memory__DOT__u_bridge__DOT__addr_q)),32);
        bufp->chgBit(oldp+54,((1U == (IData)(vlSelfRef.tb_system__DOT__u_memory__DOT__u_bridge__DOT__state))));
        bufp->chgBit(oldp+55,((2U == (IData)(vlSelfRef.tb_system__DOT__u_memory__DOT__u_bridge__DOT__type_q))));
        bufp->chgCData(oldp+56,((0x3fU & (vlSelfRef.tb_system__DOT__u_memory__DOT__u_bridge__DOT__addr_q 
                                          >> 3U))),6);
        bufp->chgQData(oldp+57,(vlSelfRef.tb_system__DOT__u_memory__DOT__u_bridge__DOT__data_q),64);
        bufp->chgCData(oldp+59,(vlSelfRef.tb_system__DOT__u_memory__DOT__u_bridge__DOT__state),2);
        bufp->chgCData(oldp+60,(vlSelfRef.tb_system__DOT__u_memory__DOT__u_bridge__DOT__type_q),4);
        bufp->chgCData(oldp+61,(vlSelfRef.tb_system__DOT__u_memory__DOT__u_bridge__DOT__seq_q),4);
        bufp->chgIData(oldp+62,(vlSelfRef.tb_system__DOT__u_memory__DOT__u_bridge__DOT__addr_q),32);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[7U])) {
        bufp->chgCData(oldp+63,((0xfU & (vlSelfRef.tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[3U] 
                                         >> 0xcU))),4);
        bufp->chgCData(oldp+64,((0xfU & (vlSelfRef.tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[3U] 
                                         >> 8U))),4);
        bufp->chgIData(oldp+65,(((vlSelfRef.tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[3U] 
                                  << 0x18U) | (vlSelfRef.tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[2U] 
                                               >> 8U))),32);
        bufp->chgQData(oldp+66,((((QData)((IData)(vlSelfRef.tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[2U])) 
                                  << 0x38U) | (((QData)((IData)(
                                                                vlSelfRef.tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[1U])) 
                                                << 0x18U) 
                                               | ((QData)((IData)(
                                                                  vlSelfRef.tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[0U])) 
                                                  >> 8U)))),64);
        bufp->chgBit(oldp+68,(vlSelfRef.tb_system__DOT__u_compute__DOT__rx_valid));
        bufp->chgBit(oldp+69,(vlSelfRef.tb_system__DOT__u_compute__DOT__rx_crc_ok));
        bufp->chgWData(oldp+70,(vlSelfRef.tb_system__DOT__u_compute__DOT__u_rx__DOT__packet),112);
        bufp->chgCData(oldp+74,(vlSelfRef.tb_system__DOT__u_compute__DOT__u_rx__DOT__crc_calc),8);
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
        bufp->chgWData(oldp+75,(__Vtemp_3),104);
        bufp->chgIData(oldp+79,(vlSelfRef.tb_system__DOT__u_compute__DOT__u_rx__DOT__u_crc__DOT__i),32);
        bufp->chgBit(oldp+80,(vlSelfRef.tb_system__DOT__u_compute__DOT__u_rx__DOT__u_crc__DOT__fb));
        bufp->chgCData(oldp+81,(vlSelfRef.tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__beat),3);
        bufp->chgCData(oldp+82,((0xfU & (vlSelfRef.tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[3U] 
                                         >> 0xcU))),4);
        bufp->chgCData(oldp+83,((0xfU & (vlSelfRef.tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[3U] 
                                         >> 8U))),4);
        bufp->chgIData(oldp+84,(((vlSelfRef.tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[3U] 
                                  << 0x18U) | (vlSelfRef.tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[2U] 
                                               >> 8U))),32);
        bufp->chgQData(oldp+85,((((QData)((IData)(vlSelfRef.tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[2U])) 
                                  << 0x38U) | (((QData)((IData)(
                                                                vlSelfRef.tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[1U])) 
                                                << 0x18U) 
                                               | ((QData)((IData)(
                                                                  vlSelfRef.tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[0U])) 
                                                  >> 8U)))),64);
        bufp->chgBit(oldp+87,(vlSelfRef.tb_system__DOT__u_memory__DOT__rx_valid));
        bufp->chgBit(oldp+88,(vlSelfRef.tb_system__DOT__u_memory__DOT__rx_crc_ok));
        bufp->chgWData(oldp+89,(vlSelfRef.tb_system__DOT__u_memory__DOT__u_rx__DOT__packet),112);
        bufp->chgCData(oldp+93,(vlSelfRef.tb_system__DOT__u_memory__DOT__u_rx__DOT__crc_calc),8);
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
        bufp->chgWData(oldp+94,(__Vtemp_6),104);
        bufp->chgIData(oldp+98,(vlSelfRef.tb_system__DOT__u_memory__DOT__u_rx__DOT__u_crc__DOT__i),32);
        bufp->chgBit(oldp+99,(vlSelfRef.tb_system__DOT__u_memory__DOT__u_rx__DOT__u_crc__DOT__fb));
        bufp->chgCData(oldp+100,(vlSelfRef.tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__beat),3);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[8U])) {
        bufp->chgBit(oldp+101,((3U == (IData)(vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__state))));
        bufp->chgBit(oldp+102,(vlSelfRef.tb_system__DOT__req_valid));
        bufp->chgBit(oldp+103,(vlSelfRef.tb_system__DOT__rsp_valid));
        bufp->chgBit(oldp+104,((1U == (IData)(vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__state))));
        bufp->chgBit(oldp+105,((0U == (IData)(vlSelfRef.tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__count))));
        bufp->chgCData(oldp+106,(vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__state),2);
        bufp->chgCData(oldp+107,(vlSelfRef.tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__count),3);
        bufp->chgBit(oldp+108,((0U != (IData)(vlSelfRef.tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__count))));
        bufp->chgBit(oldp+109,(vlSelfRef.tb_system__DOT__u_memory__DOT__tx_send));
        bufp->chgBit(oldp+110,((0U == (IData)(vlSelfRef.tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__count))));
        bufp->chgWData(oldp+111,(vlSelfRef.tb_system__DOT__u_memory__DOT__u_tx__DOT__payload),104);
        bufp->chgCData(oldp+115,(vlSelfRef.tb_system__DOT__u_memory__DOT__u_tx__DOT__crc),8);
        bufp->chgWData(oldp+116,(vlSelfRef.tb_system__DOT__u_memory__DOT__u_tx__DOT__packet),112);
        bufp->chgIData(oldp+120,(vlSelfRef.tb_system__DOT__u_memory__DOT__u_tx__DOT__u_crc__DOT__i),32);
        bufp->chgBit(oldp+121,(vlSelfRef.tb_system__DOT__u_memory__DOT__u_tx__DOT__u_crc__DOT__fb));
        bufp->chgCData(oldp+122,(vlSelfRef.tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__count),3);
        bufp->chgBit(oldp+123,((0U != (IData)(vlSelfRef.tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__count))));
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[9U])) {
        bufp->chgWData(oldp+124,(vlSelfRef.tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__next_shift),112);
        bufp->chgWData(oldp+128,(vlSelfRef.tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__next_shift),112);
    }
    bufp->chgBit(oldp+132,(vlSelfRef.tb_system__DOT__clk));
    bufp->chgSData(oldp+133,((((IData)(vlSelfRef.tb_system__DOT__req_valid) 
                               & (0x10U == vlSelfRef.tb_system__DOT__req_beats))
                               ? (8U ^ (IData)(vlSelfRef.tb_system__DOT__req_lanes_tx))
                               : (IData)(vlSelfRef.tb_system__DOT__req_lanes_tx))),16);
    bufp->chgSData(oldp+134,((((IData)(vlSelfRef.tb_system__DOT__rsp_valid) 
                               & (0x17U == vlSelfRef.tb_system__DOT__rsp_beats))
                               ? (8U ^ (IData)(vlSelfRef.tb_system__DOT__rsp_lanes_tx))
                               : (IData)(vlSelfRef.tb_system__DOT__rsp_lanes_tx))),16);
    bufp->chgBit(oldp+135,(((IData)(vlSelfRef.tb_system__DOT__req_valid) 
                            & (0x10U == vlSelfRef.tb_system__DOT__req_beats))));
    bufp->chgBit(oldp+136,(((IData)(vlSelfRef.tb_system__DOT__rsp_valid) 
                            & (0x17U == vlSelfRef.tb_system__DOT__rsp_beats))));
    bufp->chgIData(oldp+137,(vlSelfRef.tb_system__DOT__naks),32);
    bufp->chgBit(oldp+138,(((IData)(vlSelfRef.tb_system__DOT__u_compute__DOT__rx_crc_ok) 
                            & ((IData)(vlSelfRef.tb_system__DOT__u_compute__DOT__rx_valid) 
                               & (((3U == (0xfU & (
                                                   vlSelfRef.tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[3U] 
                                                   >> 0xcU))) 
                                   | (4U == (0xfU & 
                                             (vlSelfRef.tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[3U] 
                                              >> 0xcU)))) 
                                  & ((0xfU & (vlSelfRef.tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[3U] 
                                              >> 8U)) 
                                     == (IData)(vlSelfRef.tb_system__DOT__u_compute__DOT__u_bridge__DOT__seq_q)))))));
    bufp->chgQData(oldp+139,((((3U == (IData)(vlSelfRef.tb_system__DOT__u_memory__DOT__u_bridge__DOT__state)) 
                               | (2U == (IData)(vlSelfRef.tb_system__DOT__u_memory__DOT__u_bridge__DOT__type_q)))
                               ? 0ULL : vlSelfRef.tb_system__DOT__u_memory__DOT__sram_rdata)),64);
    bufp->chgQData(oldp+141,(vlSelfRef.tb_system__DOT__u_memory__DOT__sram_rdata),64);
    bufp->chgIData(oldp+143,(vlSelfRef.tb_system__DOT__u_memory__DOT__u_sram__DOT__k),32);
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
