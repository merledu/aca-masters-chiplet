// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_crc8.h for the primary calling header

#include "Vtb_crc8__pch.h"
#include "Vtb_crc8__Syms.h"
#include "Vtb_crc8___024root.h"

void Vtb_crc8___024root___ctor_var_reset(Vtb_crc8___024root* vlSelf);

Vtb_crc8___024root::Vtb_crc8___024root(Vtb_crc8__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_crc8___024root___ctor_var_reset(this);
}

void Vtb_crc8___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vtb_crc8___024root::~Vtb_crc8___024root() {
}
