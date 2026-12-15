// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_crc8.h for the primary calling header

#ifndef VERILATED_VTB_CRC8___024ROOT_H_
#define VERILATED_VTB_CRC8___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_crc8__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_crc8___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*7:0*/ tb_crc8__DOT__crc;
    CData/*0:0*/ tb_crc8__DOT__dut__DOT__fb;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VactContinue;
    VlWide<4>/*103:0*/ tb_crc8__DOT__data;
    IData/*31:0*/ tb_crc8__DOT__errors;
    IData/*31:0*/ __VactIterCount;
    VlDelayScheduler __VdlySched;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_crc8__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_crc8___024root(Vtb_crc8__Syms* symsp, const char* v__name);
    ~Vtb_crc8___024root();
    VL_UNCOPYABLE(Vtb_crc8___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
