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
    if (false && vlSelf) {}  // Prevent unused
    Vtb_system__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_system___024root__trace_chg_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    VlWide<4>/*127:0*/ __Vtemp_3;
    VlWide<4>/*127:0*/ __Vtemp_6;
    // Body
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[1U] 
                     | vlSelf->__Vm_traceActivity[2U]))) {
        bufp->chgBit(oldp+0,(vlSelf->tb_system__DOT__rst_n));
        bufp->chgBit(oldp+1,(vlSelf->tb_system__DOT__core_req));
        bufp->chgBit(oldp+2,(vlSelf->tb_system__DOT__core_we));
        bufp->chgIData(oldp+3,(vlSelf->tb_system__DOT__core_addr),32);
        bufp->chgQData(oldp+4,(vlSelf->tb_system__DOT__core_wdata),64);
        bufp->chgIData(oldp+6,(vlSelf->tb_system__DOT__errors),32);
        bufp->chgIData(oldp+7,(vlSelf->tb_system__DOT__cycles),32);
        bufp->chgIData(oldp+8,(vlSelf->tb_system__DOT__n_access),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[3U])) {
        bufp->chgSData(oldp+9,(vlSelf->tb_system__DOT__req_lanes_tx),16);
        bufp->chgSData(oldp+10,(vlSelf->tb_system__DOT__rsp_lanes_tx),16);
        bufp->chgWData(oldp+11,(vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__shift),112);
        bufp->chgWData(oldp+15,(vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__shift),112);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[4U])) {
        bufp->chgIData(oldp+19,(vlSelf->tb_system__DOT__req_beats),32);
        bufp->chgIData(oldp+20,(vlSelf->tb_system__DOT__rsp_beats),32);
        bufp->chgIData(oldp+21,(vlSelf->tb_system__DOT__retries),32);
        bufp->chgCData(oldp+22,(vlSelf->tb_system__DOT__prev_state),2);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[5U])) {
        bufp->chgWData(oldp+23,(vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__shift),112);
        bufp->chgWData(oldp+27,(vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__shift),112);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[6U])) {
        bufp->chgQData(oldp+31,(vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__rdata_q),64);
        bufp->chgCData(oldp+33,(((IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__we_q)
                                  ? 2U : 1U)),4);
        bufp->chgCData(oldp+34,(vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__seq_q),4);
        bufp->chgIData(oldp+35,(vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__addr_q),32);
        bufp->chgQData(oldp+36,(vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__wdata_q),64);
        bufp->chgBit(oldp+38,(vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__we_q));
        bufp->chgCData(oldp+39,(vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__timer),8);
        bufp->chgWData(oldp+40,(vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__payload),104);
        bufp->chgCData(oldp+44,(vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__crc),8);
        bufp->chgWData(oldp+45,(vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__packet),112);
        bufp->chgIData(oldp+49,(vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_crc__DOT__i),32);
        bufp->chgBit(oldp+50,(vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_crc__DOT__fb));
        bufp->chgCData(oldp+51,(((3U == (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__state))
                                  ? 5U : ((2U == (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__type_q))
                                           ? 4U : 3U))),4);
        bufp->chgCData(oldp+52,(((3U == (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__state))
                                  ? 0U : (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__seq_q))),4);
        bufp->chgIData(oldp+53,(((3U == (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__state))
                                  ? 0U : vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__addr_q)),32);
        bufp->chgBit(oldp+54,((1U == (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__state))));
        bufp->chgBit(oldp+55,((2U == (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__type_q))));
        bufp->chgCData(oldp+56,((0x3fU & (vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__addr_q 
                                          >> 3U))),6);
        bufp->chgQData(oldp+57,(vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__data_q),64);
        bufp->chgCData(oldp+59,(vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__state),2);
        bufp->chgCData(oldp+60,(vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__type_q),4);
        bufp->chgCData(oldp+61,(vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__seq_q),4);
        bufp->chgIData(oldp+62,(vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__addr_q),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[7U])) {
        bufp->chgCData(oldp+63,((0xfU & (vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[3U] 
                                         >> 0xcU))),4);
        bufp->chgCData(oldp+64,((0xfU & (vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[3U] 
                                         >> 8U))),4);
        bufp->chgIData(oldp+65,(((vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[3U] 
                                  << 0x18U) | (vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[2U] 
                                               >> 8U))),32);
        bufp->chgQData(oldp+66,((((QData)((IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[2U])) 
                                  << 0x38U) | (((QData)((IData)(
                                                                vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[1U])) 
                                                << 0x18U) 
                                               | ((QData)((IData)(
                                                                  vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[0U])) 
                                                  >> 8U)))),64);
        bufp->chgBit(oldp+68,(vlSelf->tb_system__DOT__u_compute__DOT__rx_valid));
        bufp->chgBit(oldp+69,(vlSelf->tb_system__DOT__u_compute__DOT__rx_crc_ok));
        bufp->chgWData(oldp+70,(vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__packet),112);
        bufp->chgCData(oldp+74,(vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__crc_calc),8);
        __Vtemp_3[0U] = ((vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[1U] 
                          << 0x18U) | (vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[0U] 
                                       >> 8U));
        __Vtemp_3[1U] = ((vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[2U] 
                          << 0x18U) | (vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[1U] 
                                       >> 8U));
        __Vtemp_3[2U] = ((vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[3U] 
                          << 0x18U) | (vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[2U] 
                                       >> 8U));
        __Vtemp_3[3U] = (0xffU & (vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[3U] 
                                  >> 8U));
        bufp->chgWData(oldp+75,(__Vtemp_3),104);
        bufp->chgIData(oldp+79,(vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_crc__DOT__i),32);
        bufp->chgBit(oldp+80,(vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_crc__DOT__fb));
        bufp->chgCData(oldp+81,(vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__beat),3);
        bufp->chgCData(oldp+82,((0xfU & (vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[3U] 
                                         >> 0xcU))),4);
        bufp->chgCData(oldp+83,((0xfU & (vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[3U] 
                                         >> 8U))),4);
        bufp->chgIData(oldp+84,(((vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[3U] 
                                  << 0x18U) | (vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[2U] 
                                               >> 8U))),32);
        bufp->chgQData(oldp+85,((((QData)((IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[2U])) 
                                  << 0x38U) | (((QData)((IData)(
                                                                vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[1U])) 
                                                << 0x18U) 
                                               | ((QData)((IData)(
                                                                  vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[0U])) 
                                                  >> 8U)))),64);
        bufp->chgBit(oldp+87,(vlSelf->tb_system__DOT__u_memory__DOT__rx_valid));
        bufp->chgBit(oldp+88,(vlSelf->tb_system__DOT__u_memory__DOT__rx_crc_ok));
        bufp->chgWData(oldp+89,(vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__packet),112);
        bufp->chgCData(oldp+93,(vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__crc_calc),8);
        __Vtemp_6[0U] = ((vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[1U] 
                          << 0x18U) | (vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[0U] 
                                       >> 8U));
        __Vtemp_6[1U] = ((vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[2U] 
                          << 0x18U) | (vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[1U] 
                                       >> 8U));
        __Vtemp_6[2U] = ((vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[3U] 
                          << 0x18U) | (vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[2U] 
                                       >> 8U));
        __Vtemp_6[3U] = (0xffU & (vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__packet[3U] 
                                  >> 8U));
        bufp->chgWData(oldp+94,(__Vtemp_6),104);
        bufp->chgIData(oldp+98,(vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_crc__DOT__i),32);
        bufp->chgBit(oldp+99,(vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_crc__DOT__fb));
        bufp->chgCData(oldp+100,(vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__beat),3);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[8U])) {
        bufp->chgWData(oldp+101,(vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__payload),104);
        bufp->chgCData(oldp+105,(vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__crc),8);
        bufp->chgWData(oldp+106,(vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__packet),112);
        bufp->chgIData(oldp+110,(vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_crc__DOT__i),32);
        bufp->chgBit(oldp+111,(vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_crc__DOT__fb));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[9U])) {
        bufp->chgBit(oldp+112,((3U == (IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__state))));
        bufp->chgBit(oldp+113,(vlSelf->tb_system__DOT__req_valid));
        bufp->chgBit(oldp+114,(vlSelf->tb_system__DOT__rsp_valid));
        bufp->chgBit(oldp+115,((1U == (IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__state))));
        bufp->chgBit(oldp+116,((0U == (IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__count))));
        bufp->chgCData(oldp+117,(vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__state),2);
        bufp->chgCData(oldp+118,(vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__count),3);
        bufp->chgBit(oldp+119,((0U != (IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_tx__DOT__u_phy__DOT__count))));
        bufp->chgBit(oldp+120,(vlSelf->tb_system__DOT__u_memory__DOT__tx_send));
        bufp->chgBit(oldp+121,((0U == (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__count))));
        bufp->chgCData(oldp+122,(vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__count),3);
        bufp->chgBit(oldp+123,((0U != (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_tx__DOT__u_phy__DOT__count))));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0xaU])) {
        bufp->chgWData(oldp+124,(vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__u_phy__DOT__next_shift),112);
        bufp->chgWData(oldp+128,(vlSelf->tb_system__DOT__u_memory__DOT__u_rx__DOT__u_phy__DOT__next_shift),112);
    }
    bufp->chgBit(oldp+132,(vlSelf->tb_system__DOT__clk));
    bufp->chgSData(oldp+133,((((IData)(vlSelf->tb_system__DOT__req_valid) 
                               & (9U == vlSelf->tb_system__DOT__req_beats))
                               ? (8U ^ (IData)(vlSelf->tb_system__DOT__req_lanes_tx))
                               : (IData)(vlSelf->tb_system__DOT__req_lanes_tx))),16);
    bufp->chgSData(oldp+134,((((IData)(vlSelf->tb_system__DOT__rsp_valid) 
                               & (0x17U == vlSelf->tb_system__DOT__rsp_beats))
                               ? (8U ^ (IData)(vlSelf->tb_system__DOT__rsp_lanes_tx))
                               : (IData)(vlSelf->tb_system__DOT__rsp_lanes_tx))),16);
    bufp->chgBit(oldp+135,(((IData)(vlSelf->tb_system__DOT__req_valid) 
                            & (9U == vlSelf->tb_system__DOT__req_beats))));
    bufp->chgBit(oldp+136,(((IData)(vlSelf->tb_system__DOT__rsp_valid) 
                            & (0x17U == vlSelf->tb_system__DOT__rsp_beats))));
    bufp->chgIData(oldp+137,(vlSelf->tb_system__DOT__naks),32);
    bufp->chgBit(oldp+138,(((IData)(vlSelf->tb_system__DOT__u_compute__DOT__rx_valid) 
                            & ((IData)(vlSelf->tb_system__DOT__u_compute__DOT__rx_crc_ok) 
                               & (((3U == (0xfU & (
                                                   vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[3U] 
                                                   >> 0xcU))) 
                                   | (4U == (0xfU & 
                                             (vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[3U] 
                                              >> 0xcU)))) 
                                  & ((0xfU & (vlSelf->tb_system__DOT__u_compute__DOT__u_rx__DOT__packet[3U] 
                                              >> 8U)) 
                                     == (IData)(vlSelf->tb_system__DOT__u_compute__DOT__u_bridge__DOT__seq_q)))))));
    bufp->chgQData(oldp+139,((((3U == (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__state)) 
                               | (2U == (IData)(vlSelf->tb_system__DOT__u_memory__DOT__u_bridge__DOT__type_q)))
                               ? 0ULL : vlSelf->tb_system__DOT__u_memory__DOT__sram_rdata)),64);
    bufp->chgQData(oldp+141,(vlSelf->tb_system__DOT__u_memory__DOT__sram_rdata),64);
    bufp->chgIData(oldp+143,(vlSelf->tb_system__DOT__u_memory__DOT__u_sram__DOT__k),32);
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
    vlSymsp->TOP.__Vm_traceActivity[0xaU] = 0U;
}
