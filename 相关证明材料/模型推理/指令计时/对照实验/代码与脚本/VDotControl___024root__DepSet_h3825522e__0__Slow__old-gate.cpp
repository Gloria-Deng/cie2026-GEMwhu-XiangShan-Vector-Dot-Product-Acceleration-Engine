// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals

#include "VDotControl__pch.h"
#include "VDotControl___024root.h"

VL_ATTR_COLD void VDotControl___024root___eval_static(VDotControl___024root* vlSelf) {
    if (false && vlSelf) {}  
    VDotControl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDotControl___024root___eval_static\n"); );
}

VL_ATTR_COLD void VDotControl___024root___eval_initial(VDotControl___024root* vlSelf) {
    if (false && vlSelf) {}  
    VDotControl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDotControl___024root___eval_initial\n"); );
    
    vlSelf->__Vtrigprevexpr___TOP__clock__0 = vlSelf->clock;
}

VL_ATTR_COLD void VDotControl___024root___eval_final(VDotControl___024root* vlSelf) {
    if (false && vlSelf) {}  
    VDotControl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDotControl___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VDotControl___024root___dump_triggers__stl(VDotControl___024root* vlSelf);
#endif  
VL_ATTR_COLD bool VDotControl___024root___eval_phase__stl(VDotControl___024root* vlSelf);

VL_ATTR_COLD void VDotControl___024root___eval_settle(VDotControl___024root* vlSelf) {
    if (false && vlSelf) {}  
    VDotControl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDotControl___024root___eval_settle\n"); );
    
    IData __VstlIterCount;
    CData __VstlContinue;
    
    __VstlIterCount = 0U;
    vlSelf->__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            VDotControl___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("old/routed.v", 1, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (VDotControl___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VDotControl___024root___dump_triggers__stl(VDotControl___024root* vlSelf) {
    if (false && vlSelf) {}  
    VDotControl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDotControl___024root___dump_triggers__stl\n"); );
    
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  

VL_ATTR_COLD void VDotControl___024root___stl_sequent__TOP__0(VDotControl___024root* vlSelf) {
    if (false && vlSelf) {}  
    VDotControl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDotControl___024root___stl_sequent__TOP__0\n"); );
    
    VlWide<3> __Vtemp_1;
    VlWide<3> __Vtemp_9;
    VlWide<3> __Vtemp_16;
    VlWide<3> __Vtemp_24;
    VlWide<4> __Vtemp_42;
    VlWide<4> __Vtemp_50;
    VlWide<4> __Vtemp_59;
    
    vlSelf->DotControl__DOT___14113___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___26896___DOT__IQ));
    vlSelf->DotControl__DOT___14118___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___26897___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___14122___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___26898___DOT__IQ));
    vlSelf->DotControl__DOT___14126___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___26899___DOT__IQ));
    vlSelf->DotControl__DOT___14130___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___26900___DOT__IQ));
    vlSelf->DotControl__DOT___14133___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___26901___DOT__IQ));
    vlSelf->DotControl__DOT___14138___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___26902___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___14142___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___26903___DOT__IQ));
    vlSelf->DotControl__DOT___14146___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___26904___DOT__IQ));
    vlSelf->DotControl__DOT___14150___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___26905___DOT__IQ));
    vlSelf->DotControl__DOT___14154___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___26906___DOT__IQ));
    vlSelf->DotControl__DOT___14157___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___26907___DOT__IQ));
    vlSelf->DotControl__DOT___14165___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                     | (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)));
    vlSelf->DotControl__DOT___15363___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27038___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___15758___DOT___2_ = ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27171___DOT__IQ));
    vlSelf->DotControl__DOT___15986___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27177___DOT__IQ)) 
                                                     | (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)));
    vlSelf->DotControl__DOT___16065___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27179___DOT__IQ)) 
                                                     | (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)));
    vlSelf->DotControl__DOT___16141___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27181___DOT__IQ)) 
                                                     | (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)));
    vlSelf->DotControl__DOT___16222___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27183___DOT__IQ)) 
                                                     | (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)));
    vlSelf->DotControl__DOT___16273___DOT___2_ = ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27185___DOT__IQ));
    vlSelf->DotControl__DOT___16289___DOT___2_ = ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27187___DOT__IQ));
    vlSelf->DotControl__DOT___16503___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27202___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___16566___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27203___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___16832___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27206___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___16935___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27207___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___17563___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27213___DOT__IQ));
    vlSelf->DotControl__DOT___17709___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27215___DOT__IQ));
    vlSelf->DotControl__DOT___17711___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27216___DOT__IQ));
    vlSelf->DotControl__DOT___17871___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27219___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___17934___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27220___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___18200___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27223___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___18305___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27224___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___18933___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27230___DOT__IQ));
    vlSelf->DotControl__DOT___19079___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27232___DOT__IQ));
    vlSelf->DotControl__DOT___19081___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27233___DOT__IQ));
    vlSelf->DotControl__DOT___19215___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27236___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___19271___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27237___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___19514___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27240___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___20223___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27247___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___20369___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27249___DOT__IQ));
    vlSelf->DotControl__DOT___20371___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27250___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___20494___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27253___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___20549___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27254___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___20779___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27257___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___21654___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27267___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___21723___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27269___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___22161___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27275___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___22371___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27277___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___22583___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27279___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___22791___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27281___DOT__IQ));
    vlSelf->DotControl__DOT___22940___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27283___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___22942___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27284___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___23105___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27288___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___24068___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27298___DOT__IQ));
    vlSelf->DotControl__DOT___24215___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27301___DOT__IQ));
    vlSelf->DotControl__DOT___24371___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27305___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___25465___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27318___DOT__IQ));
    vlSelf->DotControl__DOT___25534___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27320___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___25626___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27322___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___26599___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27332___DOT__IQ));
    vlSelf->DotControl__DOT___26746___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27334___DOT__IQ));
    vlSelf->DotControl__DOT___26748___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27335___DOT__IQ));
    vlSelf->DotControl__DOT___16330___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___26905___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___26906___DOT__IQ));
    vlSelf->DotControl__DOT___15361___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->fire)) 
                                                     | (~ 
                                                        ((IData)(vlSelf->op) 
                                                         >> 8U))));
    __Vtemp_1[0U] = (IData)((((QData)((IData)(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                               & (IData)(vlSelf->DotControl__DOT___27005___DOT__IQ)))) 
                              << 0x3fU) | (((QData)((IData)(
                                                            ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                             & (IData)(vlSelf->DotControl__DOT___27004___DOT__IQ)))) 
                                            << 0x3eU) 
                                           | (((QData)((IData)(
                                                               (1U 
                                                                & (~ 
                                                                   ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                    | (~ (IData)(vlSelf->DotControl__DOT___27003___DOT__IQ))))))) 
                                               << 0x3dU) 
                                              | (((QData)((IData)(
                                                                  ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                   & (IData)(vlSelf->DotControl__DOT___27002___DOT__IQ)))) 
                                                  << 0x3cU) 
                                                 | (((QData)((IData)(
                                                                     ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                      & (IData)(vlSelf->DotControl__DOT___27001___DOT__IQ)))) 
                                                     << 0x3bU) 
                                                    | (((QData)((IData)(
                                                                        ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                         & (IData)(vlSelf->DotControl__DOT___27000___DOT__IQ)))) 
                                                        << 0x3aU) 
                                                       | (((QData)((IData)(
                                                                           ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                            & (IData)(vlSelf->DotControl__DOT___26999___DOT__IQ)))) 
                                                           << 0x39U) 
                                                          | (((QData)((IData)(
                                                                              ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                               & (IData)(vlSelf->DotControl__DOT___26998___DOT__IQ)))) 
                                                              << 0x38U) 
                                                             | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___26997___DOT__IQ)))) 
                                                                 << 0x37U) 
                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (~ 
                                                                                ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                | (~ (IData)(vlSelf->DotControl__DOT___26996___DOT__IQ))))))) 
                                                                    << 0x36U) 
                                                                   | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___26995___DOT__IQ)))) 
                                                                       << 0x35U) 
                                                                      | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___26994___DOT__IQ)))) 
                                                                          << 0x34U) 
                                                                         | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___26993___DOT__IQ)))) 
                                                                             << 0x33U) 
                                                                            | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___26992___DOT__IQ)))) 
                                                                                << 0x32U) 
                                                                               | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___26991___DOT__IQ)))) 
                                                                                << 0x31U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___26990___DOT__IQ)))) 
                                                                                << 0x30U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___26989___DOT__IQ)))) 
                                                                                << 0x2fU) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___26988___DOT__IQ)))) 
                                                                                << 0x2eU) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___26987___DOT__IQ)))) 
                                                                                << 0x2dU) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___26986___DOT__IQ)))) 
                                                                                << 0x2cU) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___26985___DOT__IQ)))) 
                                                                                << 0x2bU) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (~ 
                                                                                ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                | (~ (IData)(vlSelf->DotControl__DOT___26984___DOT__IQ))))))) 
                                                                                << 0x2aU) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (~ 
                                                                                ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                | (~ (IData)(vlSelf->DotControl__DOT___26983___DOT__IQ))))))) 
                                                                                << 0x29U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___26982___DOT__IQ)))) 
                                                                                << 0x28U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (~ 
                                                                                ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                | (~ (IData)(vlSelf->DotControl__DOT___26981___DOT__IQ))))))) 
                                                                                << 0x27U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___26980___DOT__IQ)))) 
                                                                                << 0x26U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___26979___DOT__IQ)))) 
                                                                                << 0x25U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___26978___DOT__IQ)))) 
                                                                                << 0x24U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___26977___DOT__IQ)))) 
                                                                                << 0x23U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___26976___DOT__IQ)))) 
                                                                                << 0x22U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___26975___DOT__IQ)))) 
                                                                                << 0x21U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___26974___DOT__IQ)))) 
                                                                                << 0x20U) 
                                                                                | (QData)((IData)(
                                                                                (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27037___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27198___DOT__IQ))) 
                                                                                << 0x1fU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27036___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27197___DOT__IQ))) 
                                                                                << 0x1eU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27035___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27196___DOT__IQ))) 
                                                                                << 0x1dU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27034___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27195___DOT__IQ))) 
                                                                                << 0x1cU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27033___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27194___DOT__IQ))) 
                                                                                << 0x1bU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27032___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27193___DOT__IQ))) 
                                                                                << 0x1aU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27031___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27192___DOT__IQ))) 
                                                                                << 0x19U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27030___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27191___DOT__IQ))) 
                                                                                << 0x18U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27029___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27190___DOT__IQ))) 
                                                                                << 0x17U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27028___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27189___DOT__IQ))) 
                                                                                << 0x16U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27027___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27188___DOT__IQ))) 
                                                                                << 0x15U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27026___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27187___DOT__IQ))) 
                                                                                << 0x14U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27025___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27186___DOT__IQ))) 
                                                                                << 0x13U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27024___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27185___DOT__IQ))) 
                                                                                << 0x12U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27023___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27184___DOT__IQ))) 
                                                                                << 0x11U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27022___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27183___DOT__IQ))) 
                                                                                << 0x10U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27021___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27182___DOT__IQ))) 
                                                                                << 0xfU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27020___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27181___DOT__IQ))) 
                                                                                << 0xeU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27019___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27180___DOT__IQ))) 
                                                                                << 0xdU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27018___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27179___DOT__IQ))) 
                                                                                << 0xcU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27017___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27178___DOT__IQ))) 
                                                                                << 0xbU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27016___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27177___DOT__IQ))) 
                                                                                << 0xaU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27015___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27176___DOT__IQ))) 
                                                                                << 9U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27014___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27175___DOT__IQ))) 
                                                                                << 8U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27013___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27174___DOT__IQ))) 
                                                                                << 7U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27012___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27173___DOT__IQ))) 
                                                                                << 6U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27011___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27172___DOT__IQ))) 
                                                                                << 5U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27010___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27171___DOT__IQ))) 
                                                                                << 4U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27009___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27170___DOT__IQ))) 
                                                                                << 3U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27008___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27169___DOT__IQ))) 
                                                                                << 2U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27007___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27168___DOT__IQ))) 
                                                                                << 1U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27006___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27167___DOT__IQ)))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))));
    __Vtemp_1[1U] = (IData)(((((QData)((IData)(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                & (IData)(vlSelf->DotControl__DOT___27005___DOT__IQ)))) 
                               << 0x3fU) | (((QData)((IData)(
                                                             ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                              & (IData)(vlSelf->DotControl__DOT___27004___DOT__IQ)))) 
                                             << 0x3eU) 
                                            | (((QData)((IData)(
                                                                (1U 
                                                                 & (~ 
                                                                    ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                     | (~ (IData)(vlSelf->DotControl__DOT___27003___DOT__IQ))))))) 
                                                << 0x3dU) 
                                               | (((QData)((IData)(
                                                                   ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                    & (IData)(vlSelf->DotControl__DOT___27002___DOT__IQ)))) 
                                                   << 0x3cU) 
                                                  | (((QData)((IData)(
                                                                      ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                       & (IData)(vlSelf->DotControl__DOT___27001___DOT__IQ)))) 
                                                      << 0x3bU) 
                                                     | (((QData)((IData)(
                                                                         ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                          & (IData)(vlSelf->DotControl__DOT___27000___DOT__IQ)))) 
                                                         << 0x3aU) 
                                                        | (((QData)((IData)(
                                                                            ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                             & (IData)(vlSelf->DotControl__DOT___26999___DOT__IQ)))) 
                                                            << 0x39U) 
                                                           | (((QData)((IData)(
                                                                               ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___26998___DOT__IQ)))) 
                                                               << 0x38U) 
                                                              | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___26997___DOT__IQ)))) 
                                                                  << 0x37U) 
                                                                 | (((QData)((IData)(
                                                                                (1U 
                                                                                & (~ 
                                                                                ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                | (~ (IData)(vlSelf->DotControl__DOT___26996___DOT__IQ))))))) 
                                                                     << 0x36U) 
                                                                    | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___26995___DOT__IQ)))) 
                                                                        << 0x35U) 
                                                                       | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___26994___DOT__IQ)))) 
                                                                           << 0x34U) 
                                                                          | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___26993___DOT__IQ)))) 
                                                                              << 0x33U) 
                                                                             | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___26992___DOT__IQ)))) 
                                                                                << 0x32U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___26991___DOT__IQ)))) 
                                                                                << 0x31U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___26990___DOT__IQ)))) 
                                                                                << 0x30U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___26989___DOT__IQ)))) 
                                                                                << 0x2fU) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___26988___DOT__IQ)))) 
                                                                                << 0x2eU) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___26987___DOT__IQ)))) 
                                                                                << 0x2dU) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___26986___DOT__IQ)))) 
                                                                                << 0x2cU) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___26985___DOT__IQ)))) 
                                                                                << 0x2bU) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (~ 
                                                                                ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                | (~ (IData)(vlSelf->DotControl__DOT___26984___DOT__IQ))))))) 
                                                                                << 0x2aU) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (~ 
                                                                                ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                | (~ (IData)(vlSelf->DotControl__DOT___26983___DOT__IQ))))))) 
                                                                                << 0x29U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___26982___DOT__IQ)))) 
                                                                                << 0x28U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (~ 
                                                                                ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                | (~ (IData)(vlSelf->DotControl__DOT___26981___DOT__IQ))))))) 
                                                                                << 0x27U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___26980___DOT__IQ)))) 
                                                                                << 0x26U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___26979___DOT__IQ)))) 
                                                                                << 0x25U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___26978___DOT__IQ)))) 
                                                                                << 0x24U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___26977___DOT__IQ)))) 
                                                                                << 0x23U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___26976___DOT__IQ)))) 
                                                                                << 0x22U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___26975___DOT__IQ)))) 
                                                                                << 0x21U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___26974___DOT__IQ)))) 
                                                                                << 0x20U) 
                                                                                | (QData)((IData)(
                                                                                (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27037___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27198___DOT__IQ))) 
                                                                                << 0x1fU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27036___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27197___DOT__IQ))) 
                                                                                << 0x1eU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27035___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27196___DOT__IQ))) 
                                                                                << 0x1dU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27034___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27195___DOT__IQ))) 
                                                                                << 0x1cU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27033___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27194___DOT__IQ))) 
                                                                                << 0x1bU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27032___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27193___DOT__IQ))) 
                                                                                << 0x1aU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27031___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27192___DOT__IQ))) 
                                                                                << 0x19U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27030___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27191___DOT__IQ))) 
                                                                                << 0x18U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27029___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27190___DOT__IQ))) 
                                                                                << 0x17U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27028___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27189___DOT__IQ))) 
                                                                                << 0x16U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27027___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27188___DOT__IQ))) 
                                                                                << 0x15U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27026___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27187___DOT__IQ))) 
                                                                                << 0x14U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27025___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27186___DOT__IQ))) 
                                                                                << 0x13U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27024___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27185___DOT__IQ))) 
                                                                                << 0x12U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27023___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27184___DOT__IQ))) 
                                                                                << 0x11U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27022___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27183___DOT__IQ))) 
                                                                                << 0x10U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27021___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27182___DOT__IQ))) 
                                                                                << 0xfU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27020___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27181___DOT__IQ))) 
                                                                                << 0xeU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27019___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27180___DOT__IQ))) 
                                                                                << 0xdU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27018___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27179___DOT__IQ))) 
                                                                                << 0xcU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27017___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27178___DOT__IQ))) 
                                                                                << 0xbU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27016___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27177___DOT__IQ))) 
                                                                                << 0xaU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27015___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27176___DOT__IQ))) 
                                                                                << 9U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27014___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27175___DOT__IQ))) 
                                                                                << 8U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27013___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27174___DOT__IQ))) 
                                                                                << 7U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27012___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27173___DOT__IQ))) 
                                                                                << 6U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27011___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27172___DOT__IQ))) 
                                                                                << 5U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27010___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27171___DOT__IQ))) 
                                                                                << 4U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27009___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27170___DOT__IQ))) 
                                                                                << 3U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27008___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27169___DOT__IQ))) 
                                                                                << 2U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27007___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27168___DOT__IQ))) 
                                                                                << 1U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27006___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27167___DOT__IQ)))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))) 
                             >> 0x20U));
    __Vtemp_9[2U] = ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                       & (IData)(vlSelf->DotControl__DOT___26950___DOT__IQ)) 
                      << 8U) | ((0x80U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___26949___DOT__IQ)))) 
                                          << 7U)) | 
                                ((0x40U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___26948___DOT__IQ)))) 
                                           << 6U)) 
                                 | ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                      & (IData)(vlSelf->DotControl__DOT___26947___DOT__IQ)) 
                                     << 5U) | ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                 & (IData)(vlSelf->DotControl__DOT___26946___DOT__IQ)) 
                                                << 4U) 
                                               | ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                    & (IData)(vlSelf->DotControl__DOT___26945___DOT__IQ)) 
                                                   << 3U) 
                                                  | ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                       & (IData)(vlSelf->DotControl__DOT___26944___DOT__IQ)) 
                                                      << 2U) 
                                                     | ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                          & (IData)(vlSelf->DotControl__DOT___26943___DOT__IQ)) 
                                                         << 1U) 
                                                        | ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                           & (IData)(vlSelf->DotControl__DOT___26942___DOT__IQ))))))))));
    __Vtemp_16[2U] = ((0x8000U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___26957___DOT__IQ)))) 
                                  << 0xfU)) | ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                 & (IData)(vlSelf->DotControl__DOT___26956___DOT__IQ)) 
                                                << 0xeU) 
                                               | ((0x2000U 
                                                   & ((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___26955___DOT__IQ)))) 
                                                      << 0xdU)) 
                                                  | ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                       & (IData)(vlSelf->DotControl__DOT___26954___DOT__IQ)) 
                                                      << 0xcU) 
                                                     | ((0x800U 
                                                         & ((~ 
                                                             ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                              | (~ (IData)(vlSelf->DotControl__DOT___26953___DOT__IQ)))) 
                                                            << 0xbU)) 
                                                        | ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                             & (IData)(vlSelf->DotControl__DOT___26952___DOT__IQ)) 
                                                            << 0xaU) 
                                                           | ((0x200U 
                                                               & ((~ 
                                                                   ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                    | (~ (IData)(vlSelf->DotControl__DOT___26951___DOT__IQ)))) 
                                                                  << 9U)) 
                                                              | __Vtemp_9[2U])))))));
    __Vtemp_24[2U] = ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                        & (IData)(vlSelf->DotControl__DOT___26965___DOT__IQ)) 
                       << 0x17U) | ((0x400000U & ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___26964___DOT__IQ)))) 
                                                  << 0x16U)) 
                                    | ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                         & (IData)(vlSelf->DotControl__DOT___26963___DOT__IQ)) 
                                        << 0x15U) | 
                                       ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___26962___DOT__IQ)) 
                                         << 0x14U) 
                                        | ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                             & (IData)(vlSelf->DotControl__DOT___26961___DOT__IQ)) 
                                            << 0x13U) 
                                           | ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                & (IData)(vlSelf->DotControl__DOT___26960___DOT__IQ)) 
                                               << 0x12U) 
                                              | ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                   & (IData)(vlSelf->DotControl__DOT___26959___DOT__IQ)) 
                                                  << 0x11U) 
                                                 | ((0x10000U 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___26958___DOT__IQ)))) 
                                                        << 0x10U)) 
                                                    | __Vtemp_16[2U]))))))));
    __Vtemp_42[3U] = ((0x200U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___26919___DOT__IQ)))) 
                                 << 9U)) | ((0x100U 
                                             & ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___26918___DOT__IQ)))) 
                                                << 8U)) 
                                            | ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                 & (IData)(vlSelf->DotControl__DOT___26917___DOT__IQ)) 
                                                << 7U) 
                                               | ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                    & (IData)(vlSelf->DotControl__DOT___26916___DOT__IQ)) 
                                                   << 6U) 
                                                  | ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                       & (IData)(vlSelf->DotControl__DOT___26915___DOT__IQ)) 
                                                      << 5U) 
                                                     | ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                          & (IData)(vlSelf->DotControl__DOT___26914___DOT__IQ)) 
                                                         << 4U) 
                                                        | ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                             & (IData)(vlSelf->DotControl__DOT___26913___DOT__IQ)) 
                                                            << 3U) 
                                                           | ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                & (IData)(vlSelf->DotControl__DOT___26912___DOT__IQ)) 
                                                               << 2U) 
                                                              | ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                   & (IData)(vlSelf->DotControl__DOT___26911___DOT__IQ)) 
                                                                  << 1U) 
                                                                 | ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                    & (IData)(vlSelf->DotControl__DOT___26910___DOT__IQ)))))))))));
    __Vtemp_50[3U] = ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                        & (IData)(vlSelf->DotControl__DOT___26927___DOT__IQ)) 
                       << 0x11U) | ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                      & (IData)(vlSelf->DotControl__DOT___26926___DOT__IQ)) 
                                     << 0x10U) | ((
                                                   ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                    & (IData)(vlSelf->DotControl__DOT___26925___DOT__IQ)) 
                                                   << 0xfU) 
                                                  | ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                       & (IData)(vlSelf->DotControl__DOT___26924___DOT__IQ)) 
                                                      << 0xeU) 
                                                     | ((0x2000U 
                                                         & ((~ 
                                                             ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                              | (~ (IData)(vlSelf->DotControl__DOT___26923___DOT__IQ)))) 
                                                            << 0xdU)) 
                                                        | ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                             & (IData)(vlSelf->DotControl__DOT___26922___DOT__IQ)) 
                                                            << 0xcU) 
                                                           | ((0x800U 
                                                               & ((~ 
                                                                   ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                                    | (~ (IData)(vlSelf->DotControl__DOT___26921___DOT__IQ)))) 
                                                                  << 0xbU)) 
                                                              | ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                   & (IData)(vlSelf->DotControl__DOT___26920___DOT__IQ)) 
                                                                  << 0xaU) 
                                                                 | __Vtemp_42[3U]))))))));
    __Vtemp_59[3U] = ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                        & (IData)(vlSelf->DotControl__DOT___26936___DOT__IQ)) 
                       << 0x1aU) | ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                      & (IData)(vlSelf->DotControl__DOT___26935___DOT__IQ)) 
                                     << 0x19U) | ((
                                                   ((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                    & (IData)(vlSelf->DotControl__DOT___26934___DOT__IQ)) 
                                                   << 0x18U) 
                                                  | ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                       & (IData)(vlSelf->DotControl__DOT___26933___DOT__IQ)) 
                                                      << 0x17U) 
                                                     | ((0x400000U 
                                                         & ((~ 
                                                             ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                              | (~ (IData)(vlSelf->DotControl__DOT___26932___DOT__IQ)))) 
                                                            << 0x16U)) 
                                                        | ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                             & (IData)(vlSelf->DotControl__DOT___26931___DOT__IQ)) 
                                                            << 0x15U) 
                                                           | ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                & (IData)(vlSelf->DotControl__DOT___26930___DOT__IQ)) 
                                                               << 0x14U) 
                                                              | ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                   & (IData)(vlSelf->DotControl__DOT___26929___DOT__IQ)) 
                                                                  << 0x13U) 
                                                                 | ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                                      & (IData)(vlSelf->DotControl__DOT___26928___DOT__IQ)) 
                                                                     << 0x12U) 
                                                                    | __Vtemp_50[3U])))))))));
    vlSelf->result[0U] = __Vtemp_1[0U];
    vlSelf->result[1U] = __Vtemp_1[1U];
    vlSelf->result[2U] = ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                            & (IData)(vlSelf->DotControl__DOT___26973___DOT__IQ)) 
                           << 0x1fU) | ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___26972___DOT__IQ)) 
                                         << 0x1eU) 
                                        | ((0x20000000U 
                                            & ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___26971___DOT__IQ)))) 
                                               << 0x1dU)) 
                                           | ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                & (IData)(vlSelf->DotControl__DOT___26970___DOT__IQ)) 
                                               << 0x1cU) 
                                              | ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                   & (IData)(vlSelf->DotControl__DOT___26969___DOT__IQ)) 
                                                  << 0x1bU) 
                                                 | ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                      & (IData)(vlSelf->DotControl__DOT___26968___DOT__IQ)) 
                                                     << 0x1aU) 
                                                    | ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                         & (IData)(vlSelf->DotControl__DOT___26967___DOT__IQ)) 
                                                        << 0x19U) 
                                                       | ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                            & (IData)(vlSelf->DotControl__DOT___26966___DOT__IQ)) 
                                                           << 0x18U) 
                                                          | __Vtemp_24[2U]))))))));
    vlSelf->result[3U] = ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                            & (IData)(vlSelf->DotControl__DOT___26941___DOT__IQ)) 
                           << 0x1fU) | ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___26940___DOT__IQ)) 
                                         << 0x1eU) 
                                        | ((0x20000000U 
                                            & ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___26939___DOT__IQ)))) 
                                               << 0x1dU)) 
                                           | ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                & (IData)(vlSelf->DotControl__DOT___26938___DOT__IQ)) 
                                               << 0x1cU) 
                                              | ((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                                   & (IData)(vlSelf->DotControl__DOT___26937___DOT__IQ)) 
                                                  << 0x1bU) 
                                                 | __Vtemp_59[3U])))));
    vlSelf->DotControl__DOT___06068_ = ((IData)(vlSelf->DotControl__DOT___27268___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27285___DOT__IQ));
    vlSelf->DotControl__DOT___15362___DOT___1_ = ((IData)(vlSelf->fire) 
                                                  & ((IData)(vlSelf->op) 
                                                     >> 8U));
    vlSelf->DotControl__DOT___14164___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27038___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ));
    vlSelf->DotControl__DOT___14182___DOT___0_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27038___DOT__IQ)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))));
    vlSelf->DotControl__DOT___15255___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27318___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___27335___DOT__IQ));
    vlSelf->DotControl__DOT___14954___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27284___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___27301___DOT__IQ));
    vlSelf->DotControl__DOT___14359___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27216___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___27233___DOT__IQ));
    vlSelf->DotControl__DOT___14658___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27250___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___27267___DOT__IQ));
    vlSelf->DotControl__DOT___05697_ = ((IData)(vlSelf->DotControl__DOT___27215___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27232___DOT__IQ));
    vlSelf->DotControl__DOT___14345___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27215___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27232___DOT__IQ));
    vlSelf->DotControl__DOT___14346___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27215___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___27232___DOT__IQ));
    vlSelf->DotControl__DOT___05682_ = ((IData)(vlSelf->DotControl__DOT___27214___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___27231___DOT__IQ));
    vlSelf->DotControl__DOT___05532_ = ((IData)(vlSelf->DotControl__DOT___27200___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27217___DOT__IQ));
    vlSelf->DotControl__DOT___05626_ = ((IData)(vlSelf->DotControl__DOT___27209___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27226___DOT__IQ));
    vlSelf->DotControl__DOT___06154_ = ((IData)(vlSelf->DotControl__DOT___27276___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27293___DOT__IQ));
    vlSelf->DotControl__DOT___14319___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27213___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27230___DOT__IQ));
    vlSelf->DotControl__DOT___14320___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27213___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___27230___DOT__IQ));
    vlSelf->DotControl__DOT___06130_ = ((IData)(vlSelf->DotControl__DOT___27274___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27291___DOT__IQ));
    vlSelf->DotControl__DOT___14268___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27209___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27226___DOT__IQ));
    vlSelf->DotControl__DOT___14269___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27209___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___27226___DOT__IQ));
    vlSelf->DotControl__DOT___05614_ = ((IData)(vlSelf->DotControl__DOT___27208___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___27225___DOT__IQ));
    vlSelf->DotControl__DOT___05635_ = ((IData)(vlSelf->DotControl__DOT___27210___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___27227___DOT__IQ));
    vlSelf->DotControl__DOT___06109_ = ((IData)(vlSelf->DotControl__DOT___27272___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27289___DOT__IQ));
    vlSelf->DotControl__DOT___05658_ = ((IData)(vlSelf->DotControl__DOT___27212___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___27229___DOT__IQ));
    vlSelf->DotControl__DOT___14294___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27211___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___27228___DOT__IQ));
    vlSelf->DotControl__DOT___16029___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27211___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27228___DOT__IQ));
    vlSelf->DotControl__DOT___06087_ = ((IData)(vlSelf->DotControl__DOT___27270___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27287___DOT__IQ));
    vlSelf->DotControl__DOT___05953_ = ((IData)(vlSelf->DotControl__DOT___27248___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___27265___DOT__IQ));
    vlSelf->DotControl__DOT___14766___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27268___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27285___DOT__IQ));
    vlSelf->DotControl__DOT___14247___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27207___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27224___DOT__IQ));
    vlSelf->DotControl__DOT___05539_ = ((IData)(vlSelf->DotControl__DOT___27201___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27218___DOT__IQ));
    vlSelf->DotControl__DOT___14224___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27205___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27222___DOT__IQ));
    vlSelf->DotControl__DOT___15705___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___27270___DOT__IQ) 
                                                       & ((IData)(vlSelf->DotControl__DOT___27236___DOT__IQ) 
                                                          | (IData)(vlSelf->DotControl__DOT___27253___DOT__IQ)))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___27253___DOT__IQ)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___27236___DOT__IQ)))));
    vlSelf->DotControl__DOT___14234___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27206___DOT__IQ)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27223___DOT__IQ))));
    vlSelf->DotControl__DOT___05572_ = ((IData)(vlSelf->DotControl__DOT___27204___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___27221___DOT__IQ));
    vlSelf->DotControl__DOT___14200___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27203___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27220___DOT__IQ));
    vlSelf->DotControl__DOT___05684_ = ((IData)(vlSelf->DotControl__DOT___27214___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27231___DOT__IQ));
    vlSelf->DotControl__DOT___14186___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27202___DOT__IQ)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27219___DOT__IQ))));
    vlSelf->DotControl__DOT___05882_ = ((IData)(vlSelf->DotControl__DOT___27242___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___27259___DOT__IQ));
    vlSelf->DotControl__DOT___14174___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27201___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___27218___DOT__IQ));
    vlSelf->DotControl__DOT___15662___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27201___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27218___DOT__IQ));
    vlSelf->DotControl__DOT___14622___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27247___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27264___DOT__IQ));
    vlSelf->DotControl__DOT___14623___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27247___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___27264___DOT__IQ));
    vlSelf->DotControl__DOT___14166___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27200___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27217___DOT__IQ));
    vlSelf->DotControl__DOT___05802_ = ((IData)(vlSelf->DotControl__DOT___27234___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27251___DOT__IQ));
    vlSelf->DotControl__DOT___06332_ = ((IData)(vlSelf->DotControl__DOT___27302___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27319___DOT__IQ));
    vlSelf->DotControl__DOT___14225___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27205___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___27222___DOT__IQ));
    vlSelf->DotControl__DOT___05574_ = ((IData)(vlSelf->DotControl__DOT___27204___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27221___DOT__IQ));
    vlSelf->DotControl__DOT___14201___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27203___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___27220___DOT__IQ));
    vlSelf->DotControl__DOT___15220___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27315___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___27332___DOT__IQ));
    vlSelf->DotControl__DOT___16110___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27315___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27332___DOT__IQ));
    vlSelf->DotControl__DOT___05955_ = ((IData)(vlSelf->DotControl__DOT___27248___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27265___DOT__IQ));
    vlSelf->DotControl__DOT___05616_ = ((IData)(vlSelf->DotControl__DOT___27208___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27225___DOT__IQ));
    vlSelf->DotControl__DOT___05637_ = ((IData)(vlSelf->DotControl__DOT___27210___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27227___DOT__IQ));
    vlSelf->DotControl__DOT___14501___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27237___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27254___DOT__IQ));
    vlSelf->DotControl__DOT___05841_ = ((IData)(vlSelf->DotControl__DOT___27238___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___27255___DOT__IQ));
    vlSelf->DotControl__DOT___14545___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27241___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27258___DOT__IQ));
    vlSelf->DotControl__DOT___14546___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27241___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___27258___DOT__IQ));
    vlSelf->DotControl__DOT___14570___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27243___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27260___DOT__IQ));
    vlSelf->DotControl__DOT___14571___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27243___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___27260___DOT__IQ));
    vlSelf->DotControl__DOT___15143___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27309___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___27326___DOT__IQ));
    vlSelf->DotControl__DOT___15879___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27309___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27326___DOT__IQ));
    vlSelf->DotControl__DOT___05884_ = ((IData)(vlSelf->DotControl__DOT___27242___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27259___DOT__IQ));
    vlSelf->DotControl__DOT___05551_ = ((IData)(vlSelf->DotControl__DOT___27202___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27219___DOT__IQ));
    vlSelf->DotControl__DOT___15096___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27305___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27322___DOT__IQ));
    vlSelf->DotControl__DOT___15097___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27305___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___27322___DOT__IQ));
    vlSelf->DotControl__DOT___06349_ = ((IData)(vlSelf->DotControl__DOT___27304___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___27321___DOT__IQ));
    vlSelf->DotControl__DOT___05843_ = ((IData)(vlSelf->DotControl__DOT___27238___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27255___DOT__IQ));
    vlSelf->DotControl__DOT___14502___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27237___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___27254___DOT__IQ));
    vlSelf->DotControl__DOT___14468___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27234___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27251___DOT__IQ));
    vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_13 
        = ((0xffffU & vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_13) 
           | (0x10000U & ((~ (IData)(vlSelf->DotControl__DOT___27233___DOT__IQ)) 
                          << 0x10U)));
    vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_15 
        = ((0xffffU & vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_15) 
           | (0x10000U & ((~ (IData)(vlSelf->DotControl__DOT___27216___DOT__IQ)) 
                          << 0x10U)));
    vlSelf->DotControl__DOT___05966_ = ((IData)(vlSelf->DotControl__DOT___27249___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27266___DOT__IQ));
    vlSelf->DotControl__DOT___05595_ = ((IData)(vlSelf->DotControl__DOT___27206___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27223___DOT__IQ));
    vlSelf->DotControl__DOT___05649_ = ((IData)(vlSelf->DotControl__DOT___27211___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27228___DOT__IQ));
    vlSelf->DotControl__DOT___05673_ = ((IData)(vlSelf->DotControl__DOT___27213___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27230___DOT__IQ));
    vlSelf->DotControl__DOT___14475___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27235___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27252___DOT__IQ));
    vlSelf->DotControl__DOT___14476___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27235___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___27252___DOT__IQ));
    vlSelf->DotControl__DOT___14646___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27249___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27266___DOT__IQ));
    vlSelf->DotControl__DOT___14647___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27249___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___27266___DOT__IQ));
    vlSelf->DotControl__DOT___14525___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27239___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27256___DOT__IQ));
    vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_11 
        = ((0xffffU & vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_11) 
           | (0x10000U & ((~ (IData)(vlSelf->DotControl__DOT___27250___DOT__IQ)) 
                          << 0x10U)));
    vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_9 
        = ((0xffffU & vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_9) 
           | (0x10000U & ((~ (IData)(vlSelf->DotControl__DOT___27267___DOT__IQ)) 
                          << 0x10U)));
    vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_7 
        = ((0xffffU & vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_7) 
           | (0x10000U & ((~ (IData)(vlSelf->DotControl__DOT___27284___DOT__IQ)) 
                          << 0x10U)));
    vlSelf->DotControl__DOT___05929_ = ((IData)(vlSelf->DotControl__DOT___27246___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___27263___DOT__IQ));
    vlSelf->DotControl__DOT___05660_ = ((IData)(vlSelf->DotControl__DOT___27212___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27229___DOT__IQ));
    vlSelf->DotControl__DOT___15853___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___27274___DOT__IQ) 
                                                       & ((IData)(vlSelf->DotControl__DOT___27240___DOT__IQ) 
                                                          | (IData)(vlSelf->DotControl__DOT___27257___DOT__IQ)))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___27257___DOT__IQ)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___27240___DOT__IQ)))));
    vlSelf->DotControl__DOT___05905_ = ((IData)(vlSelf->DotControl__DOT___27244___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___27261___DOT__IQ));
    vlSelf->DotControl__DOT___05896_ = ((IData)(vlSelf->DotControl__DOT___27243___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27260___DOT__IQ));
    vlSelf->DotControl__DOT___14248___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27207___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___27224___DOT__IQ));
    vlSelf->DotControl__DOT___14596___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27245___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27262___DOT__IQ));
    vlSelf->DotControl__DOT___14597___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27245___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___27262___DOT__IQ));
    vlSelf->DotControl__DOT___06351_ = ((IData)(vlSelf->DotControl__DOT___27304___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27321___DOT__IQ));
    vlSelf->DotControl__DOT___15070___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27303___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___27320___DOT__IQ));
    vlSelf->DotControl__DOT___15664___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27303___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27320___DOT__IQ));
    vlSelf->DotControl__DOT___05820_ = ((IData)(vlSelf->DotControl__DOT___27236___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27253___DOT__IQ));
    vlSelf->DotControl__DOT___05809_ = ((IData)(vlSelf->DotControl__DOT___27235___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27252___DOT__IQ));
    vlSelf->DotControl__DOT___15244___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27317___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___27334___DOT__IQ));
    vlSelf->DotControl__DOT___16191___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27317___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27334___DOT__IQ));
    vlSelf->DotControl__DOT___06499_ = ((IData)(vlSelf->DotControl__DOT___27317___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27334___DOT__IQ));
    vlSelf->DotControl__DOT___06477_ = ((IData)(vlSelf->DotControl__DOT___27315___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27332___DOT__IQ));
    vlSelf->DotControl__DOT___05944_ = ((IData)(vlSelf->DotControl__DOT___27247___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27264___DOT__IQ));
    vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_5 
        = ((0xffffU & vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_5) 
           | (0x10000U & ((~ (IData)(vlSelf->DotControl__DOT___27301___DOT__IQ)) 
                          << 0x10U)));
    vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_3 
        = ((0xffffU & vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_3) 
           | (0x10000U & ((~ (IData)(vlSelf->DotControl__DOT___27318___DOT__IQ)) 
                          << 0x10U)));
    vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_1 
        = ((0xffffU & vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_1) 
           | (0x10000U & ((~ (IData)(vlSelf->DotControl__DOT___27335___DOT__IQ)) 
                          << 0x10U)));
    vlSelf->DotControl__DOT___14526___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27239___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___27256___DOT__IQ));
    vlSelf->DotControl__DOT___06406_ = ((IData)(vlSelf->DotControl__DOT___27309___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27326___DOT__IQ));
    vlSelf->DotControl__DOT___05873_ = ((IData)(vlSelf->DotControl__DOT___27241___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27258___DOT__IQ));
    vlSelf->DotControl__DOT___06429_ = ((IData)(vlSelf->DotControl__DOT___27311___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27328___DOT__IQ));
    vlSelf->DotControl__DOT___15232___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27316___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___27333___DOT__IQ));
    vlSelf->DotControl__DOT___06486_ = ((IData)(vlSelf->DotControl__DOT___27316___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___27333___DOT__IQ));
    vlSelf->DotControl__DOT___06339_ = ((IData)(vlSelf->DotControl__DOT___27303___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27320___DOT__IQ));
    vlSelf->DotControl__DOT___15632___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27302___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27319___DOT__IQ));
    vlSelf->DotControl__DOT___15155___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27310___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___27327___DOT__IQ));
    vlSelf->DotControl__DOT___06415_ = ((IData)(vlSelf->DotControl__DOT___27310___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___27327___DOT__IQ));
    vlSelf->DotControl__DOT___06386_ = ((IData)(vlSelf->DotControl__DOT___27307___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27324___DOT__IQ));
    vlSelf->DotControl__DOT___05907_ = ((IData)(vlSelf->DotControl__DOT___27244___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27261___DOT__IQ));
    vlSelf->DotControl__DOT___15108___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27306___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___27323___DOT__IQ));
    vlSelf->DotControl__DOT___06372_ = ((IData)(vlSelf->DotControl__DOT___27306___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___27323___DOT__IQ));
    vlSelf->DotControl__DOT___05863_ = ((IData)(vlSelf->DotControl__DOT___27240___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27257___DOT__IQ));
    vlSelf->DotControl__DOT___05920_ = ((IData)(vlSelf->DotControl__DOT___27245___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27262___DOT__IQ));
    vlSelf->DotControl__DOT___05931_ = ((IData)(vlSelf->DotControl__DOT___27246___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27263___DOT__IQ));
    vlSelf->DotControl__DOT___15168___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27311___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___27328___DOT__IQ));
    vlSelf->DotControl__DOT___15956___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27311___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27328___DOT__IQ));
    vlSelf->DotControl__DOT___15121___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27307___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___27324___DOT__IQ));
    vlSelf->DotControl__DOT___15805___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27307___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27324___DOT__IQ));
    vlSelf->DotControl__DOT___06453_ = ((IData)(vlSelf->DotControl__DOT___27313___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27330___DOT__IQ));
    vlSelf->DotControl__DOT___15194___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27313___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___27330___DOT__IQ));
    vlSelf->DotControl__DOT___16030___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27313___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27330___DOT__IQ));
    vlSelf->DotControl__DOT___15132___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27308___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___27325___DOT__IQ));
    vlSelf->DotControl__DOT___06394_ = ((IData)(vlSelf->DotControl__DOT___27308___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___27325___DOT__IQ));
    vlSelf->DotControl__DOT___15206___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27314___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___27331___DOT__IQ));
    vlSelf->DotControl__DOT___06462_ = ((IData)(vlSelf->DotControl__DOT___27314___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___27331___DOT__IQ));
    vlSelf->DotControl__DOT___15180___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27312___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___27329___DOT__IQ));
    vlSelf->DotControl__DOT___06438_ = ((IData)(vlSelf->DotControl__DOT___27312___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___27329___DOT__IQ));
    vlSelf->DotControl__DOT___19296___DOT___1_ = (1U 
                                                  & ((~ 
                                                      (vlSelf->activation[2U] 
                                                       >> 0x14U)) 
                                                     | ((IData)(vlSelf->op) 
                                                        >> 8U)));
    vlSelf->DotControl__DOT___19328___DOT___1_ = (1U 
                                                  & ((~ 
                                                      (vlSelf->activation[2U] 
                                                       >> 0x1cU)) 
                                                     | ((IData)(vlSelf->op) 
                                                        >> 8U)));
    vlSelf->DotControl__DOT___19241___DOT___1_ = (1U 
                                                  & ((~ 
                                                      (vlSelf->activation[2U] 
                                                       >> 0x1bU)) 
                                                     | ((IData)(vlSelf->op) 
                                                        >> 8U)));
    vlSelf->DotControl__DOT___19186___DOT___1_ = (1U 
                                                  & ((~ 
                                                      (vlSelf->activation[2U] 
                                                       >> 0x1aU)) 
                                                     | ((IData)(vlSelf->op) 
                                                        >> 8U)));
    vlSelf->DotControl__DOT___19161___DOT___1_ = (1U 
                                                  & ((~ 
                                                      (vlSelf->activation[2U] 
                                                       >> 0x12U)) 
                                                     | ((IData)(vlSelf->op) 
                                                        >> 8U)));
    vlSelf->DotControl__DOT___14030___DOT___1_ = (IData)(
                                                         (2U 
                                                          != 
                                                          (3U 
                                                           & (IData)(vlSelf->op))));
    vlSelf->DotControl__DOT___14039___DOT___1_ = (IData)(
                                                         (1U 
                                                          != 
                                                          (3U 
                                                           & (IData)(vlSelf->op))));
    vlSelf->DotControl__DOT___14045___DOT___1_ = (IData)(
                                                         (0U 
                                                          != 
                                                          (3U 
                                                           & (IData)(vlSelf->op))));
    vlSelf->DotControl__DOT___14040___DOT___1_ = (IData)(
                                                         (1U 
                                                          == 
                                                          (3U 
                                                           & (IData)(vlSelf->op))));
    vlSelf->DotControl__DOT___05441_ = (IData)((3U 
                                                == 
                                                (3U 
                                                 & (IData)(vlSelf->op))));
    vlSelf->DotControl__DOT___05432_ = (IData)((8U 
                                                != 
                                                (0x98U 
                                                 & (IData)(vlSelf->op))));
    vlSelf->DotControl__DOT___14031___DOT___1_ = (IData)(
                                                         (2U 
                                                          == 
                                                          (3U 
                                                           & (IData)(vlSelf->op))));
    vlSelf->DotControl__DOT___05444_ = (IData)((0U 
                                                != 
                                                (0x103U 
                                                 & (IData)(vlSelf->op))));
    vlSelf->DotControl__DOT___05430_ = (IData)((0x60U 
                                                == 
                                                (0x60U 
                                                 & (IData)(vlSelf->op))));
    vlSelf->DotControl__DOT___06070_ = ((IData)(vlSelf->DotControl__DOT___27103___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___06068_));
    vlSelf->DotControl__DOT___15365___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27039___DOT__IQ))));
    vlSelf->DotControl__DOT___15367___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27040___DOT__IQ))));
    vlSelf->DotControl__DOT___15369___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27041___DOT__IQ))));
    vlSelf->DotControl__DOT___15371___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27042___DOT__IQ))));
    vlSelf->DotControl__DOT___15373___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27043___DOT__IQ))));
    vlSelf->DotControl__DOT___15375___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27044___DOT__IQ))));
    vlSelf->DotControl__DOT___15377___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27045___DOT__IQ))));
    vlSelf->DotControl__DOT___15379___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27046___DOT__IQ))));
    vlSelf->DotControl__DOT___15381___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27047___DOT__IQ))));
    vlSelf->DotControl__DOT___15383___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27048___DOT__IQ))));
    vlSelf->DotControl__DOT___15385___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27049___DOT__IQ))));
    vlSelf->DotControl__DOT___15387___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27050___DOT__IQ))));
    vlSelf->DotControl__DOT___15389___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27051___DOT__IQ))));
    vlSelf->DotControl__DOT___15391___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27052___DOT__IQ))));
    vlSelf->DotControl__DOT___15393___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27053___DOT__IQ))));
    vlSelf->DotControl__DOT___15395___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27054___DOT__IQ))));
    vlSelf->DotControl__DOT___15397___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27055___DOT__IQ))));
    vlSelf->DotControl__DOT___15399___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27056___DOT__IQ))));
    vlSelf->DotControl__DOT___15401___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27057___DOT__IQ))));
    vlSelf->DotControl__DOT___15403___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27058___DOT__IQ))));
    vlSelf->DotControl__DOT___15405___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27059___DOT__IQ))));
    vlSelf->DotControl__DOT___15407___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27060___DOT__IQ))));
    vlSelf->DotControl__DOT___15409___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27061___DOT__IQ))));
    vlSelf->DotControl__DOT___15411___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27062___DOT__IQ))));
    vlSelf->DotControl__DOT___15413___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27063___DOT__IQ))));
    vlSelf->DotControl__DOT___15415___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27064___DOT__IQ))));
    vlSelf->DotControl__DOT___15417___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27065___DOT__IQ))));
    vlSelf->DotControl__DOT___15419___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27066___DOT__IQ))));
    vlSelf->DotControl__DOT___15421___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27067___DOT__IQ))));
    vlSelf->DotControl__DOT___15423___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27068___DOT__IQ))));
    vlSelf->DotControl__DOT___15425___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27069___DOT__IQ))));
    vlSelf->DotControl__DOT___15427___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27070___DOT__IQ))));
    vlSelf->DotControl__DOT___15429___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27071___DOT__IQ))));
    vlSelf->DotControl__DOT___15431___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27072___DOT__IQ))));
    vlSelf->DotControl__DOT___15433___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27073___DOT__IQ))));
    vlSelf->DotControl__DOT___15435___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27074___DOT__IQ))));
    vlSelf->DotControl__DOT___15437___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27075___DOT__IQ))));
    vlSelf->DotControl__DOT___15439___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27076___DOT__IQ))));
    vlSelf->DotControl__DOT___15441___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27077___DOT__IQ))));
    vlSelf->DotControl__DOT___15443___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27078___DOT__IQ))));
    vlSelf->DotControl__DOT___15445___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27079___DOT__IQ))));
    vlSelf->DotControl__DOT___15447___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27080___DOT__IQ))));
    vlSelf->DotControl__DOT___15449___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27081___DOT__IQ))));
    vlSelf->DotControl__DOT___15451___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27082___DOT__IQ))));
    vlSelf->DotControl__DOT___15453___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27083___DOT__IQ))));
    vlSelf->DotControl__DOT___15455___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27084___DOT__IQ))));
    vlSelf->DotControl__DOT___15457___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27085___DOT__IQ))));
    vlSelf->DotControl__DOT___15459___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27086___DOT__IQ))));
    vlSelf->DotControl__DOT___15461___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27087___DOT__IQ))));
    vlSelf->DotControl__DOT___15463___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27088___DOT__IQ))));
    vlSelf->DotControl__DOT___15465___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27089___DOT__IQ))));
    vlSelf->DotControl__DOT___15467___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27090___DOT__IQ))));
    vlSelf->DotControl__DOT___15469___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27091___DOT__IQ))));
    vlSelf->DotControl__DOT___15471___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27092___DOT__IQ))));
    vlSelf->DotControl__DOT___15473___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27093___DOT__IQ))));
    vlSelf->DotControl__DOT___15475___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27094___DOT__IQ))));
    vlSelf->DotControl__DOT___15477___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27095___DOT__IQ))));
    vlSelf->DotControl__DOT___15479___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27096___DOT__IQ))));
    vlSelf->DotControl__DOT___15481___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27097___DOT__IQ))));
    vlSelf->DotControl__DOT___15483___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27098___DOT__IQ))));
    vlSelf->DotControl__DOT___15485___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27099___DOT__IQ))));
    vlSelf->DotControl__DOT___15487___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27100___DOT__IQ))));
    vlSelf->DotControl__DOT___15489___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27101___DOT__IQ))));
    vlSelf->DotControl__DOT___15491___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27102___DOT__IQ))));
    vlSelf->DotControl__DOT___15493___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27103___DOT__IQ))));
    vlSelf->DotControl__DOT___15495___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27104___DOT__IQ))));
    vlSelf->DotControl__DOT___15497___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27105___DOT__IQ))));
    vlSelf->DotControl__DOT___15499___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27106___DOT__IQ))));
    vlSelf->DotControl__DOT___15501___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27107___DOT__IQ))));
    vlSelf->DotControl__DOT___15503___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27108___DOT__IQ))));
    vlSelf->DotControl__DOT___15505___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27109___DOT__IQ))));
    vlSelf->DotControl__DOT___15507___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27110___DOT__IQ))));
    vlSelf->DotControl__DOT___15509___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27111___DOT__IQ))));
    vlSelf->DotControl__DOT___15511___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27112___DOT__IQ))));
    vlSelf->DotControl__DOT___15513___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27113___DOT__IQ))));
    vlSelf->DotControl__DOT___15515___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27114___DOT__IQ))));
    vlSelf->DotControl__DOT___15517___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27115___DOT__IQ))));
    vlSelf->DotControl__DOT___15519___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27116___DOT__IQ))));
    vlSelf->DotControl__DOT___15521___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27117___DOT__IQ))));
    vlSelf->DotControl__DOT___15523___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27118___DOT__IQ))));
    vlSelf->DotControl__DOT___15525___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27119___DOT__IQ))));
    vlSelf->DotControl__DOT___15527___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27120___DOT__IQ))));
    vlSelf->DotControl__DOT___15529___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27121___DOT__IQ))));
    vlSelf->DotControl__DOT___15531___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27122___DOT__IQ))));
    vlSelf->DotControl__DOT___15533___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27123___DOT__IQ))));
    vlSelf->DotControl__DOT___15535___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27124___DOT__IQ))));
    vlSelf->DotControl__DOT___15537___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27125___DOT__IQ))));
    vlSelf->DotControl__DOT___15539___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27126___DOT__IQ))));
    vlSelf->DotControl__DOT___15541___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27127___DOT__IQ))));
    vlSelf->DotControl__DOT___15543___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27128___DOT__IQ))));
    vlSelf->DotControl__DOT___15545___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27129___DOT__IQ))));
    vlSelf->DotControl__DOT___15547___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27130___DOT__IQ))));
    vlSelf->DotControl__DOT___15549___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27131___DOT__IQ))));
    vlSelf->DotControl__DOT___15551___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27132___DOT__IQ))));
    vlSelf->DotControl__DOT___15553___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27133___DOT__IQ))));
    vlSelf->DotControl__DOT___15555___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27134___DOT__IQ))));
    vlSelf->DotControl__DOT___15619___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27166___DOT__IQ))));
    vlSelf->DotControl__DOT___14195___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___26912___DOT__IQ));
    vlSelf->DotControl__DOT___14219___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___26914___DOT__IQ));
    vlSelf->DotControl__DOT___14242___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___26916___DOT__IQ));
    vlSelf->DotControl__DOT___14314___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___26922___DOT__IQ));
    vlSelf->DotControl__DOT___14340___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___26924___DOT__IQ));
    vlSelf->DotControl__DOT___14354___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___26925___DOT__IQ));
    vlSelf->DotControl__DOT___14365___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___26926___DOT__IQ));
    vlSelf->DotControl__DOT___14378___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___26928___DOT__IQ));
    vlSelf->DotControl__DOT___14496___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___26944___DOT__IQ));
    vlSelf->DotControl__DOT___14520___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___26946___DOT__IQ));
    vlSelf->DotControl__DOT___14591___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___26952___DOT__IQ));
    vlSelf->DotControl__DOT___14617___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___26954___DOT__IQ));
    vlSelf->DotControl__DOT___14642___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___26956___DOT__IQ));
    vlSelf->DotControl__DOT___14676___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___26960___DOT__IQ));
    vlSelf->DotControl__DOT___14818___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___26978___DOT__IQ));
    vlSelf->DotControl__DOT___14843___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___26980___DOT__IQ));
    vlSelf->DotControl__DOT___14867___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___26982___DOT__IQ));
    vlSelf->DotControl__DOT___14901___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___26985___DOT__IQ));
    vlSelf->DotControl__DOT___14925___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___26987___DOT__IQ));
    vlSelf->DotControl__DOT___14949___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___26989___DOT__IQ));
    vlSelf->DotControl__DOT___14960___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___26990___DOT__IQ));
    vlSelf->DotControl__DOT___14973___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___26992___DOT__IQ));
    vlSelf->DotControl__DOT___15091___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27008___DOT__IQ));
    vlSelf->DotControl__DOT___15115___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27010___DOT__IQ));
    vlSelf->DotControl__DOT___15188___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27016___DOT__IQ));
    vlSelf->DotControl__DOT___15214___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27018___DOT__IQ));
    vlSelf->DotControl__DOT___15239___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27020___DOT__IQ));
    vlSelf->DotControl__DOT___15273___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27024___DOT__IQ));
    vlSelf->DotControl__DOT___14182___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___26911___DOT__IQ));
    vlSelf->DotControl__DOT___14265___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___26918___DOT__IQ))));
    vlSelf->DotControl__DOT___14276___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___26919___DOT__IQ))));
    vlSelf->DotControl__DOT___14302___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___26921___DOT__IQ))));
    vlSelf->DotControl__DOT___14328___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___26923___DOT__IQ))));
    vlSelf->DotControl__DOT___14372___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___26927___DOT__IQ));
    vlSelf->DotControl__DOT___14385___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___26929___DOT__IQ));
    vlSelf->DotControl__DOT___14398___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___26931___DOT__IQ));
    vlSelf->DotControl__DOT___14404___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___26932___DOT__IQ))));
    vlSelf->DotControl__DOT___14410___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___26933___DOT__IQ));
    vlSelf->DotControl__DOT___14424___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___26935___DOT__IQ));
    vlSelf->DotControl__DOT___14435___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___26937___DOT__IQ));
    vlSelf->DotControl__DOT___14454___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___26939___DOT__IQ))));
    vlSelf->DotControl__DOT___14467___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___26941___DOT__IQ));
    vlSelf->DotControl__DOT___14484___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___26943___DOT__IQ));
    vlSelf->DotControl__DOT___14542___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___26948___DOT__IQ))));
    vlSelf->DotControl__DOT___14553___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___26949___DOT__IQ))));
    vlSelf->DotControl__DOT___14579___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___26951___DOT__IQ))));
    vlSelf->DotControl__DOT___14605___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___26953___DOT__IQ))));
    vlSelf->DotControl__DOT___14631___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___26955___DOT__IQ))));
    vlSelf->DotControl__DOT___14654___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___26957___DOT__IQ))));
    vlSelf->DotControl__DOT___14664___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___26958___DOT__IQ))));
    vlSelf->DotControl__DOT___14670___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___26959___DOT__IQ));
    vlSelf->DotControl__DOT___14683___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___26961___DOT__IQ));
    vlSelf->DotControl__DOT___14696___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___26963___DOT__IQ));
    vlSelf->DotControl__DOT___14702___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___26964___DOT__IQ))));
    vlSelf->DotControl__DOT___14708___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___26965___DOT__IQ));
    vlSelf->DotControl__DOT___14722___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___26967___DOT__IQ));
    vlSelf->DotControl__DOT___14733___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___26969___DOT__IQ));
    vlSelf->DotControl__DOT___14752___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___26971___DOT__IQ))));
    vlSelf->DotControl__DOT___14765___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___26973___DOT__IQ));
    vlSelf->DotControl__DOT___14782___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___26975___DOT__IQ));
    vlSelf->DotControl__DOT___14857___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___26981___DOT__IQ))));
    vlSelf->DotControl__DOT___14879___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___26983___DOT__IQ))));
    vlSelf->DotControl__DOT___14890___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___26984___DOT__IQ))));
    vlSelf->DotControl__DOT___14967___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___26991___DOT__IQ));
    vlSelf->DotControl__DOT___14980___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___26993___DOT__IQ));
    vlSelf->DotControl__DOT___14993___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___26995___DOT__IQ));
    vlSelf->DotControl__DOT___14999___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___26996___DOT__IQ))));
    vlSelf->DotControl__DOT___15005___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___26997___DOT__IQ));
    vlSelf->DotControl__DOT___15019___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___26999___DOT__IQ));
    vlSelf->DotControl__DOT___15030___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27001___DOT__IQ));
    vlSelf->DotControl__DOT___15047___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27003___DOT__IQ))));
    vlSelf->DotControl__DOT___15060___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27005___DOT__IQ));
    vlSelf->DotControl__DOT___15078___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27007___DOT__IQ));
    vlSelf->DotControl__DOT___15139___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27012___DOT__IQ))));
    vlSelf->DotControl__DOT___15150___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27013___DOT__IQ))));
    vlSelf->DotControl__DOT___15176___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27015___DOT__IQ))));
    vlSelf->DotControl__DOT___15202___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27017___DOT__IQ))));
    vlSelf->DotControl__DOT___15228___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27019___DOT__IQ))));
    vlSelf->DotControl__DOT___15251___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27021___DOT__IQ))));
    vlSelf->DotControl__DOT___15261___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27022___DOT__IQ))));
    vlSelf->DotControl__DOT___15267___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27023___DOT__IQ));
    vlSelf->DotControl__DOT___15280___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27025___DOT__IQ));
    vlSelf->DotControl__DOT___15293___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27027___DOT__IQ));
    vlSelf->DotControl__DOT___15299___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27028___DOT__IQ))));
    vlSelf->DotControl__DOT___15305___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27029___DOT__IQ));
    vlSelf->DotControl__DOT___15319___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27031___DOT__IQ));
    vlSelf->DotControl__DOT___15330___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27033___DOT__IQ));
    vlSelf->DotControl__DOT___15347___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27035___DOT__IQ))));
    vlSelf->DotControl__DOT___15360___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27037___DOT__IQ));
    vlSelf->DotControl__DOT___05534_ = ((IData)(vlSelf->DotControl__DOT___27039___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___05532_));
    vlSelf->DotControl__DOT___16162___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05953_)) 
                                                     & (~ 
                                                        ((IData)(vlSelf->DotControl__DOT___27282___DOT__IQ) 
                                                         & ((IData)(vlSelf->DotControl__DOT___27248___DOT__IQ) 
                                                            | (IData)(vlSelf->DotControl__DOT___27265___DOT__IQ))))));
    vlSelf->DotControl__DOT___14776___DOT___1_ = (1U 
                                                  ^ 
                                                  (((IData)(vlSelf->DotControl__DOT___14766___DOT___1_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___27269___DOT__IQ)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___27286___DOT__IQ)));
    vlSelf->DotControl__DOT___14786___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___27269___DOT__IQ) 
                                                       & (IData)(vlSelf->DotControl__DOT___27286___DOT__IQ))) 
                                                     & ((~ 
                                                         ((IData)(vlSelf->DotControl__DOT___27269___DOT__IQ) 
                                                          | (IData)(vlSelf->DotControl__DOT___27286___DOT__IQ))) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14766___DOT___1_)))));
    vlSelf->DotControl__DOT___06832_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___14200___DOT___1_)) 
                                              & (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___15705___DOT___1_)) 
                                                  & ((IData)(vlSelf->DotControl__DOT___27203___DOT__IQ) 
                                                     | (IData)(vlSelf->DotControl__DOT___27220___DOT__IQ))))));
    vlSelf->DotControl__DOT___15930___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05882_)) 
                                                     & (~ 
                                                        ((IData)(vlSelf->DotControl__DOT___27276___DOT__IQ) 
                                                         & ((IData)(vlSelf->DotControl__DOT___27242___DOT__IQ) 
                                                            | (IData)(vlSelf->DotControl__DOT___27259___DOT__IQ))))));
    vlSelf->DotControl__DOT___16122___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14622___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14623___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___27281___DOT__IQ)))));
    vlSelf->DotControl__DOT___14176___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___14166___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___05539_)));
    vlSelf->DotControl__DOT___14185___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15662___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14174___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14166___DOT___1_)))));
    vlSelf->DotControl__DOT___05804_ = ((IData)(vlSelf->DotControl__DOT___27071___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___05802_));
    vlSelf->DotControl__DOT___15622___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27268___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___05802_));
    vlSelf->DotControl__DOT___06334_ = ((IData)(vlSelf->DotControl__DOT___27135___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___06332_));
    vlSelf->DotControl__DOT___15621___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27285___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___06332_));
    vlSelf->DotControl__DOT___15706___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___14201___DOT___1_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___15705___DOT___1_));
    vlSelf->DotControl__DOT___07205_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___15220___DOT___1_)) 
                                              | (~ 
                                                 ((IData)(vlSelf->DotControl__DOT___27298___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___16110___DOT___1_)))));
    vlSelf->DotControl__DOT___16115___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27282___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___05955_));
    vlSelf->DotControl__DOT___15742___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14501___DOT___1_)) 
                                                     & (~ 
                                                        ((IData)(vlSelf->DotControl__DOT___27271___DOT__IQ) 
                                                         & ((IData)(vlSelf->DotControl__DOT___27237___DOT__IQ) 
                                                            | (IData)(vlSelf->DotControl__DOT___27254___DOT__IQ))))));
    vlSelf->DotControl__DOT___15779___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05841_)) 
                                                     & (~ 
                                                        ((IData)(vlSelf->DotControl__DOT___27272___DOT__IQ) 
                                                         & ((IData)(vlSelf->DotControl__DOT___27238___DOT__IQ) 
                                                            | (IData)(vlSelf->DotControl__DOT___27255___DOT__IQ))))));
    vlSelf->DotControl__DOT___15891___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14545___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14546___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___27275___DOT__IQ)))));
    vlSelf->DotControl__DOT___15968___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14570___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14571___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___27277___DOT__IQ)))));
    vlSelf->DotControl__DOT___06980_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___15143___DOT___1_)) 
                                              | (~ 
                                                 ((IData)(vlSelf->DotControl__DOT___27292___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___15879___DOT___1_)))));
    vlSelf->DotControl__DOT___15884___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27276___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___05884_));
    vlSelf->DotControl__DOT___15730___DOT___1_ = ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___27288___DOT__IQ)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___15096___DOT___1_)))) 
                                                  & ((IData)(vlSelf->DotControl__DOT___27305___DOT__IQ) 
                                                     | (IData)(vlSelf->DotControl__DOT___27322___DOT__IQ)));
    vlSelf->DotControl__DOT___15694___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27288___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___15097___DOT___1_));
    vlSelf->DotControl__DOT___15693___DOT___1_ = (((IData)(vlSelf->DotControl__DOT___27304___DOT__IQ) 
                                                   | (IData)(vlSelf->DotControl__DOT___27321___DOT__IQ)) 
                                                  & ((IData)(vlSelf->DotControl__DOT___06349_) 
                                                     | (IData)(vlSelf->DotControl__DOT___27287___DOT__IQ)));
    vlSelf->DotControl__DOT___15734___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27272___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___05843_));
    vlSelf->DotControl__DOT___06802_ = (1U ^ ((IData)(vlSelf->DotControl__DOT___14502___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___27271___DOT__IQ)));
    vlSelf->DotControl__DOT___15661___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14468___DOT___1_)) 
                                                     & (~ 
                                                        ((IData)(vlSelf->DotControl__DOT___27268___DOT__IQ) 
                                                         & ((IData)(vlSelf->DotControl__DOT___27234___DOT__IQ) 
                                                            | (IData)(vlSelf->DotControl__DOT___27251___DOT__IQ))))));
    vlSelf->DotControl__DOT___16154___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___27283___DOT__IQ) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___05966_)));
    vlSelf->DotControl__DOT___14487___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14475___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14476___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14468___DOT___1_)))));
    vlSelf->DotControl__DOT___15675___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14475___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14476___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___27269___DOT__IQ)))));
    vlSelf->DotControl__DOT___16197___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14646___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14647___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___27283___DOT__IQ)))));
    vlSelf->DotControl__DOT___15818___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14525___DOT___1_)) 
                                                     & (~ 
                                                        ((IData)(vlSelf->DotControl__DOT___27273___DOT__IQ) 
                                                         & ((IData)(vlSelf->DotControl__DOT___27239___DOT__IQ) 
                                                            | (IData)(vlSelf->DotControl__DOT___27256___DOT__IQ))))));
    vlSelf->DotControl__DOT___16231___DOT___2_ = (1U 
                                                  & (((vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_7 
                                                       & (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_9 
                                                          | vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_11)) 
                                                      | (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_9 
                                                         & vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_11)) 
                                                     >> 0x10U));
    vlSelf->DotControl__DOT___16187___DOT___1_ = (1U 
                                                  & ((vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_7 
                                                      ^ 
                                                      (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_11 
                                                       ^ vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_9)) 
                                                     >> 0x10U));
    vlSelf->DotControl__DOT___07178_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___05929_)) 
                                              & (~ 
                                                 ((IData)(vlSelf->DotControl__DOT___27280___DOT__IQ) 
                                                  & ((IData)(vlSelf->DotControl__DOT___27246___DOT__IQ) 
                                                     | (IData)(vlSelf->DotControl__DOT___27263___DOT__IQ))))));
    vlSelf->DotControl__DOT___15877___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___15853___DOT___1_)) 
                                                  & ((IData)(vlSelf->DotControl__DOT___27207___DOT__IQ) 
                                                     | (IData)(vlSelf->DotControl__DOT___27224___DOT__IQ)));
    vlSelf->DotControl__DOT___16028___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05905_)) 
                                                     & (~ 
                                                        ((IData)(vlSelf->DotControl__DOT___27278___DOT__IQ) 
                                                         & ((IData)(vlSelf->DotControl__DOT___27244___DOT__IQ) 
                                                            | (IData)(vlSelf->DotControl__DOT___27261___DOT__IQ))))));
    vlSelf->DotControl__DOT___15922___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___27277___DOT__IQ) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___05896_)));
    vlSelf->DotControl__DOT___15854___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___14248___DOT___1_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___15853___DOT___1_));
    vlSelf->DotControl__DOT___16043___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14596___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14597___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___27279___DOT__IQ)))));
    vlSelf->DotControl__DOT___15666___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27287___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___06351_));
    vlSelf->DotControl__DOT___06771_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___15070___DOT___1_)) 
                                              | (~ 
                                                 ((IData)(vlSelf->DotControl__DOT___27286___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___15664___DOT___1_)))));
    vlSelf->DotControl__DOT___15669___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27270___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___05820_));
    vlSelf->DotControl__DOT___14478___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___14468___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___05809_)));
    vlSelf->DotControl__DOT___15638___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27269___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___05809_));
    vlSelf->DotControl__DOT___07284_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___15244___DOT___1_)) 
                                              | (~ 
                                                 ((IData)(vlSelf->DotControl__DOT___27300___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___16191___DOT___1_)))));
    vlSelf->DotControl__DOT___16149___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27300___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___06499_));
    vlSelf->DotControl__DOT___16073___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27298___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___06477_));
    vlSelf->DotControl__DOT___16076___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27281___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___05944_));
    vlSelf->DotControl__DOT___16233___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_5 
                                                        & vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_3) 
                                                       >> 0x10U)) 
                                                     & (~ 
                                                        ((vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_1 
                                                          & (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_3 
                                                             | vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_5)) 
                                                         >> 0x10U))));
    vlSelf->DotControl__DOT___16190___DOT___1_ = (1U 
                                                  & ((vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_1 
                                                      ^ 
                                                      (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_5 
                                                       ^ vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_3)) 
                                                     >> 0x10U));
    vlSelf->DotControl__DOT___15771___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___14526___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___27273___DOT__IQ)));
    vlSelf->DotControl__DOT___15844___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27292___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___06406_));
    vlSelf->DotControl__DOT___15847___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27275___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___05873_));
    vlSelf->DotControl__DOT___15917___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27294___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___06429_));
    vlSelf->DotControl__DOT___15233___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15232___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___06486_)));
    vlSelf->DotControl__DOT___16148___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27299___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___06486_));
    vlSelf->DotControl__DOT___15634___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27286___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___06339_));
    vlSelf->DotControl__DOT___15072___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___15632___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___06339_)));
    vlSelf->DotControl__DOT___15081___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15664___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15070___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___15632___DOT___1_)))));
    vlSelf->DotControl__DOT___06740_ = (1U & ((~ ((IData)(vlSelf->DotControl__DOT___27302___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___27319___DOT__IQ))) 
                                              | (~ 
                                                 ((IData)(vlSelf->DotControl__DOT___27285___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___15632___DOT___1_)))));
    vlSelf->DotControl__DOT___15156___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15155___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___06415_)));
    vlSelf->DotControl__DOT___15916___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27293___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___06415_));
    vlSelf->DotControl__DOT___15767___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27290___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___06386_));
    vlSelf->DotControl__DOT___15962___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27278___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___05907_));
    vlSelf->DotControl__DOT___15109___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15108___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___06372_)));
    vlSelf->DotControl__DOT___15765___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27289___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___06372_));
    vlSelf->DotControl__DOT___06911_ = ((IData)(vlSelf->DotControl__DOT___27274___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___05863_));
    vlSelf->DotControl__DOT___15997___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27279___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___05920_));
    vlSelf->DotControl__DOT___16037___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27280___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___05931_));
    vlSelf->DotControl__DOT___07055_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___15168___DOT___1_)) 
                                              | (~ 
                                                 ((IData)(vlSelf->DotControl__DOT___27294___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___15956___DOT___1_)))));
    vlSelf->DotControl__DOT___15805___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___27290___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___15805___DOT___1_));
    vlSelf->DotControl__DOT___15993___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27296___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___06453_));
    vlSelf->DotControl__DOT___16030___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___27296___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___16030___DOT___1_));
    vlSelf->DotControl__DOT___06944_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___15132___DOT___1_)) 
                                              | (~ 
                                                 ((IData)(vlSelf->DotControl__DOT___27291___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___06394_)))));
    vlSelf->DotControl__DOT___15133___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15132___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___06394_)));
    vlSelf->DotControl__DOT___07167_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___15206___DOT___1_)) 
                                              | (~ 
                                                 ((IData)(vlSelf->DotControl__DOT___27297___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___06462_)))));
    vlSelf->DotControl__DOT___15207___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15206___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___06462_)));
    vlSelf->DotControl__DOT___15181___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15180___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___06438_)));
    vlSelf->DotControl__DOT___07089_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___15180___DOT___1_)) 
                                              | (~ 
                                                 ((IData)(vlSelf->DotControl__DOT___27295___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___06438_)))));
    vlSelf->DotControl__DOT___16815___DOT___1_ = (IData)(
                                                         (((IData)(vlSelf->op) 
                                                           >> 8U) 
                                                          & (~ 
                                                             ((~ 
                                                               (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                                                 & (vlSelf->activation[1U] 
                                                                    >> 0x1eU)) 
                                                                | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                                   & (vlSelf->activation[3U] 
                                                                      >> 0x1eU)))) 
                                                              & (~ 
                                                                 (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                                                   & (vlSelf->activation[2U] 
                                                                      >> 0x1eU)) 
                                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                                     & (vlSelf->activation[0U] 
                                                                        >> 0x1eU))))))));
    vlSelf->DotControl__DOT___16772___DOT___1_ = (IData)(
                                                         (((IData)(vlSelf->op) 
                                                           >> 8U) 
                                                          & (~ 
                                                             ((~ 
                                                               (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                                                 & (vlSelf->activation[1U] 
                                                                    >> 0x16U)) 
                                                                | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                                   & (vlSelf->activation[3U] 
                                                                      >> 0x16U)))) 
                                                              & (~ 
                                                                 (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                                                   & (vlSelf->activation[2U] 
                                                                      >> 0x16U)) 
                                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                                     & (vlSelf->activation[0U] 
                                                                        >> 0x16U))))))));
    vlSelf->DotControl__DOT___18141___DOT___1_ = (IData)(
                                                         (((IData)(vlSelf->op) 
                                                           >> 8U) 
                                                          & (~ 
                                                             ((~ 
                                                               (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                                                 & (vlSelf->activation[1U] 
                                                                    >> 6U)) 
                                                                | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                                   & (vlSelf->activation[3U] 
                                                                      >> 6U)))) 
                                                              & (~ 
                                                                 (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                                                   & (vlSelf->activation[2U] 
                                                                      >> 6U)) 
                                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                                     & (vlSelf->activation[0U] 
                                                                        >> 6U))))))));
    vlSelf->DotControl__DOT___18183___DOT___1_ = (IData)(
                                                         (((IData)(vlSelf->op) 
                                                           >> 8U) 
                                                          & (~ 
                                                             ((~ 
                                                               (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                                                 & (vlSelf->activation[1U] 
                                                                    >> 0xeU)) 
                                                                | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                                   & (vlSelf->activation[3U] 
                                                                      >> 0xeU)))) 
                                                              & (~ 
                                                                 (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                                                   & (vlSelf->activation[2U] 
                                                                      >> 0xeU)) 
                                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                                     & (vlSelf->activation[0U] 
                                                                        >> 0xeU))))))));
    vlSelf->DotControl__DOT___16671___DOT___1_ = (IData)(
                                                         (((IData)(vlSelf->op) 
                                                           >> 8U) 
                                                          & (~ 
                                                             ((~ 
                                                               (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                                                 & (vlSelf->activation[1U] 
                                                                    >> 0x15U)) 
                                                                | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                                   & (vlSelf->activation[3U] 
                                                                      >> 0x15U)))) 
                                                              & (~ 
                                                                 (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                                                   & (vlSelf->activation[2U] 
                                                                      >> 0x15U)) 
                                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                                     & (vlSelf->activation[0U] 
                                                                        >> 0x15U))))))));
    vlSelf->DotControl__DOT___16714___DOT___1_ = (IData)(
                                                         (((IData)(vlSelf->op) 
                                                           >> 8U) 
                                                          & (~ 
                                                             ((~ 
                                                               (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                                                 & (vlSelf->activation[1U] 
                                                                    >> 0x1dU)) 
                                                                | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                                   & (vlSelf->activation[3U] 
                                                                      >> 0x1dU)))) 
                                                              & (~ 
                                                                 (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                                                   & (vlSelf->activation[2U] 
                                                                      >> 0x1dU)) 
                                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                                     & (vlSelf->activation[0U] 
                                                                        >> 0x1dU))))))));
    vlSelf->DotControl__DOT___18082___DOT___1_ = (IData)(
                                                         (((IData)(vlSelf->op) 
                                                           >> 8U) 
                                                          & (~ 
                                                             ((~ 
                                                               (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                                                 & (vlSelf->activation[1U] 
                                                                    >> 0xdU)) 
                                                                | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                                   & (vlSelf->activation[3U] 
                                                                      >> 0xdU)))) 
                                                              & (~ 
                                                                 (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                                                   & (vlSelf->activation[2U] 
                                                                      >> 0xdU)) 
                                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                                     & (vlSelf->activation[0U] 
                                                                        >> 0xdU))))))));
    vlSelf->DotControl__DOT___18039___DOT___1_ = (IData)(
                                                         (((IData)(vlSelf->op) 
                                                           >> 8U) 
                                                          & (~ 
                                                             ((~ 
                                                               (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                                                 & (vlSelf->activation[1U] 
                                                                    >> 5U)) 
                                                                | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                                   & (vlSelf->activation[3U] 
                                                                      >> 5U)))) 
                                                              & (~ 
                                                                 (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                                                   & (vlSelf->activation[2U] 
                                                                      >> 5U)) 
                                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                                     & (vlSelf->activation[0U] 
                                                                        >> 5U))))))));
    vlSelf->DotControl__DOT___16910___DOT___1_ = (IData)(
                                                         (((IData)(vlSelf->op) 
                                                           >> 8U) 
                                                          & (~ 
                                                             ((~ 
                                                               (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                                                 & (vlSelf->activation[1U] 
                                                                    >> 0x1fU)) 
                                                                | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                                   & (vlSelf->activation[3U] 
                                                                      >> 0x1fU)))) 
                                                              & (~ 
                                                                 (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                                                   & (vlSelf->activation[2U] 
                                                                      >> 0x1fU)) 
                                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                                     & (vlSelf->activation[0U] 
                                                                        >> 0x1fU))))))));
    vlSelf->DotControl__DOT___16861___DOT___1_ = (IData)(
                                                         (((IData)(vlSelf->op) 
                                                           >> 8U) 
                                                          & (~ 
                                                             ((~ 
                                                               (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                                                 & (vlSelf->activation[1U] 
                                                                    >> 0x17U)) 
                                                                | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                                   & (vlSelf->activation[3U] 
                                                                      >> 0x17U)))) 
                                                              & (~ 
                                                                 (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                                                   & (vlSelf->activation[2U] 
                                                                      >> 0x17U)) 
                                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                                     & (vlSelf->activation[0U] 
                                                                        >> 0x17U))))))));
    vlSelf->DotControl__DOT___18279___DOT___1_ = (IData)(
                                                         (((IData)(vlSelf->op) 
                                                           >> 8U) 
                                                          & (~ 
                                                             ((~ 
                                                               (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                                                 & (vlSelf->activation[1U] 
                                                                    >> 0xfU)) 
                                                                | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                                   & (vlSelf->activation[3U] 
                                                                      >> 0xfU)))) 
                                                              & (~ 
                                                                 (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                                                   & (vlSelf->activation[2U] 
                                                                      >> 0xfU)) 
                                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                                     & (vlSelf->activation[0U] 
                                                                        >> 0xfU))))))));
    vlSelf->DotControl__DOT___18231___DOT___1_ = (IData)(
                                                         (((IData)(vlSelf->op) 
                                                           >> 8U) 
                                                          & (~ 
                                                             ((~ 
                                                               (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                                                 & (vlSelf->activation[1U] 
                                                                    >> 7U)) 
                                                                | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                                   & (vlSelf->activation[3U] 
                                                                      >> 7U)))) 
                                                              & (~ 
                                                                 (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                                                   & (vlSelf->activation[2U] 
                                                                      >> 7U)) 
                                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                                     & (vlSelf->activation[0U] 
                                                                        >> 7U))))))));
    vlSelf->DotControl__DOT___17999___DOT___1_ = (IData)(
                                                         (((IData)(vlSelf->op) 
                                                           >> 8U) 
                                                          & (~ 
                                                             ((~ 
                                                               (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                                                 & (vlSelf->activation[1U] 
                                                                    >> 0xcU)) 
                                                                | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                                   & (vlSelf->activation[3U] 
                                                                      >> 0xcU)))) 
                                                              & (~ 
                                                                 (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                                                   & (vlSelf->activation[2U] 
                                                                      >> 0xcU)) 
                                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                                     & (vlSelf->activation[0U] 
                                                                        >> 0xcU))))))));
    vlSelf->DotControl__DOT___17904___DOT___1_ = (IData)(
                                                         (((IData)(vlSelf->op) 
                                                           >> 8U) 
                                                          & (~ 
                                                             ((~ 
                                                               (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                                                 & (vlSelf->activation[1U] 
                                                                    >> 0xbU)) 
                                                                | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                                   & (vlSelf->activation[3U] 
                                                                      >> 0xbU)))) 
                                                              & (~ 
                                                                 (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                                                   & (vlSelf->activation[2U] 
                                                                      >> 0xbU)) 
                                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                                     & (vlSelf->activation[0U] 
                                                                        >> 0xbU))))))));
    vlSelf->DotControl__DOT___19297___DOT___1_ = (IData)(
                                                         (((IData)(vlSelf->op) 
                                                           >> 8U) 
                                                          & (~ 
                                                             ((~ 
                                                               (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                                                 & (vlSelf->activation[1U] 
                                                                    >> 0x14U)) 
                                                                | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                                   & (vlSelf->activation[3U] 
                                                                      >> 0x14U)))) 
                                                              & (~ 
                                                                 (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                                                   & (vlSelf->activation[2U] 
                                                                      >> 0x14U)) 
                                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                                     & (vlSelf->activation[0U] 
                                                                        >> 0x14U))))))));
    vlSelf->DotControl__DOT___16508___DOT___1_ = (IData)(
                                                         (((IData)(vlSelf->op) 
                                                           >> 8U) 
                                                          & (~ 
                                                             ((~ 
                                                               (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                                                 & (vlSelf->activation[1U] 
                                                                    >> 0x13U)) 
                                                                | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                                   & (vlSelf->activation[3U] 
                                                                      >> 0x13U)))) 
                                                              & (~ 
                                                                 (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                                                   & (vlSelf->activation[2U] 
                                                                      >> 0x13U)) 
                                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                                     & (vlSelf->activation[0U] 
                                                                        >> 0x13U))))))));
    vlSelf->DotControl__DOT___17962___DOT___1_ = (IData)(
                                                         (((IData)(vlSelf->op) 
                                                           >> 8U) 
                                                          & (~ 
                                                             ((~ 
                                                               (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                                                 & (vlSelf->activation[1U] 
                                                                    >> 4U)) 
                                                                | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                                   & (vlSelf->activation[3U] 
                                                                      >> 4U)))) 
                                                              & (~ 
                                                                 (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                                                   & (vlSelf->activation[2U] 
                                                                      >> 4U)) 
                                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                                     & (vlSelf->activation[0U] 
                                                                        >> 4U))))))));
    vlSelf->DotControl__DOT___19329___DOT___1_ = (IData)(
                                                         (((IData)(vlSelf->op) 
                                                           >> 8U) 
                                                          & (~ 
                                                             ((~ 
                                                               (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                                                 & (vlSelf->activation[1U] 
                                                                    >> 0x1cU)) 
                                                                | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                                   & (vlSelf->activation[3U] 
                                                                      >> 0x1cU)))) 
                                                              & (~ 
                                                                 (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                                                   & (vlSelf->activation[2U] 
                                                                      >> 0x1cU)) 
                                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                                     & (vlSelf->activation[0U] 
                                                                        >> 0x1cU))))))));
    vlSelf->DotControl__DOT___19242___DOT___1_ = (IData)(
                                                         (((IData)(vlSelf->op) 
                                                           >> 8U) 
                                                          & (~ 
                                                             ((~ 
                                                               (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                                                 & (vlSelf->activation[1U] 
                                                                    >> 0x1bU)) 
                                                                | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                                   & (vlSelf->activation[3U] 
                                                                      >> 0x1bU)))) 
                                                              & (~ 
                                                                 (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                                                   & (vlSelf->activation[2U] 
                                                                      >> 0x1bU)) 
                                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                                     & (vlSelf->activation[0U] 
                                                                        >> 0x1bU))))))));
    vlSelf->DotControl__DOT___17876___DOT___1_ = (IData)(
                                                         (((IData)(vlSelf->op) 
                                                           >> 8U) 
                                                          & (~ 
                                                             ((~ 
                                                               (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                                                 & (vlSelf->activation[1U] 
                                                                    >> 3U)) 
                                                                | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                                   & (vlSelf->activation[3U] 
                                                                      >> 3U)))) 
                                                              & (~ 
                                                                 (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                                                   & (vlSelf->activation[2U] 
                                                                      >> 3U)) 
                                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                                     & (vlSelf->activation[0U] 
                                                                        >> 3U))))))));
    vlSelf->DotControl__DOT___17814___DOT___1_ = (IData)(
                                                         (((IData)(vlSelf->op) 
                                                           >> 8U) 
                                                          & (~ 
                                                             ((~ 
                                                               (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                                                 & (vlSelf->activation[1U] 
                                                                    >> 2U)) 
                                                                | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                                   & (vlSelf->activation[3U] 
                                                                      >> 2U)))) 
                                                              & (~ 
                                                                 (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                                                   & (vlSelf->activation[2U] 
                                                                      >> 2U)) 
                                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                                     & (vlSelf->activation[0U] 
                                                                        >> 2U))))))));
    vlSelf->DotControl__DOT___08899_ = (IData)((((IData)(vlSelf->op) 
                                                 >> 8U) 
                                                & (~ 
                                                   ((~ 
                                                     (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                                       & (vlSelf->activation[1U] 
                                                          >> 0xaU)) 
                                                      | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                         & (vlSelf->activation[3U] 
                                                            >> 0xaU)))) 
                                                    & (~ 
                                                       (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                                         & (vlSelf->activation[2U] 
                                                            >> 0xaU)) 
                                                        | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                           & (vlSelf->activation[0U] 
                                                              >> 0xaU))))))));
    vlSelf->DotControl__DOT___19162___DOT___1_ = (IData)(
                                                         (((IData)(vlSelf->op) 
                                                           >> 8U) 
                                                          & (~ 
                                                             ((~ 
                                                               (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                                                 & (vlSelf->activation[1U] 
                                                                    >> 0x12U)) 
                                                                | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                                   & (vlSelf->activation[3U] 
                                                                      >> 0x12U)))) 
                                                              & (~ 
                                                                 (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                                                   & (vlSelf->activation[2U] 
                                                                      >> 0x12U)) 
                                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                                     & (vlSelf->activation[0U] 
                                                                        >> 0x12U))))))));
    vlSelf->DotControl__DOT___19187___DOT___1_ = (IData)(
                                                         (((IData)(vlSelf->op) 
                                                           >> 8U) 
                                                          & (~ 
                                                             ((~ 
                                                               (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                                                 & (vlSelf->activation[1U] 
                                                                    >> 0x1aU)) 
                                                                | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                                   & (vlSelf->activation[3U] 
                                                                      >> 0x1aU)))) 
                                                              & (~ 
                                                                 (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                                                   & (vlSelf->activation[2U] 
                                                                      >> 0x1aU)) 
                                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                                     & (vlSelf->activation[0U] 
                                                                        >> 0x1aU))))))));
    vlSelf->DotControl__DOT___08835_ = (IData)((((IData)(vlSelf->op) 
                                                 >> 8U) 
                                                & (~ 
                                                   ((~ 
                                                     (((vlSelf->activation[3U] 
                                                        >> 1U) 
                                                       & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                         & (vlSelf->activation[0U] 
                                                            >> 1U)))) 
                                                    & ((~ 
                                                        ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                                         & (vlSelf->activation[1U] 
                                                            >> 1U))) 
                                                       & ((~ 
                                                           (vlSelf->activation[2U] 
                                                            >> 1U)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_))))))));
    vlSelf->DotControl__DOT___08791_ = (IData)((((IData)(vlSelf->op) 
                                                 >> 8U) 
                                                & (~ 
                                                   ((~ 
                                                     ((vlSelf->activation[3U] 
                                                       & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                         & vlSelf->activation[0U]))) 
                                                    & ((~ 
                                                        ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                                         & vlSelf->activation[1U])) 
                                                       & ((~ 
                                                           vlSelf->activation[2U]) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_))))))));
    vlSelf->DotControl__DOT___08854_ = (IData)((((IData)(vlSelf->op) 
                                                 >> 8U) 
                                                & (~ 
                                                   ((~ 
                                                     (((vlSelf->activation[3U] 
                                                        >> 9U) 
                                                       & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                         & (vlSelf->activation[0U] 
                                                            >> 9U)))) 
                                                    & ((~ 
                                                        ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                                         & (vlSelf->activation[1U] 
                                                            >> 9U))) 
                                                       & ((~ 
                                                           (vlSelf->activation[2U] 
                                                            >> 9U)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_))))))));
    vlSelf->DotControl__DOT___08815_ = (IData)((((IData)(vlSelf->op) 
                                                 >> 8U) 
                                                & (~ 
                                                   ((~ 
                                                     (((vlSelf->activation[3U] 
                                                        >> 8U) 
                                                       & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                         & (vlSelf->activation[0U] 
                                                            >> 8U)))) 
                                                    & ((~ 
                                                        ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                                         & (vlSelf->activation[1U] 
                                                            >> 8U))) 
                                                       & ((~ 
                                                           (vlSelf->activation[2U] 
                                                            >> 8U)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_))))))));
    vlSelf->DotControl__DOT___07485_ = (IData)((((IData)(vlSelf->op) 
                                                 >> 8U) 
                                                & (~ 
                                                   ((~ 
                                                     (((vlSelf->activation[3U] 
                                                        >> 0x11U) 
                                                       & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                         & (vlSelf->activation[0U] 
                                                            >> 0x11U)))) 
                                                    & ((~ 
                                                        ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                                         & (vlSelf->activation[1U] 
                                                            >> 0x11U))) 
                                                       & ((~ 
                                                           (vlSelf->activation[2U] 
                                                            >> 0x11U)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_))))))));
    vlSelf->DotControl__DOT___07441_ = (IData)((((IData)(vlSelf->op) 
                                                 >> 8U) 
                                                & (~ 
                                                   ((~ 
                                                     (((vlSelf->activation[3U] 
                                                        >> 0x10U) 
                                                       & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                         & (vlSelf->activation[0U] 
                                                            >> 0x10U)))) 
                                                    & ((~ 
                                                        ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                                         & (vlSelf->activation[1U] 
                                                            >> 0x10U))) 
                                                       & ((~ 
                                                           (vlSelf->activation[2U] 
                                                            >> 0x10U)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_))))))));
    vlSelf->DotControl__DOT___07504_ = (IData)((((IData)(vlSelf->op) 
                                                 >> 8U) 
                                                & (~ 
                                                   ((~ 
                                                     (((vlSelf->activation[3U] 
                                                        >> 0x19U) 
                                                       & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                         & (vlSelf->activation[0U] 
                                                            >> 0x19U)))) 
                                                    & ((~ 
                                                        ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                                         & (vlSelf->activation[1U] 
                                                            >> 0x19U))) 
                                                       & ((~ 
                                                           (vlSelf->activation[2U] 
                                                            >> 0x19U)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_))))))));
    vlSelf->DotControl__DOT___07465_ = (IData)((((IData)(vlSelf->op) 
                                                 >> 8U) 
                                                & (~ 
                                                   ((~ 
                                                     (((vlSelf->activation[3U] 
                                                        >> 0x18U) 
                                                       & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                         & (vlSelf->activation[0U] 
                                                            >> 0x18U)))) 
                                                    & ((~ 
                                                        ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                                         & (vlSelf->activation[1U] 
                                                            >> 0x18U))) 
                                                       & ((~ 
                                                           (vlSelf->activation[2U] 
                                                            >> 0x18U)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_))))))));
    vlSelf->DotControl__DOT___05445_ = (1U & ((~ ((IData)(vlSelf->op) 
                                                  >> 2U)) 
                                              | (IData)(vlSelf->DotControl__DOT___05444_)));
    vlSelf->DotControl__DOT___05434_ = ((~ (IData)(
                                                   (0U 
                                                    != 
                                                    (0x90U 
                                                     & (IData)(vlSelf->op))))) 
                                        & ((IData)(
                                                   (8U 
                                                    == 
                                                    (0xcU 
                                                     & (IData)(vlSelf->op)))) 
                                           & (IData)(vlSelf->DotControl__DOT___05430_)));
    vlSelf->DotControl__DOT___14772___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___26974___DOT__IQ))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                          & ((IData)(vlSelf->DotControl__DOT___06068_) 
                                                             | (IData)(vlSelf->DotControl__DOT___27103___DOT__IQ)))) 
                                                        | (IData)(vlSelf->DotControl__DOT___06070_))));
    vlSelf->DotControl__DOT___14172___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___26910___DOT__IQ))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                          & ((IData)(vlSelf->DotControl__DOT___05532_) 
                                                             | (IData)(vlSelf->DotControl__DOT___27039___DOT__IQ)))) 
                                                        | (IData)(vlSelf->DotControl__DOT___05534_))));
    vlSelf->DotControl__DOT___16185___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14345___DOT___1_)) 
                                                     & (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___16162___DOT___1_)) 
                                                         & (IData)(vlSelf->DotControl__DOT___14346___DOT___1_)))));
    vlSelf->DotControl__DOT___07256_ = (1U ^ ((IData)(vlSelf->DotControl__DOT___16162___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___05697_)));
    vlSelf->DotControl__DOT___06079_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___14776___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___27104___DOT__IQ)));
    vlSelf->DotControl__DOT___06077_ = ((~ (IData)(vlSelf->DotControl__DOT___14776___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___27104___DOT__IQ));
    vlSelf->DotControl__DOT___14789___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___14786___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___06087_)));
    vlSelf->DotControl__DOT___14798___DOT___2_ = (((IData)(vlSelf->DotControl__DOT___27270___DOT__IQ) 
                                                   & (IData)(vlSelf->DotControl__DOT___27287___DOT__IQ)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14786___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___06087_)));
    vlSelf->DotControl__DOT___15953___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14268___DOT___1_)) 
                                                     & (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___15930___DOT___1_)) 
                                                         & (IData)(vlSelf->DotControl__DOT___14269___DOT___1_)))));
    vlSelf->DotControl__DOT___07030_ = (1U ^ ((IData)(vlSelf->DotControl__DOT___15930___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___05626_)));
    vlSelf->DotControl__DOT___16147___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___05682_) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___16122___DOT___1_)) 
                                                     & ((IData)(vlSelf->DotControl__DOT___27214___DOT__IQ) 
                                                        | (IData)(vlSelf->DotControl__DOT___27231___DOT__IQ))));
    vlSelf->DotControl__DOT___07217_ = (1U ^ ((IData)(vlSelf->DotControl__DOT___16122___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___05684_)));
    vlSelf->DotControl__DOT___05541_ = ((~ (IData)(vlSelf->DotControl__DOT___14176___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___27040___DOT__IQ));
    vlSelf->DotControl__DOT___05543_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___14176___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___27040___DOT__IQ)));
    vlSelf->DotControl__DOT___14189___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___14185___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___05551_)));
    vlSelf->DotControl__DOT___14199___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14186___DOT___1_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14185___DOT___1_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___05551_))));
    vlSelf->DotControl__DOT___14474___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___26942___DOT__IQ))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                          & ((IData)(vlSelf->DotControl__DOT___05802_) 
                                                             | (IData)(vlSelf->DotControl__DOT___27071___DOT__IQ)))) 
                                                        | (IData)(vlSelf->DotControl__DOT___05804_))));
    vlSelf->DotControl__DOT___15068___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27006___DOT__IQ))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                          & ((IData)(vlSelf->DotControl__DOT___06332_) 
                                                             | (IData)(vlSelf->DotControl__DOT___27135___DOT__IQ)))) 
                                                        | (IData)(vlSelf->DotControl__DOT___06334_))));
    vlSelf->DotControl__DOT___06732_ = ((IData)(vlSelf->DotControl__DOT___15621___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___15622___DOT___1_));
    vlSelf->DotControl__DOT___15623___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15621___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___15622___DOT___1_))));
    vlSelf->DotControl__DOT___15762___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___05572_) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___15742___DOT___1_)) 
                                                     & ((IData)(vlSelf->DotControl__DOT___27204___DOT__IQ) 
                                                        | (IData)(vlSelf->DotControl__DOT___27221___DOT__IQ))));
    vlSelf->DotControl__DOT___06847_ = (1U ^ ((IData)(vlSelf->DotControl__DOT___15742___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___05574_)));
    vlSelf->DotControl__DOT___06904_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___14224___DOT___1_)) 
                                              & (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___15779___DOT___1_)) 
                                                  & ((IData)(vlSelf->DotControl__DOT___27205___DOT__IQ) 
                                                     | (IData)(vlSelf->DotControl__DOT___27222___DOT__IQ))))));
    vlSelf->DotControl__DOT___15780___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___14225___DOT___1_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___15779___DOT___1_));
    vlSelf->DotControl__DOT___15913___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___05614_) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___15891___DOT___1_)) 
                                                     & ((IData)(vlSelf->DotControl__DOT___27208___DOT__IQ) 
                                                        | (IData)(vlSelf->DotControl__DOT___27225___DOT__IQ))));
    vlSelf->DotControl__DOT___06992_ = (1U ^ ((IData)(vlSelf->DotControl__DOT___15891___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___05616_)));
    vlSelf->DotControl__DOT___15990___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___05635_) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___15968___DOT___1_)) 
                                                     & ((IData)(vlSelf->DotControl__DOT___27210___DOT__IQ) 
                                                        | (IData)(vlSelf->DotControl__DOT___27227___DOT__IQ))));
    vlSelf->DotControl__DOT___07067_ = (1U ^ ((IData)(vlSelf->DotControl__DOT___15968___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___05637_)));
    vlSelf->DotControl__DOT___15698___DOT___1_ = (1U 
                                                  ^ 
                                                  (((IData)(vlSelf->DotControl__DOT___15693___DOT___1_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___15694___DOT___1_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___06802_)));
    vlSelf->DotControl__DOT___15737___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15693___DOT___1_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___15694___DOT___1_)))) 
                                                     & (~ 
                                                        ((IData)(vlSelf->DotControl__DOT___06802_) 
                                                         & ((~ (IData)(vlSelf->DotControl__DOT___15694___DOT___1_)) 
                                                            | (~ (IData)(vlSelf->DotControl__DOT___15693___DOT___1_)))))));
    vlSelf->DotControl__DOT___15662___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14174___DOT___1_)) 
                                                       | (IData)(vlSelf->DotControl__DOT___15661___DOT___1_))) 
                                                     | (IData)(vlSelf->DotControl__DOT___15662___DOT___1_)));
    vlSelf->DotControl__DOT___15646___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___15661___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___05539_)));
    vlSelf->DotControl__DOT___14490___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___14487___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___05820_)));
    vlSelf->DotControl__DOT___14500___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___27236___DOT__IQ)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___27253___DOT__IQ)))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14487___DOT___1_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___05820_))));
    vlSelf->DotControl__DOT___15692___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14186___DOT___1_)) 
                                                     | ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___27202___DOT__IQ)) 
                                                          & (~ (IData)(vlSelf->DotControl__DOT___27219___DOT__IQ)))) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___15675___DOT___1_)))));
    vlSelf->DotControl__DOT___15676___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___15675___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___05551_)));
    vlSelf->DotControl__DOT___16249___DOT___1_ = (1U 
                                                  & (((vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_15 
                                                       >> 0x10U) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___16197___DOT___1_)) 
                                                         & (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_13 
                                                            >> 0x10U))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___16197___DOT___1_)) 
                                                        | (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_13 
                                                           >> 0x10U))));
    vlSelf->DotControl__DOT___16199___DOT___1_ = (((IData)(vlSelf->DotControl__DOT___16197___DOT___1_) 
                                                   ^ 
                                                   (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_13 
                                                    >> 0x10U)) 
                                                  ^ 
                                                  (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_15 
                                                   >> 0x10U));
    vlSelf->DotControl__DOT___15840___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14234___DOT___1_)) 
                                                     | ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___27206___DOT__IQ)) 
                                                          & (~ (IData)(vlSelf->DotControl__DOT___27223___DOT__IQ)))) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___15818___DOT___1_)))));
    vlSelf->DotControl__DOT___15819___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___15818___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___05595_)));
    vlSelf->DotControl__DOT___16109___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14319___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___07178_))));
    vlSelf->DotControl__DOT___07179_ = (1U ^ ((IData)(vlSelf->DotControl__DOT___07178_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___05673_)));
    vlSelf->DotControl__DOT___16029___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14294___DOT___1_)) 
                                                       | (IData)(vlSelf->DotControl__DOT___16028___DOT___1_))) 
                                                     | (IData)(vlSelf->DotControl__DOT___16029___DOT___1_)));
    vlSelf->DotControl__DOT___07103_ = (1U ^ ((IData)(vlSelf->DotControl__DOT___16028___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___05649_)));
    vlSelf->DotControl__DOT___16070___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___05658_) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___16043___DOT___1_)) 
                                                     & ((IData)(vlSelf->DotControl__DOT___27212___DOT__IQ) 
                                                        | (IData)(vlSelf->DotControl__DOT___27229___DOT__IQ))));
    vlSelf->DotControl__DOT___07140_ = (1U ^ ((IData)(vlSelf->DotControl__DOT___16043___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___05660_)));
    vlSelf->DotControl__DOT___15700___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15666___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___06771_))) 
                                                     & (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___15669___DOT___1_)) 
                                                         & ((~ (IData)(vlSelf->DotControl__DOT___15666___DOT___1_)) 
                                                            | (IData)(vlSelf->DotControl__DOT___06771_))))));
    vlSelf->DotControl__DOT___15670___DOT___1_ = (1U 
                                                  & (1U 
                                                     ^ 
                                                     (((IData)(vlSelf->DotControl__DOT___15666___DOT___1_) 
                                                       ^ (IData)(vlSelf->DotControl__DOT___06771_)) 
                                                      ^ (IData)(vlSelf->DotControl__DOT___15669___DOT___1_))));
    vlSelf->DotControl__DOT___05811_ = ((~ (IData)(vlSelf->DotControl__DOT___14478___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___27072___DOT__IQ));
    vlSelf->DotControl__DOT___05813_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___14478___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___27072___DOT__IQ)));
    vlSelf->DotControl__DOT___16193___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16190___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___07284_)));
    vlSelf->DotControl__DOT___07286_ = ((~ (IData)(vlSelf->DotControl__DOT___16190___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___07284_));
    vlSelf->DotControl__DOT___16112___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___15233___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___27299___DOT__IQ)));
    vlSelf->DotControl__DOT___07245_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16149___DOT___1_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___16148___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___15232___DOT___1_)))));
    vlSelf->DotControl__DOT___16150___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16149___DOT___1_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___15232___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___16148___DOT___1_)))));
    vlSelf->DotControl__DOT___06341_ = ((~ (IData)(vlSelf->DotControl__DOT___15072___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___27136___DOT__IQ));
    vlSelf->DotControl__DOT___06343_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___15072___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___27136___DOT__IQ)));
    vlSelf->DotControl__DOT___15085___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___15081___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___06351_)));
    vlSelf->DotControl__DOT___15095___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___06349_) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___15081___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___06351_)));
    vlSelf->DotControl__DOT___06743_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___15634___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___06740_)));
    vlSelf->DotControl__DOT___15639___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15638___DOT___1_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___15634___DOT___1_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___06740_))));
    vlSelf->DotControl__DOT___15881___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___15156___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___27293___DOT__IQ)));
    vlSelf->DotControl__DOT___15918___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15917___DOT___1_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___15155___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___15916___DOT___1_)))));
    vlSelf->DotControl__DOT___07019_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___15917___DOT___1_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___15916___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___15155___DOT___1_)))));
    vlSelf->DotControl__DOT___15731___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___15109___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___27289___DOT__IQ)));
    vlSelf->DotControl__DOT___06875_ = (1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15767___DOT___1_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15765___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___15108___DOT___1_))))) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___15771___DOT___1_))));
    vlSelf->DotControl__DOT___15766___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15108___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___15765___DOT___1_))));
    vlSelf->DotControl__DOT___15887___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15844___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___06944_))) 
                                                     & (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___15847___DOT___1_)) 
                                                         & ((~ (IData)(vlSelf->DotControl__DOT___15844___DOT___1_)) 
                                                            | (IData)(vlSelf->DotControl__DOT___06944_))))));
    vlSelf->DotControl__DOT___15848___DOT___1_ = (1U 
                                                  & (1U 
                                                     ^ 
                                                     (((IData)(vlSelf->DotControl__DOT___15844___DOT___1_) 
                                                       ^ (IData)(vlSelf->DotControl__DOT___06944_)) 
                                                      ^ (IData)(vlSelf->DotControl__DOT___15847___DOT___1_))));
    vlSelf->DotControl__DOT___15806___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___15133___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___27291___DOT__IQ)));
    vlSelf->DotControl__DOT___16118___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16073___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___07167_))) 
                                                     & (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___16076___DOT___1_)) 
                                                         & ((~ (IData)(vlSelf->DotControl__DOT___16073___DOT___1_)) 
                                                            | (IData)(vlSelf->DotControl__DOT___07167_))))));
    vlSelf->DotControl__DOT___07173_ = (1U & (1U ^ 
                                              (((IData)(vlSelf->DotControl__DOT___16073___DOT___1_) 
                                                ^ (IData)(vlSelf->DotControl__DOT___07167_)) 
                                               ^ (IData)(vlSelf->DotControl__DOT___16076___DOT___1_))));
    vlSelf->DotControl__DOT___16031___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___15207___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___27297___DOT__IQ)));
    vlSelf->DotControl__DOT___15958___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___15181___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___27295___DOT__IQ)));
    vlSelf->DotControl__DOT___07092_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___15993___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___07089_)));
    vlSelf->DotControl__DOT___15998___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15997___DOT___1_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___15993___DOT___1_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___07089_))));
    vlSelf->DotControl__DOT___22046___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16815___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 0x1eU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___16816___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16815___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 0x1eU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___10533_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16815___DOT___1_)) 
                                              & ((~ 
                                                  (vlSelf->activation[2U] 
                                                   >> 0x1eU)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___24575___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16815___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 0x1eU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___16773___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16772___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 0x16U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___22003___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16772___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 0x16U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___19459___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16772___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 0x16U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___24537___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16772___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 0x16U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___25806___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18141___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 6U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___18142___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18141___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 6U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___23282___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18141___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 6U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___20723___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18141___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 6U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___18184___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18183___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 0xeU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___25849___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18183___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 0xeU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___23324___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18183___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 0xeU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___20762___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18183___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 0xeU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___21913___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16671___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 0x15U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___16672___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16671___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 0x15U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___24455___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16671___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 0x15U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___19365___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16671___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 0x15U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___21949___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16714___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 0x1dU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___16715___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16714___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 0x1dU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___19404___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16714___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 0x1dU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___24488___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16714___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 0x1dU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___18083___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18082___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 0xdU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___25752___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18082___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 0xdU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___23229___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18082___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 0xdU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___20673___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18082___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 0xdU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___25715___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18039___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 5U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___18040___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18039___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 5U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___23193___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18039___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 5U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___20636___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18039___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 5U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___07980_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16910___DOT___1_)) 
                                              & ((~ 
                                                  (vlSelf->activation[3U] 
                                                   >> 0x1fU)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___22136___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16910___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 0x1fU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___10619_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16910___DOT___1_)) 
                                              & ((~ 
                                                  (vlSelf->activation[2U] 
                                                   >> 0x1fU)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___24660___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16910___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 0x1fU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___07931_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16861___DOT___1_)) 
                                              & ((~ 
                                                  (vlSelf->activation[3U] 
                                                   >> 0x17U)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___22088___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16861___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 0x17U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___10576_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16861___DOT___1_)) 
                                              & ((~ 
                                                  (vlSelf->activation[2U] 
                                                   >> 0x17U)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___24616___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16861___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 0x17U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___09332_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___18279___DOT___1_)) 
                                              & ((~ 
                                                  (vlSelf->activation[3U] 
                                                   >> 0xfU)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___25938___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18279___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 0xfU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___23412___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18279___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 0xfU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___11865_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___18279___DOT___1_)) 
                                              & ((~ 
                                                  (vlSelf->activation[2U] 
                                                   >> 0xfU)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___25895___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18231___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 7U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___09284_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___18231___DOT___1_)) 
                                              & ((~ 
                                                  (vlSelf->activation[3U] 
                                                   >> 7U)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___23366___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18231___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 7U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___20807___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18231___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 7U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___09055_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___17999___DOT___1_)) 
                                              & ((~ 
                                                  (vlSelf->activation[3U] 
                                                   >> 0xcU)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___25678___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17999___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 0xcU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___23155___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17999___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 0xcU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___11623_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___17999___DOT___1_)) 
                                              & ((~ 
                                                  (vlSelf->activation[2U] 
                                                   >> 0xcU)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___17905___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17904___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 0xbU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___25599___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17904___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 0xbU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___23080___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17904___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 0xbU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___20521___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17904___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 0xbU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___19297___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19296___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___19297___DOT___1_)));
    vlSelf->DotControl__DOT___21848___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19297___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 0x14U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___19298___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___19297___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___19296___DOT___1_));
    vlSelf->DotControl__DOT___07668_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___19297___DOT___1_)) 
                                              & ((~ 
                                                  (vlSelf->activation[3U] 
                                                   >> 0x14U)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___24392___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19297___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 0x14U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___21771___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16508___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 0x13U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___16509___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16508___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 0x13U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___24321___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16508___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 0x13U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___19217___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16508___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 0x13U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___25649___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17962___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 4U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___09018_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___17962___DOT___1_)) 
                                              & ((~ 
                                                  (vlSelf->activation[3U] 
                                                   >> 4U)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___23126___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17962___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 4U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___11590_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___17962___DOT___1_)) 
                                              & ((~ 
                                                  (vlSelf->activation[2U] 
                                                   >> 4U)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___19329___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19328___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___19329___DOT___1_)));
    vlSelf->DotControl__DOT___21876___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19329___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 0x1cU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___19330___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___19329___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___19328___DOT___1_));
    vlSelf->DotControl__DOT___07704_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___19329___DOT___1_)) 
                                              & ((~ 
                                                  (vlSelf->activation[3U] 
                                                   >> 0x1cU)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___24420___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19329___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 0x1cU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___19242___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19241___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___19242___DOT___1_)));
    vlSelf->DotControl__DOT___21794___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19242___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 0x1bU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___16538___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19242___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 0x1bU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___19243___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___19242___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___19241___DOT___1_));
    vlSelf->DotControl__DOT___24344___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19242___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 0x1bU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___25575___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17876___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 3U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___17877___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17876___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 3U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___23057___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17876___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 3U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___11518_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___17876___DOT___1_)) 
                                              & ((~ 
                                                  (vlSelf->activation[2U] 
                                                   >> 3U)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___25537___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17814___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 2U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___23015___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17814___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 2U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___08872_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___17814___DOT___1_)) 
                                              & ((~ 
                                                  (vlSelf->activation[3U] 
                                                   >> 2U)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___11475_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___17814___DOT___1_)) 
                                              & ((~ 
                                                  (vlSelf->activation[2U] 
                                                   >> 2U)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___20466___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___08899_) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[2U] 
                                                           >> 0xaU))));
    vlSelf->DotControl__DOT___25552___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___08899_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 0xaU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___23032___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___08899_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 0xaU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___20467___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___08899_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 0xaU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___08901_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___08899_)) 
                                              & ((~ 
                                                  (vlSelf->activation[3U] 
                                                   >> 0xaU)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___21726___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19162___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 0x12U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___19163___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___19162___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___19161___DOT___1_));
    vlSelf->DotControl__DOT___24280___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19162___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 0x12U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___19162___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19161___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___19162___DOT___1_)));
    vlSelf->DotControl__DOT___07522_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___19162___DOT___1_)) 
                                              & ((~ 
                                                  (vlSelf->activation[3U] 
                                                   >> 0x12U)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___21745___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19187___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 0x1aU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___19188___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___19187___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___19186___DOT___1_));
    vlSelf->DotControl__DOT___19187___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19186___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___19187___DOT___1_)));
    vlSelf->DotControl__DOT___24298___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19187___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 0x1aU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___07549_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___19187___DOT___1_)) 
                                              & ((~ 
                                                  (vlSelf->activation[3U] 
                                                   >> 0x1aU)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___17781___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___08835_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 1U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___20426___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___08835_) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[2U] 
                                                           >> 1U))));
    vlSelf->DotControl__DOT___17780___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___08835_) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[3U] 
                                                           >> 1U))));
    vlSelf->DotControl__DOT___20427___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___08835_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 1U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___03779_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___08835_)) 
                                              & ((~ 
                                                  (vlSelf->activation[0U] 
                                                   >> 1U)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___01291_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___08835_)) 
                                              & ((~ 
                                                  (vlSelf->activation[1U] 
                                                   >> 1U)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___17736___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___08791_)) 
                                                     & ((~ 
                                                         vlSelf->activation[3U]) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___20393___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___08791_) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & vlSelf->activation[2U])));
    vlSelf->DotControl__DOT___20394___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___08791_)) 
                                                     & ((~ 
                                                         vlSelf->activation[2U]) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___01245_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___08791_)) 
                                              & ((~ 
                                                  vlSelf->activation[1U]) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___03734_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___08791_)) 
                                              & ((~ 
                                                  vlSelf->activation[0U]) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___17735___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___08791_) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & vlSelf->activation[3U])));
    vlSelf->DotControl__DOT___17800___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___08854_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 9U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___20440___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___08854_) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[2U] 
                                                           >> 9U))));
    vlSelf->DotControl__DOT___03790_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___08854_)) 
                                              & ((~ 
                                                  (vlSelf->activation[0U] 
                                                   >> 9U)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___17799___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___08854_) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[3U] 
                                                           >> 9U))));
    vlSelf->DotControl__DOT___01302_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___08854_)) 
                                              & ((~ 
                                                  (vlSelf->activation[1U] 
                                                   >> 9U)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___20441___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___08854_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 9U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___17760___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___08815_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 8U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___03753_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___08815_)) 
                                              & ((~ 
                                                  (vlSelf->activation[0U] 
                                                   >> 8U)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___20412___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___08815_) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[2U] 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___17759___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___08815_) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[3U] 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___20413___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___08815_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 8U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___01263_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___08815_)) 
                                              & ((~ 
                                                  (vlSelf->activation[1U] 
                                                   >> 8U)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___16414___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___07485_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 0x11U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___12709_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___07485_)) 
                                              & ((~ 
                                                  (vlSelf->activation[1U] 
                                                   >> 0x11U)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___16413___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___07485_) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[3U] 
                                                           >> 0x11U))));
    vlSelf->DotControl__DOT___19135___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___07485_) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[2U] 
                                                           >> 0x11U))));
    vlSelf->DotControl__DOT___24259___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___07485_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 0x11U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___19136___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___07485_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 0x11U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___16369___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___07441_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 0x10U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___19101___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___07441_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 0x10U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___12664_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___07441_)) 
                                              & ((~ 
                                                  (vlSelf->activation[1U] 
                                                   >> 0x10U)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___16368___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___07441_) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[3U] 
                                                           >> 0x10U))));
    vlSelf->DotControl__DOT___24217___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___07441_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 0x10U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___19100___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___07441_) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[2U] 
                                                           >> 0x10U))));
    vlSelf->DotControl__DOT___21713___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___07504_) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 0x19U))));
    vlSelf->DotControl__DOT___16433___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___07504_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 0x19U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___16432___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___07504_) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[3U] 
                                                           >> 0x19U))));
    vlSelf->DotControl__DOT___21714___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___07504_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 0x19U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___19149___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___07504_) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[2U] 
                                                           >> 0x19U))));
    vlSelf->DotControl__DOT___19150___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___07504_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 0x19U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___24268___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___07504_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 0x19U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___16393___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___07465_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 0x18U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___19120___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___07465_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 0x18U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___12681_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___07465_)) 
                                              & ((~ 
                                                  (vlSelf->activation[1U] 
                                                   >> 0x18U)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___16392___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___07465_) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[3U] 
                                                           >> 0x18U))));
    vlSelf->DotControl__DOT___24233___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___07465_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 0x18U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___19119___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___07465_) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[2U] 
                                                           >> 0x18U))));
    vlSelf->DotControl__DOT___14041___DOT___2_ = ((
                                                   (~ 
                                                    ((IData)(vlSelf->op) 
                                                     >> 8U)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)))) 
                                                  & (IData)(vlSelf->DotControl__DOT___05434_));
    vlSelf->DotControl__DOT___14042___DOT___3_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___05434_)) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___14040___DOT___1_)) 
                                                         & (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_)))) 
                                                     | ((IData)(vlSelf->op) 
                                                        >> 8U)));
    vlSelf->DotControl__DOT___14038___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05434_)) 
                                                     | ((IData)(vlSelf->op) 
                                                        >> 8U)));
    vlSelf->DotControl__DOT___16346___DOT___0_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___05434_)) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_)) 
                                                         | ((IData)(vlSelf->op) 
                                                            >> 8U))) 
                                                     & (((~ (IData)(vlSelf->DotControl__DOT___05430_)) 
                                                         | (IData)(vlSelf->DotControl__DOT___05445_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___05432_))));
    vlSelf->DotControl__DOT___14780___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___06077_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___06079_));
    vlSelf->DotControl__DOT___14784___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___06077_) 
                                                  | ((IData)(vlSelf->DotControl__DOT___06070_) 
                                                     & (IData)(vlSelf->DotControl__DOT___06079_)));
    vlSelf->DotControl__DOT___14792___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27105___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___14789___DOT___1_));
    vlSelf->DotControl__DOT___14802___DOT___1_ = (1U 
                                                  ^ 
                                                  (((IData)(vlSelf->DotControl__DOT___14798___DOT___2_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___27271___DOT__IQ)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___27288___DOT__IQ)));
    vlSelf->DotControl__DOT___14810___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___27271___DOT__IQ) 
                                                       & (IData)(vlSelf->DotControl__DOT___27288___DOT__IQ))) 
                                                     & ((~ 
                                                         ((IData)(vlSelf->DotControl__DOT___27271___DOT__IQ) 
                                                          | (IData)(vlSelf->DotControl__DOT___27288___DOT__IQ))) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14798___DOT___2_)))));
    vlSelf->DotControl__DOT___14180___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___05541_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___05543_));
    vlSelf->DotControl__DOT___14183___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___05541_) 
                                                  | ((IData)(vlSelf->DotControl__DOT___05534_) 
                                                     & (IData)(vlSelf->DotControl__DOT___05543_)));
    vlSelf->DotControl__DOT___14192___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27041___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___14189___DOT___1_));
    vlSelf->DotControl__DOT___05564_ = ((IData)(vlSelf->DotControl__DOT___14199___DOT___2_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___14201___DOT___1_));
    vlSelf->DotControl__DOT___14210___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14200___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14201___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14199___DOT___2_)))));
    vlSelf->DotControl__DOT___06734_ = ((IData)(vlSelf->DotControl__DOT___05532_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___06732_));
    vlSelf->DotControl__DOT___06755_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___14166___DOT___1_)) 
                                              & (~ 
                                                 ((IData)(vlSelf->DotControl__DOT___05532_) 
                                                  & (IData)(vlSelf->DotControl__DOT___06732_)))));
    vlSelf->DotControl__DOT___14493___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27073___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___14490___DOT___1_));
    vlSelf->DotControl__DOT___05833_ = ((IData)(vlSelf->DotControl__DOT___14500___DOT___2_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___14502___DOT___1_));
    vlSelf->DotControl__DOT___14511___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14501___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14502___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14500___DOT___2_)))));
    vlSelf->DotControl__DOT___15745___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15698___DOT___1_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___15700___DOT___1_)))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15706___DOT___1_)) 
                                                        | (~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___15698___DOT___1_)) 
                                                            | (~ (IData)(vlSelf->DotControl__DOT___15700___DOT___1_)))))));
    vlSelf->DotControl__DOT___15707___DOT___1_ = (1U 
                                                  ^ 
                                                  (((IData)(vlSelf->DotControl__DOT___15706___DOT___1_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___15698___DOT___1_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___15700___DOT___1_)));
    vlSelf->DotControl__DOT___14482___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___05811_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___05813_));
    vlSelf->DotControl__DOT___14485___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___05811_) 
                                                  | ((IData)(vlSelf->DotControl__DOT___05804_) 
                                                     & (IData)(vlSelf->DotControl__DOT___05813_)));
    vlSelf->DotControl__DOT___07288_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16187___DOT___1_)) 
                                              ^ (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___16193___DOT___1_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___07286_)))));
    vlSelf->DotControl__DOT___16234___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16187___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___07286_)));
    vlSelf->DotControl__DOT___16157___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16112___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___07205_))) 
                                                     & (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___16115___DOT___1_)) 
                                                         & ((~ (IData)(vlSelf->DotControl__DOT___16112___DOT___1_)) 
                                                            | (IData)(vlSelf->DotControl__DOT___07205_))))));
    vlSelf->DotControl__DOT___16116___DOT___1_ = (1U 
                                                  & (1U 
                                                     ^ 
                                                     (((IData)(vlSelf->DotControl__DOT___16112___DOT___1_) 
                                                       ^ (IData)(vlSelf->DotControl__DOT___07205_)) 
                                                      ^ (IData)(vlSelf->DotControl__DOT___16115___DOT___1_))));
    vlSelf->DotControl__DOT___16155___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16150___DOT___2_)) 
                                                       | (IData)(vlSelf->DotControl__DOT___07245_))) 
                                                     ^ 
                                                     (~ (IData)(vlSelf->DotControl__DOT___16154___DOT___1_))));
    vlSelf->DotControl__DOT___07292_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16150___DOT___2_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___16154___DOT___1_))));
    vlSelf->DotControl__DOT___15076___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___06341_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___06343_));
    vlSelf->DotControl__DOT___15079___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___06341_) 
                                                  | ((IData)(vlSelf->DotControl__DOT___06334_) 
                                                     & (IData)(vlSelf->DotControl__DOT___06343_)));
    vlSelf->DotControl__DOT___15088___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27137___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___15085___DOT___1_));
    vlSelf->DotControl__DOT___06364_ = ((IData)(vlSelf->DotControl__DOT___15095___DOT___2_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___15097___DOT___1_));
    vlSelf->DotControl__DOT___15106___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15096___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15097___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___15095___DOT___2_)))));
    vlSelf->DotControl__DOT___15640___DOT___3_ = (1U 
                                                  & (((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___15634___DOT___1_)) 
                                                        ^ (IData)(vlSelf->DotControl__DOT___06740_))) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___15638___DOT___1_))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___15639___DOT___2_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___06743_))));
    vlSelf->DotControl__DOT___15671___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___06743_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___15639___DOT___2_))));
    vlSelf->DotControl__DOT___15915___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15881___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___06980_))) 
                                                     & (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___15884___DOT___1_)) 
                                                         & ((~ (IData)(vlSelf->DotControl__DOT___15881___DOT___1_)) 
                                                            | (IData)(vlSelf->DotControl__DOT___06980_))))));
    vlSelf->DotControl__DOT___15885___DOT___1_ = (1U 
                                                  & (1U 
                                                     ^ 
                                                     (((IData)(vlSelf->DotControl__DOT___15881___DOT___1_) 
                                                       ^ (IData)(vlSelf->DotControl__DOT___06980_)) 
                                                      ^ (IData)(vlSelf->DotControl__DOT___15884___DOT___1_))));
    vlSelf->DotControl__DOT___07022_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___07019_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___15922___DOT___1_))));
    vlSelf->DotControl__DOT___15735___DOT___1_ = (((IData)(vlSelf->DotControl__DOT___15730___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___15731___DOT___1_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___15734___DOT___1_));
    vlSelf->DotControl__DOT___15764___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15730___DOT___1_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___15731___DOT___1_)))) 
                                                     & (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___15734___DOT___1_)) 
                                                         & ((~ (IData)(vlSelf->DotControl__DOT___15731___DOT___1_)) 
                                                            | (~ (IData)(vlSelf->DotControl__DOT___15730___DOT___1_)))))));
    vlSelf->DotControl__DOT___15768___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15767___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___15766___DOT___1_)));
    vlSelf->DotControl__DOT___06909_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___15806___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___15121___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___15805___DOT___2_)))));
    vlSelf->DotControl__DOT___15808___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15806___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15805___DOT___2_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___15121___DOT___1_)))));
    vlSelf->DotControl__DOT___07128_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16031___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___15194___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___16030___DOT___2_)))));
    vlSelf->DotControl__DOT___07131_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16031___DOT___1_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___16030___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___15194___DOT___1_)))));
    vlSelf->DotControl__DOT___07058_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___15958___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___07055_)));
    vlSelf->DotControl__DOT___15963___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15962___DOT___1_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___15958___DOT___1_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___07055_))));
    vlSelf->DotControl__DOT___15999___DOT___3_ = (1U 
                                                  & (((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___15993___DOT___1_)) 
                                                        ^ (IData)(vlSelf->DotControl__DOT___07089_))) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___15997___DOT___1_))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___15998___DOT___2_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___07092_))));
    vlSelf->DotControl__DOT___19965___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19243___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___19330___DOT___1_))));
    vlSelf->DotControl__DOT___23444___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___01245_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___01291_))));
    vlSelf->DotControl__DOT___25972___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___03734_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___03779_))));
    vlSelf->DotControl__DOT___26021___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___03753_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___03790_))));
    vlSelf->DotControl__DOT___23491___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___01263_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___01302_))));
    vlSelf->DotControl__DOT___22170___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___12664_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___12709_))));
    vlSelf->DotControl__DOT___24693___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24217___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24259___DOT___1_))));
    vlSelf->DotControl__DOT___22221___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___12681_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___21714___DOT___1_))));
    vlSelf->DotControl__DOT___24740___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24233___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24268___DOT___1_))));
    vlSelf->DotControl__DOT___21936___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                     & (vlSelf->weight[1U] 
                                                        >> 0x1dU)));
    vlSelf->DotControl__DOT___21900___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                     & (vlSelf->weight[1U] 
                                                        >> 0x15U)));
    vlSelf->DotControl__DOT___14049___DOT___2_ = (1U 
                                                  & ((~ 
                                                      (((~ (IData)(vlSelf->DotControl__DOT___05430_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___05432_)) 
                                                       | (IData)(vlSelf->DotControl__DOT___05445_))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14038___DOT___1_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___05441_))));
    vlSelf->DotControl__DOT___16459___DOT___0_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___05441_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___14038___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___05430_)) 
                                                        | ((IData)(vlSelf->DotControl__DOT___05445_) 
                                                           | (IData)(vlSelf->DotControl__DOT___05432_)))));
    vlSelf->DotControl__DOT___12683_ = (1U & (((~ (
                                                   vlSelf->weight[1U] 
                                                   >> 0x1cU)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[1U] 
                                                   >> 0x18U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___12690_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[1U] 
                                                  >> 0x1eU)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[1U] 
                                                    >> 0x1aU))));
    vlSelf->DotControl__DOT___03735_ = (1U & (((~ (
                                                   vlSelf->weight[0U] 
                                                   >> 4U)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  vlSelf->weight[0U]) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___12665_ = (1U & (((~ (
                                                   vlSelf->weight[1U] 
                                                   >> 0x14U)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[1U] 
                                                   >> 0x10U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___02508_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[0U] 
                                                  >> 0x15U)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[0U] 
                                                    >> 0x11U))));
    vlSelf->DotControl__DOT___03754_ = (1U & (((~ (
                                                   vlSelf->weight[0U] 
                                                   >> 0xcU)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[0U] 
                                                   >> 8U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___12668_ = (1U & (((~ (
                                                   vlSelf->weight[1U] 
                                                   >> 0x17U)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[1U] 
                                                   >> 0x13U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___03744_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[0U] 
                                                  >> 6U)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[0U] 
                                                    >> 2U))));
    vlSelf->DotControl__DOT___02524_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[0U] 
                                                  >> 0x1dU)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[0U] 
                                                    >> 0x19U))));
    vlSelf->DotControl__DOT___12672_ = (1U & (((~ (
                                                   vlSelf->weight[1U] 
                                                   >> 0x16U)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[1U] 
                                                   >> 0x12U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___01254_ = (1U & (((~ (
                                                   vlSelf->weight[1U] 
                                                   >> 6U)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[1U] 
                                                   >> 2U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___02509_ = (1U & (((~ (
                                                   vlSelf->weight[0U] 
                                                   >> 0x16U)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[0U] 
                                                   >> 0x12U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___03757_ = (1U & (((~ (
                                                   vlSelf->weight[0U] 
                                                   >> 0xfU)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[0U] 
                                                   >> 0xbU)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___12685_ = (1U & (((~ (
                                                   vlSelf->weight[1U] 
                                                   >> 0x1fU)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[1U] 
                                                   >> 0x1bU)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___01253_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[1U] 
                                                  >> 5U)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[1U] 
                                                    >> 1U))));
    vlSelf->DotControl__DOT___03761_ = (1U & (((~ (
                                                   vlSelf->weight[0U] 
                                                   >> 0xeU)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[0U] 
                                                   >> 0xaU)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___12671_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[1U] 
                                                  >> 0x15U)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[1U] 
                                                    >> 0x11U))));
    vlSelf->DotControl__DOT___02505_ = (1U & (((~ (
                                                   vlSelf->weight[0U] 
                                                   >> 0x17U)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[0U] 
                                                   >> 0x13U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___01250_ = (1U & (((~ (
                                                   vlSelf->weight[1U] 
                                                   >> 7U)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[1U] 
                                                   >> 3U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___02525_ = (1U & (((~ (
                                                   vlSelf->weight[0U] 
                                                   >> 0x1eU)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[0U] 
                                                   >> 0x1aU)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___12687_ = (1U & (((~ (
                                                   vlSelf->weight[1U] 
                                                   >> 0x1dU)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[1U] 
                                                   >> 0x19U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___03760_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[0U] 
                                                  >> 0xdU)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[0U] 
                                                    >> 9U))));
    vlSelf->DotControl__DOT___01272_ = (1U & (((~ (
                                                   vlSelf->weight[1U] 
                                                   >> 0xeU)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[1U] 
                                                   >> 0xaU)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___02521_ = (1U & (((~ (
                                                   vlSelf->weight[0U] 
                                                   >> 0x1fU)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[0U] 
                                                   >> 0x1bU)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___03743_ = (1U & (((~ (
                                                   vlSelf->weight[0U] 
                                                   >> 6U)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[0U] 
                                                   >> 2U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___12673_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[1U] 
                                                  >> 0x16U)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[1U] 
                                                    >> 0x12U))));
    vlSelf->DotControl__DOT___03739_ = (1U & (((~ (
                                                   vlSelf->weight[0U] 
                                                   >> 7U)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[0U] 
                                                   >> 3U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___12688_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[1U] 
                                                  >> 0x1dU)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[1U] 
                                                    >> 0x19U))));
    vlSelf->DotControl__DOT___03742_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[0U] 
                                                  >> 5U)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[0U] 
                                                    >> 1U))));
    vlSelf->DotControl__DOT___01268_ = (1U & (((~ (
                                                   vlSelf->weight[1U] 
                                                   >> 0xfU)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[1U] 
                                                   >> 0xbU)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___12669_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[1U] 
                                                  >> 0x17U)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[1U] 
                                                    >> 0x13U))));
    vlSelf->DotControl__DOT___12670_ = (1U & (((~ (
                                                   vlSelf->weight[1U] 
                                                   >> 0x15U)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[1U] 
                                                   >> 0x11U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___03736_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[0U] 
                                                  >> 4U)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & vlSelf->weight[0U])));
    vlSelf->DotControl__DOT___08796_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[3U] 
                                                  >> 0xcU)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[3U] 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___12689_ = (1U & (((~ (
                                                   vlSelf->weight[1U] 
                                                   >> 0x1eU)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[1U] 
                                                   >> 0x1aU)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___03741_ = (1U & (((~ (
                                                   vlSelf->weight[0U] 
                                                   >> 5U)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[0U] 
                                                   >> 1U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___03762_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[0U] 
                                                  >> 0xeU)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[0U] 
                                                    >> 0xaU))));
    vlSelf->DotControl__DOT___07446_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[3U] 
                                                  >> 0x1cU)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[3U] 
                                                    >> 0x18U))));
    vlSelf->DotControl__DOT___07450_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[3U] 
                                                  >> 0x1fU)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[3U] 
                                                    >> 0x1bU))));
    vlSelf->DotControl__DOT___07422_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[3U] 
                                                  >> 0x14U)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[3U] 
                                                    >> 0x10U))));
    vlSelf->DotControl__DOT___08772_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[3U] 
                                                  >> 4U)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & vlSelf->weight[3U])));
    vlSelf->DotControl__DOT___08776_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[3U] 
                                                  >> 7U)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[3U] 
                                                    >> 3U))));
    vlSelf->DotControl__DOT___01269_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[1U] 
                                                  >> 0xfU)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[1U] 
                                                    >> 0xbU))));
    vlSelf->DotControl__DOT___12686_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[1U] 
                                                  >> 0x1fU)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[1U] 
                                                    >> 0x1bU))));
    vlSelf->DotControl__DOT___12684_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[1U] 
                                                  >> 0x1cU)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[1U] 
                                                    >> 0x18U))));
    vlSelf->DotControl__DOT___03740_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[0U] 
                                                  >> 7U)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[0U] 
                                                    >> 3U))));
    vlSelf->DotControl__DOT___01246_ = (1U & (((~ (
                                                   vlSelf->weight[1U] 
                                                   >> 4U)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  vlSelf->weight[1U]) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___11420_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[2U] 
                                                  >> 0xcU)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[2U] 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___01265_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[1U] 
                                                  >> 0xcU)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[1U] 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___03759_ = (1U & (((~ (
                                                   vlSelf->weight[0U] 
                                                   >> 0xdU)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[0U] 
                                                   >> 9U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___03758_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[0U] 
                                                  >> 0xfU)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[0U] 
                                                    >> 0xbU))));
    vlSelf->DotControl__DOT___01271_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[1U] 
                                                  >> 0xdU)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[1U] 
                                                    >> 9U))));
    vlSelf->DotControl__DOT___02502_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[0U] 
                                                  >> 0x14U)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[0U] 
                                                    >> 0x10U))));
    vlSelf->DotControl__DOT___01273_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[1U] 
                                                  >> 0xeU)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[1U] 
                                                    >> 0xaU))));
    vlSelf->DotControl__DOT___11424_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[2U] 
                                                  >> 0xfU)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[2U] 
                                                    >> 0xbU))));
    vlSelf->DotControl__DOT___01264_ = (1U & (((~ (
                                                   vlSelf->weight[1U] 
                                                   >> 0xcU)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[1U] 
                                                   >> 8U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___12666_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[1U] 
                                                  >> 0x14U)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[1U] 
                                                    >> 0x10U))));
    vlSelf->DotControl__DOT___07454_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[3U] 
                                                  >> 0x1eU)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[3U] 
                                                    >> 0x1aU))));
    vlSelf->DotControl__DOT___08801_ = (1U & (((~ (
                                                   vlSelf->weight[3U] 
                                                   >> 0xdU)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[3U] 
                                                   >> 9U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___08780_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[3U] 
                                                  >> 6U)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[3U] 
                                                    >> 2U))));
    vlSelf->DotControl__DOT___01251_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[1U] 
                                                  >> 7U)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[1U] 
                                                    >> 3U))));
    vlSelf->DotControl__DOT___11428_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[2U] 
                                                  >> 0xeU)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[2U] 
                                                    >> 0xaU))));
    vlSelf->DotControl__DOT___07427_ = (1U & (((~ (
                                                   vlSelf->weight[3U] 
                                                   >> 0x15U)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[3U] 
                                                   >> 0x11U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___02501_ = (1U & (((~ (
                                                   vlSelf->weight[0U] 
                                                   >> 0x14U)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[0U] 
                                                   >> 0x10U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___02518_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[0U] 
                                                  >> 0x1cU)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[0U] 
                                                    >> 0x18U))));
    vlSelf->DotControl__DOT___01247_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[1U] 
                                                  >> 4U)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & vlSelf->weight[1U])));
    vlSelf->DotControl__DOT___01270_ = (1U & (((~ (
                                                   vlSelf->weight[1U] 
                                                   >> 0xdU)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[1U] 
                                                   >> 9U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___03755_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[0U] 
                                                  >> 0xcU)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[0U] 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___08803_ = (1U & (((~ (
                                                   vlSelf->weight[3U] 
                                                   >> 0xeU)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[3U] 
                                                   >> 0xaU)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___11402_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[2U] 
                                                  >> 7U)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[2U] 
                                                    >> 3U))));
    vlSelf->DotControl__DOT___07429_ = (1U & (((~ (
                                                   vlSelf->weight[3U] 
                                                   >> 0x16U)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[3U] 
                                                   >> 0x12U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___02506_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[0U] 
                                                  >> 0x17U)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[0U] 
                                                    >> 0x13U))));
    vlSelf->DotControl__DOT___10125_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[2U] 
                                                  >> 0x14U)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[2U] 
                                                    >> 0x10U))));
    vlSelf->DotControl__DOT___10144_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[2U] 
                                                  >> 0x1cU)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[2U] 
                                                    >> 0x18U))));
    vlSelf->DotControl__DOT___11398_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[2U] 
                                                  >> 4U)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & vlSelf->weight[2U])));
    vlSelf->DotControl__DOT___02517_ = (1U & (((~ (
                                                   vlSelf->weight[0U] 
                                                   >> 0x1cU)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[0U] 
                                                   >> 0x18U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___07451_ = (1U & (((~ (
                                                   vlSelf->weight[3U] 
                                                   >> 0x1dU)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[3U] 
                                                   >> 0x19U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___08800_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[3U] 
                                                  >> 0xfU)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[3U] 
                                                    >> 0xbU))));
    vlSelf->DotControl__DOT___01255_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[1U] 
                                                  >> 6U)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[1U] 
                                                    >> 2U))));
    vlSelf->DotControl__DOT___08777_ = (1U & (((~ (
                                                   vlSelf->weight[3U] 
                                                   >> 5U)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[3U] 
                                                   >> 1U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___07426_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[3U] 
                                                  >> 0x17U)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[3U] 
                                                    >> 0x13U))));
    vlSelf->DotControl__DOT___02522_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[0U] 
                                                  >> 0x1fU)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[0U] 
                                                    >> 0x1bU))));
    vlSelf->DotControl__DOT___02510_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[0U] 
                                                  >> 0x16U)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[0U] 
                                                    >> 0x12U))));
    vlSelf->DotControl__DOT___11405_ = (1U & (((~ (
                                                   vlSelf->weight[2U] 
                                                   >> 6U)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[2U] 
                                                   >> 2U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___07453_ = (1U & (((~ (
                                                   vlSelf->weight[3U] 
                                                   >> 0x1eU)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[3U] 
                                                   >> 0x1aU)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___11406_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[2U] 
                                                  >> 6U)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[2U] 
                                                    >> 2U))));
    vlSelf->DotControl__DOT___08779_ = (1U & (((~ (
                                                   vlSelf->weight[3U] 
                                                   >> 6U)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[3U] 
                                                   >> 2U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___10152_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[2U] 
                                                  >> 0x1eU)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[2U] 
                                                    >> 0x1aU))));
    vlSelf->DotControl__DOT___10133_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[2U] 
                                                  >> 0x16U)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[2U] 
                                                    >> 0x12U))));
    vlSelf->DotControl__DOT___11425_ = (1U & (((~ (
                                                   vlSelf->weight[2U] 
                                                   >> 0xdU)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[2U] 
                                                   >> 9U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___01252_ = (1U & (((~ (
                                                   vlSelf->weight[1U] 
                                                   >> 5U)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[1U] 
                                                   >> 1U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___08799_ = (1U & (((~ (
                                                   vlSelf->weight[3U] 
                                                   >> 0xfU)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[3U] 
                                                   >> 0xbU)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___07425_ = (1U & (((~ (
                                                   vlSelf->weight[3U] 
                                                   >> 0x17U)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[3U] 
                                                   >> 0x13U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___10148_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[2U] 
                                                  >> 0x1fU)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[2U] 
                                                    >> 0x1bU))));
    vlSelf->DotControl__DOT___10129_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[2U] 
                                                  >> 0x17U)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[2U] 
                                                    >> 0x13U))));
    vlSelf->DotControl__DOT___07452_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[3U] 
                                                  >> 0x1dU)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[3U] 
                                                    >> 0x19U))));
    vlSelf->DotControl__DOT___02526_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[0U] 
                                                  >> 0x1eU)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[0U] 
                                                    >> 0x1aU))));
    vlSelf->DotControl__DOT___08778_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[3U] 
                                                  >> 5U)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[3U] 
                                                    >> 1U))));
    vlSelf->DotControl__DOT___11427_ = (1U & (((~ (
                                                   vlSelf->weight[2U] 
                                                   >> 0xeU)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[2U] 
                                                   >> 0xaU)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___11403_ = (1U & (((~ (
                                                   vlSelf->weight[2U] 
                                                   >> 5U)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[2U] 
                                                   >> 1U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___11426_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[2U] 
                                                  >> 0xdU)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[2U] 
                                                    >> 9U))));
    vlSelf->DotControl__DOT___08804_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[3U] 
                                                  >> 0xeU)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[3U] 
                                                    >> 0xaU))));
    vlSelf->DotControl__DOT___02507_ = (1U & (((~ (
                                                   vlSelf->weight[0U] 
                                                   >> 0x15U)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[0U] 
                                                   >> 0x11U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___07430_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[3U] 
                                                  >> 0x16U)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[3U] 
                                                    >> 0x12U))));
    vlSelf->DotControl__DOT___08802_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[3U] 
                                                  >> 0xdU)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[3U] 
                                                    >> 9U))));
    vlSelf->DotControl__DOT___08795_ = (1U & (((~ (
                                                   vlSelf->weight[3U] 
                                                   >> 0xcU)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[3U] 
                                                   >> 8U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___07445_ = (1U & (((~ (
                                                   vlSelf->weight[3U] 
                                                   >> 0x1cU)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[3U] 
                                                   >> 0x18U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___07428_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[3U] 
                                                  >> 0x15U)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[3U] 
                                                    >> 0x11U))));
    vlSelf->DotControl__DOT___10130_ = (1U & (((~ (
                                                   vlSelf->weight[2U] 
                                                   >> 0x15U)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[2U] 
                                                   >> 0x11U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___08771_ = (1U & (((~ (
                                                   vlSelf->weight[3U] 
                                                   >> 4U)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  vlSelf->weight[3U]) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___07421_ = (1U & (((~ (
                                                   vlSelf->weight[3U] 
                                                   >> 0x14U)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[3U] 
                                                   >> 0x10U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___10149_ = (1U & (((~ (
                                                   vlSelf->weight[2U] 
                                                   >> 0x1dU)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[2U] 
                                                   >> 0x19U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___11404_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[2U] 
                                                  >> 5U)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[2U] 
                                                    >> 1U))));
    vlSelf->DotControl__DOT___11397_ = (1U & (((~ (
                                                   vlSelf->weight[2U] 
                                                   >> 4U)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  vlSelf->weight[2U]) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___02523_ = (1U & (((~ (
                                                   vlSelf->weight[0U] 
                                                   >> 0x1dU)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[0U] 
                                                   >> 0x19U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___07449_ = (1U & (((~ (
                                                   vlSelf->weight[3U] 
                                                   >> 0x1fU)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[3U] 
                                                   >> 0x1bU)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___11419_ = (1U & (((~ (
                                                   vlSelf->weight[2U] 
                                                   >> 0xcU)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[2U] 
                                                   >> 8U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___11401_ = (1U & (((~ (
                                                   vlSelf->weight[2U] 
                                                   >> 7U)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[2U] 
                                                   >> 3U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___08775_ = (1U & (((~ (
                                                   vlSelf->weight[3U] 
                                                   >> 7U)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[3U] 
                                                   >> 3U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___10132_ = (1U & (((~ (
                                                   vlSelf->weight[2U] 
                                                   >> 0x16U)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[2U] 
                                                   >> 0x12U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___10151_ = (1U & (((~ (
                                                   vlSelf->weight[2U] 
                                                   >> 0x1eU)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[2U] 
                                                   >> 0x1aU)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___10131_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[2U] 
                                                  >> 0x15U)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[2U] 
                                                    >> 0x11U))));
    vlSelf->DotControl__DOT___10150_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                               & (vlSelf->weight[2U] 
                                                  >> 0x1dU)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                                                 & (vlSelf->weight[2U] 
                                                    >> 0x19U))));
    vlSelf->DotControl__DOT___11423_ = (1U & (((~ (
                                                   vlSelf->weight[2U] 
                                                   >> 0xfU)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[2U] 
                                                   >> 0xbU)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___10128_ = (1U & (((~ (
                                                   vlSelf->weight[2U] 
                                                   >> 0x17U)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[2U] 
                                                   >> 0x13U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___10147_ = (1U & (((~ (
                                                   vlSelf->weight[2U] 
                                                   >> 0x1fU)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[2U] 
                                                   >> 0x1bU)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___10124_ = (1U & (((~ (
                                                   vlSelf->weight[2U] 
                                                   >> 0x14U)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[2U] 
                                                   >> 0x10U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___10143_ = (1U & (((~ (
                                                   vlSelf->weight[2U] 
                                                   >> 0x1cU)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))) 
                                              | ((~ 
                                                  (vlSelf->weight[2U] 
                                                   >> 0x18U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    vlSelf->DotControl__DOT___14795___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___26976___DOT__IQ))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___14784___DOT___2_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___14792___DOT___1_)))) 
                                                        | (~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                            & ((~ 
                                                                ((~ (IData)(vlSelf->DotControl__DOT___06077_)) 
                                                                 & ((~ (IData)(vlSelf->DotControl__DOT___14780___DOT___1_)) 
                                                                    | (~ (IData)(vlSelf->DotControl__DOT___06070_))))) 
                                                               | (~ 
                                                                  ((~ (IData)(vlSelf->DotControl__DOT___14789___DOT___1_)) 
                                                                   ^ (IData)(vlSelf->DotControl__DOT___27105___DOT__IQ)))))))));
    vlSelf->DotControl__DOT___14797___DOT___1_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___27105___DOT__IQ)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___14789___DOT___1_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14792___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14784___DOT___2_)))));
    vlSelf->DotControl__DOT___14804___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27106___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___14802___DOT___1_));
    vlSelf->DotControl__DOT___14813___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___14810___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___06109_)));
    vlSelf->DotControl__DOT___14822___DOT___2_ = (((IData)(vlSelf->DotControl__DOT___27272___DOT__IQ) 
                                                   & (IData)(vlSelf->DotControl__DOT___27289___DOT__IQ)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14810___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___06109_)));
    vlSelf->DotControl__DOT___14198___DOT___1_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___27041___DOT__IQ)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___14189___DOT___1_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14192___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14183___DOT___2_)))));
    vlSelf->DotControl__DOT___14204___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___27042___DOT__IQ) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___05564_)));
    vlSelf->DotControl__DOT___05575_ = (1U ^ ((IData)(vlSelf->DotControl__DOT___14210___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___05574_)));
    vlSelf->DotControl__DOT___14223___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___05572_) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14210___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___05574_)));
    vlSelf->DotControl__DOT___06736_ = ((IData)(vlSelf->DotControl__DOT___26877___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___06734_));
    vlSelf->DotControl__DOT___14505___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___27074___DOT__IQ) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___05833_)));
    vlSelf->DotControl__DOT___05844_ = (1U ^ ((IData)(vlSelf->DotControl__DOT___14511___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___05843_)));
    vlSelf->DotControl__DOT___14524___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___05841_) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14511___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___05843_)));
    vlSelf->DotControl__DOT___14499___DOT___1_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___27073___DOT__IQ)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___14490___DOT___1_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14493___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14485___DOT___2_)))));
    vlSelf->DotControl__DOT___16262___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16233___DOT___1_)) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___16234___DOT___1_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___16193___DOT___1_))))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___16234___DOT___1_)) 
                                                          | ((~ (IData)(vlSelf->DotControl__DOT___16193___DOT___1_)) 
                                                             | (~ (IData)(vlSelf->DotControl__DOT___16233___DOT___1_))))) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___16231___DOT___2_)))));
    vlSelf->DotControl__DOT___16239___DOT___1_ = (1U 
                                                  & (((IData)(vlSelf->DotControl__DOT___16231___DOT___2_) 
                                                      ^ (IData)(vlSelf->DotControl__DOT___16233___DOT___1_)) 
                                                     ^ 
                                                     (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16193___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___16234___DOT___1_))))));
    vlSelf->DotControl__DOT___16165___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16116___DOT___1_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___16118___DOT___1_)))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___16116___DOT___1_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___16118___DOT___1_)))) 
                                                        | (IData)(vlSelf->DotControl__DOT___07217_))));
    vlSelf->DotControl__DOT___16124___DOT___1_ = (((IData)(vlSelf->DotControl__DOT___16116___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___16118___DOT___1_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___07217_));
    vlSelf->DotControl__DOT___16164___DOT___1_ = (((IData)(vlSelf->DotControl__DOT___16155___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___16157___DOT___1_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___07256_));
    vlSelf->DotControl__DOT___16205___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16155___DOT___1_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___16157___DOT___1_)))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___16155___DOT___1_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___16157___DOT___1_)))) 
                                                        | (IData)(vlSelf->DotControl__DOT___07256_))));
    vlSelf->DotControl__DOT___07293_ = (((~ (IData)(vlSelf->DotControl__DOT___07245_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___16199___DOT___1_))) 
                                        & (IData)(vlSelf->DotControl__DOT___07292_));
    vlSelf->DotControl__DOT___16202___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16199___DOT___1_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___07245_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___07292_))));
    vlSelf->DotControl__DOT___15094___DOT___1_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___27137___DOT__IQ)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___15085___DOT___1_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15088___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___15079___DOT___2_)))));
    vlSelf->DotControl__DOT___06366_ = ((IData)(vlSelf->DotControl__DOT___27138___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___06364_));
    vlSelf->DotControl__DOT___06375_ = ((IData)(vlSelf->DotControl__DOT___15106___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___15109___DOT___1_));
    vlSelf->DotControl__DOT___15119___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___06372_) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___15109___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___15106___DOT___1_)))));
    vlSelf->DotControl__DOT___15647___DOT___1_ = (1U 
                                                  ^ 
                                                  (((IData)(vlSelf->DotControl__DOT___15646___DOT___1_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___15623___DOT___1_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___15640___DOT___3_)));
    vlSelf->DotControl__DOT___15663___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15623___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___15640___DOT___3_)))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___15646___DOT___1_)) 
                                                        & (~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___15623___DOT___1_)) 
                                                            & (~ (IData)(vlSelf->DotControl__DOT___15640___DOT___3_)))))));
    vlSelf->DotControl__DOT___06779_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___15670___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___15671___DOT___1_))));
    vlSelf->DotControl__DOT___15677___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15676___DOT___1_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___15671___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___15670___DOT___1_)))));
    vlSelf->DotControl__DOT___15933___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15885___DOT___1_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___15887___DOT___1_)))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___15885___DOT___1_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___15887___DOT___1_)))) 
                                                        | (IData)(vlSelf->DotControl__DOT___06992_))));
    vlSelf->DotControl__DOT___15893___DOT___1_ = (((IData)(vlSelf->DotControl__DOT___15885___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___15887___DOT___1_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___06992_));
    vlSelf->DotControl__DOT___15925___DOT___1_ = (1U 
                                                  & (((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___15918___DOT___2_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___07019_))) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___15922___DOT___1_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___07022_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___15918___DOT___2_)))));
    vlSelf->DotControl__DOT___07053_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___15918___DOT___2_)) 
                                              | (IData)(vlSelf->DotControl__DOT___07022_)));
    vlSelf->DotControl__DOT___15744___DOT___1_ = (((IData)(vlSelf->DotControl__DOT___15735___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___15737___DOT___1_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___06847_));
    vlSelf->DotControl__DOT___15782___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15735___DOT___1_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___15737___DOT___1_)))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___15735___DOT___1_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___15737___DOT___1_)))) 
                                                        | (IData)(vlSelf->DotControl__DOT___06847_))));
    vlSelf->DotControl__DOT___15774___DOT___1_ = (1U 
                                                  & (((~ 
                                                       ((IData)(vlSelf->DotControl__DOT___15766___DOT___1_) 
                                                        ^ (IData)(vlSelf->DotControl__DOT___15767___DOT___1_))) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___15771___DOT___1_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___06875_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___15768___DOT___2_)))));
    vlSelf->DotControl__DOT___06906_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___15768___DOT___2_)) 
                                              | (IData)(vlSelf->DotControl__DOT___06875_)));
    vlSelf->DotControl__DOT___06913_ = ((~ (IData)(vlSelf->DotControl__DOT___15808___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___06911_));
    vlSelf->DotControl__DOT___16038___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16037___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___07131_)));
    vlSelf->DotControl__DOT___15964___DOT___3_ = (1U 
                                                  & (((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___15958___DOT___1_)) 
                                                        ^ (IData)(vlSelf->DotControl__DOT___07055_))) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___15962___DOT___1_))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___15963___DOT___2_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___07058_))));
    vlSelf->DotControl__DOT___07098_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___15999___DOT___3_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___15963___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___07058_)))));
    vlSelf->DotControl__DOT___07099_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___15999___DOT___3_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___07058_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___15963___DOT___2_)))));
    vlSelf->DotControl__DOT___17912___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                        & (vlSelf->weight[3U] 
                                                           >> 0xbU))));
    vlSelf->DotControl__DOT___16516___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                        & (vlSelf->weight[3U] 
                                                           >> 0x13U))));
    vlSelf->DotControl__DOT___16838___DOT___0_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_))));
    vlSelf->DotControl__DOT___21729___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___12665_) 
                                                  & (IData)(vlSelf->DotControl__DOT___12671_));
    vlSelf->DotControl__DOT___25555___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___03754_) 
                                                  & (IData)(vlSelf->DotControl__DOT___03760_));
    vlSelf->DotControl__DOT___21698___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___12673_) 
                                                  & ((IData)(vlSelf->DotControl__DOT___12671_) 
                                                     | (IData)(vlSelf->DotControl__DOT___12665_)));
    vlSelf->DotControl__DOT___21709___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___12690_) 
                                                  & ((IData)(vlSelf->DotControl__DOT___12688_) 
                                                     | (IData)(vlSelf->DotControl__DOT___12683_)));
    vlSelf->DotControl__DOT___25479___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___03742_) 
                                                  | (IData)(vlSelf->DotControl__DOT___03735_));
    vlSelf->DotControl__DOT___25480___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___03742_) 
                                                  | (IData)(vlSelf->DotControl__DOT___03743_));
    vlSelf->DotControl__DOT___12977_ = (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                         & (IData)(vlSelf->DotControl__DOT___12669_)) 
                                        | ((~ (vlSelf->weight[1U] 
                                               >> 0x16U)) 
                                           & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)));
    vlSelf->DotControl__DOT___21776___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___12669_)));
    vlSelf->DotControl__DOT___25780___DOT___2_ = (((IData)(vlSelf->DotControl__DOT___03736_) 
                                                   | (IData)(vlSelf->DotControl__DOT___03739_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___03742_));
    vlSelf->DotControl__DOT___21749___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ 
                                                        (vlSelf->weight[1U] 
                                                         >> 0x1aU)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                                     | (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                         | (IData)(vlSelf->DotControl__DOT___12689_)))));
    vlSelf->DotControl__DOT___21685___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___12688_) 
                                                  | (IData)(vlSelf->DotControl__DOT___12689_));
    vlSelf->DotControl__DOT___25481___DOT___2_ = (((IData)(vlSelf->DotControl__DOT___03735_) 
                                                   | (IData)(vlSelf->DotControl__DOT___03741_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___03744_));
    vlSelf->DotControl__DOT___25509___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___03743_) 
                                                  | ((IData)(vlSelf->DotControl__DOT___03741_) 
                                                     & (IData)(vlSelf->DotControl__DOT___03736_)));
    vlSelf->DotControl__DOT___25580___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___03736_) 
                                                  | (IData)(vlSelf->DotControl__DOT___03741_));
    vlSelf->DotControl__DOT___25520___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___03762_) 
                                                  & ((IData)(vlSelf->DotControl__DOT___03760_) 
                                                     | (IData)(vlSelf->DotControl__DOT___03754_)));
    vlSelf->DotControl__DOT___01592_ = (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                         & (IData)(vlSelf->DotControl__DOT___01269_)) 
                                        | ((~ (vlSelf->weight[1U] 
                                               >> 0xeU)) 
                                           & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)));
    vlSelf->DotControl__DOT___23143___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___01269_)));
    vlSelf->DotControl__DOT___13020_ = (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                         & (IData)(vlSelf->DotControl__DOT___12686_)) 
                                        | ((~ (vlSelf->weight[1U] 
                                               >> 0x1eU)) 
                                           & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)));
    vlSelf->DotControl__DOT___12757_ = ((IData)(vlSelf->DotControl__DOT___12686_) 
                                        | (IData)(vlSelf->DotControl__DOT___12687_));
    vlSelf->DotControl__DOT___21798___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___12686_)));
    vlSelf->DotControl__DOT___22020___DOT___2_ = (((IData)(vlSelf->DotControl__DOT___12684_) 
                                                   | (IData)(vlSelf->DotControl__DOT___12685_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___12688_));
    vlSelf->DotControl__DOT___21687___DOT___2_ = (((IData)(vlSelf->DotControl__DOT___12684_) 
                                                   & (IData)(vlSelf->DotControl__DOT___12688_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___12689_));
    vlSelf->DotControl__DOT___21684___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___12687_) 
                                                  & (IData)(vlSelf->DotControl__DOT___12684_));
    vlSelf->DotControl__DOT___21800___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___12684_) 
                                                  | (IData)(vlSelf->DotControl__DOT___12687_));
    vlSelf->DotControl__DOT___04039_ = (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                         & (IData)(vlSelf->DotControl__DOT___03740_)) 
                                        | ((~ (vlSelf->weight[0U] 
                                               >> 6U)) 
                                           & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)));
    vlSelf->DotControl__DOT___25541___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___03740_) 
                                                  | (IData)(vlSelf->DotControl__DOT___03741_));
    vlSelf->DotControl__DOT___25579___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___03740_)));
    vlSelf->DotControl__DOT___22956___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___01253_) 
                                                  | (IData)(vlSelf->DotControl__DOT___01246_));
    vlSelf->DotControl__DOT___23018___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___01246_) 
                                                  & (IData)(vlSelf->DotControl__DOT___01253_));
    vlSelf->DotControl__DOT___04082_ = (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                         & (IData)(vlSelf->DotControl__DOT___03758_)) 
                                        | ((~ (vlSelf->weight[0U] 
                                               >> 0xeU)) 
                                           & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)));
    vlSelf->DotControl__DOT___25604___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___03758_)));
    vlSelf->DotControl__DOT___23299___DOT___2_ = (((IData)(vlSelf->DotControl__DOT___01265_) 
                                                   | (IData)(vlSelf->DotControl__DOT___01268_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___01271_));
    vlSelf->DotControl__DOT___23037___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___01268_) 
                                                  & (IData)(vlSelf->DotControl__DOT___01271_));
    vlSelf->DotControl__DOT___22974___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___01271_) 
                                                  | (IData)(vlSelf->DotControl__DOT___01264_));
    vlSelf->DotControl__DOT___23035___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___01264_) 
                                                  & (IData)(vlSelf->DotControl__DOT___01271_));
    vlSelf->DotControl__DOT___21977___DOT___2_ = (((IData)(vlSelf->DotControl__DOT___12666_) 
                                                   | (IData)(vlSelf->DotControl__DOT___12668_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___12671_));
    vlSelf->DotControl__DOT___21667___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___12670_) 
                                                  & (IData)(vlSelf->DotControl__DOT___12666_));
    vlSelf->DotControl__DOT___21669___DOT___2_ = (((IData)(vlSelf->DotControl__DOT___12666_) 
                                                   & (IData)(vlSelf->DotControl__DOT___12671_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___12672_));
    vlSelf->DotControl__DOT___21734___DOT___2_ = ((~ (IData)(vlSelf->DotControl__DOT___12673_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___12666_));
    vlSelf->DotControl__DOT___21728___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___12666_) 
                                                  | (IData)(vlSelf->DotControl__DOT___12670_));
    vlSelf->DotControl__DOT___01550_ = (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                         & (IData)(vlSelf->DotControl__DOT___01251_)) 
                                        | ((~ (vlSelf->weight[1U] 
                                               >> 6U)) 
                                           & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)));
    vlSelf->DotControl__DOT___23062___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___01251_)));
    vlSelf->DotControl__DOT___24283___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___02501_) 
                                                  & (IData)(vlSelf->DotControl__DOT___02508_));
    vlSelf->DotControl__DOT___23257___DOT___2_ = (((IData)(vlSelf->DotControl__DOT___01247_) 
                                                   | (IData)(vlSelf->DotControl__DOT___01250_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___01253_));
    vlSelf->DotControl__DOT___23034___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___01265_) 
                                                  | (IData)(vlSelf->DotControl__DOT___01270_));
    vlSelf->DotControl__DOT___22977___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___01270_) 
                                                  & (IData)(vlSelf->DotControl__DOT___01273_));
    vlSelf->DotControl__DOT___22975___DOT___2_ = (((IData)(vlSelf->DotControl__DOT___01264_) 
                                                   | (IData)(vlSelf->DotControl__DOT___01270_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___01273_));
    vlSelf->DotControl__DOT___22997___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___01272_) 
                                                  | ((IData)(vlSelf->DotControl__DOT___01270_) 
                                                     & (IData)(vlSelf->DotControl__DOT___01265_)));
    vlSelf->DotControl__DOT___25823___DOT___2_ = (((IData)(vlSelf->DotControl__DOT___03755_) 
                                                   | (IData)(vlSelf->DotControl__DOT___03757_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___03760_));
    vlSelf->DotControl__DOT___25497___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___03759_) 
                                                  & (IData)(vlSelf->DotControl__DOT___03755_));
    vlSelf->DotControl__DOT___25499___DOT___2_ = (((IData)(vlSelf->DotControl__DOT___03755_) 
                                                   & (IData)(vlSelf->DotControl__DOT___03760_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___03761_));
    vlSelf->DotControl__DOT___25558___DOT___2_ = ((~ (IData)(vlSelf->DotControl__DOT___03762_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___03755_));
    vlSelf->DotControl__DOT___25554___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___03755_) 
                                                  | (IData)(vlSelf->DotControl__DOT___03759_));
    vlSelf->DotControl__DOT___17849___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ 
                                                        (vlSelf->weight[3U] 
                                                         >> 0xaU)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                                     | (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                         | (IData)(vlSelf->DotControl__DOT___08803_)))));
    vlSelf->DotControl__DOT___16453___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ 
                                                        (vlSelf->weight[3U] 
                                                         >> 0x12U)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                                     | (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                         | (IData)(vlSelf->DotControl__DOT___07429_)))));
    vlSelf->DotControl__DOT___24326___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___02506_)));
    vlSelf->DotControl__DOT___24301___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___02517_) 
                                                  & (IData)(vlSelf->DotControl__DOT___02524_));
    vlSelf->DotControl__DOT___16485___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___07451_) 
                                                  & (IData)(vlSelf->DotControl__DOT___07454_));
    vlSelf->DotControl__DOT___23021___DOT___2_ = ((~ (IData)(vlSelf->DotControl__DOT___01255_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01247_));
    vlSelf->DotControl__DOT___17825___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___08777_) 
                                                  & (IData)(vlSelf->DotControl__DOT___08780_));
    vlSelf->DotControl__DOT___24349___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___02522_)));
    vlSelf->DotControl__DOT___24286___DOT___2_ = ((~ (IData)(vlSelf->DotControl__DOT___02510_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___02502_));
    vlSelf->DotControl__DOT___16480___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ 
                                                        (vlSelf->weight[3U] 
                                                         >> 0x1aU)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                                     | (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                         | (IData)(vlSelf->DotControl__DOT___07453_)))));
    vlSelf->DotControl__DOT___16483___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___07451_) 
                                                  & (IData)(vlSelf->DotControl__DOT___07453_));
    vlSelf->DotControl__DOT___17820___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ 
                                                        (vlSelf->weight[3U] 
                                                         >> 2U)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                                     | (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                         | (IData)(vlSelf->DotControl__DOT___08779_)))));
    vlSelf->DotControl__DOT___17823___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___08777_) 
                                                  & (IData)(vlSelf->DotControl__DOT___08779_));
    vlSelf->DotControl__DOT___20476___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___11425_) 
                                                  & (IData)(vlSelf->DotControl__DOT___11428_));
    vlSelf->DotControl__DOT___22959___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___01252_) 
                                                  & (IData)(vlSelf->DotControl__DOT___01255_));
    vlSelf->DotControl__DOT___22957___DOT___2_ = (((IData)(vlSelf->DotControl__DOT___01246_) 
                                                   | (IData)(vlSelf->DotControl__DOT___01252_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___01255_));
    vlSelf->DotControl__DOT___22987___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___01254_) 
                                                  | ((IData)(vlSelf->DotControl__DOT___01252_) 
                                                     & (IData)(vlSelf->DotControl__DOT___01247_)));
    vlSelf->DotControl__DOT___23017___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___01247_) 
                                                  | (IData)(vlSelf->DotControl__DOT___01252_));
    vlSelf->DotControl__DOT___18063___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___08799_));
    vlSelf->DotControl__DOT___16652___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___07425_));
    vlSelf->DotControl__DOT___16383___DOT___2_ = (((IData)(vlSelf->DotControl__DOT___07446_) 
                                                   & (IData)(vlSelf->DotControl__DOT___07452_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___07453_));
    vlSelf->DotControl__DOT___24304___DOT___2_ = ((~ (IData)(vlSelf->DotControl__DOT___02526_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___02518_));
    vlSelf->DotControl__DOT___17726___DOT___2_ = (((IData)(vlSelf->DotControl__DOT___08772_) 
                                                   & (IData)(vlSelf->DotControl__DOT___08778_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___08779_));
    vlSelf->DotControl__DOT___20471___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ 
                                                        (vlSelf->weight[2U] 
                                                         >> 0xaU)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                                     | (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                         | (IData)(vlSelf->DotControl__DOT___11427_)))));
    vlSelf->DotControl__DOT___20474___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___11425_) 
                                                  & (IData)(vlSelf->DotControl__DOT___11427_));
    vlSelf->DotControl__DOT___20505___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___11398_) 
                                                  | (IData)(vlSelf->DotControl__DOT___11403_));
    vlSelf->DotControl__DOT___20408___DOT___2_ = (((IData)(vlSelf->DotControl__DOT___11420_) 
                                                   & (IData)(vlSelf->DotControl__DOT___11426_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___11427_));
    vlSelf->DotControl__DOT___17853___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___08801_) 
                                                  & (IData)(vlSelf->DotControl__DOT___08804_));
    vlSelf->DotControl__DOT___24230___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___02507_) 
                                                  & (IData)(vlSelf->DotControl__DOT___02510_));
    vlSelf->DotControl__DOT___24282___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___02502_) 
                                                  | (IData)(vlSelf->DotControl__DOT___02507_));
    vlSelf->DotControl__DOT___24229___DOT___2_ = (((IData)(vlSelf->DotControl__DOT___02501_) 
                                                   | (IData)(vlSelf->DotControl__DOT___02507_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___02510_));
    vlSelf->DotControl__DOT___24256___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___02509_) 
                                                  | ((IData)(vlSelf->DotControl__DOT___02507_) 
                                                     & (IData)(vlSelf->DotControl__DOT___02502_)));
    vlSelf->DotControl__DOT___16457___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___07427_) 
                                                  & (IData)(vlSelf->DotControl__DOT___07430_));
    vlSelf->DotControl__DOT___17750___DOT___2_ = (((IData)(vlSelf->DotControl__DOT___08796_) 
                                                   & (IData)(vlSelf->DotControl__DOT___08802_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___08803_));
    vlSelf->DotControl__DOT___18067___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___08801_) 
                                                       | ((IData)(vlSelf->DotControl__DOT___08800_) 
                                                          & (IData)(vlSelf->DotControl__DOT___08795_)))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                        | (~ 
                                                           ((((IData)(vlSelf->DotControl__DOT___08796_) 
                                                              | (IData)(vlSelf->DotControl__DOT___08799_)) 
                                                             | (IData)(vlSelf->DotControl__DOT___08802_)) 
                                                            | (IData)(vlSelf->DotControl__DOT___08803_))))));
    vlSelf->DotControl__DOT___17788___DOT___3_ = ((IData)(vlSelf->DotControl__DOT___08802_) 
                                                  | (IData)(vlSelf->DotControl__DOT___08795_));
    vlSelf->DotControl__DOT___17911___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___08795_) 
                                                  & (IData)(vlSelf->DotControl__DOT___08802_));
    vlSelf->DotControl__DOT___16482___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___07445_) 
                                                  & (IData)(vlSelf->DotControl__DOT___07452_));
    vlSelf->DotControl__DOT___16421___DOT___3_ = ((IData)(vlSelf->DotControl__DOT___07452_) 
                                                  | (IData)(vlSelf->DotControl__DOT___07445_));
    vlSelf->DotControl__DOT___16359___DOT___2_ = (((IData)(vlSelf->DotControl__DOT___07422_) 
                                                   & (IData)(vlSelf->DotControl__DOT___07428_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___07429_));
    vlSelf->DotControl__DOT___19172___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___10130_) 
                                                  & (IData)(vlSelf->DotControl__DOT___10133_));
    vlSelf->DotControl__DOT___17822___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___08771_) 
                                                  & (IData)(vlSelf->DotControl__DOT___08778_));
    vlSelf->DotControl__DOT___17769___DOT___3_ = ((IData)(vlSelf->DotControl__DOT___08778_) 
                                                  | (IData)(vlSelf->DotControl__DOT___08771_));
    vlSelf->DotControl__DOT___16657___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___07427_) 
                                                       | ((IData)(vlSelf->DotControl__DOT___07426_) 
                                                          & (IData)(vlSelf->DotControl__DOT___07421_)))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                        | (~ 
                                                           ((((IData)(vlSelf->DotControl__DOT___07422_) 
                                                              | (IData)(vlSelf->DotControl__DOT___07425_)) 
                                                             | (IData)(vlSelf->DotControl__DOT___07428_)) 
                                                            | (IData)(vlSelf->DotControl__DOT___07429_))))));
    vlSelf->DotControl__DOT___16402___DOT___3_ = ((IData)(vlSelf->DotControl__DOT___07428_) 
                                                  | (IData)(vlSelf->DotControl__DOT___07421_));
    vlSelf->DotControl__DOT___16515___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___07421_) 
                                                  & (IData)(vlSelf->DotControl__DOT___07428_));
    vlSelf->DotControl__DOT___19197___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___10149_) 
                                                  & (IData)(vlSelf->DotControl__DOT___10152_));
    vlSelf->DotControl__DOT___20384___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___11404_) 
                                                  | (IData)(vlSelf->DotControl__DOT___11405_));
    vlSelf->DotControl__DOT___20388___DOT___2_ = (((IData)(vlSelf->DotControl__DOT___11397_) 
                                                   | (IData)(vlSelf->DotControl__DOT___11403_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___11406_));
    vlSelf->DotControl__DOT___20387___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___11397_) 
                                                  | (IData)(vlSelf->DotControl__DOT___11406_));
    vlSelf->DotControl__DOT___20383___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___11404_) 
                                                  | (IData)(vlSelf->DotControl__DOT___11397_));
    vlSelf->DotControl__DOT___24246___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___02523_) 
                                                  & (IData)(vlSelf->DotControl__DOT___02526_));
    vlSelf->DotControl__DOT___24300___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___02518_) 
                                                  | (IData)(vlSelf->DotControl__DOT___02523_));
    vlSelf->DotControl__DOT___24245___DOT___2_ = (((IData)(vlSelf->DotControl__DOT___02517_) 
                                                   | (IData)(vlSelf->DotControl__DOT___02523_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___02526_));
    vlSelf->DotControl__DOT___24265___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___02525_) 
                                                  | ((IData)(vlSelf->DotControl__DOT___02523_) 
                                                     & (IData)(vlSelf->DotControl__DOT___02518_)));
    vlSelf->DotControl__DOT___16699___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___07451_) 
                                                       | ((IData)(vlSelf->DotControl__DOT___07450_) 
                                                          & (IData)(vlSelf->DotControl__DOT___07445_)))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                        | (~ 
                                                           ((((IData)(vlSelf->DotControl__DOT___07446_) 
                                                              | (IData)(vlSelf->DotControl__DOT___07449_)) 
                                                             | (IData)(vlSelf->DotControl__DOT___07452_)) 
                                                            | (IData)(vlSelf->DotControl__DOT___07453_))))));
    vlSelf->DotControl__DOT___16695___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___07449_));
    vlSelf->DotControl__DOT___20473___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___11419_) 
                                                  & (IData)(vlSelf->DotControl__DOT___11426_));
    vlSelf->DotControl__DOT___20434___DOT___3_ = ((IData)(vlSelf->DotControl__DOT___11426_) 
                                                  | (IData)(vlSelf->DotControl__DOT___11419_));
    vlSelf->DotControl__DOT___20502___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___11401_));
    vlSelf->DotControl__DOT___18025___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___08777_) 
                                                       | ((IData)(vlSelf->DotControl__DOT___08776_) 
                                                          & (IData)(vlSelf->DotControl__DOT___08771_)))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                        | (~ 
                                                           ((((IData)(vlSelf->DotControl__DOT___08772_) 
                                                              | (IData)(vlSelf->DotControl__DOT___08775_)) 
                                                             | (IData)(vlSelf->DotControl__DOT___08778_)) 
                                                            | (IData)(vlSelf->DotControl__DOT___08779_))))));
    vlSelf->DotControl__DOT___18020___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___08775_));
    vlSelf->DotControl__DOT___19167___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ 
                                                        (vlSelf->weight[2U] 
                                                         >> 0x12U)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                                     | (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                         | (IData)(vlSelf->DotControl__DOT___10132_)))));
    vlSelf->DotControl__DOT___19170___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___10130_) 
                                                  & (IData)(vlSelf->DotControl__DOT___10132_));
    vlSelf->DotControl__DOT___19192___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ 
                                                        (vlSelf->weight[2U] 
                                                         >> 0x1aU)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                                     | (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                         | (IData)(vlSelf->DotControl__DOT___10151_)))));
    vlSelf->DotControl__DOT___19195___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___10149_) 
                                                  & (IData)(vlSelf->DotControl__DOT___10151_));
    vlSelf->DotControl__DOT___19096___DOT___2_ = (((IData)(vlSelf->DotControl__DOT___10125_) 
                                                   & (IData)(vlSelf->DotControl__DOT___10131_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___10132_));
    vlSelf->DotControl__DOT___19115___DOT___2_ = (((IData)(vlSelf->DotControl__DOT___10144_) 
                                                   & (IData)(vlSelf->DotControl__DOT___10150_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___10151_));
    vlSelf->DotControl__DOT___20659___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___11425_) 
                                                       | ((IData)(vlSelf->DotControl__DOT___11424_) 
                                                          & (IData)(vlSelf->DotControl__DOT___11419_)))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                        | (~ 
                                                           ((((IData)(vlSelf->DotControl__DOT___11420_) 
                                                              | (IData)(vlSelf->DotControl__DOT___11423_)) 
                                                             | (IData)(vlSelf->DotControl__DOT___11426_)) 
                                                            | (IData)(vlSelf->DotControl__DOT___11427_))))));
    vlSelf->DotControl__DOT___20655___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___11423_));
    vlSelf->DotControl__DOT___19349___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___10128_));
    vlSelf->DotControl__DOT___19388___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___10147_));
    vlSelf->DotControl__DOT___19353___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___10130_) 
                                                       | ((IData)(vlSelf->DotControl__DOT___10129_) 
                                                          & (IData)(vlSelf->DotControl__DOT___10124_)))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                        | (~ 
                                                           ((((IData)(vlSelf->DotControl__DOT___10125_) 
                                                              | (IData)(vlSelf->DotControl__DOT___10128_)) 
                                                             | (IData)(vlSelf->DotControl__DOT___10131_)) 
                                                            | (IData)(vlSelf->DotControl__DOT___10132_))))));
    vlSelf->DotControl__DOT___19169___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___10124_) 
                                                  & (IData)(vlSelf->DotControl__DOT___10131_));
    vlSelf->DotControl__DOT___19129___DOT___3_ = ((IData)(vlSelf->DotControl__DOT___10131_) 
                                                  | (IData)(vlSelf->DotControl__DOT___10124_));
    vlSelf->DotControl__DOT___19393___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___10149_) 
                                                       | ((IData)(vlSelf->DotControl__DOT___10148_) 
                                                          & (IData)(vlSelf->DotControl__DOT___10143_)))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                        | (~ 
                                                           ((((IData)(vlSelf->DotControl__DOT___10144_) 
                                                              | (IData)(vlSelf->DotControl__DOT___10147_)) 
                                                             | (IData)(vlSelf->DotControl__DOT___10150_)) 
                                                            | (IData)(vlSelf->DotControl__DOT___10151_))))));
    vlSelf->DotControl__DOT___19194___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___10143_) 
                                                  & (IData)(vlSelf->DotControl__DOT___10150_));
    vlSelf->DotControl__DOT___19143___DOT___3_ = ((IData)(vlSelf->DotControl__DOT___10150_) 
                                                  | (IData)(vlSelf->DotControl__DOT___10143_));
    vlSelf->DotControl__DOT___14808___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___26977___DOT__IQ))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___14797___DOT___1_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___14804___DOT___1_)))) 
                                                        | (~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                            & (~ 
                                                               ((~ (IData)(vlSelf->DotControl__DOT___14797___DOT___1_)) 
                                                                & (~ (IData)(vlSelf->DotControl__DOT___14804___DOT___1_)))))))));
    vlSelf->DotControl__DOT___14809___DOT___2_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___14802___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___27106___DOT__IQ)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14804___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___14797___DOT___1_)))));
    vlSelf->DotControl__DOT___14815___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27107___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___14813___DOT___1_));
    vlSelf->DotControl__DOT___14826___DOT___1_ = (1U 
                                                  ^ 
                                                  (((IData)(vlSelf->DotControl__DOT___14822___DOT___2_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___27273___DOT__IQ)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___27290___DOT__IQ)));
    vlSelf->DotControl__DOT___14833___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___27273___DOT__IQ) 
                                                       & (IData)(vlSelf->DotControl__DOT___27290___DOT__IQ))) 
                                                     & ((~ 
                                                         ((IData)(vlSelf->DotControl__DOT___27273___DOT__IQ) 
                                                          | (IData)(vlSelf->DotControl__DOT___27290___DOT__IQ))) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14822___DOT___2_)))));
    vlSelf->DotControl__DOT___14208___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___26913___DOT__IQ))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___14198___DOT___1_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___14204___DOT___1_)))) 
                                                        | (~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                            & (~ 
                                                               ((~ (IData)(vlSelf->DotControl__DOT___14198___DOT___1_)) 
                                                                & (~ (IData)(vlSelf->DotControl__DOT___14204___DOT___1_)))))))));
    vlSelf->DotControl__DOT___14209___DOT___2_ = (1U 
                                                  & (((IData)(vlSelf->DotControl__DOT___27042___DOT__IQ) 
                                                      & (IData)(vlSelf->DotControl__DOT___05564_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14204___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___14198___DOT___1_)))));
    vlSelf->DotControl__DOT___14216___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27043___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___05575_));
    vlSelf->DotControl__DOT___05586_ = ((IData)(vlSelf->DotControl__DOT___14223___DOT___2_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___14225___DOT___1_));
    vlSelf->DotControl__DOT___14233___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14224___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14225___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14223___DOT___2_)))));
    vlSelf->DotControl__DOT___15630___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27167___DOT__IQ))) 
                                                     & ((~ 
                                                         ((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                                          & ((IData)(vlSelf->DotControl__DOT___06734_) 
                                                             | (IData)(vlSelf->DotControl__DOT___26877___DOT__IQ)))) 
                                                        | (IData)(vlSelf->DotControl__DOT___06736_))));
    vlSelf->DotControl__DOT___14517___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27075___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___05844_));
    vlSelf->DotControl__DOT___05855_ = ((IData)(vlSelf->DotControl__DOT___14524___DOT___2_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___14526___DOT___1_));
    vlSelf->DotControl__DOT___14534___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14525___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14526___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14524___DOT___2_)))));
    vlSelf->DotControl__DOT___14509___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___26945___DOT__IQ))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___14499___DOT___1_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___14505___DOT___1_)))) 
                                                        | (~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                            & (~ 
                                                               ((~ (IData)(vlSelf->DotControl__DOT___14499___DOT___1_)) 
                                                                & (~ (IData)(vlSelf->DotControl__DOT___14505___DOT___1_)))))))));
    vlSelf->DotControl__DOT___14510___DOT___2_ = (1U 
                                                  & (((IData)(vlSelf->DotControl__DOT___27074___DOT__IQ) 
                                                      & (IData)(vlSelf->DotControl__DOT___05833_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14505___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___14499___DOT___1_)))));
    vlSelf->DotControl__DOT___16211___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16164___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___16165___DOT___1_)))) 
                                                     | (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___16147___DOT___2_)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___16164___DOT___1_)) 
                                                            & (~ (IData)(vlSelf->DotControl__DOT___16165___DOT___1_)))))));
    vlSelf->DotControl__DOT___16168___DOT___1_ = (1U 
                                                  ^ 
                                                  (((IData)(vlSelf->DotControl__DOT___16147___DOT___2_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___16164___DOT___1_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___16165___DOT___1_)));
    vlSelf->DotControl__DOT___16204___DOT___1_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___07288_) 
                                                     ^ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___16202___DOT___2_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___07293_))));
    vlSelf->DotControl__DOT___07332_ = (1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16202___DOT___2_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___07288_))) 
                                              | (IData)(vlSelf->DotControl__DOT___07293_)));
    vlSelf->DotControl__DOT___15105___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___15094___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___06366_));
    vlSelf->DotControl__DOT___15112___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27139___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___06375_));
    vlSelf->DotControl__DOT___15123___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___15119___DOT___2_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___06386_)));
    vlSelf->DotControl__DOT___15130___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15805___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15121___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___15119___DOT___2_)))));
    vlSelf->DotControl__DOT___15651___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___15647___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___06755_)));
    vlSelf->DotControl__DOT___06757_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___15647___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___06755_))));
    vlSelf->DotControl__DOT___15708___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___06779_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___15677___DOT___2_))));
    vlSelf->DotControl__DOT___15678___DOT___3_ = (1U 
                                                  & (((~ 
                                                       ((IData)(vlSelf->DotControl__DOT___15670___DOT___1_) 
                                                        ^ (IData)(vlSelf->DotControl__DOT___15671___DOT___1_))) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___15676___DOT___1_))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___15677___DOT___2_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___06779_))));
    vlSelf->DotControl__DOT___15954___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15915___DOT___1_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___15925___DOT___1_)))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___15915___DOT___1_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___15925___DOT___1_)))) 
                                                        | (IData)(vlSelf->DotControl__DOT___07030_))));
    vlSelf->DotControl__DOT___15932___DOT___1_ = (((IData)(vlSelf->DotControl__DOT___15915___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___15925___DOT___1_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___07030_));
    vlSelf->DotControl__DOT___15787___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15744___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___15745___DOT___1_)))) 
                                                     | (~ 
                                                        ((IData)(vlSelf->DotControl__DOT___06832_) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___15744___DOT___1_)) 
                                                            & (~ (IData)(vlSelf->DotControl__DOT___15745___DOT___1_)))))));
    vlSelf->DotControl__DOT___15748___DOT___1_ = (1U 
                                                  ^ 
                                                  (((IData)(vlSelf->DotControl__DOT___15744___DOT___1_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___15745___DOT___1_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___06832_)));
    vlSelf->DotControl__DOT___15781___DOT___1_ = (1U 
                                                  ^ 
                                                  (((IData)(vlSelf->DotControl__DOT___15780___DOT___1_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___15764___DOT___1_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___15774___DOT___1_)));
    vlSelf->DotControl__DOT___15803___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15764___DOT___1_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___15774___DOT___1_)))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15780___DOT___1_)) 
                                                        | (~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___15764___DOT___1_)) 
                                                            | (~ (IData)(vlSelf->DotControl__DOT___15774___DOT___1_)))))));
    vlSelf->DotControl__DOT___15813___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___06911_) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___15808___DOT___1_)) 
                                                          & (IData)(vlSelf->DotControl__DOT___06909_)))) 
                                                     | ((IData)(vlSelf->DotControl__DOT___06913_) 
                                                        & (IData)(vlSelf->DotControl__DOT___06909_))));
    vlSelf->DotControl__DOT___06950_ = ((~ (IData)(vlSelf->DotControl__DOT___06913_)) 
                                        & (IData)(vlSelf->DotControl__DOT___06909_));
    vlSelf->DotControl__DOT___16079___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___07173_) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16038___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___07128_))));
    vlSelf->DotControl__DOT___16080___DOT___2_ = ((~ (IData)(vlSelf->DotControl__DOT___07173_)) 
                                                  & ((IData)(vlSelf->DotControl__DOT___16038___DOT___1_) 
                                                     & (IData)(vlSelf->DotControl__DOT___07128_)));
    vlSelf->DotControl__DOT___16039___DOT___3_ = (1U 
                                                  & (((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___07131_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___07128_))) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___16037___DOT___1_))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___16038___DOT___1_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___07128_))));
    vlSelf->DotControl__DOT___07064_ = ((~ (IData)(vlSelf->DotControl__DOT___15964___DOT___3_)) 
                                        & (IData)(vlSelf->DotControl__DOT___07053_));
    vlSelf->DotControl__DOT___15970___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___07067_) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15964___DOT___3_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___07053_)));
    vlSelf->DotControl__DOT___16007___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___07099_) 
                                                  & (IData)(vlSelf->DotControl__DOT___07103_));
    vlSelf->DotControl__DOT___13069_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                                               & (vlSelf->weight[1U] 
                                                  >> 0x17U)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16838___DOT___0_) 
                                                 & (IData)(vlSelf->DotControl__DOT___12668_))));
    vlSelf->DotControl__DOT___04177_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                                               & (vlSelf->weight[0U] 
                                                  >> 0xfU)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16838___DOT___0_) 
                                                 & (IData)(vlSelf->DotControl__DOT___03757_))));
    vlSelf->DotControl__DOT___07955_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                                               & (vlSelf->weight[3U] 
                                                  >> 0x1fU)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16838___DOT___0_) 
                                                 & (IData)(vlSelf->DotControl__DOT___07449_))));
    vlSelf->DotControl__DOT___09257_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                                               & (vlSelf->weight[3U] 
                                                  >> 7U)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16838___DOT___0_) 
                                                 & (IData)(vlSelf->DotControl__DOT___08775_))));
    vlSelf->DotControl__DOT___07906_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                                               & (vlSelf->weight[3U] 
                                                  >> 0x17U)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16838___DOT___0_) 
                                                 & (IData)(vlSelf->DotControl__DOT___07425_))));
    vlSelf->DotControl__DOT___09306_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                                               & (vlSelf->weight[3U] 
                                                  >> 0xfU)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16838___DOT___0_) 
                                                 & (IData)(vlSelf->DotControl__DOT___08799_))));
    vlSelf->DotControl__DOT___01639_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                                               & (vlSelf->weight[1U] 
                                                  >> 7U)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16838___DOT___0_) 
                                                 & (IData)(vlSelf->DotControl__DOT___01250_))));
    vlSelf->DotControl__DOT___01684_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                                               & (vlSelf->weight[1U] 
                                                  >> 0xfU)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16838___DOT___0_) 
                                                 & (IData)(vlSelf->DotControl__DOT___01268_))));
    vlSelf->DotControl__DOT___13114_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                                               & (vlSelf->weight[1U] 
                                                  >> 0x1fU)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16838___DOT___0_) 
                                                 & (IData)(vlSelf->DotControl__DOT___12685_))));
    vlSelf->DotControl__DOT___04132_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                                               & (vlSelf->weight[0U] 
                                                  >> 7U)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16838___DOT___0_) 
                                                 & (IData)(vlSelf->DotControl__DOT___03739_))));
    vlSelf->DotControl__DOT___02873_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                                               & (vlSelf->weight[0U] 
                                                  >> 0x17U)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16838___DOT___0_) 
                                                 & (IData)(vlSelf->DotControl__DOT___02505_))));
    vlSelf->DotControl__DOT___02917_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                                               & (vlSelf->weight[0U] 
                                                  >> 0x1fU)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16838___DOT___0_) 
                                                 & (IData)(vlSelf->DotControl__DOT___02521_))));
    vlSelf->DotControl__DOT___11803_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                                               & (vlSelf->weight[2U] 
                                                  >> 7U)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16838___DOT___0_) 
                                                 & (IData)(vlSelf->DotControl__DOT___11401_))));
    vlSelf->DotControl__DOT___11844_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                                               & (vlSelf->weight[2U] 
                                                  >> 0xfU)) 
                                              | ((IData)(vlSelf->DotControl__DOT___16838___DOT___0_) 
                                                 & (IData)(vlSelf->DotControl__DOT___11423_))));
    vlSelf->DotControl__DOT___05452_ = (1U & ((~ ((IData)(
                                                          (0x100U 
                                                           != 
                                                           (0x104U 
                                                            & (IData)(vlSelf->op)))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05434_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___05444_)))) 
                                              | (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)));
    vlSelf->DotControl__DOT___21901___DOT___1_ = ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                    | (IData)(vlSelf->DotControl__DOT___21900___DOT___1_))) 
                                                  & (IData)(vlSelf->DotControl__DOT___21776___DOT___1_));
    vlSelf->DotControl__DOT___21900___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___21776___DOT___1_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___21900___DOT___1_))));
    vlSelf->DotControl__DOT___21835___DOT___1_ = ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                    | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                       & (vlSelf->weight[1U] 
                                                          >> 0x14U)))) 
                                                  & (IData)(vlSelf->DotControl__DOT___21776___DOT___1_));
    vlSelf->DotControl__DOT___03751_ = (1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                  | ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                       | vlSelf->weight[0U])) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___03735_))))) 
                                              | (~ 
                                                 (((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                   | ((~ 
                                                       ((IData)(vlSelf->DotControl__DOT___03740_) 
                                                        | ((IData)(vlSelf->DotControl__DOT___03741_) 
                                                           & (IData)(vlSelf->DotControl__DOT___03744_)))) 
                                                      & (~ 
                                                         ((IData)(vlSelf->DotControl__DOT___03743_) 
                                                          & (IData)(vlSelf->DotControl__DOT___25479___DOT___2_))))) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___25481___DOT___2_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___03740_))))));
    vlSelf->DotControl__DOT___25512___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ 
                                                        ((~ 
                                                          (vlSelf->weight[0U] 
                                                           >> 1U)) 
                                                         & (~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)))) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                          & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                             | (IData)(vlSelf->DotControl__DOT___03742_))))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___25481___DOT___2_)) 
                                                          | ((~ (IData)(vlSelf->DotControl__DOT___25509___DOT___2_)) 
                                                             & (IData)(vlSelf->DotControl__DOT___03739_)))) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)))));
    vlSelf->DotControl__DOT___25637___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                     & ((~ 
                                                         ((IData)(vlSelf->DotControl__DOT___03736_) 
                                                          | (IData)(vlSelf->DotControl__DOT___03740_))) 
                                                        | (~ 
                                                           (((~ (IData)(vlSelf->DotControl__DOT___25509___DOT___2_)) 
                                                             | ((~ (IData)(vlSelf->DotControl__DOT___25580___DOT___1_)) 
                                                                & (IData)(vlSelf->DotControl__DOT___03743_))) 
                                                            | (IData)(vlSelf->DotControl__DOT___03739_))))));
    vlSelf->DotControl__DOT___23143___DOT___1_ = ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                    | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                       & (vlSelf->weight[1U] 
                                                          >> 0xcU)))) 
                                                  & (IData)(vlSelf->DotControl__DOT___23143___DOT___2_));
    vlSelf->DotControl__DOT___01511_ = ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                               & (vlSelf->weight[1U] 
                                                  >> 0xdU)))) 
                                        & (IData)(vlSelf->DotControl__DOT___23143___DOT___2_));
    vlSelf->DotControl__DOT___21754___DOT___4_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___21685___DOT___1_)) 
                                                      | ((((IData)(vlSelf->DotControl__DOT___12688_) 
                                                           & (IData)(vlSelf->DotControl__DOT___12685_)) 
                                                          | ((~ (IData)(vlSelf->DotControl__DOT___12685_)) 
                                                             & (IData)(vlSelf->DotControl__DOT___12684_))) 
                                                         & (IData)(vlSelf->DotControl__DOT___12689_))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___12757_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___12684_))));
    vlSelf->DotControl__DOT___21937___DOT___1_ = ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                    | (IData)(vlSelf->DotControl__DOT___21936___DOT___1_))) 
                                                  & (IData)(vlSelf->DotControl__DOT___21798___DOT___1_));
    vlSelf->DotControl__DOT___21936___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___21798___DOT___1_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___21936___DOT___1_))));
    vlSelf->DotControl__DOT___21864___DOT___1_ = ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                    | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                       & (vlSelf->weight[1U] 
                                                          >> 0x1cU)))) 
                                                  & (IData)(vlSelf->DotControl__DOT___21798___DOT___1_));
    vlSelf->DotControl__DOT___22025___DOT___1_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___13020_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___22020___DOT___2_)) 
                                                        | (~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___12690_))))));
    vlSelf->DotControl__DOT___12718_ = (1U & ((~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                    & (vlSelf->weight[1U] 
                                                       >> 0x19U))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___12687_))))) 
                                              & (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___21687___DOT___2_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___21709___DOT___1_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___12686_)))))));
    vlSelf->DotControl__DOT___21691___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                       | ((~ 
                                                           ((~ 
                                                             (vlSelf->weight[1U] 
                                                              >> 0x18U)) 
                                                            | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                                          | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                             & (IData)(vlSelf->DotControl__DOT___12684_))))) 
                                                     | ((~ 
                                                         (((~ (IData)(vlSelf->DotControl__DOT___21687___DOT___2_)) 
                                                           | (IData)(vlSelf->DotControl__DOT___12685_)) 
                                                          & ((~ 
                                                              ((IData)(vlSelf->DotControl__DOT___12685_) 
                                                               & (IData)(vlSelf->DotControl__DOT___21685___DOT___1_))) 
                                                             | (~ 
                                                                ((IData)(vlSelf->DotControl__DOT___12690_) 
                                                                 | (IData)(vlSelf->DotControl__DOT___21684___DOT___1_)))))) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)))));
    vlSelf->DotControl__DOT___21708___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___12689_) 
                                                  | (IData)(vlSelf->DotControl__DOT___21684___DOT___1_));
    vlSelf->DotControl__DOT___21938___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___12757_)) 
                                                        | ((~ 
                                                            ((~ (IData)(vlSelf->DotControl__DOT___21687___DOT___2_)) 
                                                             & ((~ (IData)(vlSelf->DotControl__DOT___21709___DOT___1_)) 
                                                                | (~ (IData)(vlSelf->DotControl__DOT___21800___DOT___1_))))) 
                                                           & (IData)(vlSelf->DotControl__DOT___12686_)))));
    vlSelf->DotControl__DOT___12809_ = (1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___21798___DOT___1_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                        & (vlSelf->weight[1U] 
                                                           >> 0x1bU))))) 
                                              | (~ 
                                                 ((~ 
                                                   ((((IData)(vlSelf->DotControl__DOT___12688_) 
                                                      & (IData)(vlSelf->DotControl__DOT___12686_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___12690_)) 
                                                    | (IData)(vlSelf->DotControl__DOT___12683_))) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___21800___DOT___1_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                        | (~ 
                                                           (((IData)(vlSelf->DotControl__DOT___12686_) 
                                                             | (IData)(vlSelf->DotControl__DOT___12688_)) 
                                                            | (IData)(vlSelf->DotControl__DOT___12689_)))))))));
    vlSelf->DotControl__DOT___25785___DOT___1_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___04039_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___25780___DOT___2_)) 
                                                        | (~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___03744_))))));
    vlSelf->DotControl__DOT___25703___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___25541___DOT___1_)))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___25481___DOT___2_)) 
                                                          | ((~ (IData)(vlSelf->DotControl__DOT___25509___DOT___2_)) 
                                                             & (~ 
                                                                ((IData)(vlSelf->DotControl__DOT___03735_) 
                                                                 & (IData)(vlSelf->DotControl__DOT___03742_)))))) 
                                                        | (IData)(vlSelf->DotControl__DOT___03739_))));
    vlSelf->DotControl__DOT___25702___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___25541___DOT___1_)) 
                                                        | ((~ 
                                                            ((~ 
                                                              (((IData)(vlSelf->DotControl__DOT___03736_) 
                                                                & (IData)(vlSelf->DotControl__DOT___03742_)) 
                                                               & (IData)(vlSelf->DotControl__DOT___03743_))) 
                                                             & ((~ 
                                                                 ((IData)(vlSelf->DotControl__DOT___03744_) 
                                                                  & (IData)(vlSelf->DotControl__DOT___25479___DOT___2_))) 
                                                                | (~ (IData)(vlSelf->DotControl__DOT___25580___DOT___1_))))) 
                                                           & (IData)(vlSelf->DotControl__DOT___03740_)))));
    vlSelf->DotControl__DOT___25544___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                       & (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                           & (IData)(vlSelf->DotControl__DOT___03744_)) 
                                                          | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                                             & (vlSelf->weight[0U] 
                                                                >> 2U))))) 
                                                     & ((~ 
                                                         (((~ (IData)(vlSelf->DotControl__DOT___25480___DOT___1_)) 
                                                           | ((((IData)(vlSelf->DotControl__DOT___03742_) 
                                                                & (IData)(vlSelf->DotControl__DOT___03739_)) 
                                                               | ((~ (IData)(vlSelf->DotControl__DOT___03739_)) 
                                                                  & (IData)(vlSelf->DotControl__DOT___03736_))) 
                                                              & (IData)(vlSelf->DotControl__DOT___03743_))) 
                                                          | ((~ (IData)(vlSelf->DotControl__DOT___25541___DOT___1_)) 
                                                             & (IData)(vlSelf->DotControl__DOT___03736_)))) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)))));
    vlSelf->DotControl__DOT___03965_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                              & (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___25579___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                     & (vlSelf->weight[0U] 
                                                        >> 5U))))));
    vlSelf->DotControl__DOT___25636___DOT___1_ = ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                    | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                       & (vlSelf->weight[0U] 
                                                          >> 4U)))) 
                                                  & (IData)(vlSelf->DotControl__DOT___25579___DOT___1_));
    vlSelf->DotControl__DOT___25585___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___25579___DOT___1_)) 
                                                          | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                             & (vlSelf->weight[0U] 
                                                                >> 3U))))) 
                                                     | ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___25580___DOT___1_)) 
                                                          | ((~ 
                                                              ((((IData)(vlSelf->DotControl__DOT___03742_) 
                                                                 & (IData)(vlSelf->DotControl__DOT___03740_)) 
                                                                | (IData)(vlSelf->DotControl__DOT___03744_)) 
                                                               | (IData)(vlSelf->DotControl__DOT___03735_))) 
                                                             | ((~ (IData)(vlSelf->DotControl__DOT___25480___DOT___1_)) 
                                                                & (IData)(vlSelf->DotControl__DOT___03739_))))) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)))));
    vlSelf->DotControl__DOT___04002_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                              & (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___25604___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                     & (vlSelf->weight[0U] 
                                                        >> 0xdU))))));
    vlSelf->DotControl__DOT___25666___DOT___1_ = ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                    | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                       & (vlSelf->weight[0U] 
                                                          >> 0xcU)))) 
                                                  & (IData)(vlSelf->DotControl__DOT___25604___DOT___1_));
    vlSelf->DotControl__DOT___23304___DOT___1_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___01592_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___23299___DOT___2_)) 
                                                        | (~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___01273_))))));
    vlSelf->DotControl__DOT___01385_ = (1U & (((~ (
                                                   (~ 
                                                    (((IData)(vlSelf->DotControl__DOT___01265_) 
                                                      & (IData)(vlSelf->DotControl__DOT___01268_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___01272_))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___23035___DOT___1_)) 
                                                      & ((((IData)(vlSelf->DotControl__DOT___01269_) 
                                                           & (IData)(vlSelf->DotControl__DOT___01273_)) 
                                                          | ((~ (IData)(vlSelf->DotControl__DOT___01273_)) 
                                                             & (IData)(vlSelf->DotControl__DOT___01264_))) 
                                                         | (IData)(vlSelf->DotControl__DOT___01271_))))) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_))) 
                                              | ((IData)(vlSelf->DotControl__DOT___16459___DOT___0_) 
                                                 & (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___01268_)) 
                                                    | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                                       & (vlSelf->weight[1U] 
                                                          >> 0xbU))))));
    vlSelf->DotControl__DOT___21982___DOT___1_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___12977_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___21977___DOT___2_)) 
                                                        | (~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___12673_))))));
    vlSelf->DotControl__DOT___21697___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___12672_) 
                                                  | (IData)(vlSelf->DotControl__DOT___21667___DOT___1_));
    vlSelf->DotControl__DOT___21672___DOT___1_ = (1U 
                                                  & ((~ 
                                                      (((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                        & ((~ 
                                                            ((IData)(vlSelf->DotControl__DOT___12668_) 
                                                             & ((IData)(vlSelf->DotControl__DOT___12671_) 
                                                                | (IData)(vlSelf->DotControl__DOT___12672_)))) 
                                                           | (~ 
                                                              ((IData)(vlSelf->DotControl__DOT___12673_) 
                                                               | (IData)(vlSelf->DotControl__DOT___21667___DOT___1_))))) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___21669___DOT___2_)) 
                                                          | (IData)(vlSelf->DotControl__DOT___12668_)))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                        | (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___12665_)) 
                                                           | ((~ 
                                                               (vlSelf->weight[1U] 
                                                                >> 0x10U)) 
                                                              & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    vlSelf->DotControl__DOT___12707_ = (1U & ((~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                    & (vlSelf->weight[1U] 
                                                       >> 0x11U))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___12670_))))) 
                                              & (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___21669___DOT___2_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___21698___DOT___1_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___12669_)))))));
    vlSelf->DotControl__DOT___21737___DOT___2_ = (1U 
                                                  & ((~ 
                                                      (((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                        | ((((IData)(vlSelf->DotControl__DOT___12670_) 
                                                             & (IData)(vlSelf->DotControl__DOT___12673_)) 
                                                            | (IData)(vlSelf->DotControl__DOT___21734___DOT___2_)) 
                                                           & (IData)(vlSelf->DotControl__DOT___12669_))) 
                                                       | ((~ 
                                                           ((IData)(vlSelf->DotControl__DOT___21729___DOT___1_) 
                                                            & (IData)(vlSelf->DotControl__DOT___12673_))) 
                                                          & (~ 
                                                             ((IData)(vlSelf->DotControl__DOT___12669_) 
                                                              | ((IData)(vlSelf->DotControl__DOT___12670_) 
                                                                 & (IData)(vlSelf->DotControl__DOT___12672_))))))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                        & (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___12672_)) 
                                                           | ((~ 
                                                               (vlSelf->weight[1U] 
                                                                >> 0x12U)) 
                                                              & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    vlSelf->DotControl__DOT___21902___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->DotControl__DOT___12669_) 
                                                          | (IData)(vlSelf->DotControl__DOT___12670_))) 
                                                        | ((~ 
                                                            ((~ (IData)(vlSelf->DotControl__DOT___21669___DOT___2_)) 
                                                             & ((~ (IData)(vlSelf->DotControl__DOT___21698___DOT___1_)) 
                                                                | (~ (IData)(vlSelf->DotControl__DOT___21728___DOT___1_))))) 
                                                           & (IData)(vlSelf->DotControl__DOT___12669_)))));
    vlSelf->DotControl__DOT___21781___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                       & ((~ 
                                                           ((~ 
                                                             (vlSelf->weight[1U] 
                                                              >> 0x13U)) 
                                                            | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___21776___DOT___1_))))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___21728___DOT___1_)) 
                                                          | ((~ 
                                                              (((IData)(vlSelf->DotControl__DOT___12665_) 
                                                                | (IData)(vlSelf->DotControl__DOT___12669_)) 
                                                               | (IData)(vlSelf->DotControl__DOT___12673_))) 
                                                             | ((((IData)(vlSelf->DotControl__DOT___12668_) 
                                                                  & (IData)(vlSelf->DotControl__DOT___12673_)) 
                                                                 | (IData)(vlSelf->DotControl__DOT___21734___DOT___2_)) 
                                                                & (IData)(vlSelf->DotControl__DOT___12670_))))) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)))));
    vlSelf->DotControl__DOT___23114___DOT___1_ = ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                    | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                       & (vlSelf->weight[1U] 
                                                          >> 4U)))) 
                                                  & (IData)(vlSelf->DotControl__DOT___23062___DOT___1_));
    vlSelf->DotControl__DOT___01477_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                              & (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___23062___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                     & (vlSelf->weight[1U] 
                                                        >> 5U))))));
    vlSelf->DotControl__DOT___23262___DOT___1_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___01550_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___23257___DOT___2_)) 
                                                        | (~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___01255_))))));
    vlSelf->DotControl__DOT___23218___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___23037___DOT___1_)))) 
                                                     | ((~ 
                                                         ((~ 
                                                           (((IData)(vlSelf->DotControl__DOT___01265_) 
                                                             & (IData)(vlSelf->DotControl__DOT___01271_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___01272_))) 
                                                          & ((~ 
                                                              ((IData)(vlSelf->DotControl__DOT___01273_) 
                                                               & (IData)(vlSelf->DotControl__DOT___22974___DOT___2_))) 
                                                             | (~ (IData)(vlSelf->DotControl__DOT___23034___DOT___1_))))) 
                                                        & (IData)(vlSelf->DotControl__DOT___01269_))));
    vlSelf->DotControl__DOT___23043___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                       | ((~ 
                                                           ((~ 
                                                             (vlSelf->weight[1U] 
                                                              >> 0xaU)) 
                                                            | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                                          | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                             & (IData)(vlSelf->DotControl__DOT___01273_))))) 
                                                     | ((~ 
                                                         (((~ 
                                                            ((IData)(vlSelf->DotControl__DOT___23035___DOT___1_) 
                                                             & (IData)(vlSelf->DotControl__DOT___01273_))) 
                                                           & (~ 
                                                              ((IData)(vlSelf->DotControl__DOT___01269_) 
                                                               | ((IData)(vlSelf->DotControl__DOT___01270_) 
                                                                  & (IData)(vlSelf->DotControl__DOT___01272_))))) 
                                                          | (((IData)(vlSelf->DotControl__DOT___22977___DOT___1_) 
                                                              | ((~ (IData)(vlSelf->DotControl__DOT___01273_)) 
                                                                 & (IData)(vlSelf->DotControl__DOT___01265_))) 
                                                             & (IData)(vlSelf->DotControl__DOT___01269_)))) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)))));
    vlSelf->DotControl__DOT___01279_ = (1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                  | ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                       | (vlSelf->weight[1U] 
                                                          >> 8U))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___01264_))))) 
                                              | (~ 
                                                 (((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                   | ((~ 
                                                       ((IData)(vlSelf->DotControl__DOT___01269_) 
                                                        | (IData)(vlSelf->DotControl__DOT___22977___DOT___1_))) 
                                                      & (~ 
                                                         ((IData)(vlSelf->DotControl__DOT___01272_) 
                                                          & (IData)(vlSelf->DotControl__DOT___22974___DOT___2_))))) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___22975___DOT___2_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___01269_))))));
    vlSelf->DotControl__DOT___23001___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                       | ((~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                            | (IData)(vlSelf->DotControl__DOT___01270_))) 
                                                          | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                             & (vlSelf->weight[1U] 
                                                                >> 9U))))) 
                                                     | ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___22975___DOT___2_)) 
                                                          | ((~ (IData)(vlSelf->DotControl__DOT___22997___DOT___2_)) 
                                                             & (IData)(vlSelf->DotControl__DOT___01268_)))) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)))));
    vlSelf->DotControl__DOT___23219___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23037___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                        & ((~ 
                                                            ((~ (IData)(vlSelf->DotControl__DOT___22975___DOT___2_)) 
                                                             | ((~ (IData)(vlSelf->DotControl__DOT___22997___DOT___2_)) 
                                                                & (~ (IData)(vlSelf->DotControl__DOT___23035___DOT___1_))))) 
                                                           | (IData)(vlSelf->DotControl__DOT___01268_)))));
    vlSelf->DotControl__DOT___23144___DOT___2_ = ((~ 
                                                   ((IData)(vlSelf->DotControl__DOT___01269_) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___22997___DOT___2_)) 
                                                       | (~ 
                                                          ((IData)(vlSelf->DotControl__DOT___23034___DOT___1_) 
                                                           | (IData)(vlSelf->DotControl__DOT___01273_)))))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                     & ((IData)(vlSelf->DotControl__DOT___01269_) 
                                                        | (IData)(vlSelf->DotControl__DOT___01264_))));
    vlSelf->DotControl__DOT___25828___DOT___1_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___04082_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___25823___DOT___2_)) 
                                                        | (~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___03762_))))));
    vlSelf->DotControl__DOT___25519___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___03761_) 
                                                  | (IData)(vlSelf->DotControl__DOT___25497___DOT___1_));
    vlSelf->DotControl__DOT___25502___DOT___1_ = (1U 
                                                  & ((~ 
                                                      (((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                        & ((~ 
                                                            ((IData)(vlSelf->DotControl__DOT___03757_) 
                                                             & ((IData)(vlSelf->DotControl__DOT___03760_) 
                                                                | (IData)(vlSelf->DotControl__DOT___03761_)))) 
                                                           | (~ 
                                                              ((IData)(vlSelf->DotControl__DOT___03762_) 
                                                               | (IData)(vlSelf->DotControl__DOT___25497___DOT___1_))))) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___25499___DOT___2_)) 
                                                          | (IData)(vlSelf->DotControl__DOT___03757_)))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                        | (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___03754_)) 
                                                           | ((~ 
                                                               (vlSelf->weight[0U] 
                                                                >> 8U)) 
                                                              & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    vlSelf->DotControl__DOT___03788_ = (1U & ((~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                    & (vlSelf->weight[0U] 
                                                       >> 9U))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___03759_))))) 
                                              & (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___25499___DOT___2_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___25520___DOT___1_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___03758_)))))));
    vlSelf->DotControl__DOT___25561___DOT___2_ = (1U 
                                                  & ((~ 
                                                      (((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                        | ((((IData)(vlSelf->DotControl__DOT___03759_) 
                                                             & (IData)(vlSelf->DotControl__DOT___03762_)) 
                                                            | (IData)(vlSelf->DotControl__DOT___25558___DOT___2_)) 
                                                           & (IData)(vlSelf->DotControl__DOT___03758_))) 
                                                       | ((~ 
                                                           ((IData)(vlSelf->DotControl__DOT___25555___DOT___1_) 
                                                            & (IData)(vlSelf->DotControl__DOT___03762_))) 
                                                          & (~ 
                                                             ((IData)(vlSelf->DotControl__DOT___03758_) 
                                                              | ((IData)(vlSelf->DotControl__DOT___03759_) 
                                                                 & (IData)(vlSelf->DotControl__DOT___03761_))))))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                        & (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___03761_)) 
                                                           | ((~ 
                                                               (vlSelf->weight[0U] 
                                                                >> 0xaU)) 
                                                              & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    vlSelf->DotControl__DOT___25739___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                       & ((IData)(vlSelf->DotControl__DOT___03758_) 
                                                          | (IData)(vlSelf->DotControl__DOT___03759_)))) 
                                                     | ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___25499___DOT___2_)) 
                                                          & ((~ (IData)(vlSelf->DotControl__DOT___25520___DOT___1_)) 
                                                             | (~ (IData)(vlSelf->DotControl__DOT___25554___DOT___1_))))) 
                                                        & (IData)(vlSelf->DotControl__DOT___03758_))));
    vlSelf->DotControl__DOT___25609___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                       & ((~ 
                                                           ((~ 
                                                             (vlSelf->weight[0U] 
                                                              >> 0xbU)) 
                                                            | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___25604___DOT___1_))))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___25554___DOT___1_)) 
                                                          | ((~ 
                                                              (((IData)(vlSelf->DotControl__DOT___03754_) 
                                                                | (IData)(vlSelf->DotControl__DOT___03758_)) 
                                                               | (IData)(vlSelf->DotControl__DOT___03762_))) 
                                                             | ((((IData)(vlSelf->DotControl__DOT___03757_) 
                                                                  & (IData)(vlSelf->DotControl__DOT___03762_)) 
                                                                 | (IData)(vlSelf->DotControl__DOT___25558___DOT___2_)) 
                                                                & (IData)(vlSelf->DotControl__DOT___03759_))))) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)))));
    vlSelf->DotControl__DOT___24380___DOT___1_ = ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                    | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                       & (vlSelf->weight[0U] 
                                                          >> 0x14U)))) 
                                                  & (IData)(vlSelf->DotControl__DOT___24326___DOT___1_));
    vlSelf->DotControl__DOT___24518___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___24326___DOT___1_)) 
                                                          | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                             & (vlSelf->weight[0U] 
                                                                >> 0x16U))))) 
                                                     | (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                         | ((~ 
                                                             (((IData)(vlSelf->DotControl__DOT___02501_) 
                                                               & (IData)(vlSelf->DotControl__DOT___02506_)) 
                                                              & (IData)(vlSelf->DotControl__DOT___02507_))) 
                                                            & (IData)(vlSelf->DotControl__DOT___02510_))))));
    vlSelf->DotControl__DOT___24445___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                     & (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___24326___DOT___1_)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                            & (vlSelf->weight[0U] 
                                                               >> 0x15U))))));
    vlSelf->DotControl__DOT___24408___DOT___1_ = ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                    | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                       & (vlSelf->weight[0U] 
                                                          >> 0x1cU)))) 
                                                  & (IData)(vlSelf->DotControl__DOT___24349___DOT___1_));
    vlSelf->DotControl__DOT___24556___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___24349___DOT___1_)) 
                                                          | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                             & (vlSelf->weight[0U] 
                                                                >> 0x1eU))))) 
                                                     | (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                         | ((~ 
                                                             (((IData)(vlSelf->DotControl__DOT___02517_) 
                                                               & (IData)(vlSelf->DotControl__DOT___02522_)) 
                                                              & (IData)(vlSelf->DotControl__DOT___02523_))) 
                                                            & (IData)(vlSelf->DotControl__DOT___02526_))))));
    vlSelf->DotControl__DOT___24478___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                     & (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___24349___DOT___1_)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                            & (vlSelf->weight[0U] 
                                                               >> 0x1dU))))));
    vlSelf->DotControl__DOT___16547___DOT___2_ = ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                   & ((~ 
                                                       ((IData)(vlSelf->DotControl__DOT___07449_) 
                                                        | (IData)(vlSelf->DotControl__DOT___16483___DOT___1_))) 
                                                      | (((IData)(vlSelf->DotControl__DOT___07452_) 
                                                          & (IData)(vlSelf->DotControl__DOT___07454_)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___07454_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___07445_))))) 
                                                  & ((IData)(vlSelf->DotControl__DOT___07446_) 
                                                     | (IData)(vlSelf->DotControl__DOT___07451_)));
    vlSelf->DotControl__DOT___17886___DOT___2_ = ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                   & ((~ 
                                                       ((IData)(vlSelf->DotControl__DOT___08775_) 
                                                        | (IData)(vlSelf->DotControl__DOT___17823___DOT___1_))) 
                                                      | (((IData)(vlSelf->DotControl__DOT___08778_) 
                                                          & (IData)(vlSelf->DotControl__DOT___08780_)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___08780_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___08771_))))) 
                                                  & ((IData)(vlSelf->DotControl__DOT___08772_) 
                                                     | (IData)(vlSelf->DotControl__DOT___08777_)));
    vlSelf->DotControl__DOT___23024___DOT___2_ = (1U 
                                                  & ((~ 
                                                      (((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                        | (((IData)(vlSelf->DotControl__DOT___22959___DOT___1_) 
                                                            | (IData)(vlSelf->DotControl__DOT___23021___DOT___2_)) 
                                                           & (IData)(vlSelf->DotControl__DOT___01251_))) 
                                                       | ((~ 
                                                           ((IData)(vlSelf->DotControl__DOT___23018___DOT___1_) 
                                                            & (IData)(vlSelf->DotControl__DOT___01255_))) 
                                                          & (~ 
                                                             ((IData)(vlSelf->DotControl__DOT___01251_) 
                                                              | ((IData)(vlSelf->DotControl__DOT___01252_) 
                                                                 & (IData)(vlSelf->DotControl__DOT___01254_))))))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                        & (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___01254_)) 
                                                           | ((~ 
                                                               (vlSelf->weight[1U] 
                                                                >> 2U)) 
                                                              & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    vlSelf->DotControl__DOT___01261_ = (1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                  | ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                       | vlSelf->weight[1U])) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___01246_))))) 
                                              | (~ 
                                                 (((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                   | ((~ 
                                                       ((IData)(vlSelf->DotControl__DOT___01251_) 
                                                        | (IData)(vlSelf->DotControl__DOT___22959___DOT___1_))) 
                                                      & (~ 
                                                         ((IData)(vlSelf->DotControl__DOT___01254_) 
                                                          & (IData)(vlSelf->DotControl__DOT___22956___DOT___2_))))) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___22957___DOT___2_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___01251_))))));
    vlSelf->DotControl__DOT___23181___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                       | ((IData)(vlSelf->DotControl__DOT___01250_) 
                                                          & (IData)(vlSelf->DotControl__DOT___01253_)))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___22957___DOT___2_)) 
                                                          | ((~ (IData)(vlSelf->DotControl__DOT___22987___DOT___2_)) 
                                                             & (~ (IData)(vlSelf->DotControl__DOT___23018___DOT___1_))))) 
                                                        | (IData)(vlSelf->DotControl__DOT___01250_))));
    vlSelf->DotControl__DOT___22990___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                         & (IData)(vlSelf->DotControl__DOT___01252_))) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                          & ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                             | (vlSelf->weight[1U] 
                                                                >> 1U))))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___22957___DOT___2_)) 
                                                          | ((~ (IData)(vlSelf->DotControl__DOT___22987___DOT___2_)) 
                                                             & (IData)(vlSelf->DotControl__DOT___01250_)))) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)))));
    vlSelf->DotControl__DOT___23180___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                       & ((IData)(vlSelf->DotControl__DOT___01251_) 
                                                          | (IData)(vlSelf->DotControl__DOT___01252_)))) 
                                                     | ((~ 
                                                         ((~ 
                                                           (((IData)(vlSelf->DotControl__DOT___01247_) 
                                                             & (IData)(vlSelf->DotControl__DOT___01253_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___01254_))) 
                                                          & ((~ 
                                                              ((IData)(vlSelf->DotControl__DOT___01255_) 
                                                               & (IData)(vlSelf->DotControl__DOT___22956___DOT___2_))) 
                                                             | (~ (IData)(vlSelf->DotControl__DOT___23017___DOT___1_))))) 
                                                        & (IData)(vlSelf->DotControl__DOT___01251_))));
    vlSelf->DotControl__DOT___23115___DOT___2_ = ((~ 
                                                   ((IData)(vlSelf->DotControl__DOT___01251_) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___22987___DOT___2_)) 
                                                       | (~ 
                                                          ((IData)(vlSelf->DotControl__DOT___23017___DOT___1_) 
                                                           | (IData)(vlSelf->DotControl__DOT___01255_)))))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                     & ((IData)(vlSelf->DotControl__DOT___01251_) 
                                                        | (IData)(vlSelf->DotControl__DOT___01246_))));
    vlSelf->DotControl__DOT___23067___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                       & ((~ 
                                                           ((~ 
                                                             (vlSelf->weight[1U] 
                                                              >> 3U)) 
                                                            | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___23062___DOT___1_))))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___23017___DOT___1_)) 
                                                          | ((~ 
                                                              (((IData)(vlSelf->DotControl__DOT___01246_) 
                                                                | (IData)(vlSelf->DotControl__DOT___01251_)) 
                                                               | (IData)(vlSelf->DotControl__DOT___01255_))) 
                                                             | ((((IData)(vlSelf->DotControl__DOT___01250_) 
                                                                  & (IData)(vlSelf->DotControl__DOT___01255_)) 
                                                                 | (IData)(vlSelf->DotControl__DOT___23021___DOT___2_)) 
                                                                & (IData)(vlSelf->DotControl__DOT___01252_))))) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)))));
    vlSelf->DotControl__DOT___08968_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___18063___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___17912___DOT___2_))));
    vlSelf->DotControl__DOT___18160___DOT___3_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                      & ((IData)(vlSelf->DotControl__DOT___18063___DOT___1_) 
                                                         | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                                            & (vlSelf->weight[3U] 
                                                               >> 0xeU)))) 
                                                     | ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                          | (IData)(vlSelf->DotControl__DOT___08803_))) 
                                                        & (~ 
                                                           (((IData)(vlSelf->DotControl__DOT___08795_) 
                                                             & (IData)(vlSelf->DotControl__DOT___08800_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___08801_))))));
    vlSelf->DotControl__DOT___07589_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16652___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___16516___DOT___2_))));
    vlSelf->DotControl__DOT___16749___DOT___3_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                      & ((IData)(vlSelf->DotControl__DOT___16652___DOT___1_) 
                                                         | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                                            & (vlSelf->weight[3U] 
                                                               >> 0x16U)))) 
                                                     | ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                          | (IData)(vlSelf->DotControl__DOT___07429_))) 
                                                        & (~ 
                                                           (((IData)(vlSelf->DotControl__DOT___07421_) 
                                                             & (IData)(vlSelf->DotControl__DOT___07426_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___07427_))))));
    vlSelf->DotControl__DOT___20530___DOT___2_ = ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                   & ((~ 
                                                       ((IData)(vlSelf->DotControl__DOT___11423_) 
                                                        | (IData)(vlSelf->DotControl__DOT___20474___DOT___1_))) 
                                                      | (((IData)(vlSelf->DotControl__DOT___11426_) 
                                                          & (IData)(vlSelf->DotControl__DOT___11428_)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___11428_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___11419_))))) 
                                                  & ((IData)(vlSelf->DotControl__DOT___11420_) 
                                                     | (IData)(vlSelf->DotControl__DOT___11425_)));
    vlSelf->DotControl__DOT___08909_ = ((IData)(vlSelf->DotControl__DOT___17853___DOT___1_) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___08804_)) 
                                           & (IData)(vlSelf->DotControl__DOT___08796_)));
    vlSelf->DotControl__DOT___24290___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                       | ((~ 
                                                           ((~ 
                                                             (vlSelf->weight[0U] 
                                                              >> 0x12U)) 
                                                            | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                                          | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                             & (IData)(vlSelf->DotControl__DOT___02510_))))) 
                                                     | ((~ 
                                                         (((~ 
                                                            ((IData)(vlSelf->DotControl__DOT___24283___DOT___1_) 
                                                             & (IData)(vlSelf->DotControl__DOT___02510_))) 
                                                           & (~ 
                                                              ((IData)(vlSelf->DotControl__DOT___02506_) 
                                                               | ((IData)(vlSelf->DotControl__DOT___02507_) 
                                                                  & (IData)(vlSelf->DotControl__DOT___02509_))))) 
                                                          | (((IData)(vlSelf->DotControl__DOT___24230___DOT___1_) 
                                                              | (IData)(vlSelf->DotControl__DOT___24286___DOT___2_)) 
                                                             & (IData)(vlSelf->DotControl__DOT___02506_)))) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)))));
    vlSelf->DotControl__DOT___24331___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                       & ((~ 
                                                           ((~ 
                                                             (vlSelf->weight[0U] 
                                                              >> 0x13U)) 
                                                            | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___24326___DOT___1_))))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___24282___DOT___1_)) 
                                                          | ((~ 
                                                              (((IData)(vlSelf->DotControl__DOT___02501_) 
                                                                | (IData)(vlSelf->DotControl__DOT___02506_)) 
                                                               | (IData)(vlSelf->DotControl__DOT___02510_))) 
                                                             | ((((IData)(vlSelf->DotControl__DOT___02505_) 
                                                                  & (IData)(vlSelf->DotControl__DOT___02510_)) 
                                                                 | (IData)(vlSelf->DotControl__DOT___24286___DOT___2_)) 
                                                                & (IData)(vlSelf->DotControl__DOT___02507_))))) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)))));
    vlSelf->DotControl__DOT___02515_ = (1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                  | ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                       | (vlSelf->weight[0U] 
                                                          >> 0x10U))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___02501_))))) 
                                              | (~ 
                                                 (((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                   | ((~ 
                                                       ((IData)(vlSelf->DotControl__DOT___02506_) 
                                                        | (IData)(vlSelf->DotControl__DOT___24230___DOT___1_))) 
                                                      & (~ 
                                                         ((IData)(vlSelf->DotControl__DOT___02509_) 
                                                          & ((IData)(vlSelf->DotControl__DOT___02508_) 
                                                             | (IData)(vlSelf->DotControl__DOT___02501_)))))) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___24229___DOT___2_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___02506_))))));
    vlSelf->DotControl__DOT___24258___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                         & (IData)(vlSelf->DotControl__DOT___02507_))) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                          & ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                             | (vlSelf->weight[0U] 
                                                                >> 0x11U))))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___24229___DOT___2_)) 
                                                          | ((~ (IData)(vlSelf->DotControl__DOT___24256___DOT___2_)) 
                                                             & (IData)(vlSelf->DotControl__DOT___02505_)))) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)))));
    vlSelf->DotControl__DOT___24381___DOT___2_ = ((~ 
                                                   ((IData)(vlSelf->DotControl__DOT___02506_) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___24256___DOT___2_)) 
                                                       | (~ 
                                                          ((IData)(vlSelf->DotControl__DOT___24282___DOT___1_) 
                                                           | (IData)(vlSelf->DotControl__DOT___02510_)))))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                     & ((IData)(vlSelf->DotControl__DOT___02506_) 
                                                        | (IData)(vlSelf->DotControl__DOT___02501_))));
    vlSelf->DotControl__DOT___24444___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                       | ((IData)(vlSelf->DotControl__DOT___02505_) 
                                                          & (IData)(vlSelf->DotControl__DOT___02508_)))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___24229___DOT___2_)) 
                                                          | ((~ (IData)(vlSelf->DotControl__DOT___24256___DOT___2_)) 
                                                             & (~ (IData)(vlSelf->DotControl__DOT___24283___DOT___1_))))) 
                                                        | (IData)(vlSelf->DotControl__DOT___02505_))));
    vlSelf->DotControl__DOT___07530_ = ((IData)(vlSelf->DotControl__DOT___16457___DOT___1_) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___07430_)) 
                                           & (IData)(vlSelf->DotControl__DOT___07422_)));
    vlSelf->DotControl__DOT___17790___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                       | (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                           & (IData)(vlSelf->DotControl__DOT___08801_)) 
                                                          | ((~ 
                                                              (vlSelf->weight[3U] 
                                                               >> 9U)) 
                                                             & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))) 
                                                     | (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___17750___DOT___2_)) 
                                                            & (~ 
                                                               (((IData)(vlSelf->DotControl__DOT___17788___DOT___3_) 
                                                                 & (IData)(vlSelf->DotControl__DOT___08799_)) 
                                                                & (IData)(vlSelf->DotControl__DOT___08804_))))))));
    vlSelf->DotControl__DOT___09034_ = (1U & ((~ ((IData)(vlSelf->DotControl__DOT___08795_) 
                                                  | (IData)(vlSelf->DotControl__DOT___08800_))) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                 | (~ 
                                                    ((IData)(vlSelf->DotControl__DOT___08799_) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->DotControl__DOT___08804_) 
                                                          & (IData)(vlSelf->DotControl__DOT___17788___DOT___3_))) 
                                                        & (~ 
                                                           ((IData)(vlSelf->DotControl__DOT___17911___DOT___2_) 
                                                            & (IData)(vlSelf->DotControl__DOT___08803_)))))))));
    vlSelf->DotControl__DOT___16486___DOT___3_ = (1U 
                                                  & (((~ 
                                                       ((IData)(vlSelf->DotControl__DOT___16482___DOT___1_) 
                                                        & (IData)(vlSelf->DotControl__DOT___07454_))) 
                                                      & (~ 
                                                         ((IData)(vlSelf->DotControl__DOT___07450_) 
                                                          | (IData)(vlSelf->DotControl__DOT___16483___DOT___1_)))) 
                                                     | (((IData)(vlSelf->DotControl__DOT___16485___DOT___1_) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___07454_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___07446_))) 
                                                        & (IData)(vlSelf->DotControl__DOT___07450_))));
    vlSelf->DotControl__DOT___16423___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                       | (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                           & (IData)(vlSelf->DotControl__DOT___07451_)) 
                                                          | ((~ 
                                                              (vlSelf->weight[3U] 
                                                               >> 0x19U)) 
                                                             & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))) 
                                                     | (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___16383___DOT___2_)) 
                                                            & (~ 
                                                               (((IData)(vlSelf->DotControl__DOT___16421___DOT___3_) 
                                                                 & (IData)(vlSelf->DotControl__DOT___07449_)) 
                                                                & (IData)(vlSelf->DotControl__DOT___07454_))))))));
    vlSelf->DotControl__DOT___07684_ = (1U & ((~ ((IData)(vlSelf->DotControl__DOT___07445_) 
                                                  | (IData)(vlSelf->DotControl__DOT___07450_))) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                 | (~ 
                                                    ((IData)(vlSelf->DotControl__DOT___07449_) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->DotControl__DOT___07454_) 
                                                          & (IData)(vlSelf->DotControl__DOT___16421___DOT___3_))) 
                                                        & (~ 
                                                           ((IData)(vlSelf->DotControl__DOT___16482___DOT___1_) 
                                                            & (IData)(vlSelf->DotControl__DOT___07453_)))))))));
    vlSelf->DotControl__DOT___17826___DOT___3_ = (1U 
                                                  & (((~ 
                                                       ((IData)(vlSelf->DotControl__DOT___17822___DOT___1_) 
                                                        & (IData)(vlSelf->DotControl__DOT___08780_))) 
                                                      & (~ 
                                                         ((IData)(vlSelf->DotControl__DOT___08776_) 
                                                          | (IData)(vlSelf->DotControl__DOT___17823___DOT___1_)))) 
                                                     | (((IData)(vlSelf->DotControl__DOT___17825___DOT___1_) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___08780_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___08772_))) 
                                                        & (IData)(vlSelf->DotControl__DOT___08776_))));
    vlSelf->DotControl__DOT___17771___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                       | (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                           & (IData)(vlSelf->DotControl__DOT___08777_)) 
                                                          | ((~ 
                                                              (vlSelf->weight[3U] 
                                                               >> 1U)) 
                                                             & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))) 
                                                     | (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___17726___DOT___2_)) 
                                                            & (~ 
                                                               (((IData)(vlSelf->DotControl__DOT___17769___DOT___3_) 
                                                                 & (IData)(vlSelf->DotControl__DOT___08775_)) 
                                                                & (IData)(vlSelf->DotControl__DOT___08780_))))))));
    vlSelf->DotControl__DOT___08998_ = (1U & ((~ ((IData)(vlSelf->DotControl__DOT___08771_) 
                                                  | (IData)(vlSelf->DotControl__DOT___08776_))) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                 | (~ 
                                                    ((IData)(vlSelf->DotControl__DOT___08775_) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->DotControl__DOT___08780_) 
                                                          & (IData)(vlSelf->DotControl__DOT___17769___DOT___3_))) 
                                                        & (~ 
                                                           ((IData)(vlSelf->DotControl__DOT___17822___DOT___1_) 
                                                            & (IData)(vlSelf->DotControl__DOT___08779_)))))))));
    vlSelf->DotControl__DOT___16404___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                       | (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                           & (IData)(vlSelf->DotControl__DOT___07427_)) 
                                                          | ((~ 
                                                              (vlSelf->weight[3U] 
                                                               >> 0x11U)) 
                                                             & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))) 
                                                     | (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___16359___DOT___2_)) 
                                                            & (~ 
                                                               (((IData)(vlSelf->DotControl__DOT___16402___DOT___3_) 
                                                                 & (IData)(vlSelf->DotControl__DOT___07425_)) 
                                                                & (IData)(vlSelf->DotControl__DOT___07430_))))))));
    vlSelf->DotControl__DOT___07647_ = (1U & ((~ ((IData)(vlSelf->DotControl__DOT___07421_) 
                                                  | (IData)(vlSelf->DotControl__DOT___07426_))) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                 | (~ 
                                                    ((IData)(vlSelf->DotControl__DOT___07425_) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->DotControl__DOT___07430_) 
                                                          & (IData)(vlSelf->DotControl__DOT___16402___DOT___3_))) 
                                                        & (~ 
                                                           ((IData)(vlSelf->DotControl__DOT___16515___DOT___2_) 
                                                            & (IData)(vlSelf->DotControl__DOT___07429_)))))))));
    vlSelf->DotControl__DOT___20421___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___11406_) 
                                                  & (IData)(vlSelf->DotControl__DOT___20383___DOT___2_));
    vlSelf->DotControl__DOT___24307___DOT___2_ = (1U 
                                                  & ((~ 
                                                      (((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                        | (((IData)(vlSelf->DotControl__DOT___24246___DOT___1_) 
                                                            | (IData)(vlSelf->DotControl__DOT___24304___DOT___2_)) 
                                                           & (IData)(vlSelf->DotControl__DOT___02522_))) 
                                                       | ((~ 
                                                           ((IData)(vlSelf->DotControl__DOT___24301___DOT___1_) 
                                                            & (IData)(vlSelf->DotControl__DOT___02526_))) 
                                                          & (~ 
                                                             ((IData)(vlSelf->DotControl__DOT___02522_) 
                                                              | ((IData)(vlSelf->DotControl__DOT___02523_) 
                                                                 & (IData)(vlSelf->DotControl__DOT___02525_))))))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                        & (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___02525_)) 
                                                           | ((~ 
                                                               (vlSelf->weight[0U] 
                                                                >> 0x1aU)) 
                                                              & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    vlSelf->DotControl__DOT___24354___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                       & ((~ 
                                                           ((~ 
                                                             (vlSelf->weight[0U] 
                                                              >> 0x1bU)) 
                                                            | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___24349___DOT___1_))))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___24300___DOT___1_)) 
                                                          | ((~ 
                                                              (((IData)(vlSelf->DotControl__DOT___02517_) 
                                                                | (IData)(vlSelf->DotControl__DOT___02522_)) 
                                                               | (IData)(vlSelf->DotControl__DOT___02526_))) 
                                                             | ((((IData)(vlSelf->DotControl__DOT___02521_) 
                                                                  & (IData)(vlSelf->DotControl__DOT___02526_)) 
                                                                 | (IData)(vlSelf->DotControl__DOT___24304___DOT___2_)) 
                                                                & (IData)(vlSelf->DotControl__DOT___02523_))))) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)))));
    vlSelf->DotControl__DOT___02531_ = (1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                  | ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                       | (vlSelf->weight[0U] 
                                                          >> 0x18U))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___02517_))))) 
                                              | (~ 
                                                 (((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                   | ((~ 
                                                       ((IData)(vlSelf->DotControl__DOT___02522_) 
                                                        | (IData)(vlSelf->DotControl__DOT___24246___DOT___1_))) 
                                                      & (~ 
                                                         ((IData)(vlSelf->DotControl__DOT___02525_) 
                                                          & ((IData)(vlSelf->DotControl__DOT___02524_) 
                                                             | (IData)(vlSelf->DotControl__DOT___02517_)))))) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___24245___DOT___2_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___02522_))))));
    vlSelf->DotControl__DOT___24267___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                         & (IData)(vlSelf->DotControl__DOT___02523_))) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                          & ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                             | (vlSelf->weight[0U] 
                                                                >> 0x19U))))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___24245___DOT___2_)) 
                                                          | ((~ (IData)(vlSelf->DotControl__DOT___24265___DOT___2_)) 
                                                             & (IData)(vlSelf->DotControl__DOT___02521_)))) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)))));
    vlSelf->DotControl__DOT___24409___DOT___2_ = ((~ 
                                                   ((IData)(vlSelf->DotControl__DOT___02522_) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___24265___DOT___2_)) 
                                                       | (~ 
                                                          ((IData)(vlSelf->DotControl__DOT___24300___DOT___1_) 
                                                           | (IData)(vlSelf->DotControl__DOT___02526_)))))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                     & ((IData)(vlSelf->DotControl__DOT___02522_) 
                                                        | (IData)(vlSelf->DotControl__DOT___02517_))));
    vlSelf->DotControl__DOT___24477___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                       | ((IData)(vlSelf->DotControl__DOT___02521_) 
                                                          & (IData)(vlSelf->DotControl__DOT___02524_)))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___24245___DOT___2_)) 
                                                          | ((~ (IData)(vlSelf->DotControl__DOT___24265___DOT___2_)) 
                                                             & (~ (IData)(vlSelf->DotControl__DOT___24301___DOT___1_))))) 
                                                        | (IData)(vlSelf->DotControl__DOT___02521_))));
    vlSelf->DotControl__DOT___16791___DOT___3_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                      & ((IData)(vlSelf->DotControl__DOT___16695___DOT___1_) 
                                                         | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                                            & (vlSelf->weight[3U] 
                                                               >> 0x1eU)))) 
                                                     | ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                          | (IData)(vlSelf->DotControl__DOT___07453_))) 
                                                        & (~ 
                                                           (((IData)(vlSelf->DotControl__DOT___07445_) 
                                                             & (IData)(vlSelf->DotControl__DOT___07450_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___07451_))))));
    vlSelf->DotControl__DOT___07617_ = (1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                  & (vlSelf->weight[3U] 
                                                     >> 0x1bU))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___16695___DOT___1_)))));
    vlSelf->DotControl__DOT___20477___DOT___3_ = (1U 
                                                  & (((~ 
                                                       ((IData)(vlSelf->DotControl__DOT___20473___DOT___1_) 
                                                        & (IData)(vlSelf->DotControl__DOT___11428_))) 
                                                      & (~ 
                                                         ((IData)(vlSelf->DotControl__DOT___11424_) 
                                                          | (IData)(vlSelf->DotControl__DOT___20474___DOT___1_)))) 
                                                     | (((IData)(vlSelf->DotControl__DOT___20476___DOT___1_) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___11428_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___11420_))) 
                                                        & (IData)(vlSelf->DotControl__DOT___11424_))));
    vlSelf->DotControl__DOT___20436___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                       | (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                           & (IData)(vlSelf->DotControl__DOT___11425_)) 
                                                          | ((~ 
                                                              (vlSelf->weight[2U] 
                                                               >> 9U)) 
                                                             & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))) 
                                                     | (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___20408___DOT___2_)) 
                                                            & (~ 
                                                               (((IData)(vlSelf->DotControl__DOT___20434___DOT___3_) 
                                                                 & (IData)(vlSelf->DotControl__DOT___11423_)) 
                                                                & (IData)(vlSelf->DotControl__DOT___11428_))))))));
    vlSelf->DotControl__DOT___11606_ = (1U & ((~ ((IData)(vlSelf->DotControl__DOT___11419_) 
                                                  | (IData)(vlSelf->DotControl__DOT___11424_))) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                 | (~ 
                                                    ((IData)(vlSelf->DotControl__DOT___11423_) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->DotControl__DOT___11428_) 
                                                          & (IData)(vlSelf->DotControl__DOT___20434___DOT___3_))) 
                                                        & (~ 
                                                           ((IData)(vlSelf->DotControl__DOT___20473___DOT___1_) 
                                                            & (IData)(vlSelf->DotControl__DOT___11427_)))))))));
    vlSelf->DotControl__DOT___20507___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                       & ((IData)(vlSelf->DotControl__DOT___20502___DOT___1_) 
                                                          | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                                             & (vlSelf->weight[2U] 
                                                                >> 3U))))) 
                                                     & ((~ 
                                                         (((~ (IData)(vlSelf->DotControl__DOT___20505___DOT___1_)) 
                                                           | ((~ (IData)(vlSelf->DotControl__DOT___20384___DOT___1_)) 
                                                              & (IData)(vlSelf->DotControl__DOT___11401_))) 
                                                          | ((~ 
                                                              ((IData)(vlSelf->DotControl__DOT___11402_) 
                                                               & (IData)(vlSelf->DotControl__DOT___11404_))) 
                                                             & (~ (IData)(vlSelf->DotControl__DOT___20387___DOT___1_))))) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)))));
    vlSelf->DotControl__DOT___20702___DOT___3_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                      & ((IData)(vlSelf->DotControl__DOT___20502___DOT___1_) 
                                                         | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                                            & (vlSelf->weight[2U] 
                                                               >> 6U)))) 
                                                     | ((~ 
                                                         (((IData)(vlSelf->DotControl__DOT___11397_) 
                                                           & (IData)(vlSelf->DotControl__DOT___11402_)) 
                                                          & (IData)(vlSelf->DotControl__DOT___11403_))) 
                                                        & (~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                            | (IData)(vlSelf->DotControl__DOT___11405_))))));
    vlSelf->DotControl__DOT___18117___DOT___3_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                      & ((IData)(vlSelf->DotControl__DOT___18020___DOT___1_) 
                                                         | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                                            & (vlSelf->weight[3U] 
                                                               >> 6U)))) 
                                                     | ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                          | (IData)(vlSelf->DotControl__DOT___08779_))) 
                                                        & (~ 
                                                           (((IData)(vlSelf->DotControl__DOT___08771_) 
                                                             & (IData)(vlSelf->DotControl__DOT___08776_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___08777_))))));
    vlSelf->DotControl__DOT___08939_ = (1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                  & (vlSelf->weight[3U] 
                                                     >> 3U))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___18020___DOT___1_)))));
    vlSelf->DotControl__DOT___19226___DOT___2_ = ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                   & ((~ 
                                                       ((IData)(vlSelf->DotControl__DOT___10128_) 
                                                        | (IData)(vlSelf->DotControl__DOT___19170___DOT___1_))) 
                                                      | (((IData)(vlSelf->DotControl__DOT___10131_) 
                                                          & (IData)(vlSelf->DotControl__DOT___10133_)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___10133_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___10124_))))) 
                                                  & ((IData)(vlSelf->DotControl__DOT___10125_) 
                                                     | (IData)(vlSelf->DotControl__DOT___10130_)));
    vlSelf->DotControl__DOT___19252___DOT___2_ = ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                   & ((~ 
                                                       ((IData)(vlSelf->DotControl__DOT___10147_) 
                                                        | (IData)(vlSelf->DotControl__DOT___19195___DOT___1_))) 
                                                      | (((IData)(vlSelf->DotControl__DOT___10150_) 
                                                          & (IData)(vlSelf->DotControl__DOT___10152_)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___10152_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___10143_))))) 
                                                  & ((IData)(vlSelf->DotControl__DOT___10144_) 
                                                     | (IData)(vlSelf->DotControl__DOT___10149_)));
    vlSelf->DotControl__DOT___20741___DOT___3_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                      & ((IData)(vlSelf->DotControl__DOT___20655___DOT___1_) 
                                                         | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                                            & (vlSelf->weight[2U] 
                                                               >> 0xeU)))) 
                                                     | ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                          | (IData)(vlSelf->DotControl__DOT___11427_))) 
                                                        & (~ 
                                                           (((IData)(vlSelf->DotControl__DOT___11419_) 
                                                             & (IData)(vlSelf->DotControl__DOT___11424_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___11425_))))));
    vlSelf->DotControl__DOT___11549_ = (1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                  & (vlSelf->weight[2U] 
                                                     >> 0xbU))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___20655___DOT___1_)))));
    vlSelf->DotControl__DOT___19438___DOT___3_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                      & ((IData)(vlSelf->DotControl__DOT___19349___DOT___1_) 
                                                         | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                                            & (vlSelf->weight[2U] 
                                                               >> 0x16U)))) 
                                                     | ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                          | (IData)(vlSelf->DotControl__DOT___10132_))) 
                                                        & (~ 
                                                           (((IData)(vlSelf->DotControl__DOT___10124_) 
                                                             & (IData)(vlSelf->DotControl__DOT___10129_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___10130_))))));
    vlSelf->DotControl__DOT___10262_ = (1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                  & (vlSelf->weight[2U] 
                                                     >> 0x13U))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___19349___DOT___1_)))));
    vlSelf->DotControl__DOT___19476___DOT___3_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                      & ((IData)(vlSelf->DotControl__DOT___19388___DOT___1_) 
                                                         | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                                            & (vlSelf->weight[2U] 
                                                               >> 0x1eU)))) 
                                                     | ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                          | (IData)(vlSelf->DotControl__DOT___10151_))) 
                                                        & (~ 
                                                           (((IData)(vlSelf->DotControl__DOT___10143_) 
                                                             & (IData)(vlSelf->DotControl__DOT___10148_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___10149_))))));
    vlSelf->DotControl__DOT___10288_ = (1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                  & (vlSelf->weight[2U] 
                                                     >> 0x1bU))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___19388___DOT___1_)))));
    vlSelf->DotControl__DOT___19173___DOT___3_ = (1U 
                                                  & (((~ 
                                                       ((IData)(vlSelf->DotControl__DOT___19169___DOT___1_) 
                                                        & (IData)(vlSelf->DotControl__DOT___10133_))) 
                                                      & (~ 
                                                         ((IData)(vlSelf->DotControl__DOT___10129_) 
                                                          | (IData)(vlSelf->DotControl__DOT___19170___DOT___1_)))) 
                                                     | (((IData)(vlSelf->DotControl__DOT___19172___DOT___1_) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___10133_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___10125_))) 
                                                        & (IData)(vlSelf->DotControl__DOT___10129_))));
    vlSelf->DotControl__DOT___19131___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                       | (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                           & (IData)(vlSelf->DotControl__DOT___10130_)) 
                                                          | ((~ 
                                                              (vlSelf->weight[2U] 
                                                               >> 0x11U)) 
                                                             & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))) 
                                                     | (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___19096___DOT___2_)) 
                                                            & (~ 
                                                               (((IData)(vlSelf->DotControl__DOT___19129___DOT___3_) 
                                                                 & (IData)(vlSelf->DotControl__DOT___10128_)) 
                                                                & (IData)(vlSelf->DotControl__DOT___10133_))))))));
    vlSelf->DotControl__DOT___10318_ = (1U & ((~ ((IData)(vlSelf->DotControl__DOT___10124_) 
                                                  | (IData)(vlSelf->DotControl__DOT___10129_))) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                 | (~ 
                                                    ((IData)(vlSelf->DotControl__DOT___10128_) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->DotControl__DOT___10133_) 
                                                          & (IData)(vlSelf->DotControl__DOT___19129___DOT___3_))) 
                                                        & (~ 
                                                           ((IData)(vlSelf->DotControl__DOT___19169___DOT___1_) 
                                                            & (IData)(vlSelf->DotControl__DOT___10132_)))))))));
    vlSelf->DotControl__DOT___19198___DOT___3_ = (1U 
                                                  & (((~ 
                                                       ((IData)(vlSelf->DotControl__DOT___19194___DOT___1_) 
                                                        & (IData)(vlSelf->DotControl__DOT___10152_))) 
                                                      & (~ 
                                                         ((IData)(vlSelf->DotControl__DOT___10148_) 
                                                          | (IData)(vlSelf->DotControl__DOT___19195___DOT___1_)))) 
                                                     | (((IData)(vlSelf->DotControl__DOT___19197___DOT___1_) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___10152_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___10144_))) 
                                                        & (IData)(vlSelf->DotControl__DOT___10148_))));
    vlSelf->DotControl__DOT___19145___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                       | (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                                           & (IData)(vlSelf->DotControl__DOT___10149_)) 
                                                          | ((~ 
                                                              (vlSelf->weight[2U] 
                                                               >> 0x19U)) 
                                                             & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))) 
                                                     | (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___19115___DOT___2_)) 
                                                            & (~ 
                                                               (((IData)(vlSelf->DotControl__DOT___19143___DOT___3_) 
                                                                 & (IData)(vlSelf->DotControl__DOT___10147_)) 
                                                                & (IData)(vlSelf->DotControl__DOT___10152_))))))));
    vlSelf->DotControl__DOT___10351_ = (1U & ((~ ((IData)(vlSelf->DotControl__DOT___10143_) 
                                                  | (IData)(vlSelf->DotControl__DOT___10148_))) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                 | (~ 
                                                    ((IData)(vlSelf->DotControl__DOT___10147_) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->DotControl__DOT___10152_) 
                                                          & (IData)(vlSelf->DotControl__DOT___19143___DOT___3_))) 
                                                        & (~ 
                                                           ((IData)(vlSelf->DotControl__DOT___19194___DOT___1_) 
                                                            & (IData)(vlSelf->DotControl__DOT___10151_)))))))));
    vlSelf->DotControl__DOT___14821___DOT___1_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___27107___DOT__IQ)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___14813___DOT___1_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14815___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14809___DOT___2_)))));
    vlSelf->DotControl__DOT___14828___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27108___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___14826___DOT___1_));
    vlSelf->DotControl__DOT___14836___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___14833___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___06130_)));
    vlSelf->DotControl__DOT___14847___DOT___2_ = (((IData)(vlSelf->DotControl__DOT___27274___DOT__IQ) 
                                                   & (IData)(vlSelf->DotControl__DOT___27291___DOT__IQ)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14833___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___06130_)));
    vlSelf->DotControl__DOT___14222___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___27043___DOT__IQ) 
                                                       & (IData)(vlSelf->DotControl__DOT___05575_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14216___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14209___DOT___2_)))));
    vlSelf->DotControl__DOT___14228___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___27044___DOT__IQ) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___05586_)));
    vlSelf->DotControl__DOT___05596_ = (1U ^ ((IData)(vlSelf->DotControl__DOT___14233___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___05595_)));
    vlSelf->DotControl__DOT___14246___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14234___DOT___1_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14233___DOT___1_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___05595_))));
    vlSelf->DotControl__DOT___14529___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___27076___DOT__IQ) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___05855_)));
    vlSelf->DotControl__DOT___05864_ = (1U ^ ((IData)(vlSelf->DotControl__DOT___14534___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___05863_)));
    vlSelf->DotControl__DOT___14544___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___27240___DOT__IQ)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___27257___DOT__IQ)))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14534___DOT___1_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___05863_))));
    vlSelf->DotControl__DOT___14523___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___27075___DOT__IQ) 
                                                       & (IData)(vlSelf->DotControl__DOT___05844_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14517___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14510___DOT___2_)))));
    vlSelf->DotControl__DOT___16209___DOT___1_ = (1U 
                                                  ^ 
                                                  (((IData)(vlSelf->DotControl__DOT___16185___DOT___1_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___16204___DOT___1_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___16205___DOT___1_)));
    vlSelf->DotControl__DOT___07319_ = (1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16204___DOT___1_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___16205___DOT___1_)))) 
                                              & ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___16204___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___16205___DOT___1_)))) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___16185___DOT___1_)))));
    vlSelf->DotControl__DOT___07335_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16239___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___07332_))));
    vlSelf->DotControl__DOT___07336_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16239___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___07332_))));
    vlSelf->DotControl__DOT___15104___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27009___DOT__IQ))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___15094___DOT___1_)) 
                                                          | (IData)(vlSelf->DotControl__DOT___06366_))) 
                                                        | (~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                            & (~ (IData)(vlSelf->DotControl__DOT___15105___DOT___1_)))))));
    vlSelf->DotControl__DOT___15105___DOT___2_ = (((IData)(vlSelf->DotControl__DOT___27138___DOT__IQ) 
                                                   & (IData)(vlSelf->DotControl__DOT___06364_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___15105___DOT___1_));
    vlSelf->DotControl__DOT___06389_ = (1U ^ ((IData)(vlSelf->DotControl__DOT___15123___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___27140___DOT__IQ)));
    vlSelf->DotControl__DOT___06397_ = ((IData)(vlSelf->DotControl__DOT___15130___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___15133___DOT___1_));
    vlSelf->DotControl__DOT___15141___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___06394_) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___15133___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___15130___DOT___1_)))));
    vlSelf->DotControl__DOT___15654___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15651___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___26878___DOT__IQ)));
    vlSelf->DotControl__DOT___06760_ = ((~ (IData)(vlSelf->DotControl__DOT___15651___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___26878___DOT__IQ));
    vlSelf->DotControl__DOT___15750___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15707___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___15708___DOT___1_)))) 
                                                     | (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___15692___DOT___2_)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___15707___DOT___1_)) 
                                                            & (~ (IData)(vlSelf->DotControl__DOT___15708___DOT___1_)))))));
    vlSelf->DotControl__DOT___15711___DOT___1_ = (1U 
                                                  ^ 
                                                  (((IData)(vlSelf->DotControl__DOT___15692___DOT___2_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___15707___DOT___1_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___15708___DOT___1_)));
    vlSelf->DotControl__DOT___15712___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15663___DOT___2_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___15678___DOT___3_)))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___15663___DOT___2_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___15678___DOT___3_)))) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___15662___DOT___2_)))));
    vlSelf->DotControl__DOT___15682___DOT___1_ = (1U 
                                                  ^ 
                                                  (((IData)(vlSelf->DotControl__DOT___15662___DOT___2_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___15663___DOT___2_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___15678___DOT___3_)));
    vlSelf->DotControl__DOT___15977___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15932___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___15933___DOT___1_)))) 
                                                     | (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___15913___DOT___2_)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___15932___DOT___1_)) 
                                                            & (~ (IData)(vlSelf->DotControl__DOT___15933___DOT___1_)))))));
    vlSelf->DotControl__DOT___15936___DOT___1_ = (((IData)(vlSelf->DotControl__DOT___15913___DOT___2_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___15932___DOT___1_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___15933___DOT___1_));
    vlSelf->DotControl__DOT___15785___DOT___1_ = (((IData)(vlSelf->DotControl__DOT___15762___DOT___2_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___15781___DOT___1_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___15782___DOT___1_));
    vlSelf->DotControl__DOT___15827___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15781___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___15782___DOT___1_)))) 
                                                     | (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___15762___DOT___2_)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___15781___DOT___1_)) 
                                                            & (~ (IData)(vlSelf->DotControl__DOT___15782___DOT___1_)))))));
    vlSelf->DotControl__DOT___06916_ = ((~ (IData)(vlSelf->DotControl__DOT___15813___DOT___2_)) 
                                        & (IData)(vlSelf->DotControl__DOT___06906_));
    vlSelf->DotControl__DOT___15816___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15813___DOT___2_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___06906_)));
    vlSelf->DotControl__DOT___06951_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___15848___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___06950_)));
    vlSelf->DotControl__DOT___15851___DOT___2_ = ((~ (IData)(vlSelf->DotControl__DOT___15848___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___06950_));
    vlSelf->DotControl__DOT___07182_ = ((~ (IData)(vlSelf->DotControl__DOT___16080___DOT___2_)) 
                                        & (IData)(vlSelf->DotControl__DOT___07179_));
    vlSelf->DotControl__DOT___16040___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16039___DOT___3_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15998___DOT___2_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___07092_)))));
    vlSelf->DotControl__DOT___07137_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16039___DOT___3_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___07092_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___15998___DOT___2_)))));
    vlSelf->DotControl__DOT___15971___DOT___1_ = (1U 
                                                  & ((((~ (IData)(vlSelf->DotControl__DOT___15964___DOT___3_)) 
                                                       ^ (IData)(vlSelf->DotControl__DOT___07053_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___07067_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15970___DOT___1_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___07064_))));
    vlSelf->DotControl__DOT___16008___DOT___1_ = ((
                                                   ((~ (IData)(vlSelf->DotControl__DOT___07098_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___07099_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___07103_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16007___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___07098_)));
    vlSelf->DotControl__DOT___00999_ = ((~ (IData)(vlSelf->DotControl__DOT___22003___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___13069_));
    vlSelf->DotControl__DOT___22591___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___21913___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___13069_));
    vlSelf->DotControl__DOT___00683_ = (((~ (IData)(vlSelf->DotControl__DOT___21726___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___22170___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___13069_));
    vlSelf->DotControl__DOT___22486___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___13069_) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21848___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___21771___DOT___1_))));
    vlSelf->DotControl__DOT___00791_ = (((~ (IData)(vlSelf->DotControl__DOT___21771___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___21848___DOT___1_))) 
                                        & (IData)(vlSelf->DotControl__DOT___13069_));
    vlSelf->DotControl__DOT___22381___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___21771___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___13069_));
    vlSelf->DotControl__DOT___22070___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___12664_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___13069_));
    vlSelf->DotControl__DOT___22275___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___21726___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___13069_));
    vlSelf->DotControl__DOT___00479_ = ((IData)(vlSelf->DotControl__DOT___22170___DOT___1_) 
                                        & (IData)(vlSelf->DotControl__DOT___13069_));
    vlSelf->DotControl__DOT___04808_ = ((~ (IData)(vlSelf->DotControl__DOT___25849___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___04177_));
    vlSelf->DotControl__DOT___26442___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___25752___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___04177_));
    vlSelf->DotControl__DOT___04480_ = (((~ (IData)(vlSelf->DotControl__DOT___25552___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___26021___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___04177_));
    vlSelf->DotControl__DOT___26341___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___04177_) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25678___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___25599___DOT___1_))));
    vlSelf->DotControl__DOT___04595_ = (((~ (IData)(vlSelf->DotControl__DOT___25599___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___25678___DOT___1_))) 
                                        & (IData)(vlSelf->DotControl__DOT___04177_));
    vlSelf->DotControl__DOT___26230___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___25599___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___04177_));
    vlSelf->DotControl__DOT___25919___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___03753_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___04177_));
    vlSelf->DotControl__DOT___26123___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___25552___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___04177_));
    vlSelf->DotControl__DOT___04279_ = ((IData)(vlSelf->DotControl__DOT___26021___DOT___1_) 
                                        & (IData)(vlSelf->DotControl__DOT___04177_));
    vlSelf->DotControl__DOT___02308_ = ((~ (IData)(vlSelf->DotControl__DOT___23282___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___01639_));
    vlSelf->DotControl__DOT___23861___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___23193___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01639_));
    vlSelf->DotControl__DOT___01935_ = (((~ (IData)(vlSelf->DotControl__DOT___23015___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___23444___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___01639_));
    vlSelf->DotControl__DOT___02048_ = (((~ (IData)(vlSelf->DotControl__DOT___23057___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___23126___DOT___1_))) 
                                        & (IData)(vlSelf->DotControl__DOT___01639_));
    vlSelf->DotControl__DOT___23760___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___01639_) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23126___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___23057___DOT___1_))));
    vlSelf->DotControl__DOT___23651___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___23057___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01639_));
    vlSelf->DotControl__DOT___23543___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___23015___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01639_));
    vlSelf->DotControl__DOT___23347___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___01245_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01639_));
    vlSelf->DotControl__DOT___01736_ = ((IData)(vlSelf->DotControl__DOT___23444___DOT___1_) 
                                        & (IData)(vlSelf->DotControl__DOT___01639_));
    vlSelf->DotControl__DOT___02256_ = ((~ (IData)(vlSelf->DotControl__DOT___23324___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___01684_));
    vlSelf->DotControl__DOT___23910___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___23229___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01684_));
    vlSelf->DotControl__DOT___01988_ = (((~ (IData)(vlSelf->DotControl__DOT___23032___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___23491___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___01684_));
    vlSelf->DotControl__DOT___02097_ = (((~ (IData)(vlSelf->DotControl__DOT___23080___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___23155___DOT___1_))) 
                                        & (IData)(vlSelf->DotControl__DOT___01684_));
    vlSelf->DotControl__DOT___23809___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___01684_) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23155___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___23080___DOT___1_))));
    vlSelf->DotControl__DOT___23704___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___23080___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01684_));
    vlSelf->DotControl__DOT___23590___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___23032___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01684_));
    vlSelf->DotControl__DOT___23392___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___01263_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01684_));
    vlSelf->DotControl__DOT___01783_ = ((IData)(vlSelf->DotControl__DOT___23491___DOT___1_) 
                                        & (IData)(vlSelf->DotControl__DOT___01684_));
    vlSelf->DotControl__DOT___01049_ = ((~ (IData)(vlSelf->DotControl__DOT___22046___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___13114_));
    vlSelf->DotControl__DOT___22635___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___21949___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___13114_));
    vlSelf->DotControl__DOT___22535___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___13114_) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21876___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___21794___DOT___1_))));
    vlSelf->DotControl__DOT___00840_ = (((~ (IData)(vlSelf->DotControl__DOT___21794___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___21876___DOT___1_))) 
                                        & (IData)(vlSelf->DotControl__DOT___13114_));
    vlSelf->DotControl__DOT___22432___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___21794___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___13114_));
    vlSelf->DotControl__DOT___22115___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___12681_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___13114_));
    vlSelf->DotControl__DOT___22325___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___21745___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___13114_));
    vlSelf->DotControl__DOT___00530_ = ((IData)(vlSelf->DotControl__DOT___22221___DOT___1_) 
                                        & (IData)(vlSelf->DotControl__DOT___13114_));
    vlSelf->DotControl__DOT___04753_ = ((~ (IData)(vlSelf->DotControl__DOT___25806___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___04132_));
    vlSelf->DotControl__DOT___26392___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___25715___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___04132_));
    vlSelf->DotControl__DOT___04543_ = (((~ (IData)(vlSelf->DotControl__DOT___25575___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___25649___DOT___1_))) 
                                        & (IData)(vlSelf->DotControl__DOT___04132_));
    vlSelf->DotControl__DOT___26289___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___04132_) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25649___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___25575___DOT___1_))));
    vlSelf->DotControl__DOT___26183___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___25575___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___04132_));
    vlSelf->DotControl__DOT___25874___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___03734_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___04132_));
    vlSelf->DotControl__DOT___26078___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___25537___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___04132_));
    vlSelf->DotControl__DOT___04230_ = ((IData)(vlSelf->DotControl__DOT___25972___DOT___1_) 
                                        & (IData)(vlSelf->DotControl__DOT___04132_));
    vlSelf->DotControl__DOT___03490_ = ((~ (IData)(vlSelf->DotControl__DOT___24537___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___02873_));
    vlSelf->DotControl__DOT___25114___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___24455___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___02873_));
    vlSelf->DotControl__DOT___03166_ = (((~ (IData)(vlSelf->DotControl__DOT___24280___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___24693___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___02873_));
    vlSelf->DotControl__DOT___03281_ = (((~ (IData)(vlSelf->DotControl__DOT___24321___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___24392___DOT___1_))) 
                                        & (IData)(vlSelf->DotControl__DOT___02873_));
    vlSelf->DotControl__DOT___25010___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___02873_) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24392___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___24321___DOT___1_))));
    vlSelf->DotControl__DOT___24899___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___24321___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___02873_));
    vlSelf->DotControl__DOT___24793___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___24280___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___02873_));
    vlSelf->DotControl__DOT___24598___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___24217___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___02873_));
    vlSelf->DotControl__DOT___02968_ = ((IData)(vlSelf->DotControl__DOT___24693___DOT___1_) 
                                        & (IData)(vlSelf->DotControl__DOT___02873_));
    vlSelf->DotControl__DOT___03540_ = ((~ (IData)(vlSelf->DotControl__DOT___24575___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___02917_));
    vlSelf->DotControl__DOT___25161___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___24488___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___02917_));
    vlSelf->DotControl__DOT___03330_ = (((~ (IData)(vlSelf->DotControl__DOT___24344___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___24420___DOT___1_))) 
                                        & (IData)(vlSelf->DotControl__DOT___02917_));
    vlSelf->DotControl__DOT___25059___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___02917_) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24420___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___24344___DOT___1_))));
    vlSelf->DotControl__DOT___03219_ = (((~ (IData)(vlSelf->DotControl__DOT___24298___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___24740___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___02917_));
    vlSelf->DotControl__DOT___24952___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___24344___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___02917_));
    vlSelf->DotControl__DOT___24840___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___24298___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___02917_));
    vlSelf->DotControl__DOT___24642___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___24233___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___02917_));
    vlSelf->DotControl__DOT___03015_ = ((IData)(vlSelf->DotControl__DOT___24740___DOT___1_) 
                                        & (IData)(vlSelf->DotControl__DOT___02917_));
    vlSelf->DotControl__DOT___14112___DOT___1_ = ((
                                                   vlSelf->previous[0U] 
                                                   >> 0x13U) 
                                                  & (IData)(vlSelf->DotControl__DOT___05452_));
    vlSelf->DotControl__DOT___14114___DOT___1_ = ((
                                                   vlSelf->previous[0U] 
                                                   >> 0x14U) 
                                                  & (IData)(vlSelf->DotControl__DOT___05452_));
    vlSelf->DotControl__DOT___14127___DOT___1_ = ((
                                                   vlSelf->previous[0U] 
                                                   >> 0x17U) 
                                                  & (IData)(vlSelf->DotControl__DOT___05452_));
    vlSelf->DotControl__DOT___14143___DOT___1_ = ((
                                                   vlSelf->previous[0U] 
                                                   >> 0x1bU) 
                                                  & (IData)(vlSelf->DotControl__DOT___05452_));
    vlSelf->DotControl__DOT___14151___DOT___1_ = ((
                                                   vlSelf->previous[0U] 
                                                   >> 0x1dU) 
                                                  & (IData)(vlSelf->DotControl__DOT___05452_));
    vlSelf->DotControl__DOT___14160___DOT___1_ = ((
                                                   vlSelf->previous[0U] 
                                                   >> 0x1fU) 
                                                  & (IData)(vlSelf->DotControl__DOT___05452_));
    vlSelf->DotControl__DOT___14055___DOT___1_ = (vlSelf->previous[0U] 
                                                  & (IData)(vlSelf->DotControl__DOT___05452_));
    vlSelf->DotControl__DOT___14058___DOT___1_ = ((
                                                   vlSelf->previous[0U] 
                                                   >> 1U) 
                                                  & (IData)(vlSelf->DotControl__DOT___05452_));
    vlSelf->DotControl__DOT___14061___DOT___1_ = ((
                                                   vlSelf->previous[0U] 
                                                   >> 2U) 
                                                  & (IData)(vlSelf->DotControl__DOT___05452_));
    vlSelf->DotControl__DOT___14064___DOT___1_ = ((
                                                   vlSelf->previous[0U] 
                                                   >> 3U) 
                                                  & (IData)(vlSelf->DotControl__DOT___05452_));
    vlSelf->DotControl__DOT___14067___DOT___1_ = ((
                                                   vlSelf->previous[0U] 
                                                   >> 4U) 
                                                  & (IData)(vlSelf->DotControl__DOT___05452_));
    vlSelf->DotControl__DOT___14070___DOT___1_ = ((
                                                   vlSelf->previous[0U] 
                                                   >> 5U) 
                                                  & (IData)(vlSelf->DotControl__DOT___05452_));
    vlSelf->DotControl__DOT___14073___DOT___1_ = ((
                                                   vlSelf->previous[0U] 
                                                   >> 6U) 
                                                  & (IData)(vlSelf->DotControl__DOT___05452_));
    vlSelf->DotControl__DOT___14076___DOT___1_ = ((
                                                   vlSelf->previous[0U] 
                                                   >> 7U) 
                                                  & (IData)(vlSelf->DotControl__DOT___05452_));
    vlSelf->DotControl__DOT___14079___DOT___1_ = ((
                                                   vlSelf->previous[0U] 
                                                   >> 8U) 
                                                  & (IData)(vlSelf->DotControl__DOT___05452_));
    vlSelf->DotControl__DOT___14082___DOT___1_ = ((
                                                   vlSelf->previous[0U] 
                                                   >> 9U) 
                                                  & (IData)(vlSelf->DotControl__DOT___05452_));
    vlSelf->DotControl__DOT___14085___DOT___1_ = ((
                                                   vlSelf->previous[0U] 
                                                   >> 0xaU) 
                                                  & (IData)(vlSelf->DotControl__DOT___05452_));
    vlSelf->DotControl__DOT___14088___DOT___1_ = ((
                                                   vlSelf->previous[0U] 
                                                   >> 0xbU) 
                                                  & (IData)(vlSelf->DotControl__DOT___05452_));
    vlSelf->DotControl__DOT___14091___DOT___1_ = ((
                                                   vlSelf->previous[0U] 
                                                   >> 0xcU) 
                                                  & (IData)(vlSelf->DotControl__DOT___05452_));
    vlSelf->DotControl__DOT___14094___DOT___1_ = ((
                                                   vlSelf->previous[0U] 
                                                   >> 0xdU) 
                                                  & (IData)(vlSelf->DotControl__DOT___05452_));
    vlSelf->DotControl__DOT___14097___DOT___1_ = ((
                                                   vlSelf->previous[0U] 
                                                   >> 0xeU) 
                                                  & (IData)(vlSelf->DotControl__DOT___05452_));
    vlSelf->DotControl__DOT___14100___DOT___1_ = ((
                                                   vlSelf->previous[0U] 
                                                   >> 0xfU) 
                                                  & (IData)(vlSelf->DotControl__DOT___05452_));
    vlSelf->DotControl__DOT___14103___DOT___1_ = ((
                                                   vlSelf->previous[0U] 
                                                   >> 0x10U) 
                                                  & (IData)(vlSelf->DotControl__DOT___05452_));
    vlSelf->DotControl__DOT___14106___DOT___1_ = ((
                                                   vlSelf->previous[0U] 
                                                   >> 0x11U) 
                                                  & (IData)(vlSelf->DotControl__DOT___05452_));
    vlSelf->DotControl__DOT___14109___DOT___1_ = ((
                                                   vlSelf->previous[0U] 
                                                   >> 0x12U) 
                                                  & (IData)(vlSelf->DotControl__DOT___05452_));
    vlSelf->DotControl__DOT___14155___DOT___1_ = ((
                                                   vlSelf->previous[0U] 
                                                   >> 0x1eU) 
                                                  & (IData)(vlSelf->DotControl__DOT___05452_));
    vlSelf->DotControl__DOT___14147___DOT___1_ = ((
                                                   vlSelf->previous[0U] 
                                                   >> 0x1cU) 
                                                  & (IData)(vlSelf->DotControl__DOT___05452_));
    vlSelf->DotControl__DOT___14139___DOT___1_ = ((
                                                   vlSelf->previous[0U] 
                                                   >> 0x1aU) 
                                                  & (IData)(vlSelf->DotControl__DOT___05452_));
    vlSelf->DotControl__DOT___14131___DOT___1_ = ((
                                                   vlSelf->previous[0U] 
                                                   >> 0x18U) 
                                                  & (IData)(vlSelf->DotControl__DOT___05452_));
    vlSelf->DotControl__DOT___14134___DOT___1_ = ((
                                                   vlSelf->previous[0U] 
                                                   >> 0x19U) 
                                                  & (IData)(vlSelf->DotControl__DOT___05452_));
    vlSelf->DotControl__DOT___14116___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___05452_) 
                                                  & (IData)(
                                                            (0U 
                                                             != 
                                                             (0x180000U 
                                                              & vlSelf->previous[0U]))));
    vlSelf->DotControl__DOT___14123___DOT___1_ = ((
                                                   vlSelf->previous[0U] 
                                                   >> 0x16U) 
                                                  & (IData)(vlSelf->DotControl__DOT___05452_));
    vlSelf->DotControl__DOT___14119___DOT___1_ = ((
                                                   vlSelf->previous[0U] 
                                                   >> 0x15U) 
                                                  & (IData)(vlSelf->DotControl__DOT___05452_));
    vlSelf->DotControl__DOT___16343___DOT___2_ = (1U 
                                                  & (((IData)(vlSelf->op) 
                                                      >> 8U) 
                                                     | ((IData)(vlSelf->vl16) 
                                                        & (IData)(vlSelf->DotControl__DOT___05452_))));
    vlSelf->DotControl__DOT___16344___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->op) 
                                                       >> 8U)) 
                                                     & ((~ (IData)(vlSelf->vl16)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___05452_)))));
    vlSelf->DotControl__DOT___25515___DOT___0_ = ((~ (IData)(vlSelf->DotControl__DOT___03734_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___03751_));
    vlSelf->DotControl__DOT___25576___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___25575___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___03751_));
    vlSelf->DotControl__DOT___25538___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___25537___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___03751_));
    vlSelf->DotControl__DOT___25807___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___25806___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___03751_));
    vlSelf->DotControl__DOT___25650___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___25649___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___03751_));
    vlSelf->DotControl__DOT___04155_ = ((~ (IData)(vlSelf->DotControl__DOT___25895___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___03751_));
    vlSelf->DotControl__DOT___25720___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___25715___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___03751_));
    vlSelf->DotControl__DOT___25545___DOT___0_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___03734_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25512___DOT___1_))));
    vlSelf->DotControl__DOT___25648___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25512___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25575___DOT___1_))));
    vlSelf->DotControl__DOT___25894___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25512___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25806___DOT___1_))));
    vlSelf->DotControl__DOT___25578___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25512___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25537___DOT___1_))));
    vlSelf->DotControl__DOT___25794___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25512___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25715___DOT___1_))));
    vlSelf->DotControl__DOT___04253_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___25512___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___25895___DOT___1_))));
    vlSelf->DotControl__DOT___25717___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25512___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25649___DOT___1_))));
    vlSelf->DotControl__DOT___12760_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___21754___DOT___4_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_))) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___21749___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16459___DOT___0_))));
    vlSelf->DotControl__DOT___21756___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___21749___DOT___1_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___21754___DOT___4_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)))));
    vlSelf->DotControl__DOT___01051_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___22136___DOT___1_))));
    vlSelf->DotControl__DOT___22644___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___22046___DOT___1_))));
    vlSelf->DotControl__DOT___00838_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___21949___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_))));
    vlSelf->DotControl__DOT___22433___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21876___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_))));
    vlSelf->DotControl__DOT___22329___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21794___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_))));
    vlSelf->DotControl__DOT___22026___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___12681_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_))));
    vlSelf->DotControl__DOT___22116___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21714___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_))));
    vlSelf->DotControl__DOT___22220___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21745___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_))));
    vlSelf->DotControl__DOT___21757___DOT___0_ = ((~ (IData)(vlSelf->DotControl__DOT___12681_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___12718_));
    vlSelf->DotControl__DOT___21875___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___21794___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___12718_));
    vlSelf->DotControl__DOT___22135___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___22046___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___12718_));
    vlSelf->DotControl__DOT___21813___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___21745___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___12718_));
    vlSelf->DotControl__DOT___22034___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___21949___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___12718_));
    vlSelf->DotControl__DOT___21952___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___21876___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___12718_));
    vlSelf->DotControl__DOT___00552_ = ((~ (IData)(vlSelf->DotControl__DOT___22136___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___12718_));
    vlSelf->DotControl__DOT___21715___DOT___0_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___12681_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___21691___DOT___2_))));
    vlSelf->DotControl__DOT___12799_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___21691___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___21794___DOT___1_))));
    vlSelf->DotControl__DOT___21746___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21691___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___21745___DOT___1_))));
    vlSelf->DotControl__DOT___22047___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21691___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___22046___DOT___1_))));
    vlSelf->DotControl__DOT___21877___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21691___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___21876___DOT___1_))));
    vlSelf->DotControl__DOT___21950___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21691___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___21949___DOT___1_))));
    vlSelf->DotControl__DOT___13137_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___21691___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___22136___DOT___1_))));
    vlSelf->DotControl__DOT___21939___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___12757_) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                     & ((~ 
                                                         ((~ 
                                                           (((IData)(vlSelf->DotControl__DOT___12683_) 
                                                             | (IData)(vlSelf->DotControl__DOT___12687_)) 
                                                            | (IData)(vlSelf->DotControl__DOT___12690_))) 
                                                          | ((~ (IData)(vlSelf->DotControl__DOT___21708___DOT___2_)) 
                                                             & (~ 
                                                                ((IData)(vlSelf->DotControl__DOT___12683_) 
                                                                 & (IData)(vlSelf->DotControl__DOT___12688_)))))) 
                                                        | (IData)(vlSelf->DotControl__DOT___12685_))));
    vlSelf->DotControl__DOT___21865___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                     & ((~ 
                                                         ((IData)(vlSelf->DotControl__DOT___12684_) 
                                                          | (IData)(vlSelf->DotControl__DOT___12686_))) 
                                                        | (~ 
                                                           (((~ (IData)(vlSelf->DotControl__DOT___21708___DOT___2_)) 
                                                             | ((~ (IData)(vlSelf->DotControl__DOT___21800___DOT___1_)) 
                                                                & (IData)(vlSelf->DotControl__DOT___12689_))) 
                                                            | (IData)(vlSelf->DotControl__DOT___12685_))))));
    vlSelf->DotControl__DOT___21940___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21936___DOT___3_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___21938___DOT___3_))));
    vlSelf->DotControl__DOT___22027___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21938___DOT___3_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___21713___DOT___2_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___21936___DOT___3_)))));
    vlSelf->DotControl__DOT___21941___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21938___DOT___3_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___21936___DOT___3_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___12681_))));
    vlSelf->DotControl__DOT___22339___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___12809_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___22046___DOT___1_))));
    vlSelf->DotControl__DOT___22229___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___12809_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___21949___DOT___1_))));
    vlSelf->DotControl__DOT___22124___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___12809_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___21876___DOT___1_))));
    vlSelf->DotControl__DOT___22444___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___12809_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___22136___DOT___1_))));
    vlSelf->DotControl__DOT___22035___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21794___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___12809_))));
    vlSelf->DotControl__DOT___21868___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21714___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___12809_))));
    vlSelf->DotControl__DOT___21932___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21745___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___12809_))));
    vlSelf->DotControl__DOT___04755_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___25785___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___25895___DOT___1_))));
    vlSelf->DotControl__DOT___26401___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25785___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25806___DOT___1_))));
    vlSelf->DotControl__DOT___26286___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25715___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25785___DOT___1_))));
    vlSelf->DotControl__DOT___26184___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25649___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25785___DOT___1_))));
    vlSelf->DotControl__DOT___26082___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25575___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25785___DOT___1_))));
    vlSelf->DotControl__DOT___25875___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___03779_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25785___DOT___1_))));
    vlSelf->DotControl__DOT___25786___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___03734_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25785___DOT___1_))));
    vlSelf->DotControl__DOT___25971___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25537___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25785___DOT___1_))));
    vlSelf->DotControl__DOT___25547___DOT___3_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___25512___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___03779_))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___25544___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___03734_)))));
    vlSelf->DotControl__DOT___25993___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25544___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25806___DOT___1_))));
    vlSelf->DotControl__DOT___25881___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25544___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25715___DOT___1_))));
    vlSelf->DotControl__DOT___03894_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___25537___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___25544___DOT___1_))));
    vlSelf->DotControl__DOT___25796___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25544___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25649___DOT___1_))));
    vlSelf->DotControl__DOT___04352_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___25544___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___25895___DOT___1_))));
    vlSelf->DotControl__DOT___25716___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25544___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25575___DOT___1_))));
    vlSelf->DotControl__DOT___25982___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___03965_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___25575___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___25703___DOT___1_)))));
    vlSelf->DotControl__DOT___25872___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___03965_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___25537___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___25703___DOT___1_)))));
    vlSelf->DotControl__DOT___25787___DOT___2_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___25702___DOT___3_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___03779_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___03965_)));
    vlSelf->DotControl__DOT___25707___DOT___2_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___25702___DOT___3_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___03734_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___03965_)));
    vlSelf->DotControl__DOT___25706___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25702___DOT___3_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___03965_)));
    vlSelf->DotControl__DOT___25882___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25637___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___25575___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___25636___DOT___1_)))));
    vlSelf->DotControl__DOT___04038_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___25637___DOT___1_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___25537___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___25636___DOT___1_)))));
    vlSelf->DotControl__DOT___25639___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25637___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___03734_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___25636___DOT___1_)))));
    vlSelf->DotControl__DOT___03900_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___25636___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___25637___DOT___1_))));
    vlSelf->DotControl__DOT___26093___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25585___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25806___DOT___1_))));
    vlSelf->DotControl__DOT___25981___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25585___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25715___DOT___1_))));
    vlSelf->DotControl__DOT___25883___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25585___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25649___DOT___1_))));
    vlSelf->DotControl__DOT___25587___DOT___3_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___03779_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___25544___DOT___1_))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___25585___DOT___2_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___03734_)))));
    vlSelf->DotControl__DOT___04451_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___25585___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___25895___DOT___1_))));
    vlSelf->DotControl__DOT___03849_ = ((~ (IData)(vlSelf->DotControl__DOT___25585___DOT___2_)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___25544___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___25972___DOT___1_)));
    vlSelf->DotControl__DOT___25795___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25575___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25585___DOT___2_))));
    vlSelf->DotControl__DOT___25697___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25537___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25585___DOT___2_))));
    vlSelf->DotControl__DOT___25640___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___03779_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25585___DOT___2_))));
    vlSelf->DotControl__DOT___23971___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23304___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___23412___DOT___1_))));
    vlSelf->DotControl__DOT___23918___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23304___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___23324___DOT___1_))));
    vlSelf->DotControl__DOT___23806___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23229___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___23304___DOT___1_))));
    vlSelf->DotControl__DOT___23705___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23155___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___23304___DOT___1_))));
    vlSelf->DotControl__DOT___23596___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23080___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___23304___DOT___1_))));
    vlSelf->DotControl__DOT___23490___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23032___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___23304___DOT___1_))));
    vlSelf->DotControl__DOT___23393___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___01302_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___23304___DOT___1_))));
    vlSelf->DotControl__DOT___23607___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___23324___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01385_));
    vlSelf->DotControl__DOT___02008_ = ((~ (IData)(vlSelf->DotControl__DOT___23412___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___01385_));
    vlSelf->DotControl__DOT___01790_ = ((~ (IData)(vlSelf->DotControl__DOT___23229___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___01385_));
    vlSelf->DotControl__DOT___23402___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___23155___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01385_));
    vlSelf->DotControl__DOT___23147___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___01302_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01385_));
    vlSelf->DotControl__DOT___23211___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___23032___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01385_));
    vlSelf->DotControl__DOT___01000_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___21982___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___22088___DOT___1_))));
    vlSelf->DotControl__DOT___22598___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21982___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___22003___DOT___1_))));
    vlSelf->DotControl__DOT___00789_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___21913___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___21982___DOT___1_))));
    vlSelf->DotControl__DOT___22382___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21848___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___21982___DOT___1_))));
    vlSelf->DotControl__DOT___22279___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21771___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___21982___DOT___1_))));
    vlSelf->DotControl__DOT___22169___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21726___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___21982___DOT___1_))));
    vlSelf->DotControl__DOT___21983___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___12664_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___21982___DOT___1_))));
    vlSelf->DotControl__DOT___22071___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___12709_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___21982___DOT___1_))));
    vlSelf->DotControl__DOT___21903___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___12668_) 
                                                       & (IData)(vlSelf->DotControl__DOT___12671_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                        & ((~ 
                                                            ((~ 
                                                              (((IData)(vlSelf->DotControl__DOT___12665_) 
                                                                | (IData)(vlSelf->DotControl__DOT___12670_)) 
                                                               | (IData)(vlSelf->DotControl__DOT___12673_))) 
                                                             | ((~ (IData)(vlSelf->DotControl__DOT___21697___DOT___2_)) 
                                                                & (~ (IData)(vlSelf->DotControl__DOT___21729___DOT___1_))))) 
                                                           | (IData)(vlSelf->DotControl__DOT___12668_)))));
    vlSelf->DotControl__DOT___21836___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                     & ((~ 
                                                         ((IData)(vlSelf->DotControl__DOT___12666_) 
                                                          | (IData)(vlSelf->DotControl__DOT___12669_))) 
                                                        | (~ 
                                                           (((~ (IData)(vlSelf->DotControl__DOT___21697___DOT___2_)) 
                                                             | ((~ (IData)(vlSelf->DotControl__DOT___21728___DOT___1_)) 
                                                                & (IData)(vlSelf->DotControl__DOT___12672_))) 
                                                            | (IData)(vlSelf->DotControl__DOT___12668_))))));
    vlSelf->DotControl__DOT___21704___DOT___0_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___12664_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___21672___DOT___1_))));
    vlSelf->DotControl__DOT___21772___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21672___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___21771___DOT___1_))));
    vlSelf->DotControl__DOT___21727___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21672___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___21726___DOT___1_))));
    vlSelf->DotControl__DOT___21849___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21672___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___21848___DOT___1_))));
    vlSelf->DotControl__DOT___22004___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21672___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___22003___DOT___1_))));
    vlSelf->DotControl__DOT___21914___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21672___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___21913___DOT___1_))));
    vlSelf->DotControl__DOT___13089_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___21672___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___22088___DOT___1_))));
    vlSelf->DotControl__DOT___21738___DOT___0_ = ((~ (IData)(vlSelf->DotControl__DOT___12664_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___12707_));
    vlSelf->DotControl__DOT___21847___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___21771___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___12707_));
    vlSelf->DotControl__DOT___21774___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___21726___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___12707_));
    vlSelf->DotControl__DOT___21997___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___21913___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___12707_));
    vlSelf->DotControl__DOT___22091___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___22003___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___12707_));
    vlSelf->DotControl__DOT___21916___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___21848___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___12707_));
    vlSelf->DotControl__DOT___00501_ = ((~ (IData)(vlSelf->DotControl__DOT___22088___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___12707_));
    vlSelf->DotControl__DOT___21740___DOT___3_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___12709_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___12707_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___21737___DOT___2_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___12664_)))));
    vlSelf->DotControl__DOT___22191___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21737___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___22003___DOT___1_))));
    vlSelf->DotControl__DOT___22077___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21737___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___21913___DOT___1_))));
    vlSelf->DotControl__DOT___21831___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21726___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___21737___DOT___2_))));
    vlSelf->DotControl__DOT___00600_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___21737___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___22088___DOT___1_))));
    vlSelf->DotControl__DOT___21915___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21737___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___21771___DOT___1_))));
    vlSelf->DotControl__DOT___21994___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21737___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___21848___DOT___1_))));
    vlSelf->DotControl__DOT___21904___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21900___DOT___3_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___21902___DOT___3_))));
    vlSelf->DotControl__DOT___21984___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21902___DOT___3_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___21900___DOT___3_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___12709_))));
    vlSelf->DotControl__DOT___21905___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21902___DOT___3_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___21900___DOT___3_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___12664_))));
    vlSelf->DotControl__DOT___21783___DOT___3_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___12709_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___21737___DOT___2_))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___21781___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___12664_)))));
    vlSelf->DotControl__DOT___22290___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21781___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___22003___DOT___1_))));
    vlSelf->DotControl__DOT___00489_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___21781___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___21913___DOT___1_))));
    vlSelf->DotControl__DOT___12786_ = ((~ (IData)(vlSelf->DotControl__DOT___21781___DOT___1_)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___21737___DOT___2_)) 
                                           & (IData)(vlSelf->DotControl__DOT___22170___DOT___1_)));
    vlSelf->DotControl__DOT___22079___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21781___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___21848___DOT___1_))));
    vlSelf->DotControl__DOT___00700_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___21781___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___22088___DOT___1_))));
    vlSelf->DotControl__DOT___21839___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___12709_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___21781___DOT___1_))));
    vlSelf->DotControl__DOT___21896___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21726___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___21781___DOT___1_))));
    vlSelf->DotControl__DOT___21993___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21771___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___21781___DOT___1_))));
    vlSelf->DotControl__DOT___02310_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___23262___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___23366___DOT___1_))));
    vlSelf->DotControl__DOT___23869___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23262___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___23282___DOT___1_))));
    vlSelf->DotControl__DOT___23757___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23193___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___23262___DOT___1_))));
    vlSelf->DotControl__DOT___23652___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23126___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___23262___DOT___1_))));
    vlSelf->DotControl__DOT___23547___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23057___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___23262___DOT___1_))));
    vlSelf->DotControl__DOT___23443___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23015___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___23262___DOT___1_))));
    vlSelf->DotControl__DOT___23348___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___01291_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___23262___DOT___1_))));
    vlSelf->DotControl__DOT___23220___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23218___DOT___2_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___01511_)));
    vlSelf->DotControl__DOT___23307___DOT___01_ = (1U 
                                                   & (((~ (IData)(vlSelf->DotControl__DOT___23218___DOT___2_)) 
                                                       | ((IData)(vlSelf->DotControl__DOT___01302_) 
                                                          | (IData)(vlSelf->DotControl__DOT___01511_))) 
                                                      & ((IData)(vlSelf->DotControl__DOT___01263_) 
                                                         | ((~ 
                                                             ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                              | (~ 
                                                                 ((~ (IData)(vlSelf->DotControl__DOT___23299___DOT___2_)) 
                                                                  | (IData)(vlSelf->DotControl__DOT___01272_))))) 
                                                            | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                               & (IData)(vlSelf->DotControl__DOT___01592_))))));
    vlSelf->DotControl__DOT___23091___DOT___3_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___01302_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___23043___DOT___2_))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___01263_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___01385_))));
    vlSelf->DotControl__DOT___23509___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23043___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___23324___DOT___1_))));
    vlSelf->DotControl__DOT___23316___DOT___3_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___23080___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___01385_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___23155___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___23043___DOT___2_)))));
    vlSelf->DotControl__DOT___23400___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23043___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___23229___DOT___1_))));
    vlSelf->DotControl__DOT___01899_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___23043___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___23412___DOT___1_))));
    vlSelf->DotControl__DOT___01386_ = (((~ (IData)(vlSelf->DotControl__DOT___23043___DOT___2_)) 
                                         & (IData)(vlSelf->DotControl__DOT___23491___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___01385_));
    vlSelf->DotControl__DOT___23139___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23032___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___23043___DOT___2_))));
    vlSelf->DotControl__DOT___23315___DOT___0_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23043___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___23080___DOT___1_))));
    vlSelf->DotControl__DOT___23004___DOT___0_ = ((~ (IData)(vlSelf->DotControl__DOT___01263_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01279_));
    vlSelf->DotControl__DOT___23081___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___23080___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01279_));
    vlSelf->DotControl__DOT___23033___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___23032___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01279_));
    vlSelf->DotControl__DOT___23156___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___23155___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01279_));
    vlSelf->DotControl__DOT___23325___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___23324___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01279_));
    vlSelf->DotControl__DOT___23230___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___23229___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01279_));
    vlSelf->DotControl__DOT___01706_ = ((~ (IData)(vlSelf->DotControl__DOT___23412___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___01279_));
    vlSelf->DotControl__DOT___23046___DOT___3_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___23001___DOT___2_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___01302_))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___23043___DOT___2_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___01263_)))));
    vlSelf->DotControl__DOT___23044___DOT___0_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___01263_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___23001___DOT___2_))));
    vlSelf->DotControl__DOT___23154___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23001___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___23080___DOT___1_))));
    vlSelf->DotControl__DOT___23083___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23001___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___23032___DOT___1_))));
    vlSelf->DotControl__DOT___23314___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23001___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___23229___DOT___1_))));
    vlSelf->DotControl__DOT___23232___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23001___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___23155___DOT___1_))));
    vlSelf->DotControl__DOT___01802_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___23001___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___23412___DOT___1_))));
    vlSelf->DotControl__DOT___23499___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23219___DOT___2_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___23080___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___01511_)))));
    vlSelf->DotControl__DOT___23221___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23219___DOT___2_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___01263_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___01511_)))));
    vlSelf->DotControl__DOT___23390___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23219___DOT___2_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___23032___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___01511_)))));
    vlSelf->DotControl__DOT___23306___DOT___3_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___23219___DOT___2_)) 
                                                      & ((~ (IData)(vlSelf->DotControl__DOT___01302_)) 
                                                         & (~ (IData)(vlSelf->DotControl__DOT___01511_)))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___01263_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___23304___DOT___1_)))));
    vlSelf->DotControl__DOT___23401___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23144___DOT___2_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___23080___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___23143___DOT___1_)))));
    vlSelf->DotControl__DOT___23146___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23144___DOT___2_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___01263_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___23143___DOT___1_)))));
    vlSelf->DotControl__DOT___23222___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23144___DOT___2_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___01302_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___23143___DOT___1_)))));
    vlSelf->DotControl__DOT___01591_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___23144___DOT___2_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___23032___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___23143___DOT___1_)))));
    vlSelf->DotControl__DOT___01441_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___23143___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___23144___DOT___2_))));
    vlSelf->DotControl__DOT___04810_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___25828___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___25938___DOT___1_))));
    vlSelf->DotControl__DOT___26450___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25828___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25849___DOT___1_))));
    vlSelf->DotControl__DOT___04593_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___25752___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___25828___DOT___1_))));
    vlSelf->DotControl__DOT___26231___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25678___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25828___DOT___1_))));
    vlSelf->DotControl__DOT___26127___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25599___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25828___DOT___1_))));
    vlSelf->DotControl__DOT___26020___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25552___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25828___DOT___1_))));
    vlSelf->DotControl__DOT___25829___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___03753_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25828___DOT___1_))));
    vlSelf->DotControl__DOT___25920___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___03790_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25828___DOT___1_))));
    vlSelf->DotControl__DOT___25740___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                       | ((IData)(vlSelf->DotControl__DOT___03757_) 
                                                          & (IData)(vlSelf->DotControl__DOT___03760_)))) 
                                                     & ((~ 
                                                         ((~ 
                                                           (((IData)(vlSelf->DotControl__DOT___03754_) 
                                                             | (IData)(vlSelf->DotControl__DOT___03759_)) 
                                                            | (IData)(vlSelf->DotControl__DOT___03762_))) 
                                                          | ((~ (IData)(vlSelf->DotControl__DOT___25519___DOT___2_)) 
                                                             & (~ (IData)(vlSelf->DotControl__DOT___25555___DOT___1_))))) 
                                                        | (IData)(vlSelf->DotControl__DOT___03757_))));
    vlSelf->DotControl__DOT___25667___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                     & ((~ 
                                                         ((IData)(vlSelf->DotControl__DOT___03755_) 
                                                          | (IData)(vlSelf->DotControl__DOT___03758_))) 
                                                        | (~ 
                                                           (((~ (IData)(vlSelf->DotControl__DOT___25519___DOT___2_)) 
                                                             | ((~ (IData)(vlSelf->DotControl__DOT___25554___DOT___1_)) 
                                                                & (IData)(vlSelf->DotControl__DOT___03761_))) 
                                                            | (IData)(vlSelf->DotControl__DOT___03757_))))));
    vlSelf->DotControl__DOT___25526___DOT___0_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___03753_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25502___DOT___1_))));
    vlSelf->DotControl__DOT___25600___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25502___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25599___DOT___1_))));
    vlSelf->DotControl__DOT___25553___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25502___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25552___DOT___1_))));
    vlSelf->DotControl__DOT___25679___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25502___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25678___DOT___1_))));
    vlSelf->DotControl__DOT___25850___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25502___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25849___DOT___1_))));
    vlSelf->DotControl__DOT___25753___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25502___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25752___DOT___1_))));
    vlSelf->DotControl__DOT___04198_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___25502___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___25938___DOT___1_))));
    vlSelf->DotControl__DOT___25562___DOT___0_ = ((~ (IData)(vlSelf->DotControl__DOT___03753_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___03788_));
    vlSelf->DotControl__DOT___25677___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___25599___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___03788_));
    vlSelf->DotControl__DOT___25937___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___25849___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___03788_));
    vlSelf->DotControl__DOT___25602___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___25552___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___03788_));
    vlSelf->DotControl__DOT___25843___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___25752___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___03788_));
    vlSelf->DotControl__DOT___04301_ = ((~ (IData)(vlSelf->DotControl__DOT___25938___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___03788_));
    vlSelf->DotControl__DOT___25755___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___25678___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___03788_));
    vlSelf->DotControl__DOT___25564___DOT___3_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___03790_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___03788_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___25561___DOT___2_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___03753_)))));
    vlSelf->DotControl__DOT___26042___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25561___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25849___DOT___1_))));
    vlSelf->DotControl__DOT___25926___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25561___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25752___DOT___1_))));
    vlSelf->DotControl__DOT___04396_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___25561___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___25938___DOT___1_))));
    vlSelf->DotControl__DOT___25662___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25552___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25561___DOT___2_))));
    vlSelf->DotControl__DOT___25754___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25561___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25599___DOT___1_))));
    vlSelf->DotControl__DOT___25840___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25561___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25678___DOT___1_))));
    vlSelf->DotControl__DOT___25743___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25739___DOT___2_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___04002_)));
    vlSelf->DotControl__DOT___25830___DOT___2_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___25739___DOT___2_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___03790_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___04002_)));
    vlSelf->DotControl__DOT___25744___DOT___2_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___25739___DOT___2_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___03753_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___04002_)));
    vlSelf->DotControl__DOT___26138___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25609___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25849___DOT___1_))));
    vlSelf->DotControl__DOT___04289_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___25609___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___25752___DOT___1_))));
    vlSelf->DotControl__DOT___25611___DOT___3_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___03790_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___25561___DOT___2_))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___25609___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___03753_)))));
    vlSelf->DotControl__DOT___25928___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25609___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25678___DOT___1_))));
    vlSelf->DotControl__DOT___04499_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___25609___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___25938___DOT___1_))));
    vlSelf->DotControl__DOT___03873_ = ((~ (IData)(vlSelf->DotControl__DOT___25609___DOT___1_)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___25561___DOT___2_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26021___DOT___1_)));
    vlSelf->DotControl__DOT___25670___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___03790_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25609___DOT___1_))));
    vlSelf->DotControl__DOT___25733___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25552___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25609___DOT___1_))));
    vlSelf->DotControl__DOT___25839___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25599___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25609___DOT___1_))));
    vlSelf->DotControl__DOT___03492_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___24518___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___24616___DOT___1_))));
    vlSelf->DotControl__DOT___25122___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24518___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24537___DOT___1_))));
    vlSelf->DotControl__DOT___25007___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24455___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24518___DOT___1_))));
    vlSelf->DotControl__DOT___24900___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24392___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24518___DOT___1_))));
    vlSelf->DotControl__DOT___24797___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24321___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24518___DOT___1_))));
    vlSelf->DotControl__DOT___24692___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24280___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24518___DOT___1_))));
    vlSelf->DotControl__DOT___24521___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24217___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24518___DOT___1_))));
    vlSelf->DotControl__DOT___24599___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24259___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24518___DOT___1_))));
    vlSelf->DotControl__DOT___03542_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___24556___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___24660___DOT___1_))));
    vlSelf->DotControl__DOT___25169___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24556___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24575___DOT___1_))));
    vlSelf->DotControl__DOT___25056___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24488___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24556___DOT___1_))));
    vlSelf->DotControl__DOT___24953___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24420___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24556___DOT___1_))));
    vlSelf->DotControl__DOT___24844___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24344___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24556___DOT___1_))));
    vlSelf->DotControl__DOT___24739___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24298___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24556___DOT___1_))));
    vlSelf->DotControl__DOT___24559___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24233___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24556___DOT___1_))));
    vlSelf->DotControl__DOT___24643___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24268___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24556___DOT___1_))));
    vlSelf->DotControl__DOT___23463___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23024___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___23282___DOT___1_))));
    vlSelf->DotControl__DOT___23355___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23024___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___23193___DOT___1_))));
    vlSelf->DotControl__DOT___01850_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___23024___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___23366___DOT___1_))));
    vlSelf->DotControl__DOT___23110___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23015___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___23024___DOT___2_))));
    vlSelf->DotControl__DOT___23273___DOT___0_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23024___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___23057___DOT___1_))));
    vlSelf->DotControl__DOT___22993___DOT___0_ = ((~ (IData)(vlSelf->DotControl__DOT___01245_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01261_));
    vlSelf->DotControl__DOT___23058___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___23057___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01261_));
    vlSelf->DotControl__DOT___23016___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___23015___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01261_));
    vlSelf->DotControl__DOT___23127___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___23126___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01261_));
    vlSelf->DotControl__DOT___23283___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___23282___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01261_));
    vlSelf->DotControl__DOT___23194___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___23193___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01261_));
    vlSelf->DotControl__DOT___01660_ = ((~ (IData)(vlSelf->DotControl__DOT___23366___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___01261_));
    vlSelf->DotControl__DOT___23453___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___01477_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___23057___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___23181___DOT___1_)))));
    vlSelf->DotControl__DOT___23345___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___01477_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___23015___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___23181___DOT___1_)))));
    vlSelf->DotControl__DOT___23264___DOT___3_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___01477_)) 
                                                      & ((~ (IData)(vlSelf->DotControl__DOT___01291_)) 
                                                         & (~ (IData)(vlSelf->DotControl__DOT___23181___DOT___1_)))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___01245_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___23262___DOT___1_)))));
    vlSelf->DotControl__DOT___23027___DOT___3_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___22990___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___01291_))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___23024___DOT___2_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___01245_)))));
    vlSelf->DotControl__DOT___23025___DOT___0_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___01245_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___22990___DOT___1_))));
    vlSelf->DotControl__DOT___23125___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___22990___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___23057___DOT___1_))));
    vlSelf->DotControl__DOT___23060___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___22990___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___23015___DOT___1_))));
    vlSelf->DotControl__DOT___23272___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___22990___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___23193___DOT___1_))));
    vlSelf->DotControl__DOT___23196___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___22990___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___23126___DOT___1_))));
    vlSelf->DotControl__DOT___01756_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___22990___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___23366___DOT___1_))));
    vlSelf->DotControl__DOT___23184___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23180___DOT___2_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___01477_)));
    vlSelf->DotControl__DOT___23185___DOT___2_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___23180___DOT___2_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___01245_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___01477_)));
    vlSelf->DotControl__DOT___23265___DOT___01_ = (1U 
                                                   & ((((~ (IData)(vlSelf->DotControl__DOT___23180___DOT___2_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___01291_)) 
                                                       | (IData)(vlSelf->DotControl__DOT___01477_)) 
                                                      & ((IData)(vlSelf->DotControl__DOT___01245_) 
                                                         | ((~ 
                                                             ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                              | (~ 
                                                                 ((~ (IData)(vlSelf->DotControl__DOT___23257___DOT___2_)) 
                                                                  | (IData)(vlSelf->DotControl__DOT___01254_))))) 
                                                            | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                               & (IData)(vlSelf->DotControl__DOT___01550_))))));
    vlSelf->DotControl__DOT___23356___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23115___DOT___2_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___23057___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___23114___DOT___1_)))));
    vlSelf->DotControl__DOT___23117___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23115___DOT___2_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___01245_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___23114___DOT___1_)))));
    vlSelf->DotControl__DOT___01549_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___23115___DOT___2_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___23015___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___23114___DOT___1_)))));
    vlSelf->DotControl__DOT___01412_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___23114___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___23115___DOT___2_))));
    vlSelf->DotControl__DOT___23558___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23067___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___23282___DOT___1_))));
    vlSelf->DotControl__DOT___01956_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___23067___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___23366___DOT___1_))));
    vlSelf->DotControl__DOT___23069___DOT___3_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___01291_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___23024___DOT___2_))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___23067___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___01245_)))));
    vlSelf->DotControl__DOT___01744_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___23067___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___23193___DOT___1_))));
    vlSelf->DotControl__DOT___23357___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23067___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___23126___DOT___1_))));
    vlSelf->DotControl__DOT___01365_ = ((~ (IData)(vlSelf->DotControl__DOT___23067___DOT___1_)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___23024___DOT___2_)) 
                                           & (IData)(vlSelf->DotControl__DOT___23444___DOT___1_)));
    vlSelf->DotControl__DOT___23118___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___01291_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___23067___DOT___1_))));
    vlSelf->DotControl__DOT___23274___DOT___3_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___23057___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___23067___DOT___1_))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___23126___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___23024___DOT___2_)))));
    vlSelf->DotControl__DOT___23174___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23015___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___23067___DOT___1_))));
    vlSelf->DotControl__DOT___17854___DOT___3_ = (1U 
                                                  & (((~ 
                                                       ((IData)(vlSelf->DotControl__DOT___17911___DOT___2_) 
                                                        & (IData)(vlSelf->DotControl__DOT___08804_))) 
                                                      & (~ 
                                                         ((IData)(vlSelf->DotControl__DOT___08800_) 
                                                          | ((IData)(vlSelf->DotControl__DOT___08801_) 
                                                             & (IData)(vlSelf->DotControl__DOT___08803_))))) 
                                                     | ((IData)(vlSelf->DotControl__DOT___08909_) 
                                                        & (IData)(vlSelf->DotControl__DOT___08800_))));
    vlSelf->DotControl__DOT___17911___DOT___4_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                      | ((~ 
                                                          ((IData)(vlSelf->DotControl__DOT___08800_) 
                                                           & ((IData)(vlSelf->DotControl__DOT___08802_) 
                                                              | (IData)(vlSelf->DotControl__DOT___08804_)))) 
                                                         & (IData)(vlSelf->DotControl__DOT___08909_))) 
                                                     | (IData)(vlSelf->DotControl__DOT___17911___DOT___2_)));
    vlSelf->DotControl__DOT___24711___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24290___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24537___DOT___1_))));
    vlSelf->DotControl__DOT___24605___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24290___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24455___DOT___1_))));
    vlSelf->DotControl__DOT___24376___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24280___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24290___DOT___2_))));
    vlSelf->DotControl__DOT___03084_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___24290___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___24616___DOT___1_))));
    vlSelf->DotControl__DOT___24528___DOT___0_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24290___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24321___DOT___1_))));
    vlSelf->DotControl__DOT___24333___DOT___3_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___24259___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___24290___DOT___2_))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___24331___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___24217___DOT___1_)))));
    vlSelf->DotControl__DOT___24808___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24331___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24537___DOT___1_))));
    vlSelf->DotControl__DOT___02976_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___24331___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___24455___DOT___1_))));
    vlSelf->DotControl__DOT___03186_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___24331___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___24616___DOT___1_))));
    vlSelf->DotControl__DOT___24607___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24331___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24392___DOT___1_))));
    vlSelf->DotControl__DOT___02612_ = ((~ (IData)(vlSelf->DotControl__DOT___24331___DOT___1_)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___24290___DOT___2_)) 
                                           & (IData)(vlSelf->DotControl__DOT___24693___DOT___1_)));
    vlSelf->DotControl__DOT___24529___DOT___3_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___24321___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___24331___DOT___1_))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___24392___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___24290___DOT___2_)))));
    vlSelf->DotControl__DOT___24384___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24259___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24331___DOT___1_))));
    vlSelf->DotControl__DOT___24440___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24280___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24331___DOT___1_))));
    vlSelf->DotControl__DOT___24260___DOT___0_ = ((~ (IData)(vlSelf->DotControl__DOT___24217___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___02515_));
    vlSelf->DotControl__DOT___24322___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___24321___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___02515_));
    vlSelf->DotControl__DOT___24281___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___24280___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___02515_));
    vlSelf->DotControl__DOT___24393___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___24392___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___02515_));
    vlSelf->DotControl__DOT___24538___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___24537___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___02515_));
    vlSelf->DotControl__DOT___24456___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___24455___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___02515_));
    vlSelf->DotControl__DOT___02893_ = ((~ (IData)(vlSelf->DotControl__DOT___24616___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___02515_));
    vlSelf->DotControl__DOT___24293___DOT___3_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___24258___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___24259___DOT___1_))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___24290___DOT___2_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___24217___DOT___1_)))));
    vlSelf->DotControl__DOT___24291___DOT___0_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24217___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24258___DOT___1_))));
    vlSelf->DotControl__DOT___24391___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24258___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24321___DOT___1_))));
    vlSelf->DotControl__DOT___24324___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24258___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24280___DOT___1_))));
    vlSelf->DotControl__DOT___24527___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24258___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24455___DOT___1_))));
    vlSelf->DotControl__DOT___24458___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24258___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24392___DOT___1_))));
    vlSelf->DotControl__DOT___02987_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___24258___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___24616___DOT___1_))));
    vlSelf->DotControl__DOT___24383___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24381___DOT___2_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___24217___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___24380___DOT___1_)))));
    vlSelf->DotControl__DOT___24448___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24381___DOT___2_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___24259___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___24380___DOT___1_)))));
    vlSelf->DotControl__DOT___02661_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___24380___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___24381___DOT___2_))));
    vlSelf->DotControl__DOT___24447___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24445___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___24217___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___24444___DOT___1_)))));
    vlSelf->DotControl__DOT___02797_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___24445___DOT___1_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___24259___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___24444___DOT___1_)))));
    vlSelf->DotControl__DOT___02724_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___24444___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___24445___DOT___1_))));
    vlSelf->DotControl__DOT___16458___DOT___3_ = (1U 
                                                  & (((~ 
                                                       ((IData)(vlSelf->DotControl__DOT___16515___DOT___2_) 
                                                        & (IData)(vlSelf->DotControl__DOT___07430_))) 
                                                      & (~ 
                                                         ((IData)(vlSelf->DotControl__DOT___07426_) 
                                                          | ((IData)(vlSelf->DotControl__DOT___07427_) 
                                                             & (IData)(vlSelf->DotControl__DOT___07429_))))) 
                                                     | ((IData)(vlSelf->DotControl__DOT___07530_) 
                                                        & (IData)(vlSelf->DotControl__DOT___07426_))));
    vlSelf->DotControl__DOT___16515___DOT___4_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                      | ((~ 
                                                          ((IData)(vlSelf->DotControl__DOT___07426_) 
                                                           & ((IData)(vlSelf->DotControl__DOT___07428_) 
                                                              | (IData)(vlSelf->DotControl__DOT___07430_)))) 
                                                         & (IData)(vlSelf->DotControl__DOT___07530_))) 
                                                     | (IData)(vlSelf->DotControl__DOT___16515___DOT___2_)));
    vlSelf->DotControl__DOT___16488___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___16480___DOT___1_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___16486___DOT___3_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)))));
    vlSelf->DotControl__DOT___07560_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___16486___DOT___3_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_))) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___16480___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16459___DOT___0_))));
    vlSelf->DotControl__DOT___17828___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___17820___DOT___1_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___17826___DOT___3_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)))));
    vlSelf->DotControl__DOT___08883_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___17826___DOT___3_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_))) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___17820___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16459___DOT___0_))));
    vlSelf->DotControl__DOT___20625___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                                       & ((IData)(vlSelf->DotControl__DOT___11402_) 
                                                          | (IData)(vlSelf->DotControl__DOT___11403_)))) 
                                                     | ((~ 
                                                         ((~ 
                                                           (((IData)(vlSelf->DotControl__DOT___11398_) 
                                                             & (IData)(vlSelf->DotControl__DOT___11404_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___11405_))) 
                                                          & ((~ (IData)(vlSelf->DotControl__DOT___20421___DOT___1_)) 
                                                             | (~ (IData)(vlSelf->DotControl__DOT___20505___DOT___1_))))) 
                                                        & (IData)(vlSelf->DotControl__DOT___11402_))));
    vlSelf->DotControl__DOT___20557___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->DotControl__DOT___11401_) 
                                                          | ((~ (IData)(vlSelf->DotControl__DOT___20421___DOT___1_)) 
                                                             & (~ 
                                                                (((IData)(vlSelf->DotControl__DOT___11397_) 
                                                                  & (IData)(vlSelf->DotControl__DOT___11404_)) 
                                                                 & (IData)(vlSelf->DotControl__DOT___11405_)))))) 
                                                        | ((IData)(vlSelf->DotControl__DOT___11401_) 
                                                           & (IData)(vlSelf->DotControl__DOT___11398_)))));
    vlSelf->DotControl__DOT___24758___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24307___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24575___DOT___1_))));
    vlSelf->DotControl__DOT___24649___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24307___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24488___DOT___1_))));
    vlSelf->DotControl__DOT___24404___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24298___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24307___DOT___2_))));
    vlSelf->DotControl__DOT___03131_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___24307___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___24660___DOT___1_))));
    vlSelf->DotControl__DOT___24566___DOT___0_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24307___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24344___DOT___1_))));
    vlSelf->DotControl__DOT___24356___DOT___3_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___24268___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___24307___DOT___2_))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___24354___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___24233___DOT___1_)))));
    vlSelf->DotControl__DOT___03240_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___24354___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___24660___DOT___1_))));
    vlSelf->DotControl__DOT___24855___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24354___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24575___DOT___1_))));
    vlSelf->DotControl__DOT___03023_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___24354___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___24488___DOT___1_))));
    vlSelf->DotControl__DOT___24651___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24354___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24420___DOT___1_))));
    vlSelf->DotControl__DOT___02635_ = ((~ (IData)(vlSelf->DotControl__DOT___24354___DOT___1_)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___24307___DOT___2_)) 
                                           & (IData)(vlSelf->DotControl__DOT___24740___DOT___1_)));
    vlSelf->DotControl__DOT___24412___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24268___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24354___DOT___1_))));
    vlSelf->DotControl__DOT___24567___DOT___3_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___24344___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___24354___DOT___1_))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___24420___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___24307___DOT___2_)))));
    vlSelf->DotControl__DOT___24473___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24298___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24354___DOT___1_))));
    vlSelf->DotControl__DOT___24269___DOT___0_ = ((~ (IData)(vlSelf->DotControl__DOT___24233___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___02531_));
    vlSelf->DotControl__DOT___24345___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___24344___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___02531_));
    vlSelf->DotControl__DOT___24299___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___24298___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___02531_));
    vlSelf->DotControl__DOT___24421___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___24420___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___02531_));
    vlSelf->DotControl__DOT___24576___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___24575___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___02531_));
    vlSelf->DotControl__DOT___24489___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___24488___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___02531_));
    vlSelf->DotControl__DOT___02937_ = ((~ (IData)(vlSelf->DotControl__DOT___24660___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___02531_));
    vlSelf->DotControl__DOT___24310___DOT___3_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___24267___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___24268___DOT___1_))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___24307___DOT___2_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___24233___DOT___1_)))));
    vlSelf->DotControl__DOT___24308___DOT___0_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24233___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24267___DOT___1_))));
    vlSelf->DotControl__DOT___24419___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24267___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24344___DOT___1_))));
    vlSelf->DotControl__DOT___24347___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24267___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24298___DOT___1_))));
    vlSelf->DotControl__DOT___24565___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24267___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24488___DOT___1_))));
    vlSelf->DotControl__DOT___24491___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24267___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24420___DOT___1_))));
    vlSelf->DotControl__DOT___03034_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___24267___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___24660___DOT___1_))));
    vlSelf->DotControl__DOT___24411___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24409___DOT___2_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___24233___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___24408___DOT___1_)))));
    vlSelf->DotControl__DOT___24481___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24409___DOT___2_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___24268___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___24408___DOT___1_)))));
    vlSelf->DotControl__DOT___02689_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___24408___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___24409___DOT___2_))));
    vlSelf->DotControl__DOT___24480___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24478___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___24233___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___24477___DOT___1_)))));
    vlSelf->DotControl__DOT___02835_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___24478___DOT___1_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___24268___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___24477___DOT___1_)))));
    vlSelf->DotControl__DOT___02757_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___24477___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___24478___DOT___1_))));
    vlSelf->DotControl__DOT___20479___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___20471___DOT___1_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___20477___DOT___3_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)))));
    vlSelf->DotControl__DOT___11500_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___20477___DOT___3_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_))) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___20471___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16459___DOT___0_))));
    vlSelf->DotControl__DOT___19175___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___19167___DOT___1_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___19173___DOT___3_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)))));
    vlSelf->DotControl__DOT___10213_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___19173___DOT___3_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_))) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___19167___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16459___DOT___0_))));
    vlSelf->DotControl__DOT___19200___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___19192___DOT___1_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___19198___DOT___3_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)))));
    vlSelf->DotControl__DOT___10238_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___19198___DOT___3_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_))) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___19192___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16459___DOT___0_))));
    vlSelf->DotControl__DOT___14831___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___26979___DOT__IQ))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                          & ((~ (IData)(vlSelf->DotControl__DOT___14821___DOT___1_)) 
                                                             | (~ (IData)(vlSelf->DotControl__DOT___14828___DOT___1_))))) 
                                                        | ((~ (IData)(vlSelf->DotControl__DOT___14821___DOT___1_)) 
                                                           & (~ (IData)(vlSelf->DotControl__DOT___14828___DOT___1_))))));
    vlSelf->DotControl__DOT___14832___DOT___2_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___14826___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___27108___DOT__IQ)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14828___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___14821___DOT___1_)))));
    vlSelf->DotControl__DOT___06133_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___27109___DOT__IQ)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14836___DOT___1_))));
    vlSelf->DotControl__DOT___14839___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27109___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___14836___DOT___1_));
    vlSelf->DotControl__DOT___14851___DOT___1_ = (1U 
                                                  ^ 
                                                  (((IData)(vlSelf->DotControl__DOT___14847___DOT___2_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___27275___DOT__IQ)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___27292___DOT__IQ)));
    vlSelf->DotControl__DOT___14859___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___27275___DOT__IQ) 
                                                       & (IData)(vlSelf->DotControl__DOT___27292___DOT__IQ))) 
                                                     & ((~ 
                                                         ((IData)(vlSelf->DotControl__DOT___27275___DOT__IQ) 
                                                          | (IData)(vlSelf->DotControl__DOT___27292___DOT__IQ))) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14847___DOT___2_)))));
}
