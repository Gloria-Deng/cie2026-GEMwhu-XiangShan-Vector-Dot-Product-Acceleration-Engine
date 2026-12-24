// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals

#include "VDotWord__pch.h"
#include "VDotWord__Syms.h"
#include "VDotWord___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void VDotWord___024root___dump_triggers__ico(VDotWord___024root* vlSelf);
#endif  

void VDotWord___024root___eval_triggers__ico(VDotWord___024root* vlSelf) {
    if (false && vlSelf) {}  
    VDotWord__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDotWord___024root___eval_triggers__ico\n"); );
    
    vlSelf->__VicoTriggered.set(0U, (IData)(vlSelf->__VicoFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VDotWord___024root___dump_triggers__ico(vlSelf);
    }
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VDotWord___024root___dump_triggers__act(VDotWord___024root* vlSelf);
#endif  

void VDotWord___024root___eval_triggers__act(VDotWord___024root* vlSelf) {
    if (false && vlSelf) {}  
    VDotWord__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDotWord___024root___eval_triggers__act\n"); );
    
    vlSelf->__VactTriggered.set(0U, ((IData)(vlSelf->clock) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__clock__0))));
    vlSelf->__Vtrigprevexpr___TOP__clock__0 = vlSelf->clock;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VDotWord___024root___dump_triggers__act(vlSelf);
    }
#endif
}
