// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_link.h for the primary calling header

#include "Vtb_link__pch.h"
#include "Vtb_link__Syms.h"
#include "Vtb_link___024root.h"

void Vtb_link___024root___ctor_var_reset(Vtb_link___024root* vlSelf);

Vtb_link___024root::Vtb_link___024root(Vtb_link__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_link___024root___ctor_var_reset(this);
}

void Vtb_link___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vtb_link___024root::~Vtb_link___024root() {
}
