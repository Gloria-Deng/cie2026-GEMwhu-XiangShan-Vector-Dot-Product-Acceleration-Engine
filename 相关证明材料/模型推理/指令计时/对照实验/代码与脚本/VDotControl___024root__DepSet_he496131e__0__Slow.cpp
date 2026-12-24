// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals

#include "VDotControl__pch.h"
#include "VDotControl__Syms.h"
#include "VDotControl___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void VDotControl___024root___dump_triggers__stl(VDotControl___024root* vlSelf);
#endif  

VL_ATTR_COLD void VDotControl___024root___eval_triggers__stl(VDotControl___024root* vlSelf) {
    if (false && vlSelf) {}  
    VDotControl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDotControl___024root___eval_triggers__stl\n"); );
    
    vlSelf->__VstlTriggered.set(0U, (IData)(vlSelf->__VstlFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VDotControl___024root___dump_triggers__stl(vlSelf);
    }
#endif
}
