// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "VDotControl__Syms.h"


void VDotControl___024root__trace_cleanup(void* voidSelf, VerilatedVcd* ) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDotControl___024root__trace_cleanup\n"); );
    
    VDotControl___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VDotControl___024root*>(voidSelf);
    VDotControl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
}
