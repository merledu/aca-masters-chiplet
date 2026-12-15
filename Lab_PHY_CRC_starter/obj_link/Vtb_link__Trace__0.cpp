// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_link__Syms.h"


void Vtb_link___024root__trace_chg_0_sub_0(Vtb_link___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_link___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_link___024root__trace_chg_0\n"); );
    // Init
    Vtb_link___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_link___024root*>(voidSelf);
    Vtb_link__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb_link___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_link___024root__trace_chg_0_sub_0(Vtb_link___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_link__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_link___024root__trace_chg_0_sub_0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    VlWide<4>/*127:0*/ __Vtemp_3;
    // Body
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U] 
                     | vlSelfRef.__Vm_traceActivity
                     [2U]))) {
        bufp->chgBit(oldp+0,(vlSelfRef.tb_link__DOT__rst_n));
        bufp->chgCData(oldp+1,(vlSelfRef.tb_link__DOT__t_type),4);
        bufp->chgCData(oldp+2,(vlSelfRef.tb_link__DOT__t_seq),4);
        bufp->chgIData(oldp+3,(vlSelfRef.tb_link__DOT__t_addr),32);
        bufp->chgQData(oldp+4,(vlSelfRef.tb_link__DOT__t_data),64);
        bufp->chgBit(oldp+6,(vlSelfRef.tb_link__DOT__t_send));
        bufp->chgWData(oldp+7,(vlSelfRef.tb_link__DOT__exp_payload[0]),104);
        bufp->chgWData(oldp+11,(vlSelfRef.tb_link__DOT__exp_payload[1]),104);
        bufp->chgWData(oldp+15,(vlSelfRef.tb_link__DOT__exp_payload[2]),104);
        bufp->chgBit(oldp+19,(vlSelfRef.tb_link__DOT__exp_ok[0]));
        bufp->chgBit(oldp+20,(vlSelfRef.tb_link__DOT__exp_ok[1]));
        bufp->chgBit(oldp+21,(vlSelfRef.tb_link__DOT__exp_ok[2]));
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[3U] 
                     | vlSelfRef.__Vm_traceActivity
                     [6U]))) {
        bufp->chgWData(oldp+22,(vlSelfRef.tb_link__DOT__u_tx__DOT__payload),104);
        bufp->chgCData(oldp+26,(vlSelfRef.tb_link__DOT__u_tx__DOT__crc),8);
        bufp->chgWData(oldp+27,(vlSelfRef.tb_link__DOT__u_tx__DOT__packet),112);
        bufp->chgIData(oldp+31,(vlSelfRef.tb_link__DOT__u_tx__DOT__u_crc__DOT__i),32);
        bufp->chgBit(oldp+32,(vlSelfRef.tb_link__DOT__u_tx__DOT__u_crc__DOT__fb));
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[4U])) {
        bufp->chgSData(oldp+33,(vlSelfRef.tb_link__DOT__tx_lanes),16);
        bufp->chgWData(oldp+34,(vlSelfRef.tb_link__DOT__u_tx__DOT__u_phy__DOT__shift),112);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[5U])) {
        bufp->chgWData(oldp+38,(vlSelfRef.tb_link__DOT__u_rx__DOT__u_phy__DOT__shift),112);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[7U])) {
        bufp->chgCData(oldp+42,((0xfU & (vlSelfRef.tb_link__DOT__u_rx__DOT__packet[3U] 
                                         >> 0xcU))),4);
        bufp->chgCData(oldp+43,((0xfU & (vlSelfRef.tb_link__DOT__u_rx__DOT__packet[3U] 
                                         >> 8U))),4);
        bufp->chgIData(oldp+44,(((vlSelfRef.tb_link__DOT__u_rx__DOT__packet[3U] 
                                  << 0x18U) | (vlSelfRef.tb_link__DOT__u_rx__DOT__packet[2U] 
                                               >> 8U))),32);
        bufp->chgQData(oldp+45,((((QData)((IData)(vlSelfRef.tb_link__DOT__u_rx__DOT__packet[2U])) 
                                  << 0x38U) | (((QData)((IData)(
                                                                vlSelfRef.tb_link__DOT__u_rx__DOT__packet[1U])) 
                                                << 0x18U) 
                                               | ((QData)((IData)(
                                                                  vlSelfRef.tb_link__DOT__u_rx__DOT__packet[0U])) 
                                                  >> 8U)))),64);
        bufp->chgBit(oldp+47,(vlSelfRef.tb_link__DOT__r_valid));
        bufp->chgBit(oldp+48,(vlSelfRef.tb_link__DOT__r_crc_ok));
        bufp->chgWData(oldp+49,(vlSelfRef.tb_link__DOT__u_rx__DOT__packet),112);
        bufp->chgCData(oldp+53,(vlSelfRef.tb_link__DOT__u_rx__DOT__crc_calc),8);
        __Vtemp_3[0U] = ((vlSelfRef.tb_link__DOT__u_rx__DOT__packet[1U] 
                          << 0x18U) | (vlSelfRef.tb_link__DOT__u_rx__DOT__packet[0U] 
                                       >> 8U));
        __Vtemp_3[1U] = ((vlSelfRef.tb_link__DOT__u_rx__DOT__packet[2U] 
                          << 0x18U) | (vlSelfRef.tb_link__DOT__u_rx__DOT__packet[1U] 
                                       >> 8U));
        __Vtemp_3[2U] = ((vlSelfRef.tb_link__DOT__u_rx__DOT__packet[3U] 
                          << 0x18U) | (vlSelfRef.tb_link__DOT__u_rx__DOT__packet[2U] 
                                       >> 8U));
        __Vtemp_3[3U] = (0xffU & (vlSelfRef.tb_link__DOT__u_rx__DOT__packet[3U] 
                                  >> 8U));
        bufp->chgWData(oldp+54,(__Vtemp_3),104);
        bufp->chgIData(oldp+58,(vlSelfRef.tb_link__DOT__u_rx__DOT__u_crc__DOT__i),32);
        bufp->chgBit(oldp+59,(vlSelfRef.tb_link__DOT__u_rx__DOT__u_crc__DOT__fb));
        bufp->chgCData(oldp+60,(vlSelfRef.tb_link__DOT__u_rx__DOT__u_phy__DOT__beat),3);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[8U])) {
        bufp->chgBit(oldp+61,((0U == (IData)(vlSelfRef.tb_link__DOT__u_tx__DOT__u_phy__DOT__count))));
        bufp->chgBit(oldp+62,(vlSelfRef.tb_link__DOT__lane_valid));
        bufp->chgCData(oldp+63,(vlSelfRef.tb_link__DOT__u_tx__DOT__u_phy__DOT__count),3);
        bufp->chgBit(oldp+64,((0U != (IData)(vlSelfRef.tb_link__DOT__u_tx__DOT__u_phy__DOT__count))));
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[9U])) {
        bufp->chgWData(oldp+65,(vlSelfRef.tb_link__DOT__u_rx__DOT__u_phy__DOT__next_shift),112);
    }
    bufp->chgBit(oldp+69,(vlSelfRef.tb_link__DOT__clk));
    bufp->chgSData(oldp+70,((((IData)(vlSelfRef.tb_link__DOT__lane_valid) 
                              & (0x10U == vlSelfRef.tb_link__DOT__beats_seen))
                              ? (8U ^ (IData)(vlSelfRef.tb_link__DOT__tx_lanes))
                              : (IData)(vlSelfRef.tb_link__DOT__tx_lanes))),16);
    bufp->chgIData(oldp+71,(vlSelfRef.tb_link__DOT__beats_seen),32);
    bufp->chgBit(oldp+72,(((IData)(vlSelfRef.tb_link__DOT__lane_valid) 
                           & (0x10U == vlSelfRef.tb_link__DOT__beats_seen))));
    bufp->chgIData(oldp+73,(vlSelfRef.tb_link__DOT__got),32);
    bufp->chgIData(oldp+74,(vlSelfRef.tb_link__DOT__errors),32);
}

void Vtb_link___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_link___024root__trace_cleanup\n"); );
    // Init
    Vtb_link___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_link___024root*>(voidSelf);
    Vtb_link__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
