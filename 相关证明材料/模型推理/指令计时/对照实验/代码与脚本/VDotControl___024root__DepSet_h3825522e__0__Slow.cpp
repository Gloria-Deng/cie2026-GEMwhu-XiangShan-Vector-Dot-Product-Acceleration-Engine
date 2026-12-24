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
            VL_FATAL_MT("direct/routed.v", 1, "", "Settle region did not converge.");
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
    VlWide<4> __Vtemp_41;
    VlWide<4> __Vtemp_47;
    VlWide<4> __Vtemp_55;
    
    vlSelf->DotControl__DOT___14387___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27576___DOT__IQ));
    vlSelf->DotControl__DOT___14391___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27577___DOT__IQ));
    vlSelf->DotControl__DOT___14395___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27578___DOT__IQ));
    vlSelf->DotControl__DOT___14399___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27579___DOT__IQ));
    vlSelf->DotControl__DOT___14403___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27580___DOT__IQ));
    vlSelf->DotControl__DOT___14407___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27581___DOT__IQ));
    vlSelf->DotControl__DOT___14411___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27582___DOT__IQ));
    vlSelf->DotControl__DOT___14415___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27583___DOT__IQ));
    vlSelf->DotControl__DOT___14419___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27584___DOT__IQ));
    vlSelf->DotControl__DOT___14423___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27585___DOT__IQ));
    vlSelf->DotControl__DOT___14427___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27586___DOT__IQ));
    vlSelf->DotControl__DOT___14431___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27587___DOT__IQ));
    vlSelf->DotControl__DOT___14439___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                     | (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)));
    vlSelf->DotControl__DOT___15625___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27718___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___16025___DOT___2_ = ((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27851___DOT__IQ));
    vlSelf->DotControl__DOT___16260___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27857___DOT__IQ)) 
                                                     | (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)));
    vlSelf->DotControl__DOT___16534___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27864___DOT__IQ)) 
                                                     | (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)));
    vlSelf->DotControl__DOT___16546___DOT___2_ = ((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27865___DOT__IQ));
    vlSelf->DotControl__DOT___16562___DOT___2_ = ((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27867___DOT__IQ));
    vlSelf->DotControl__DOT___16605___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27876___DOT__IQ)) 
                                                     | (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)));
    vlSelf->DotControl__DOT___16755___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27881___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___16880___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27883___DOT__IQ));
    vlSelf->DotControl__DOT___17347___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27888___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___18026___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27896___DOT__IQ));
    vlSelf->DotControl__DOT___18154___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27898___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___19287___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27910___DOT__IQ));
    vlSelf->DotControl__DOT___19438___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27913___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___19546___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27915___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___20086___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27922___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___20612___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27927___DOT__IQ));
    vlSelf->DotControl__DOT___20762___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27930___DOT__IQ));
    vlSelf->DotControl__DOT___20846___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27931___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___20873___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27932___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___21136___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27936___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___21426___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27939___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___21962___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27944___DOT__IQ));
    vlSelf->DotControl__DOT___22110___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27946___DOT__IQ));
    vlSelf->DotControl__DOT___22112___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27947___DOT__IQ));
    vlSelf->DotControl__DOT___22187___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27948___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___22210___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27949___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___22317___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27951___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___22651___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27955___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___22847___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27957___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___23075___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27959___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___23294___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27961___DOT__IQ));
    vlSelf->DotControl__DOT___23443___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27964___DOT__IQ));
    vlSelf->DotControl__DOT___23518___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27965___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___23588___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27967___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___23645___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27968___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___24617___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27978___DOT__IQ));
    vlSelf->DotControl__DOT___24760___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27980___DOT__IQ));
    vlSelf->DotControl__DOT___24762___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27981___DOT__IQ));
    vlSelf->DotControl__DOT___24841___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27982___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___24912___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27984___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___24970___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27985___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___25408___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27990___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___26098___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27997___DOT__IQ));
    vlSelf->DotControl__DOT___26100___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27998___DOT__IQ));
    vlSelf->DotControl__DOT___26175___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27999___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___26246___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___28001___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___26305___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___28002___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___26743___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___28007___DOT__IQ)) 
                                                     | (IData)(vlSelf->fire)));
    vlSelf->DotControl__DOT___27281___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___28012___DOT__IQ));
    vlSelf->DotControl__DOT___27426___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___28014___DOT__IQ));
    vlSelf->DotControl__DOT___27428___DOT___2_ = ((~ (IData)(vlSelf->fire)) 
                                                  & (IData)(vlSelf->DotControl__DOT___28015___DOT__IQ));
    vlSelf->DotControl__DOT___16603___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27585___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27586___DOT__IQ));
    __Vtemp_1[0U] = (IData)((((QData)((IData)(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                               & (IData)(vlSelf->DotControl__DOT___27685___DOT__IQ)))) 
                              << 0x3fU) | (((QData)((IData)(
                                                            ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                             & (IData)(vlSelf->DotControl__DOT___27684___DOT__IQ)))) 
                                            << 0x3eU) 
                                           | (((QData)((IData)(
                                                               (1U 
                                                                & (~ 
                                                                   ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                    | (~ (IData)(vlSelf->DotControl__DOT___27683___DOT__IQ))))))) 
                                               << 0x3dU) 
                                              | (((QData)((IData)(
                                                                  ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                   & (IData)(vlSelf->DotControl__DOT___27682___DOT__IQ)))) 
                                                  << 0x3cU) 
                                                 | (((QData)((IData)(
                                                                     ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                      & (IData)(vlSelf->DotControl__DOT___27681___DOT__IQ)))) 
                                                     << 0x3bU) 
                                                    | (((QData)((IData)(
                                                                        ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                         & (IData)(vlSelf->DotControl__DOT___27680___DOT__IQ)))) 
                                                        << 0x3aU) 
                                                       | (((QData)((IData)(
                                                                           ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                            & (IData)(vlSelf->DotControl__DOT___27679___DOT__IQ)))) 
                                                           << 0x39U) 
                                                          | (((QData)((IData)(
                                                                              ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                               & (IData)(vlSelf->DotControl__DOT___27678___DOT__IQ)))) 
                                                              << 0x38U) 
                                                             | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27677___DOT__IQ)))) 
                                                                 << 0x37U) 
                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (~ 
                                                                                ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                | (~ (IData)(vlSelf->DotControl__DOT___27676___DOT__IQ))))))) 
                                                                    << 0x36U) 
                                                                   | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27675___DOT__IQ)))) 
                                                                       << 0x35U) 
                                                                      | (((QData)((IData)(
                                                                                (1U 
                                                                                & (~ 
                                                                                ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                | (~ (IData)(vlSelf->DotControl__DOT___27674___DOT__IQ))))))) 
                                                                          << 0x34U) 
                                                                         | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27673___DOT__IQ)))) 
                                                                             << 0x33U) 
                                                                            | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27672___DOT__IQ)))) 
                                                                                << 0x32U) 
                                                                               | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27671___DOT__IQ)))) 
                                                                                << 0x31U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27670___DOT__IQ)))) 
                                                                                << 0x30U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27669___DOT__IQ)))) 
                                                                                << 0x2fU) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27668___DOT__IQ)))) 
                                                                                << 0x2eU) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27667___DOT__IQ)))) 
                                                                                << 0x2dU) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27666___DOT__IQ)))) 
                                                                                << 0x2cU) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27665___DOT__IQ)))) 
                                                                                << 0x2bU) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (~ 
                                                                                ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                | (~ (IData)(vlSelf->DotControl__DOT___27664___DOT__IQ))))))) 
                                                                                << 0x2aU) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (~ 
                                                                                ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                | (~ (IData)(vlSelf->DotControl__DOT___27663___DOT__IQ))))))) 
                                                                                << 0x29U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27662___DOT__IQ)))) 
                                                                                << 0x28U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (~ 
                                                                                ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                | (~ (IData)(vlSelf->DotControl__DOT___27661___DOT__IQ))))))) 
                                                                                << 0x27U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27660___DOT__IQ)))) 
                                                                                << 0x26U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27659___DOT__IQ)))) 
                                                                                << 0x25U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27658___DOT__IQ)))) 
                                                                                << 0x24U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27657___DOT__IQ)))) 
                                                                                << 0x23U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27656___DOT__IQ)))) 
                                                                                << 0x22U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27655___DOT__IQ)))) 
                                                                                << 0x21U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27654___DOT__IQ)))) 
                                                                                << 0x20U) 
                                                                                | (QData)((IData)(
                                                                                (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27717___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27878___DOT__IQ))) 
                                                                                << 0x1fU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27716___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27877___DOT__IQ))) 
                                                                                << 0x1eU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27715___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27876___DOT__IQ))) 
                                                                                << 0x1dU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27714___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27875___DOT__IQ))) 
                                                                                << 0x1cU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27713___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27874___DOT__IQ))) 
                                                                                << 0x1bU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27712___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27873___DOT__IQ))) 
                                                                                << 0x1aU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27711___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27872___DOT__IQ))) 
                                                                                << 0x19U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27710___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27871___DOT__IQ))) 
                                                                                << 0x18U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27709___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27870___DOT__IQ))) 
                                                                                << 0x17U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27708___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27869___DOT__IQ))) 
                                                                                << 0x16U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27707___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27868___DOT__IQ))) 
                                                                                << 0x15U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27706___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27867___DOT__IQ))) 
                                                                                << 0x14U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27705___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27866___DOT__IQ))) 
                                                                                << 0x13U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27704___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27865___DOT__IQ))) 
                                                                                << 0x12U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27703___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27864___DOT__IQ))) 
                                                                                << 0x11U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27702___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27863___DOT__IQ))) 
                                                                                << 0x10U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27701___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27862___DOT__IQ))) 
                                                                                << 0xfU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27700___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27861___DOT__IQ))) 
                                                                                << 0xeU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27699___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27860___DOT__IQ))) 
                                                                                << 0xdU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27698___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27859___DOT__IQ))) 
                                                                                << 0xcU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27697___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27858___DOT__IQ))) 
                                                                                << 0xbU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27696___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27857___DOT__IQ))) 
                                                                                << 0xaU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27695___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27856___DOT__IQ))) 
                                                                                << 9U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27694___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27855___DOT__IQ))) 
                                                                                << 8U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27693___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27854___DOT__IQ))) 
                                                                                << 7U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27692___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27853___DOT__IQ))) 
                                                                                << 6U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27691___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27852___DOT__IQ))) 
                                                                                << 5U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27690___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27851___DOT__IQ))) 
                                                                                << 4U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27689___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27850___DOT__IQ))) 
                                                                                << 3U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27688___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27849___DOT__IQ))) 
                                                                                << 2U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27687___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27848___DOT__IQ))) 
                                                                                << 1U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27686___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27847___DOT__IQ)))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))));
    __Vtemp_1[1U] = (IData)(((((QData)((IData)(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                & (IData)(vlSelf->DotControl__DOT___27685___DOT__IQ)))) 
                               << 0x3fU) | (((QData)((IData)(
                                                             ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                              & (IData)(vlSelf->DotControl__DOT___27684___DOT__IQ)))) 
                                             << 0x3eU) 
                                            | (((QData)((IData)(
                                                                (1U 
                                                                 & (~ 
                                                                    ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                     | (~ (IData)(vlSelf->DotControl__DOT___27683___DOT__IQ))))))) 
                                                << 0x3dU) 
                                               | (((QData)((IData)(
                                                                   ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                    & (IData)(vlSelf->DotControl__DOT___27682___DOT__IQ)))) 
                                                   << 0x3cU) 
                                                  | (((QData)((IData)(
                                                                      ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                       & (IData)(vlSelf->DotControl__DOT___27681___DOT__IQ)))) 
                                                      << 0x3bU) 
                                                     | (((QData)((IData)(
                                                                         ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                          & (IData)(vlSelf->DotControl__DOT___27680___DOT__IQ)))) 
                                                         << 0x3aU) 
                                                        | (((QData)((IData)(
                                                                            ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                             & (IData)(vlSelf->DotControl__DOT___27679___DOT__IQ)))) 
                                                            << 0x39U) 
                                                           | (((QData)((IData)(
                                                                               ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27678___DOT__IQ)))) 
                                                               << 0x38U) 
                                                              | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27677___DOT__IQ)))) 
                                                                  << 0x37U) 
                                                                 | (((QData)((IData)(
                                                                                (1U 
                                                                                & (~ 
                                                                                ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                | (~ (IData)(vlSelf->DotControl__DOT___27676___DOT__IQ))))))) 
                                                                     << 0x36U) 
                                                                    | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27675___DOT__IQ)))) 
                                                                        << 0x35U) 
                                                                       | (((QData)((IData)(
                                                                                (1U 
                                                                                & (~ 
                                                                                ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                | (~ (IData)(vlSelf->DotControl__DOT___27674___DOT__IQ))))))) 
                                                                           << 0x34U) 
                                                                          | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27673___DOT__IQ)))) 
                                                                              << 0x33U) 
                                                                             | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27672___DOT__IQ)))) 
                                                                                << 0x32U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27671___DOT__IQ)))) 
                                                                                << 0x31U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27670___DOT__IQ)))) 
                                                                                << 0x30U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27669___DOT__IQ)))) 
                                                                                << 0x2fU) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27668___DOT__IQ)))) 
                                                                                << 0x2eU) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27667___DOT__IQ)))) 
                                                                                << 0x2dU) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27666___DOT__IQ)))) 
                                                                                << 0x2cU) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27665___DOT__IQ)))) 
                                                                                << 0x2bU) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (~ 
                                                                                ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                | (~ (IData)(vlSelf->DotControl__DOT___27664___DOT__IQ))))))) 
                                                                                << 0x2aU) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (~ 
                                                                                ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                | (~ (IData)(vlSelf->DotControl__DOT___27663___DOT__IQ))))))) 
                                                                                << 0x29U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27662___DOT__IQ)))) 
                                                                                << 0x28U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (~ 
                                                                                ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                | (~ (IData)(vlSelf->DotControl__DOT___27661___DOT__IQ))))))) 
                                                                                << 0x27U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27660___DOT__IQ)))) 
                                                                                << 0x26U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27659___DOT__IQ)))) 
                                                                                << 0x25U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27658___DOT__IQ)))) 
                                                                                << 0x24U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27657___DOT__IQ)))) 
                                                                                << 0x23U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27656___DOT__IQ)))) 
                                                                                << 0x22U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27655___DOT__IQ)))) 
                                                                                << 0x21U) 
                                                                                | (((QData)((IData)(
                                                                                ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27654___DOT__IQ)))) 
                                                                                << 0x20U) 
                                                                                | (QData)((IData)(
                                                                                (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27717___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27878___DOT__IQ))) 
                                                                                << 0x1fU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27716___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27877___DOT__IQ))) 
                                                                                << 0x1eU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27715___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27876___DOT__IQ))) 
                                                                                << 0x1dU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27714___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27875___DOT__IQ))) 
                                                                                << 0x1cU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27713___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27874___DOT__IQ))) 
                                                                                << 0x1bU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27712___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27873___DOT__IQ))) 
                                                                                << 0x1aU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27711___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27872___DOT__IQ))) 
                                                                                << 0x19U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27710___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27871___DOT__IQ))) 
                                                                                << 0x18U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27709___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27870___DOT__IQ))) 
                                                                                << 0x17U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27708___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27869___DOT__IQ))) 
                                                                                << 0x16U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27707___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27868___DOT__IQ))) 
                                                                                << 0x15U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27706___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27867___DOT__IQ))) 
                                                                                << 0x14U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27705___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27866___DOT__IQ))) 
                                                                                << 0x13U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27704___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27865___DOT__IQ))) 
                                                                                << 0x12U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27703___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27864___DOT__IQ))) 
                                                                                << 0x11U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27702___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27863___DOT__IQ))) 
                                                                                << 0x10U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27701___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27862___DOT__IQ))) 
                                                                                << 0xfU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27700___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27861___DOT__IQ))) 
                                                                                << 0xeU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27699___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27860___DOT__IQ))) 
                                                                                << 0xdU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27698___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27859___DOT__IQ))) 
                                                                                << 0xcU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27697___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27858___DOT__IQ))) 
                                                                                << 0xbU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27696___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27857___DOT__IQ))) 
                                                                                << 0xaU) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27695___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27856___DOT__IQ))) 
                                                                                << 9U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27694___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27855___DOT__IQ))) 
                                                                                << 8U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27693___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27854___DOT__IQ))) 
                                                                                << 7U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27692___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27853___DOT__IQ))) 
                                                                                << 6U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27691___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27852___DOT__IQ))) 
                                                                                << 5U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27690___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27851___DOT__IQ))) 
                                                                                << 4U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27689___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27850___DOT__IQ))) 
                                                                                << 3U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27688___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27849___DOT__IQ))) 
                                                                                << 2U) 
                                                                                | (((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27687___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27848___DOT__IQ))) 
                                                                                << 1U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27686___DOT__IQ)) 
                                                                                | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                                & (IData)(vlSelf->DotControl__DOT___27847___DOT__IQ)))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))) 
                             >> 0x20U));
    __Vtemp_9[2U] = ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                       & (IData)(vlSelf->DotControl__DOT___27630___DOT__IQ)) 
                      << 8U) | ((0x80U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___27629___DOT__IQ)))) 
                                          << 7U)) | 
                                ((0x40U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___27628___DOT__IQ)))) 
                                           << 6U)) 
                                 | ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                      & (IData)(vlSelf->DotControl__DOT___27627___DOT__IQ)) 
                                     << 5U) | ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                 & (IData)(vlSelf->DotControl__DOT___27626___DOT__IQ)) 
                                                << 4U) 
                                               | ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                    & (IData)(vlSelf->DotControl__DOT___27625___DOT__IQ)) 
                                                   << 3U) 
                                                  | ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                       & (IData)(vlSelf->DotControl__DOT___27624___DOT__IQ)) 
                                                      << 2U) 
                                                     | ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                          & (IData)(vlSelf->DotControl__DOT___27623___DOT__IQ)) 
                                                         << 1U) 
                                                        | ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                           & (IData)(vlSelf->DotControl__DOT___27622___DOT__IQ))))))))));
    __Vtemp_16[2U] = ((0x8000U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___27637___DOT__IQ)))) 
                                  << 0xfU)) | ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                 & (IData)(vlSelf->DotControl__DOT___27636___DOT__IQ)) 
                                                << 0xeU) 
                                               | ((0x2000U 
                                                   & ((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___27635___DOT__IQ)))) 
                                                      << 0xdU)) 
                                                  | ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                       & (IData)(vlSelf->DotControl__DOT___27634___DOT__IQ)) 
                                                      << 0xcU) 
                                                     | ((0x800U 
                                                         & ((~ 
                                                             ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                              | (~ (IData)(vlSelf->DotControl__DOT___27633___DOT__IQ)))) 
                                                            << 0xbU)) 
                                                        | ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                             & (IData)(vlSelf->DotControl__DOT___27632___DOT__IQ)) 
                                                            << 0xaU) 
                                                           | ((0x200U 
                                                               & ((~ 
                                                                   ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                    | (~ (IData)(vlSelf->DotControl__DOT___27631___DOT__IQ)))) 
                                                                  << 9U)) 
                                                              | __Vtemp_9[2U])))))));
    __Vtemp_24[2U] = ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                        & (IData)(vlSelf->DotControl__DOT___27645___DOT__IQ)) 
                       << 0x17U) | ((0x400000U & ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___27644___DOT__IQ)))) 
                                                  << 0x16U)) 
                                    | ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                         & (IData)(vlSelf->DotControl__DOT___27643___DOT__IQ)) 
                                        << 0x15U) | 
                                       ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___27642___DOT__IQ)) 
                                         << 0x14U) 
                                        | ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                             & (IData)(vlSelf->DotControl__DOT___27641___DOT__IQ)) 
                                            << 0x13U) 
                                           | ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                & (IData)(vlSelf->DotControl__DOT___27640___DOT__IQ)) 
                                               << 0x12U) 
                                              | ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                   & (IData)(vlSelf->DotControl__DOT___27639___DOT__IQ)) 
                                                  << 0x11U) 
                                                 | ((0x10000U 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___27638___DOT__IQ)))) 
                                                        << 0x10U)) 
                                                    | __Vtemp_16[2U]))))))));
    __Vtemp_41[3U] = ((0x100U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___27598___DOT__IQ)))) 
                                 << 8U)) | ((0x80U 
                                             & ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___27597___DOT__IQ)))) 
                                                << 7U)) 
                                            | ((0x40U 
                                                & ((~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27596___DOT__IQ)))) 
                                                   << 6U)) 
                                               | ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                    & (IData)(vlSelf->DotControl__DOT___27595___DOT__IQ)) 
                                                   << 5U) 
                                                  | ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                       & (IData)(vlSelf->DotControl__DOT___27594___DOT__IQ)) 
                                                      << 4U) 
                                                     | ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                          & (IData)(vlSelf->DotControl__DOT___27593___DOT__IQ)) 
                                                         << 3U) 
                                                        | ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                             & (IData)(vlSelf->DotControl__DOT___27592___DOT__IQ)) 
                                                            << 2U) 
                                                           | ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                & (IData)(vlSelf->DotControl__DOT___27591___DOT__IQ)) 
                                                               << 1U) 
                                                              | ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                                 & (IData)(vlSelf->DotControl__DOT___27590___DOT__IQ))))))))));
    __Vtemp_47[3U] = ((0x4000U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___27604___DOT__IQ)))) 
                                  << 0xeU)) | ((0x2000U 
                                                & ((~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27603___DOT__IQ)))) 
                                                   << 0xdU)) 
                                               | ((0x1000U 
                                                   & ((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___27602___DOT__IQ)))) 
                                                      << 0xcU)) 
                                                  | ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                       & (IData)(vlSelf->DotControl__DOT___27601___DOT__IQ)) 
                                                      << 0xbU) 
                                                     | ((0x400U 
                                                         & ((~ 
                                                             ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                              | (~ (IData)(vlSelf->DotControl__DOT___27600___DOT__IQ)))) 
                                                            << 0xaU)) 
                                                        | ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                             & (IData)(vlSelf->DotControl__DOT___27599___DOT__IQ)) 
                                                            << 9U) 
                                                           | __Vtemp_41[3U]))))));
    __Vtemp_55[3U] = ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                        & (IData)(vlSelf->DotControl__DOT___27612___DOT__IQ)) 
                       << 0x16U) | ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                      & (IData)(vlSelf->DotControl__DOT___27611___DOT__IQ)) 
                                     << 0x15U) | ((
                                                   ((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                    & (IData)(vlSelf->DotControl__DOT___27610___DOT__IQ)) 
                                                   << 0x14U) 
                                                  | ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                       & (IData)(vlSelf->DotControl__DOT___27609___DOT__IQ)) 
                                                      << 0x13U) 
                                                     | ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                          & (IData)(vlSelf->DotControl__DOT___27608___DOT__IQ)) 
                                                         << 0x12U) 
                                                        | ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                             & (IData)(vlSelf->DotControl__DOT___27607___DOT__IQ)) 
                                                            << 0x11U) 
                                                           | ((0x10000U 
                                                               & ((~ 
                                                                   ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                    | (~ (IData)(vlSelf->DotControl__DOT___27606___DOT__IQ)))) 
                                                                  << 0x10U)) 
                                                              | ((0x8000U 
                                                                  & ((~ 
                                                                      ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                                       | (~ (IData)(vlSelf->DotControl__DOT___27605___DOT__IQ)))) 
                                                                     << 0xfU)) 
                                                                 | __Vtemp_47[3U]))))))));
    vlSelf->result[0U] = __Vtemp_1[0U];
    vlSelf->result[1U] = __Vtemp_1[1U];
    vlSelf->result[2U] = ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                            & (IData)(vlSelf->DotControl__DOT___27653___DOT__IQ)) 
                           << 0x1fU) | ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___27652___DOT__IQ)) 
                                         << 0x1eU) 
                                        | ((0x20000000U 
                                            & ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___27651___DOT__IQ)))) 
                                               << 0x1dU)) 
                                           | ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                & (IData)(vlSelf->DotControl__DOT___27650___DOT__IQ)) 
                                               << 0x1cU) 
                                              | ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                   & (IData)(vlSelf->DotControl__DOT___27649___DOT__IQ)) 
                                                  << 0x1bU) 
                                                 | ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                      & (IData)(vlSelf->DotControl__DOT___27648___DOT__IQ)) 
                                                     << 0x1aU) 
                                                    | ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                         & (IData)(vlSelf->DotControl__DOT___27647___DOT__IQ)) 
                                                        << 0x19U) 
                                                       | ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                            & (IData)(vlSelf->DotControl__DOT___27646___DOT__IQ)) 
                                                           << 0x18U) 
                                                          | __Vtemp_24[2U]))))))));
    vlSelf->result[3U] = ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                            & (IData)(vlSelf->DotControl__DOT___27621___DOT__IQ)) 
                           << 0x1fU) | ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___27620___DOT__IQ)) 
                                         << 0x1eU) 
                                        | ((0x20000000U 
                                            & ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___27619___DOT__IQ)))) 
                                               << 0x1dU)) 
                                           | ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                & (IData)(vlSelf->DotControl__DOT___27618___DOT__IQ)) 
                                               << 0x1cU) 
                                              | ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                   & (IData)(vlSelf->DotControl__DOT___27617___DOT__IQ)) 
                                                  << 0x1bU) 
                                                 | ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                      & (IData)(vlSelf->DotControl__DOT___27616___DOT__IQ)) 
                                                     << 0x1aU) 
                                                    | ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                         & (IData)(vlSelf->DotControl__DOT___27615___DOT__IQ)) 
                                                        << 0x19U) 
                                                       | ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                            & (IData)(vlSelf->DotControl__DOT___27614___DOT__IQ)) 
                                                           << 0x18U) 
                                                          | ((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                                               & (IData)(vlSelf->DotControl__DOT___27613___DOT__IQ)) 
                                                              << 0x17U) 
                                                             | __Vtemp_55[3U])))))))));
    vlSelf->DotControl__DOT___06329_ = ((IData)(vlSelf->DotControl__DOT___27948___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27965___DOT__IQ));
    vlSelf->DotControl__DOT___14438___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27718___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ));
    vlSelf->DotControl__DOT___15624___DOT___1_ = ((IData)(vlSelf->fire) 
                                                  & ((IData)(vlSelf->op) 
                                                     >> 8U));
    vlSelf->DotControl__DOT___14456___DOT___0_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27718___DOT__IQ)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ))));
    vlSelf->DotControl__DOT___15518___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27998___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___28015___DOT__IQ));
    vlSelf->DotControl__DOT___15216___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27964___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___27981___DOT__IQ));
    vlSelf->DotControl__DOT___14922___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27930___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___27947___DOT__IQ));
    vlSelf->DotControl__DOT___05942_ = ((IData)(vlSelf->DotControl__DOT___27893___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27910___DOT__IQ));
    vlSelf->DotControl__DOT___14590___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27893___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___27910___DOT__IQ));
    vlSelf->DotControl__DOT___16381___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27893___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27910___DOT__IQ));
    vlSelf->DotControl__DOT___14612___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27895___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___27912___DOT__IQ));
    vlSelf->DotControl__DOT___16460___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27895___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27912___DOT__IQ));
    vlSelf->DotControl__DOT___05950_ = ((IData)(vlSelf->DotControl__DOT___27894___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___27911___DOT__IQ));
    vlSelf->DotControl__DOT___05930_ = ((IData)(vlSelf->DotControl__DOT___27892___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___27909___DOT__IQ));
    vlSelf->DotControl__DOT___05805_ = ((IData)(vlSelf->DotControl__DOT___27880___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27897___DOT__IQ));
    vlSelf->DotControl__DOT___06415_ = ((IData)(vlSelf->DotControl__DOT___27956___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27973___DOT__IQ));
    vlSelf->DotControl__DOT___14567___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27891___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___27908___DOT__IQ));
    vlSelf->DotControl__DOT___16305___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27891___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27908___DOT__IQ));
    vlSelf->DotControl__DOT___06391_ = ((IData)(vlSelf->DotControl__DOT___27954___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27971___DOT__IQ));
    vlSelf->DotControl__DOT___06370_ = ((IData)(vlSelf->DotControl__DOT___27952___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27969___DOT__IQ));
    vlSelf->DotControl__DOT___05932_ = ((IData)(vlSelf->DotControl__DOT___27892___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27909___DOT__IQ));
    vlSelf->DotControl__DOT___05878_ = ((IData)(vlSelf->DotControl__DOT___27887___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27904___DOT__IQ));
    vlSelf->DotControl__DOT___14519___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27887___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27904___DOT__IQ));
    vlSelf->DotControl__DOT___14520___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27887___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___27904___DOT__IQ));
    vlSelf->DotControl__DOT___06348_ = ((IData)(vlSelf->DotControl__DOT___27950___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27967___DOT__IQ));
    vlSelf->DotControl__DOT___05909_ = ((IData)(vlSelf->DotControl__DOT___27890___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___27907___DOT__IQ));
    vlSelf->DotControl__DOT___05886_ = ((IData)(vlSelf->DotControl__DOT___27888___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___27905___DOT__IQ));
    vlSelf->DotControl__DOT___15028___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27948___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27965___DOT__IQ));
    vlSelf->DotControl__DOT___06192_ = ((IData)(vlSelf->DotControl__DOT___27926___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___27943___DOT__IQ));
    vlSelf->DotControl__DOT___05812_ = ((IData)(vlSelf->DotControl__DOT___27881___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27898___DOT__IQ));
    vlSelf->DotControl__DOT___14860___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27925___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27942___DOT__IQ));
    vlSelf->DotControl__DOT___14861___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27925___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___27942___DOT__IQ));
    vlSelf->DotControl__DOT___05866_ = ((IData)(vlSelf->DotControl__DOT___27886___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___27903___DOT__IQ));
    vlSelf->DotControl__DOT___14474___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27883___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27900___DOT__IQ));
    vlSelf->DotControl__DOT___05822_ = ((IData)(vlSelf->DotControl__DOT___27882___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___27899___DOT__IQ));
    vlSelf->DotControl__DOT___15457___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27993___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___28010___DOT__IQ));
    vlSelf->DotControl__DOT___16306___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27993___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___28010___DOT__IQ));
    vlSelf->DotControl__DOT___05845_ = ((IData)(vlSelf->DotControl__DOT___27884___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___27901___DOT__IQ));
    vlSelf->DotControl__DOT___05952_ = ((IData)(vlSelf->DotControl__DOT___27894___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27911___DOT__IQ));
    vlSelf->DotControl__DOT___06194_ = ((IData)(vlSelf->DotControl__DOT___27926___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27943___DOT__IQ));
    vlSelf->DotControl__DOT___14498___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27885___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27902___DOT__IQ));
    vlSelf->DotControl__DOT___14448___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27881___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___27898___DOT__IQ));
    vlSelf->DotControl__DOT___15922___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27881___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27898___DOT__IQ));
    vlSelf->DotControl__DOT___14440___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27880___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27897___DOT__IQ));
    vlSelf->DotControl__DOT___06064_ = ((IData)(vlSelf->DotControl__DOT___27914___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27931___DOT__IQ));
    vlSelf->DotControl__DOT___06593_ = ((IData)(vlSelf->DotControl__DOT___27982___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27999___DOT__IQ));
    vlSelf->DotControl__DOT___14475___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27883___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___27900___DOT__IQ));
    vlSelf->DotControl__DOT___14886___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27927___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27944___DOT__IQ));
    vlSelf->DotControl__DOT___14887___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27927___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___27944___DOT__IQ));
    vlSelf->DotControl__DOT___06125_ = ((IData)(vlSelf->DotControl__DOT___27920___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___27937___DOT__IQ));
    vlSelf->DotControl__DOT___05962_ = ((IData)(vlSelf->DotControl__DOT___27895___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27912___DOT__IQ));
    vlSelf->DotControl__DOT___05824_ = ((IData)(vlSelf->DotControl__DOT___27882___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27899___DOT__IQ));
    vlSelf->DotControl__DOT___06071_ = ((IData)(vlSelf->DotControl__DOT___27915___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27932___DOT__IQ));
    vlSelf->DotControl__DOT___06600_ = ((IData)(vlSelf->DotControl__DOT___27983___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___28000___DOT__IQ));
    vlSelf->DotControl__DOT___06081_ = ((IData)(vlSelf->DotControl__DOT___27916___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___27933___DOT__IQ));
    vlSelf->DotControl__DOT___05888_ = ((IData)(vlSelf->DotControl__DOT___27888___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27905___DOT__IQ));
    vlSelf->DotControl__DOT___14738___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27915___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27932___DOT__IQ));
    vlSelf->DotControl__DOT___14739___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27915___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___27932___DOT__IQ));
    vlSelf->DotControl__DOT___06216_ = ((IData)(vlSelf->DotControl__DOT___27928___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___27945___DOT__IQ));
    vlSelf->DotControl__DOT___05921_ = ((IData)(vlSelf->DotControl__DOT___27891___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27908___DOT__IQ));
    vlSelf->DotControl__DOT___14731___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27914___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27931___DOT__IQ));
    vlSelf->DotControl__DOT___14810___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27921___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27938___DOT__IQ));
    vlSelf->DotControl__DOT___14811___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27921___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___27938___DOT__IQ));
    vlSelf->DotControl__DOT___06612_ = ((IData)(vlSelf->DotControl__DOT___27984___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___28001___DOT__IQ));
    vlSelf->DotControl__DOT___15332___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27983___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___28000___DOT__IQ));
    vlSelf->DotControl__DOT___15923___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27983___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___28000___DOT__IQ));
    vlSelf->DotControl__DOT___06083_ = ((IData)(vlSelf->DotControl__DOT___27916___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27933___DOT__IQ));
    vlSelf->DotControl__DOT___05847_ = ((IData)(vlSelf->DotControl__DOT___27884___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27901___DOT__IQ));
    vlSelf->DotControl__DOT___06207_ = ((IData)(vlSelf->DotControl__DOT___27927___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27944___DOT__IQ));
    vlSelf->DotControl__DOT___15894___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27982___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27999___DOT__IQ));
    vlSelf->DotControl__DOT___06168_ = ((IData)(vlSelf->DotControl__DOT___27924___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___27941___DOT__IQ));
    vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_13 
        = ((0xffffU & vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_13) 
           | (0x10000U & ((~ (IData)(vlSelf->DotControl__DOT___27913___DOT__IQ)) 
                          << 0x10U)));
    vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_15 
        = ((0xffffU & vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_15) 
           | (0x10000U & ((~ (IData)(vlSelf->DotControl__DOT___27896___DOT__IQ)) 
                          << 0x10U)));
    vlSelf->DotControl__DOT___14765___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27917___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27934___DOT__IQ));
    vlSelf->DotControl__DOT___14499___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27885___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___27902___DOT__IQ));
    vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_11 
        = ((0xffffU & vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_11) 
           | (0x10000U & ((~ (IData)(vlSelf->DotControl__DOT___27930___DOT__IQ)) 
                          << 0x10U)));
    vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_9 
        = ((0xffffU & vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_9) 
           | (0x10000U & ((~ (IData)(vlSelf->DotControl__DOT___27947___DOT__IQ)) 
                          << 0x10U)));
    vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_7 
        = ((0xffffU & vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_7) 
           | (0x10000U & ((~ (IData)(vlSelf->DotControl__DOT___27964___DOT__IQ)) 
                          << 0x10U)));
    vlSelf->DotControl__DOT___14910___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27929___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27946___DOT__IQ));
    vlSelf->DotControl__DOT___14911___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27929___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___27946___DOT__IQ));
    vlSelf->DotControl__DOT___16200___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___27956___DOT__IQ) 
                                                       & ((IData)(vlSelf->DotControl__DOT___27922___DOT__IQ) 
                                                          | (IData)(vlSelf->DotControl__DOT___27939___DOT__IQ)))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___27939___DOT__IQ)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___27922___DOT__IQ)))));
    vlSelf->DotControl__DOT___05911_ = ((IData)(vlSelf->DotControl__DOT___27890___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27907___DOT__IQ));
    vlSelf->DotControl__DOT___06104_ = ((IData)(vlSelf->DotControl__DOT___27918___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___27935___DOT__IQ));
    vlSelf->DotControl__DOT___05868_ = ((IData)(vlSelf->DotControl__DOT___27886___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27903___DOT__IQ));
    vlSelf->DotControl__DOT___05897_ = ((IData)(vlSelf->DotControl__DOT___27889___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___27906___DOT__IQ));
    vlSelf->DotControl__DOT___05900_ = ((IData)(vlSelf->DotControl__DOT___27889___DOT__IQ) 
                                        | (IData)(vlSelf->DotControl__DOT___27906___DOT__IQ));
    vlSelf->DotControl__DOT___06715_ = ((IData)(vlSelf->DotControl__DOT___27993___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___28010___DOT__IQ));
    vlSelf->DotControl__DOT___06183_ = ((IData)(vlSelf->DotControl__DOT___27925___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27942___DOT__IQ));
    vlSelf->DotControl__DOT___14834___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27923___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27940___DOT__IQ));
    vlSelf->DotControl__DOT___14835___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27923___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___27940___DOT__IQ));
    vlSelf->DotControl__DOT___06137_ = ((IData)(vlSelf->DotControl__DOT___27921___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27938___DOT__IQ));
    vlSelf->DotControl__DOT___14789___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27919___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___27936___DOT__IQ));
    vlSelf->DotControl__DOT___15507___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27997___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___28014___DOT__IQ));
    vlSelf->DotControl__DOT___16467___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27997___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___28014___DOT__IQ));
    vlSelf->DotControl__DOT___06739_ = ((IData)(vlSelf->DotControl__DOT___27995___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___28012___DOT__IQ));
    vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_5 
        = ((0xffffU & vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_5) 
           | (0x10000U & ((~ (IData)(vlSelf->DotControl__DOT___27981___DOT__IQ)) 
                          << 0x10U)));
    vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_3 
        = ((0xffffU & vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_3) 
           | (0x10000U & ((~ (IData)(vlSelf->DotControl__DOT___27998___DOT__IQ)) 
                          << 0x10U)));
    vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_1 
        = ((0xffffU & vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_1) 
           | (0x10000U & ((~ (IData)(vlSelf->DotControl__DOT___28015___DOT__IQ)) 
                          << 0x10U)));
    vlSelf->DotControl__DOT___06229_ = ((IData)(vlSelf->DotControl__DOT___27929___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27946___DOT__IQ));
    vlSelf->DotControl__DOT___14766___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27917___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___27934___DOT__IQ));
    vlSelf->DotControl__DOT___15469___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27994___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___28011___DOT__IQ));
    vlSelf->DotControl__DOT___06724_ = ((IData)(vlSelf->DotControl__DOT___27994___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___28011___DOT__IQ));
    vlSelf->DotControl__DOT___15384___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27987___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___28004___DOT__IQ));
    vlSelf->DotControl__DOT___16070___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27987___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___28004___DOT__IQ));
    vlSelf->DotControl__DOT___06127_ = ((IData)(vlSelf->DotControl__DOT___27920___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27937___DOT__IQ));
    vlSelf->DotControl__DOT___06218_ = ((IData)(vlSelf->DotControl__DOT___27928___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27945___DOT__IQ));
    vlSelf->DotControl__DOT___06668_ = ((IData)(vlSelf->DotControl__DOT___27989___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___28006___DOT__IQ));
    vlSelf->DotControl__DOT___06625_ = ((IData)(vlSelf->DotControl__DOT___27985___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___28002___DOT__IQ));
    vlSelf->DotControl__DOT___06610_ = ((IData)(vlSelf->DotControl__DOT___27984___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___28001___DOT__IQ));
    vlSelf->DotControl__DOT___06147_ = ((IData)(vlSelf->DotControl__DOT___27922___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27939___DOT__IQ));
    vlSelf->DotControl__DOT___06761_ = ((IData)(vlSelf->DotControl__DOT___27997___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___28014___DOT__IQ));
    vlSelf->DotControl__DOT___15483___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27995___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___28012___DOT__IQ));
    vlSelf->DotControl__DOT___16384___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27995___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___28012___DOT__IQ));
    vlSelf->DotControl__DOT___06106_ = ((IData)(vlSelf->DotControl__DOT___27918___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27935___DOT__IQ));
    vlSelf->DotControl__DOT___15395___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27988___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___28005___DOT__IQ));
    vlSelf->DotControl__DOT___06656_ = ((IData)(vlSelf->DotControl__DOT___27988___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___28005___DOT__IQ));
    vlSelf->DotControl__DOT___06170_ = ((IData)(vlSelf->DotControl__DOT___27924___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27941___DOT__IQ));
    vlSelf->DotControl__DOT___06159_ = ((IData)(vlSelf->DotControl__DOT___27923___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27940___DOT__IQ));
    vlSelf->DotControl__DOT___14790___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27919___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___27936___DOT__IQ));
    vlSelf->DotControl__DOT___15406___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27989___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___28006___DOT__IQ));
    vlSelf->DotControl__DOT___16149___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27989___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___28006___DOT__IQ));
    vlSelf->DotControl__DOT___06636_ = ((IData)(vlSelf->DotControl__DOT___27986___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___28003___DOT__IQ));
    vlSelf->DotControl__DOT___15359___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27985___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___28002___DOT__IQ));
    vlSelf->DotControl__DOT___15996___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27985___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___28002___DOT__IQ));
    vlSelf->DotControl__DOT___15495___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27996___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___28013___DOT__IQ));
    vlSelf->DotControl__DOT___06748_ = ((IData)(vlSelf->DotControl__DOT___27996___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___28013___DOT__IQ));
    vlSelf->DotControl__DOT___15431___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27991___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___28008___DOT__IQ));
    vlSelf->DotControl__DOT___16225___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27991___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___28008___DOT__IQ));
    vlSelf->DotControl__DOT___06648_ = ((IData)(vlSelf->DotControl__DOT___27987___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___28004___DOT__IQ));
    vlSelf->DotControl__DOT___06691_ = ((IData)(vlSelf->DotControl__DOT___27991___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___28008___DOT__IQ));
    vlSelf->DotControl__DOT___06634_ = ((IData)(vlSelf->DotControl__DOT___27986___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___28003___DOT__IQ));
    vlSelf->DotControl__DOT___15443___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27992___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___28009___DOT__IQ));
    vlSelf->DotControl__DOT___06700_ = ((IData)(vlSelf->DotControl__DOT___27992___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___28009___DOT__IQ));
    vlSelf->DotControl__DOT___15418___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27990___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___28007___DOT__IQ));
    vlSelf->DotControl__DOT___15417___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27990___DOT__IQ)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___28007___DOT__IQ))));
    vlSelf->DotControl__DOT___22439___DOT___1_ = (1U 
                                                  & ((~ 
                                                      (vlSelf->activation[1U] 
                                                       >> 0x1dU)) 
                                                     | ((IData)(vlSelf->op) 
                                                        >> 8U)));
    vlSelf->DotControl__DOT___14320___DOT___1_ = (IData)(
                                                         (3U 
                                                          != 
                                                          (3U 
                                                           & (IData)(vlSelf->op))));
    vlSelf->DotControl__DOT___14311___DOT___1_ = (IData)(
                                                         (1U 
                                                          != 
                                                          (3U 
                                                           & (IData)(vlSelf->op))));
    vlSelf->DotControl__DOT___07693_ = (IData)((0x108U 
                                                == 
                                                (0x108U 
                                                 & (IData)(vlSelf->op))));
    vlSelf->DotControl__DOT___14312___DOT___1_ = (IData)(
                                                         (2U 
                                                          != 
                                                          (3U 
                                                           & (IData)(vlSelf->op))));
    vlSelf->DotControl__DOT___14316___DOT___1_ = (IData)(
                                                         (0U 
                                                          != 
                                                          (3U 
                                                           & (IData)(vlSelf->op))));
    vlSelf->DotControl__DOT___05707_ = (IData)((8U 
                                                == 
                                                (0xcU 
                                                 & (IData)(vlSelf->op))));
    vlSelf->DotControl__DOT___05706_ = (1U & ((~ (IData)(
                                                         (0x60U 
                                                          == 
                                                          (0x60U 
                                                           & (IData)(vlSelf->op))))) 
                                              | (IData)(
                                                        (0U 
                                                         != 
                                                         (0x190U 
                                                          & (IData)(vlSelf->op))))));
    vlSelf->DotControl__DOT___06331_ = ((IData)(vlSelf->DotControl__DOT___27783___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___06329_));
    vlSelf->DotControl__DOT___14469___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27592___DOT__IQ));
    vlSelf->DotControl__DOT___14493___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27594___DOT__IQ));
    vlSelf->DotControl__DOT___14574___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27601___DOT__IQ));
    vlSelf->DotControl__DOT___14685___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27614___DOT__IQ));
    vlSelf->DotControl__DOT___14712___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27618___DOT__IQ));
    vlSelf->DotControl__DOT___14760___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27624___DOT__IQ));
    vlSelf->DotControl__DOT___14784___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27626___DOT__IQ));
    vlSelf->DotControl__DOT___14855___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27632___DOT__IQ));
    vlSelf->DotControl__DOT___14881___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27634___DOT__IQ));
    vlSelf->DotControl__DOT___14906___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27636___DOT__IQ));
    vlSelf->DotControl__DOT___14940___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27640___DOT__IQ));
    vlSelf->DotControl__DOT___15080___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27658___DOT__IQ));
    vlSelf->DotControl__DOT___15105___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27660___DOT__IQ));
    vlSelf->DotControl__DOT___15129___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27662___DOT__IQ));
    vlSelf->DotControl__DOT___15163___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27665___DOT__IQ));
    vlSelf->DotControl__DOT___15187___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27667___DOT__IQ));
    vlSelf->DotControl__DOT___15211___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27669___DOT__IQ));
    vlSelf->DotControl__DOT___15222___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27670___DOT__IQ));
    vlSelf->DotControl__DOT___15353___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27688___DOT__IQ));
    vlSelf->DotControl__DOT___15378___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27690___DOT__IQ));
    vlSelf->DotControl__DOT___15451___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27696___DOT__IQ));
    vlSelf->DotControl__DOT___15477___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27698___DOT__IQ));
    vlSelf->DotControl__DOT___15502___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27700___DOT__IQ));
    vlSelf->DotControl__DOT___15627___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27719___DOT__IQ))));
    vlSelf->DotControl__DOT___15629___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27720___DOT__IQ))));
    vlSelf->DotControl__DOT___15631___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27721___DOT__IQ))));
    vlSelf->DotControl__DOT___15633___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27722___DOT__IQ))));
    vlSelf->DotControl__DOT___15635___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27723___DOT__IQ))));
    vlSelf->DotControl__DOT___15637___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27724___DOT__IQ))));
    vlSelf->DotControl__DOT___15639___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27725___DOT__IQ))));
    vlSelf->DotControl__DOT___15641___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27726___DOT__IQ))));
    vlSelf->DotControl__DOT___15643___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27727___DOT__IQ))));
    vlSelf->DotControl__DOT___15645___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27728___DOT__IQ))));
    vlSelf->DotControl__DOT___15647___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27729___DOT__IQ))));
    vlSelf->DotControl__DOT___15649___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27730___DOT__IQ))));
    vlSelf->DotControl__DOT___15651___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27731___DOT__IQ))));
    vlSelf->DotControl__DOT___15653___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27732___DOT__IQ))));
    vlSelf->DotControl__DOT___15655___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27733___DOT__IQ))));
    vlSelf->DotControl__DOT___15657___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27734___DOT__IQ))));
    vlSelf->DotControl__DOT___15659___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27735___DOT__IQ))));
    vlSelf->DotControl__DOT___15661___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27736___DOT__IQ))));
    vlSelf->DotControl__DOT___15663___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27737___DOT__IQ))));
    vlSelf->DotControl__DOT___15665___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27738___DOT__IQ))));
    vlSelf->DotControl__DOT___15667___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27739___DOT__IQ))));
    vlSelf->DotControl__DOT___15669___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27740___DOT__IQ))));
    vlSelf->DotControl__DOT___15671___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27741___DOT__IQ))));
    vlSelf->DotControl__DOT___15673___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27742___DOT__IQ))));
    vlSelf->DotControl__DOT___15675___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27743___DOT__IQ))));
    vlSelf->DotControl__DOT___15677___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27744___DOT__IQ))));
    vlSelf->DotControl__DOT___15679___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27745___DOT__IQ))));
    vlSelf->DotControl__DOT___15681___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27746___DOT__IQ))));
    vlSelf->DotControl__DOT___15683___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27747___DOT__IQ))));
    vlSelf->DotControl__DOT___15685___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27748___DOT__IQ))));
    vlSelf->DotControl__DOT___15687___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27749___DOT__IQ))));
    vlSelf->DotControl__DOT___15689___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27750___DOT__IQ))));
    vlSelf->DotControl__DOT___15691___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27751___DOT__IQ))));
    vlSelf->DotControl__DOT___15693___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27752___DOT__IQ))));
    vlSelf->DotControl__DOT___15695___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27753___DOT__IQ))));
    vlSelf->DotControl__DOT___15697___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27754___DOT__IQ))));
    vlSelf->DotControl__DOT___15699___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27755___DOT__IQ))));
    vlSelf->DotControl__DOT___15701___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27756___DOT__IQ))));
    vlSelf->DotControl__DOT___15703___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27757___DOT__IQ))));
    vlSelf->DotControl__DOT___15705___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27758___DOT__IQ))));
    vlSelf->DotControl__DOT___15707___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27759___DOT__IQ))));
    vlSelf->DotControl__DOT___15709___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27760___DOT__IQ))));
    vlSelf->DotControl__DOT___15711___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27761___DOT__IQ))));
    vlSelf->DotControl__DOT___15713___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27762___DOT__IQ))));
    vlSelf->DotControl__DOT___15715___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27763___DOT__IQ))));
    vlSelf->DotControl__DOT___15717___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27764___DOT__IQ))));
    vlSelf->DotControl__DOT___15719___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27765___DOT__IQ))));
    vlSelf->DotControl__DOT___15721___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27766___DOT__IQ))));
    vlSelf->DotControl__DOT___15723___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27767___DOT__IQ))));
    vlSelf->DotControl__DOT___15725___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27768___DOT__IQ))));
    vlSelf->DotControl__DOT___15727___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27769___DOT__IQ))));
    vlSelf->DotControl__DOT___15729___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27770___DOT__IQ))));
    vlSelf->DotControl__DOT___15731___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27771___DOT__IQ))));
    vlSelf->DotControl__DOT___15733___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27772___DOT__IQ))));
    vlSelf->DotControl__DOT___15735___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27773___DOT__IQ))));
    vlSelf->DotControl__DOT___15737___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27774___DOT__IQ))));
    vlSelf->DotControl__DOT___15739___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27775___DOT__IQ))));
    vlSelf->DotControl__DOT___15741___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27776___DOT__IQ))));
    vlSelf->DotControl__DOT___15743___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27777___DOT__IQ))));
    vlSelf->DotControl__DOT___15745___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27778___DOT__IQ))));
    vlSelf->DotControl__DOT___15747___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27779___DOT__IQ))));
    vlSelf->DotControl__DOT___15749___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27780___DOT__IQ))));
    vlSelf->DotControl__DOT___15751___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27781___DOT__IQ))));
    vlSelf->DotControl__DOT___15753___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27782___DOT__IQ))));
    vlSelf->DotControl__DOT___15755___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27783___DOT__IQ))));
    vlSelf->DotControl__DOT___15757___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27784___DOT__IQ))));
    vlSelf->DotControl__DOT___15759___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27785___DOT__IQ))));
    vlSelf->DotControl__DOT___15761___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27786___DOT__IQ))));
    vlSelf->DotControl__DOT___15763___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27787___DOT__IQ))));
    vlSelf->DotControl__DOT___15765___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27788___DOT__IQ))));
    vlSelf->DotControl__DOT___15767___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27789___DOT__IQ))));
    vlSelf->DotControl__DOT___15769___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27790___DOT__IQ))));
    vlSelf->DotControl__DOT___15771___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27791___DOT__IQ))));
    vlSelf->DotControl__DOT___15773___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27792___DOT__IQ))));
    vlSelf->DotControl__DOT___15775___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27793___DOT__IQ))));
    vlSelf->DotControl__DOT___15777___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27794___DOT__IQ))));
    vlSelf->DotControl__DOT___15779___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27795___DOT__IQ))));
    vlSelf->DotControl__DOT___15781___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27796___DOT__IQ))));
    vlSelf->DotControl__DOT___15783___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27797___DOT__IQ))));
    vlSelf->DotControl__DOT___15785___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27798___DOT__IQ))));
    vlSelf->DotControl__DOT___15787___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27799___DOT__IQ))));
    vlSelf->DotControl__DOT___15789___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27800___DOT__IQ))));
    vlSelf->DotControl__DOT___15791___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27801___DOT__IQ))));
    vlSelf->DotControl__DOT___15793___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27802___DOT__IQ))));
    vlSelf->DotControl__DOT___15795___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27803___DOT__IQ))));
    vlSelf->DotControl__DOT___15797___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27804___DOT__IQ))));
    vlSelf->DotControl__DOT___15799___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27805___DOT__IQ))));
    vlSelf->DotControl__DOT___15801___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27806___DOT__IQ))));
    vlSelf->DotControl__DOT___15803___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27807___DOT__IQ))));
    vlSelf->DotControl__DOT___15805___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27808___DOT__IQ))));
    vlSelf->DotControl__DOT___15807___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27809___DOT__IQ))));
    vlSelf->DotControl__DOT___15809___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27810___DOT__IQ))));
    vlSelf->DotControl__DOT___15811___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27811___DOT__IQ))));
    vlSelf->DotControl__DOT___15813___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27812___DOT__IQ))));
    vlSelf->DotControl__DOT___15815___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27813___DOT__IQ))));
    vlSelf->DotControl__DOT___15817___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27814___DOT__IQ))));
    vlSelf->DotControl__DOT___15881___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27846___DOT__IQ))));
    vlSelf->DotControl__DOT___14456___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27591___DOT__IQ));
    vlSelf->DotControl__DOT___14516___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27596___DOT__IQ))));
    vlSelf->DotControl__DOT___14527___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27597___DOT__IQ))));
    vlSelf->DotControl__DOT___14538___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27598___DOT__IQ))));
    vlSelf->DotControl__DOT___14563___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27600___DOT__IQ))));
    vlSelf->DotControl__DOT___14586___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27602___DOT__IQ))));
    vlSelf->DotControl__DOT___14597___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27603___DOT__IQ))));
    vlSelf->DotControl__DOT___14608___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27604___DOT__IQ))));
    vlSelf->DotControl__DOT___14619___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27605___DOT__IQ))));
    vlSelf->DotControl__DOT___14630___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27606___DOT__IQ))));
    vlSelf->DotControl__DOT___14636___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27607___DOT__IQ));
    vlSelf->DotControl__DOT___14649___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27609___DOT__IQ));
    vlSelf->DotControl__DOT___14663___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27611___DOT__IQ));
    vlSelf->DotControl__DOT___14674___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27613___DOT__IQ));
    vlSelf->DotControl__DOT___14690___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27615___DOT__IQ));
    vlSelf->DotControl__DOT___14702___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27617___DOT__IQ));
    vlSelf->DotControl__DOT___14719___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27619___DOT__IQ))));
    vlSelf->DotControl__DOT___14730___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27621___DOT__IQ));
    vlSelf->DotControl__DOT___14747___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27623___DOT__IQ));
    vlSelf->DotControl__DOT___14807___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27628___DOT__IQ))));
    vlSelf->DotControl__DOT___14818___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27629___DOT__IQ))));
    vlSelf->DotControl__DOT___14843___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27631___DOT__IQ))));
    vlSelf->DotControl__DOT___14869___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27633___DOT__IQ))));
    vlSelf->DotControl__DOT___14895___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27635___DOT__IQ))));
    vlSelf->DotControl__DOT___14918___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27637___DOT__IQ))));
    vlSelf->DotControl__DOT___14928___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27638___DOT__IQ))));
    vlSelf->DotControl__DOT___14934___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27639___DOT__IQ));
    vlSelf->DotControl__DOT___14947___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27641___DOT__IQ));
    vlSelf->DotControl__DOT___14960___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27643___DOT__IQ));
    vlSelf->DotControl__DOT___14966___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27644___DOT__IQ))));
    vlSelf->DotControl__DOT___14972___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27645___DOT__IQ));
    vlSelf->DotControl__DOT___14986___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27647___DOT__IQ));
    vlSelf->DotControl__DOT___14997___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27649___DOT__IQ));
    vlSelf->DotControl__DOT___15014___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27651___DOT__IQ))));
    vlSelf->DotControl__DOT___15027___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27653___DOT__IQ));
    vlSelf->DotControl__DOT___15044___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27655___DOT__IQ));
    vlSelf->DotControl__DOT___15119___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27661___DOT__IQ))));
    vlSelf->DotControl__DOT___15141___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27663___DOT__IQ))));
    vlSelf->DotControl__DOT___15152___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27664___DOT__IQ))));
    vlSelf->DotControl__DOT___15230___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27671___DOT__IQ));
    vlSelf->DotControl__DOT___15243___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27673___DOT__IQ));
    vlSelf->DotControl__DOT___15249___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27674___DOT__IQ))));
    vlSelf->DotControl__DOT___15255___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27675___DOT__IQ));
    vlSelf->DotControl__DOT___15261___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27676___DOT__IQ))));
    vlSelf->DotControl__DOT___15267___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27677___DOT__IQ));
    vlSelf->DotControl__DOT___15281___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27679___DOT__IQ));
    vlSelf->DotControl__DOT___15292___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27681___DOT__IQ));
    vlSelf->DotControl__DOT___15309___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27683___DOT__IQ))));
    vlSelf->DotControl__DOT___15322___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27685___DOT__IQ));
    vlSelf->DotControl__DOT___15340___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27687___DOT__IQ));
    vlSelf->DotControl__DOT___15402___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27692___DOT__IQ))));
    vlSelf->DotControl__DOT___15413___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27693___DOT__IQ))));
    vlSelf->DotControl__DOT___15439___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27695___DOT__IQ))));
    vlSelf->DotControl__DOT___15465___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27697___DOT__IQ))));
    vlSelf->DotControl__DOT___15491___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27699___DOT__IQ))));
    vlSelf->DotControl__DOT___15514___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27701___DOT__IQ))));
    vlSelf->DotControl__DOT___15524___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27702___DOT__IQ))));
    vlSelf->DotControl__DOT___15531___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27703___DOT__IQ));
    vlSelf->DotControl__DOT___15544___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27705___DOT__IQ));
    vlSelf->DotControl__DOT___15550___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27706___DOT__IQ))));
    vlSelf->DotControl__DOT___15556___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27707___DOT__IQ));
    vlSelf->DotControl__DOT___15562___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27708___DOT__IQ))));
    vlSelf->DotControl__DOT___15568___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27709___DOT__IQ));
    vlSelf->DotControl__DOT___15582___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27711___DOT__IQ));
    vlSelf->DotControl__DOT___15593___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27713___DOT__IQ));
    vlSelf->DotControl__DOT___15610___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___27715___DOT__IQ))));
    vlSelf->DotControl__DOT___15623___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27717___DOT__IQ));
    vlSelf->DotControl__DOT___05807_ = ((IData)(vlSelf->DotControl__DOT___27719___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___05805_));
    vlSelf->DotControl__DOT___15038___DOT___1_ = (1U 
                                                  ^ 
                                                  (((IData)(vlSelf->DotControl__DOT___15028___DOT___1_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___27949___DOT__IQ)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___27966___DOT__IQ)));
    vlSelf->DotControl__DOT___15048___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___27949___DOT__IQ) 
                                                       & (IData)(vlSelf->DotControl__DOT___27966___DOT__IQ))) 
                                                     & ((~ 
                                                         ((IData)(vlSelf->DotControl__DOT___27949___DOT__IQ) 
                                                          | (IData)(vlSelf->DotControl__DOT___27966___DOT__IQ))) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___15028___DOT___1_)))));
    vlSelf->DotControl__DOT___16380___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___06192_)) 
                                                     & (~ 
                                                        ((IData)(vlSelf->DotControl__DOT___27960___DOT__IQ) 
                                                         & ((IData)(vlSelf->DotControl__DOT___27926___DOT__IQ) 
                                                            | (IData)(vlSelf->DotControl__DOT___27943___DOT__IQ))))));
    vlSelf->DotControl__DOT___16318___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14860___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14861___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___27959___DOT__IQ)))));
    vlSelf->DotControl__DOT___07402_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___15457___DOT___1_)) 
                                              | (~ 
                                                 ((IData)(vlSelf->DotControl__DOT___27976___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___16306___DOT___1_)))));
    vlSelf->DotControl__DOT___16311___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27960___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___06194_));
    vlSelf->DotControl__DOT___14450___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___14440___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___05812_)));
    vlSelf->DotControl__DOT___14459___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15922___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14448___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14440___DOT___1_)))));
    vlSelf->DotControl__DOT___06066_ = ((IData)(vlSelf->DotControl__DOT___27751___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___06064_));
    vlSelf->DotControl__DOT___15884___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27948___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___06064_));
    vlSelf->DotControl__DOT___06595_ = ((IData)(vlSelf->DotControl__DOT___27815___DOT__IQ) 
                                        & (IData)(vlSelf->DotControl__DOT___06593_));
    vlSelf->DotControl__DOT___15883___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27965___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___06593_));
    vlSelf->DotControl__DOT___16396___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14886___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14887___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___27961___DOT__IQ)))));
    vlSelf->DotControl__DOT___16122___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___06125_)) 
                                                     & (~ 
                                                        ((IData)(vlSelf->DotControl__DOT___27954___DOT__IQ) 
                                                         & ((IData)(vlSelf->DotControl__DOT___27920___DOT__IQ) 
                                                            | (IData)(vlSelf->DotControl__DOT___27937___DOT__IQ))))));
    vlSelf->DotControl__DOT___15899___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27949___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___06071_));
    vlSelf->DotControl__DOT___15896___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27966___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___06600_));
    vlSelf->DotControl__DOT___15970___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___06081_)) 
                                                     & (~ 
                                                        ((IData)(vlSelf->DotControl__DOT___27950___DOT__IQ) 
                                                         & ((IData)(vlSelf->DotControl__DOT___27916___DOT__IQ) 
                                                            | (IData)(vlSelf->DotControl__DOT___27933___DOT__IQ))))));
    vlSelf->DotControl__DOT___15935___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14738___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14739___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___27949___DOT__IQ)))));
    vlSelf->DotControl__DOT___16459___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___06216_)) 
                                                     & (~ 
                                                        ((IData)(vlSelf->DotControl__DOT___27962___DOT__IQ) 
                                                         & ((IData)(vlSelf->DotControl__DOT___27928___DOT__IQ) 
                                                            | (IData)(vlSelf->DotControl__DOT___27945___DOT__IQ))))));
    vlSelf->DotControl__DOT___14741___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___14731___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___06071_)));
    vlSelf->DotControl__DOT___14750___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14738___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14739___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14731___DOT___1_)))));
    vlSelf->DotControl__DOT___15921___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14731___DOT___1_)) 
                                                     & (~ 
                                                        ((IData)(vlSelf->DotControl__DOT___27948___DOT__IQ) 
                                                         & ((IData)(vlSelf->DotControl__DOT___27914___DOT__IQ) 
                                                            | (IData)(vlSelf->DotControl__DOT___27931___DOT__IQ))))));
    vlSelf->DotControl__DOT___16161___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14810___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14811___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___27955___DOT__IQ)))));
    vlSelf->DotControl__DOT___15925___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27967___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___06612_));
    vlSelf->DotControl__DOT___07029_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___15332___DOT___1_)) 
                                              | (~ 
                                                 ((IData)(vlSelf->DotControl__DOT___27966___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___15923___DOT___1_)))));
    vlSelf->DotControl__DOT___15928___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27950___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___06083_));
    vlSelf->DotControl__DOT___16350___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___27961___DOT__IQ) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___06207_)));
    vlSelf->DotControl__DOT___15334___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___15894___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___06600_)));
    vlSelf->DotControl__DOT___15343___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15923___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15332___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___15894___DOT___1_)))));
    vlSelf->DotControl__DOT___07001_ = (1U & ((~ ((IData)(vlSelf->DotControl__DOT___27982___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___27999___DOT__IQ))) 
                                              | (~ 
                                                 ((IData)(vlSelf->DotControl__DOT___27965___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___15894___DOT___1_)))));
    vlSelf->DotControl__DOT___16304___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___06168_)) 
                                                     & (~ 
                                                        ((IData)(vlSelf->DotControl__DOT___27958___DOT__IQ) 
                                                         & ((IData)(vlSelf->DotControl__DOT___27924___DOT__IQ) 
                                                            | (IData)(vlSelf->DotControl__DOT___27941___DOT__IQ))))));
    vlSelf->DotControl__DOT___16009___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14765___DOT___1_)) 
                                                     & (~ 
                                                        ((IData)(vlSelf->DotControl__DOT___27951___DOT__IQ) 
                                                         & ((IData)(vlSelf->DotControl__DOT___27917___DOT__IQ) 
                                                            | (IData)(vlSelf->DotControl__DOT___27934___DOT__IQ))))));
    vlSelf->DotControl__DOT___16503___DOT___2_ = (1U 
                                                  & (((vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_7 
                                                       & (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_9 
                                                          | vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_11)) 
                                                      | (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_9 
                                                         & vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_11)) 
                                                     >> 0x10U));
    vlSelf->DotControl__DOT___16463___DOT___1_ = (1U 
                                                  & ((vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_7 
                                                      ^ 
                                                      (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_11 
                                                       ^ vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_9)) 
                                                     >> 0x10U));
    vlSelf->DotControl__DOT___16473___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14910___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14911___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___27963___DOT__IQ)))));
    vlSelf->DotControl__DOT___16043___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___06104_)) 
                                                     & (~ 
                                                        ((IData)(vlSelf->DotControl__DOT___27952___DOT__IQ) 
                                                         & ((IData)(vlSelf->DotControl__DOT___27918___DOT__IQ) 
                                                            | (IData)(vlSelf->DotControl__DOT___27935___DOT__IQ))))));
    vlSelf->DotControl__DOT___16224___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___05897_) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___16200___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___05900_)));
    vlSelf->DotControl__DOT___14546___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05900_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___05897_)));
    vlSelf->DotControl__DOT___16268___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27976___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___06715_));
    vlSelf->DotControl__DOT___16271___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27959___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___06183_));
    vlSelf->DotControl__DOT___16238___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14834___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14835___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___27957___DOT__IQ)))));
    vlSelf->DotControl__DOT___16114___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___27955___DOT__IQ) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___06137_)));
    vlSelf->DotControl__DOT___16082___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14789___DOT___1_)) 
                                                     & (~ 
                                                        ((IData)(vlSelf->DotControl__DOT___27953___DOT__IQ) 
                                                         & ((IData)(vlSelf->DotControl__DOT___27919___DOT__IQ) 
                                                            | (IData)(vlSelf->DotControl__DOT___27936___DOT__IQ))))));
    vlSelf->DotControl__DOT___07559_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___15507___DOT___1_)) 
                                              | (~ 
                                                 ((IData)(vlSelf->DotControl__DOT___27980___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___16467___DOT___1_)))));
    vlSelf->DotControl__DOT___16345___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27978___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___06739_));
    vlSelf->DotControl__DOT___16505___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_5 
                                                        & vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_3) 
                                                       >> 0x10U)) 
                                                     & (~ 
                                                        ((vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_1 
                                                          & (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_3 
                                                             | vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_5)) 
                                                         >> 0x10U))));
    vlSelf->DotControl__DOT___16466___DOT___1_ = (1U 
                                                  & ((vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_1 
                                                      ^ 
                                                      (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_5 
                                                       ^ vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_3)) 
                                                     >> 0x10U));
    vlSelf->DotControl__DOT___16427___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___27963___DOT__IQ) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___06229_)));
    vlSelf->DotControl__DOT___15959___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27951___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___14766___DOT___1_));
    vlSelf->DotControl__DOT___15470___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15469___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___06724_)));
    vlSelf->DotControl__DOT___16344___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27977___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___06724_));
    vlSelf->DotControl__DOT___07172_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___15384___DOT___1_)) 
                                              | (~ 
                                                 ((IData)(vlSelf->DotControl__DOT___27970___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___16070___DOT___1_)))));
    vlSelf->DotControl__DOT___16075___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27954___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___06127_));
    vlSelf->DotControl__DOT___07482_ = ((IData)(vlSelf->DotControl__DOT___27962___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___06218_));
    vlSelf->DotControl__DOT___16109___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27972___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___06668_));
    vlSelf->DotControl__DOT___15956___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27968___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___06625_));
    vlSelf->DotControl__DOT___15955___DOT___1_ = (((IData)(vlSelf->DotControl__DOT___27984___DOT__IQ) 
                                                   | (IData)(vlSelf->DotControl__DOT___28001___DOT__IQ)) 
                                                  & ((IData)(vlSelf->DotControl__DOT___06610_) 
                                                     | (IData)(vlSelf->DotControl__DOT___27967___DOT__IQ)));
    vlSelf->DotControl__DOT___16155___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27956___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___06147_));
    vlSelf->DotControl__DOT___16422___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27980___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___06761_));
    vlSelf->DotControl__DOT___16384___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___27978___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___16384___DOT___1_));
    vlSelf->DotControl__DOT___16002___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27952___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___06106_));
    vlSelf->DotControl__DOT___15396___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15395___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___06656_)));
    vlSelf->DotControl__DOT___16108___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27971___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___06656_));
    vlSelf->DotControl__DOT___07327_ = ((IData)(vlSelf->DotControl__DOT___27958___DOT__IQ) 
                                        ^ (IData)(vlSelf->DotControl__DOT___06170_));
    vlSelf->DotControl__DOT___16192___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27957___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___06159_));
    vlSelf->DotControl__DOT___07138_ = (1U ^ ((IData)(vlSelf->DotControl__DOT___14790___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___27953___DOT__IQ)));
    vlSelf->DotControl__DOT___07249_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___15406___DOT___1_)) 
                                              | (~ 
                                                 ((IData)(vlSelf->DotControl__DOT___27972___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___16149___DOT___1_)))));
    vlSelf->DotControl__DOT___15998___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27969___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___06636_));
    vlSelf->DotControl__DOT___07100_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___15359___DOT___1_)) 
                                              | (~ 
                                                 ((IData)(vlSelf->DotControl__DOT___27968___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___15996___DOT___1_)))));
    vlSelf->DotControl__DOT___16421___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27979___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___06748_));
    vlSelf->DotControl__DOT___15496___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15495___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___06748_)));
    vlSelf->DotControl__DOT___16225___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___27974___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___16225___DOT___1_));
    vlSelf->DotControl__DOT___16032___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27970___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___06648_));
    vlSelf->DotControl__DOT___16188___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27974___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___06691_));
    vlSelf->DotControl__DOT___16031___DOT___1_ = (((IData)(vlSelf->DotControl__DOT___27986___DOT__IQ) 
                                                   | (IData)(vlSelf->DotControl__DOT___28003___DOT__IQ)) 
                                                  & ((IData)(vlSelf->DotControl__DOT___06634_) 
                                                     | (IData)(vlSelf->DotControl__DOT___27969___DOT__IQ)));
    vlSelf->DotControl__DOT___07363_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___15443___DOT___1_)) 
                                              | (~ 
                                                 ((IData)(vlSelf->DotControl__DOT___27975___DOT__IQ) 
                                                  | (IData)(vlSelf->DotControl__DOT___06700_)))));
    vlSelf->DotControl__DOT___15444___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15443___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___06700_)));
    vlSelf->DotControl__DOT___15419___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15417___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___15418___DOT___1_))));
    vlSelf->DotControl__DOT___07285_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___15418___DOT___1_)) 
                                              | (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___15417___DOT___1_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___27973___DOT__IQ)))));
    vlSelf->DotControl__DOT___18527___DOT___1_ = (1U 
                                                  & ((~ 
                                                      (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 0xeU)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                          & (vlSelf->activation[3U] 
                                                             >> 0xeU)))) 
                                                     & (~ 
                                                        (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                                          & (vlSelf->activation[2U] 
                                                             >> 0xeU)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                                            & (vlSelf->activation[0U] 
                                                               >> 0xeU))))));
    vlSelf->DotControl__DOT___18479___DOT___1_ = (1U 
                                                  & ((~ 
                                                      (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 6U)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                          & (vlSelf->activation[3U] 
                                                             >> 6U)))) 
                                                     & (~ 
                                                        (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                                          & (vlSelf->activation[2U] 
                                                             >> 6U)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                                            & (vlSelf->activation[0U] 
                                                               >> 6U))))));
    vlSelf->DotControl__DOT___17069___DOT___1_ = (1U 
                                                  & ((~ 
                                                      (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 0x16U)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                          & (vlSelf->activation[3U] 
                                                             >> 0x16U)))) 
                                                     & (~ 
                                                        (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                                          & (vlSelf->activation[2U] 
                                                             >> 0x16U)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                                            & (vlSelf->activation[0U] 
                                                               >> 0x16U))))));
    vlSelf->DotControl__DOT___17116___DOT___1_ = (1U 
                                                  & ((~ 
                                                      (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 0x1eU)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                          & (vlSelf->activation[3U] 
                                                             >> 0x1eU)))) 
                                                     & (~ 
                                                        (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                                          & (vlSelf->activation[2U] 
                                                             >> 0x1eU)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                                            & (vlSelf->activation[0U] 
                                                               >> 0x1eU))))));
    vlSelf->DotControl__DOT___18387___DOT___1_ = (1U 
                                                  & ((~ 
                                                      (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 5U)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                          & (vlSelf->activation[3U] 
                                                             >> 5U)))) 
                                                     & (~ 
                                                        (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                                          & (vlSelf->activation[2U] 
                                                             >> 5U)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                                            & (vlSelf->activation[0U] 
                                                               >> 5U))))));
    vlSelf->DotControl__DOT___18423___DOT___1_ = (IData)(
                                                         (((IData)(vlSelf->op) 
                                                           >> 8U) 
                                                          & (~ 
                                                             ((~ 
                                                               (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                                                 & (vlSelf->activation[1U] 
                                                                    >> 0xdU)) 
                                                                | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                                   & (vlSelf->activation[3U] 
                                                                      >> 0xdU)))) 
                                                              & (~ 
                                                                 (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                                                   & (vlSelf->activation[2U] 
                                                                      >> 0xdU)) 
                                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                                                     & (vlSelf->activation[0U] 
                                                                        >> 0xdU))))))));
    vlSelf->DotControl__DOT___09681_ = (IData)((((IData)(vlSelf->op) 
                                                 >> 8U) 
                                                & (~ 
                                                   ((~ 
                                                     (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                                       & (vlSelf->activation[1U] 
                                                          >> 0xfU)) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                         & (vlSelf->activation[3U] 
                                                            >> 0xfU)))) 
                                                    & (~ 
                                                       (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                                         & (vlSelf->activation[2U] 
                                                            >> 0xfU)) 
                                                        | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                                           & (vlSelf->activation[0U] 
                                                              >> 0xfU))))))));
    vlSelf->DotControl__DOT___18577___DOT___1_ = (1U 
                                                  & ((~ 
                                                      (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 7U)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                          & (vlSelf->activation[3U] 
                                                             >> 7U)))) 
                                                     & (~ 
                                                        (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                                          & (vlSelf->activation[2U] 
                                                             >> 7U)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                                            & (vlSelf->activation[0U] 
                                                               >> 7U))))));
    vlSelf->DotControl__DOT___16977___DOT___1_ = (1U 
                                                  & ((~ 
                                                      (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 0x15U)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                          & (vlSelf->activation[3U] 
                                                             >> 0x15U)))) 
                                                     & (~ 
                                                        (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                                          & (vlSelf->activation[2U] 
                                                             >> 0x15U)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                                            & (vlSelf->activation[0U] 
                                                               >> 0x15U))))));
    vlSelf->DotControl__DOT___22440___DOT___1_ = (IData)(
                                                         (((IData)(vlSelf->op) 
                                                           >> 8U) 
                                                          & (~ 
                                                             ((~ 
                                                               (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                                                 & (vlSelf->activation[1U] 
                                                                    >> 0x1dU)) 
                                                                | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                                   & (vlSelf->activation[3U] 
                                                                      >> 0x1dU)))) 
                                                              & (~ 
                                                                 (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                                                   & (vlSelf->activation[2U] 
                                                                      >> 0x1dU)) 
                                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                                                     & (vlSelf->activation[0U] 
                                                                        >> 0x1dU))))))));
    vlSelf->DotControl__DOT___18309___DOT___1_ = (1U 
                                                  & ((~ 
                                                      (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 4U)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                          & (vlSelf->activation[3U] 
                                                             >> 4U)))) 
                                                     & (~ 
                                                        (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                                          & (vlSelf->activation[2U] 
                                                             >> 4U)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                                            & (vlSelf->activation[0U] 
                                                               >> 4U))))));
    vlSelf->DotControl__DOT___18220___DOT___1_ = (1U 
                                                  & ((~ 
                                                      (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 3U)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                          & (vlSelf->activation[3U] 
                                                             >> 3U)))) 
                                                     & (~ 
                                                        (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                                          & (vlSelf->activation[2U] 
                                                             >> 3U)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                                            & (vlSelf->activation[0U] 
                                                               >> 3U))))));
    vlSelf->DotControl__DOT___17224___DOT___1_ = (1U 
                                                  & ((~ 
                                                      (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 0x1fU)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                          & (vlSelf->activation[3U] 
                                                             >> 0x1fU)))) 
                                                     & (~ 
                                                        (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                                          & (vlSelf->activation[2U] 
                                                             >> 0x1fU)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                                            & (vlSelf->activation[0U] 
                                                               >> 0x1fU))))));
    vlSelf->DotControl__DOT___17172___DOT___1_ = (IData)(
                                                         (((IData)(vlSelf->op) 
                                                           >> 8U) 
                                                          & (~ 
                                                             ((~ 
                                                               (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                                                 & (vlSelf->activation[1U] 
                                                                    >> 0x17U)) 
                                                                | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                                   & (vlSelf->activation[3U] 
                                                                      >> 0x17U)))) 
                                                              & (~ 
                                                                 (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                                                   & (vlSelf->activation[2U] 
                                                                      >> 0x17U)) 
                                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                                                     & (vlSelf->activation[0U] 
                                                                        >> 0x17U))))))));
    vlSelf->DotControl__DOT___18345___DOT___1_ = (1U 
                                                  & ((~ 
                                                      (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 0xcU)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                          & (vlSelf->activation[3U] 
                                                             >> 0xcU)))) 
                                                     & (~ 
                                                        (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                                          & (vlSelf->activation[2U] 
                                                             >> 0xcU)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                                            & (vlSelf->activation[0U] 
                                                               >> 0xcU))))));
    vlSelf->DotControl__DOT___18252___DOT___1_ = (1U 
                                                  & ((~ 
                                                      (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 0xbU)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                          & (vlSelf->activation[3U] 
                                                             >> 0xbU)))) 
                                                     & (~ 
                                                        (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                                          & (vlSelf->activation[2U] 
                                                             >> 0xbU)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                                            & (vlSelf->activation[0U] 
                                                               >> 0xbU))))));
    vlSelf->DotControl__DOT___16905___DOT___1_ = (1U 
                                                  & ((~ 
                                                      (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 0x14U)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                          & (vlSelf->activation[3U] 
                                                             >> 0x14U)))) 
                                                     & (~ 
                                                        (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                                          & (vlSelf->activation[2U] 
                                                             >> 0x14U)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                                            & (vlSelf->activation[0U] 
                                                               >> 0x14U))))));
    vlSelf->DotControl__DOT___16817___DOT___1_ = (1U 
                                                  & ((~ 
                                                      (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 0x13U)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                          & (vlSelf->activation[3U] 
                                                             >> 0x13U)))) 
                                                     & (~ 
                                                        (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                                          & (vlSelf->activation[2U] 
                                                             >> 0x13U)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                                            & (vlSelf->activation[0U] 
                                                               >> 0x13U))))));
    vlSelf->DotControl__DOT___18160___DOT___1_ = (1U 
                                                  & ((~ 
                                                      (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 2U)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                          & (vlSelf->activation[3U] 
                                                             >> 2U)))) 
                                                     & (~ 
                                                        (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                                          & (vlSelf->activation[2U] 
                                                             >> 2U)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                                            & (vlSelf->activation[0U] 
                                                               >> 2U))))));
    vlSelf->DotControl__DOT___16848___DOT___1_ = (1U 
                                                  & ((~ 
                                                      (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 0x1bU)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                          & (vlSelf->activation[3U] 
                                                             >> 0x1bU)))) 
                                                     & (~ 
                                                        (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                                          & (vlSelf->activation[2U] 
                                                             >> 0x1bU)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                                            & (vlSelf->activation[0U] 
                                                               >> 0x1bU))))));
    vlSelf->DotControl__DOT___16939___DOT___1_ = (1U 
                                                  & ((~ 
                                                      (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 0x1cU)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                          & (vlSelf->activation[3U] 
                                                             >> 0x1cU)))) 
                                                     & (~ 
                                                        (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                                          & (vlSelf->activation[2U] 
                                                             >> 0x1cU)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                                            & (vlSelf->activation[0U] 
                                                               >> 0x1cU))))));
    vlSelf->DotControl__DOT___18189___DOT___1_ = (1U 
                                                  & ((~ 
                                                      (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 0xaU)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                          & (vlSelf->activation[3U] 
                                                             >> 0xaU)))) 
                                                     & (~ 
                                                        (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                                          & (vlSelf->activation[2U] 
                                                             >> 0xaU)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                                            & (vlSelf->activation[0U] 
                                                               >> 0xaU))))));
    vlSelf->DotControl__DOT___16761___DOT___1_ = (1U 
                                                  & ((~ 
                                                      (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 0x12U)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                          & (vlSelf->activation[3U] 
                                                             >> 0x12U)))) 
                                                     & (~ 
                                                        (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                                          & (vlSelf->activation[2U] 
                                                             >> 0x12U)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                                            & (vlSelf->activation[0U] 
                                                               >> 0x12U))))));
    vlSelf->DotControl__DOT___16786___DOT___1_ = (1U 
                                                  & ((~ 
                                                      (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 0x1aU)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                          & (vlSelf->activation[3U] 
                                                             >> 0x1aU)))) 
                                                     & (~ 
                                                        (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                                          & (vlSelf->activation[2U] 
                                                             >> 0x1aU)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                                            & (vlSelf->activation[0U] 
                                                               >> 0x1aU))))));
    vlSelf->DotControl__DOT___18127___DOT___1_ = (1U 
                                                  & ((~ 
                                                      (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 1U)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                                          & (vlSelf->activation[2U] 
                                                             >> 1U)))) 
                                                     & (~ 
                                                        (((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                                          & (vlSelf->activation[0U] 
                                                             >> 1U)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                            & (vlSelf->activation[3U] 
                                                               >> 1U))))));
    vlSelf->DotControl__DOT___18068___DOT___1_ = (1U 
                                                  & ((~ 
                                                      (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                                        & vlSelf->activation[1U]) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                                          & vlSelf->activation[2U]))) 
                                                     & (~ 
                                                        (((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                                          & vlSelf->activation[0U]) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                            & vlSelf->activation[3U])))));
    vlSelf->DotControl__DOT___18143___DOT___1_ = (1U 
                                                  & ((~ 
                                                      (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 9U)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                                          & (vlSelf->activation[2U] 
                                                             >> 9U)))) 
                                                     & (~ 
                                                        (((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                                          & (vlSelf->activation[0U] 
                                                             >> 9U)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                            & (vlSelf->activation[3U] 
                                                               >> 9U))))));
    vlSelf->DotControl__DOT___18110___DOT___1_ = (1U 
                                                  & ((~ 
                                                      (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 8U)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                                          & (vlSelf->activation[2U] 
                                                             >> 8U)))) 
                                                     & (~ 
                                                        (((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                                          & (vlSelf->activation[0U] 
                                                             >> 8U)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                            & (vlSelf->activation[3U] 
                                                               >> 8U))))));
    vlSelf->DotControl__DOT___07817_ = (IData)((((IData)(vlSelf->op) 
                                                 >> 8U) 
                                                & (~ 
                                                   ((~ 
                                                     (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                                       & (vlSelf->activation[1U] 
                                                          >> 0x19U)) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                         & (vlSelf->activation[3U] 
                                                            >> 0x19U)))) 
                                                    & (~ 
                                                       (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                                         & (vlSelf->activation[2U] 
                                                            >> 0x19U)) 
                                                        | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                                           & (vlSelf->activation[0U] 
                                                              >> 0x19U))))))));
    vlSelf->DotControl__DOT___07783_ = (IData)((((IData)(vlSelf->op) 
                                                 >> 8U) 
                                                & (~ 
                                                   ((~ 
                                                     (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                                       & (vlSelf->activation[1U] 
                                                          >> 0x18U)) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                         & (vlSelf->activation[3U] 
                                                            >> 0x18U)))) 
                                                    & (~ 
                                                       (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                                         & (vlSelf->activation[2U] 
                                                            >> 0x18U)) 
                                                        | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                                           & (vlSelf->activation[0U] 
                                                              >> 0x18U))))))));
    vlSelf->DotControl__DOT___16727___DOT___1_ = (1U 
                                                  & ((~ 
                                                      (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 0x11U)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                                          & (vlSelf->activation[2U] 
                                                             >> 0x11U)))) 
                                                     & (~ 
                                                        (((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                                          & (vlSelf->activation[0U] 
                                                             >> 0x11U)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                            & (vlSelf->activation[3U] 
                                                               >> 0x11U))))));
    vlSelf->DotControl__DOT___16665___DOT___1_ = (1U 
                                                  & ((~ 
                                                      (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 0x10U)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                                          & (vlSelf->activation[2U] 
                                                             >> 0x10U)))) 
                                                     & (~ 
                                                        (((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                                          & (vlSelf->activation[0U] 
                                                             >> 0x10U)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                            & (vlSelf->activation[3U] 
                                                               >> 0x10U))))));
    vlSelf->DotControl__DOT___05714_ = ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                        & (0xcU == 
                                           (0xcU & (IData)(vlSelf->op))));
    vlSelf->DotControl__DOT___14326___DOT___0_ = ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___05707_));
    vlSelf->DotControl__DOT___14315___DOT___2_ = ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___05706_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)))) 
                                                  & (IData)(vlSelf->DotControl__DOT___05707_));
    vlSelf->DotControl__DOT___14313___DOT___0_ = ((~ (IData)(vlSelf->DotControl__DOT___05706_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___05707_));
    vlSelf->DotControl__DOT___15034___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27654___DOT__IQ))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                          & ((IData)(vlSelf->DotControl__DOT___06329_) 
                                                             | (IData)(vlSelf->DotControl__DOT___27783___DOT__IQ)))) 
                                                        | (IData)(vlSelf->DotControl__DOT___06331_))));
    vlSelf->DotControl__DOT___14446___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27590___DOT__IQ))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                          & ((IData)(vlSelf->DotControl__DOT___05805_) 
                                                             | (IData)(vlSelf->DotControl__DOT___27719___DOT__IQ)))) 
                                                        | (IData)(vlSelf->DotControl__DOT___05807_))));
    vlSelf->DotControl__DOT___06340_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___15038___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___27784___DOT__IQ)));
    vlSelf->DotControl__DOT___06338_ = ((~ (IData)(vlSelf->DotControl__DOT___15038___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___27784___DOT__IQ));
    vlSelf->DotControl__DOT___15051___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___15048___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___06348_)));
    vlSelf->DotControl__DOT___15060___DOT___2_ = (((IData)(vlSelf->DotControl__DOT___27950___DOT__IQ) 
                                                   & (IData)(vlSelf->DotControl__DOT___27967___DOT__IQ)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___15048___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___06348_)));
    vlSelf->DotControl__DOT___16381___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14590___DOT___1_)) 
                                                       | (IData)(vlSelf->DotControl__DOT___16380___DOT___1_))) 
                                                     | (IData)(vlSelf->DotControl__DOT___16381___DOT___1_)));
    vlSelf->DotControl__DOT___07453_ = (1U ^ ((IData)(vlSelf->DotControl__DOT___16380___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___05942_)));
    vlSelf->DotControl__DOT___16341___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___05930_) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___16318___DOT___1_)) 
                                                     & ((IData)(vlSelf->DotControl__DOT___27892___DOT__IQ) 
                                                        | (IData)(vlSelf->DotControl__DOT___27909___DOT__IQ))));
    vlSelf->DotControl__DOT___07414_ = (1U ^ ((IData)(vlSelf->DotControl__DOT___16318___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___05932_)));
    vlSelf->DotControl__DOT___05814_ = ((~ (IData)(vlSelf->DotControl__DOT___14450___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___27720___DOT__IQ));
    vlSelf->DotControl__DOT___05816_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___14450___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___27720___DOT__IQ)));
    vlSelf->DotControl__DOT___14463___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___14459___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___05824_)));
    vlSelf->DotControl__DOT___14473___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___05822_) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14459___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___05824_)));
    vlSelf->DotControl__DOT___14737___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27622___DOT__IQ))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                          & ((IData)(vlSelf->DotControl__DOT___06064_) 
                                                             | (IData)(vlSelf->DotControl__DOT___27751___DOT__IQ)))) 
                                                        | (IData)(vlSelf->DotControl__DOT___06066_))));
    vlSelf->DotControl__DOT___15330___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27686___DOT__IQ))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                          & ((IData)(vlSelf->DotControl__DOT___06593_) 
                                                             | (IData)(vlSelf->DotControl__DOT___27815___DOT__IQ)))) 
                                                        | (IData)(vlSelf->DotControl__DOT___06595_))));
    vlSelf->DotControl__DOT___06993_ = ((IData)(vlSelf->DotControl__DOT___15883___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___15884___DOT___1_));
    vlSelf->DotControl__DOT___15885___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15883___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___15884___DOT___1_))));
    vlSelf->DotControl__DOT___16419___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___05950_) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___16396___DOT___1_)) 
                                                     & ((IData)(vlSelf->DotControl__DOT___27894___DOT__IQ) 
                                                        | (IData)(vlSelf->DotControl__DOT___27911___DOT__IQ))));
    vlSelf->DotControl__DOT___16397___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___16396___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___05952_)));
    vlSelf->DotControl__DOT___16146___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14519___DOT___1_)) 
                                                     & (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___16122___DOT___1_)) 
                                                         & (IData)(vlSelf->DotControl__DOT___14520___DOT___1_)))));
    vlSelf->DotControl__DOT___07223_ = (1U ^ ((IData)(vlSelf->DotControl__DOT___16122___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___05878_)));
    vlSelf->DotControl__DOT___07096_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___14474___DOT___1_)) 
                                              & (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___15970___DOT___1_)) 
                                                  & ((IData)(vlSelf->DotControl__DOT___27883___DOT__IQ) 
                                                     | (IData)(vlSelf->DotControl__DOT___27900___DOT__IQ))))));
    vlSelf->DotControl__DOT___15971___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___14475___DOT___1_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___15970___DOT___1_));
    vlSelf->DotControl__DOT___15952___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___05822_) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___15935___DOT___1_)) 
                                                     & ((IData)(vlSelf->DotControl__DOT___27882___DOT__IQ) 
                                                        | (IData)(vlSelf->DotControl__DOT___27899___DOT__IQ))));
    vlSelf->DotControl__DOT___07041_ = (1U ^ ((IData)(vlSelf->DotControl__DOT___15935___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___05824_)));
    vlSelf->DotControl__DOT___16460___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14612___DOT___1_)) 
                                                       | (IData)(vlSelf->DotControl__DOT___16459___DOT___1_))) 
                                                     | (IData)(vlSelf->DotControl__DOT___16460___DOT___1_)));
    vlSelf->DotControl__DOT___07526_ = (1U ^ ((IData)(vlSelf->DotControl__DOT___16459___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___05962_)));
    vlSelf->DotControl__DOT___06073_ = ((~ (IData)(vlSelf->DotControl__DOT___14741___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___27752___DOT__IQ));
    vlSelf->DotControl__DOT___06075_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___14741___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___27752___DOT__IQ)));
    vlSelf->DotControl__DOT___14754___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___14750___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___06083_)));
    vlSelf->DotControl__DOT___14764___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___06081_) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14750___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___06083_)));
    vlSelf->DotControl__DOT___15922___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14448___DOT___1_)) 
                                                       | (IData)(vlSelf->DotControl__DOT___15921___DOT___1_))) 
                                                     | (IData)(vlSelf->DotControl__DOT___15922___DOT___1_)));
    vlSelf->DotControl__DOT___15906___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___15921___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___05812_)));
    vlSelf->DotControl__DOT___16185___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___05886_) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___16161___DOT___1_)) 
                                                     & ((IData)(vlSelf->DotControl__DOT___27888___DOT__IQ) 
                                                        | (IData)(vlSelf->DotControl__DOT___27905___DOT__IQ))));
    vlSelf->DotControl__DOT___07261_ = (1U ^ ((IData)(vlSelf->DotControl__DOT___16161___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___05888_)));
    vlSelf->DotControl__DOT___15954___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15925___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___07029_))) 
                                                     & (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___15928___DOT___1_)) 
                                                         & ((~ (IData)(vlSelf->DotControl__DOT___15925___DOT___1_)) 
                                                            | (IData)(vlSelf->DotControl__DOT___07029_))))));
    vlSelf->DotControl__DOT___15929___DOT___1_ = (1U 
                                                  & (1U 
                                                     ^ 
                                                     (((IData)(vlSelf->DotControl__DOT___15925___DOT___1_) 
                                                       ^ (IData)(vlSelf->DotControl__DOT___07029_)) 
                                                      ^ (IData)(vlSelf->DotControl__DOT___15928___DOT___1_))));
    vlSelf->DotControl__DOT___06602_ = ((~ (IData)(vlSelf->DotControl__DOT___15334___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___27816___DOT__IQ));
    vlSelf->DotControl__DOT___06604_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___15334___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___27816___DOT__IQ)));
    vlSelf->DotControl__DOT___15347___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___15343___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___06612_)));
    vlSelf->DotControl__DOT___15357___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___06610_) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___15343___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___06612_)));
    vlSelf->DotControl__DOT___15931___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15896___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___07001_))) 
                                                     & (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___15899___DOT___1_)) 
                                                         & ((~ (IData)(vlSelf->DotControl__DOT___15896___DOT___1_)) 
                                                            | (IData)(vlSelf->DotControl__DOT___07001_))))));
    vlSelf->DotControl__DOT___07006_ = (1U & (1U ^ 
                                              (((IData)(vlSelf->DotControl__DOT___15896___DOT___1_) 
                                                ^ (IData)(vlSelf->DotControl__DOT___07001_)) 
                                               ^ (IData)(vlSelf->DotControl__DOT___15899___DOT___1_))));
    vlSelf->DotControl__DOT___16305___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14567___DOT___1_)) 
                                                       | (IData)(vlSelf->DotControl__DOT___16304___DOT___1_))) 
                                                     | (IData)(vlSelf->DotControl__DOT___16305___DOT___1_)));
    vlSelf->DotControl__DOT___07375_ = (1U ^ ((IData)(vlSelf->DotControl__DOT___16304___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___05921_)));
    vlSelf->DotControl__DOT___16029___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___05845_) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___16009___DOT___1_)) 
                                                     & ((IData)(vlSelf->DotControl__DOT___27884___DOT__IQ) 
                                                        | (IData)(vlSelf->DotControl__DOT___27901___DOT__IQ))));
    vlSelf->DotControl__DOT___07113_ = (1U ^ ((IData)(vlSelf->DotControl__DOT___16009___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___05847_)));
    vlSelf->DotControl__DOT___16519___DOT___1_ = (1U 
                                                  & (((vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_15 
                                                       >> 0x10U) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___16473___DOT___1_)) 
                                                         & (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_13 
                                                            >> 0x10U))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___16473___DOT___1_)) 
                                                        | (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_13 
                                                           >> 0x10U))));
    vlSelf->DotControl__DOT___16475___DOT___1_ = (((IData)(vlSelf->DotControl__DOT___16473___DOT___1_) 
                                                   ^ 
                                                   (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_13 
                                                    >> 0x10U)) 
                                                  ^ 
                                                  (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_15 
                                                   >> 0x10U));
    vlSelf->DotControl__DOT___07169_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___14498___DOT___1_)) 
                                              & (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___16043___DOT___1_)) 
                                                  & ((IData)(vlSelf->DotControl__DOT___27885___DOT__IQ) 
                                                     | (IData)(vlSelf->DotControl__DOT___27902___DOT__IQ))))));
    vlSelf->DotControl__DOT___16044___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___14499___DOT___1_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___16043___DOT___1_));
    vlSelf->DotControl__DOT___07299_ = ((IData)(vlSelf->DotControl__DOT___14546___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___16200___DOT___1_));
    vlSelf->DotControl__DOT___16265___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___05909_) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___16238___DOT___1_)) 
                                                     & ((IData)(vlSelf->DotControl__DOT___27890___DOT__IQ) 
                                                        | (IData)(vlSelf->DotControl__DOT___27907___DOT__IQ))));
    vlSelf->DotControl__DOT___07336_ = (1U ^ ((IData)(vlSelf->DotControl__DOT___16238___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___05911_)));
    vlSelf->DotControl__DOT___16105___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___05866_) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___16082___DOT___1_)) 
                                                     & ((IData)(vlSelf->DotControl__DOT___27886___DOT__IQ) 
                                                        | (IData)(vlSelf->DotControl__DOT___27903___DOT__IQ))));
    vlSelf->DotControl__DOT___16083___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___16082___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___05868_)));
    vlSelf->DotControl__DOT___16469___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16466___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___07559_)));
    vlSelf->DotControl__DOT___07561_ = ((~ (IData)(vlSelf->DotControl__DOT___16466___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___07559_));
    vlSelf->DotControl__DOT___16308___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___15470___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___27977___DOT__IQ)));
    vlSelf->DotControl__DOT___16346___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16345___DOT___1_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___15469___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___16344___DOT___1_)))));
    vlSelf->DotControl__DOT___07442_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16345___DOT___1_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___16344___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___15469___DOT___1_)))));
    vlSelf->DotControl__DOT___15964___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___15955___DOT___1_) 
                                                       ^ (IData)(vlSelf->DotControl__DOT___15956___DOT___1_))) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___15959___DOT___1_))));
    vlSelf->DotControl__DOT___07061_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___15955___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___15956___DOT___1_))));
    vlSelf->DotControl__DOT___07066_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___15959___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___15956___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___15955___DOT___1_)))));
    vlSelf->DotControl__DOT___16072___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___15396___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___27971___DOT__IQ)));
    vlSelf->DotControl__DOT___16110___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16109___DOT___1_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___15395___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___16108___DOT___1_)))));
    vlSelf->DotControl__DOT___07212_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16109___DOT___1_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___16108___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___15395___DOT___1_)))));
    vlSelf->DotControl__DOT___07103_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___15998___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___07100_)));
    vlSelf->DotControl__DOT___16003___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16002___DOT___1_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___15998___DOT___1_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___07100_))));
    vlSelf->DotControl__DOT___07517_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16422___DOT___1_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___16421___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___15495___DOT___1_)))));
    vlSelf->DotControl__DOT___16423___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16422___DOT___1_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___15495___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___16421___DOT___1_)))));
    vlSelf->DotControl__DOT___16385___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___15496___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___27979___DOT__IQ)));
    vlSelf->DotControl__DOT___07135_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16031___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___16032___DOT___1_))));
    vlSelf->DotControl__DOT___16037___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___07138_) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___16032___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___16031___DOT___1_)))));
    vlSelf->DotControl__DOT___16314___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16268___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___07363_))) 
                                                     & (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___16271___DOT___1_)) 
                                                         & ((~ (IData)(vlSelf->DotControl__DOT___16268___DOT___1_)) 
                                                            | (IData)(vlSelf->DotControl__DOT___07363_))))));
    vlSelf->DotControl__DOT___16272___DOT___1_ = (1U 
                                                  & (1U 
                                                     ^ 
                                                     (((IData)(vlSelf->DotControl__DOT___16268___DOT___1_) 
                                                       ^ (IData)(vlSelf->DotControl__DOT___07363_)) 
                                                      ^ (IData)(vlSelf->DotControl__DOT___16271___DOT___1_))));
    vlSelf->DotControl__DOT___16226___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___15444___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___27975___DOT__IQ)));
    vlSelf->DotControl__DOT___16151___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___15419___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___27973___DOT__IQ)));
    vlSelf->DotControl__DOT___07288_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16188___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___07285_)));
    vlSelf->DotControl__DOT___16193___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16192___DOT___1_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___16188___DOT___1_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___07285_))));
    vlSelf->DotControl__DOT___18527___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->op) 
                                                       >> 8U)) 
                                                     | (IData)(vlSelf->DotControl__DOT___18527___DOT___1_)));
    vlSelf->DotControl__DOT___18528___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___18527___DOT___1_)) 
                                                  & ((IData)(vlSelf->op) 
                                                     >> 8U));
    vlSelf->DotControl__DOT___18479___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->op) 
                                                       >> 8U)) 
                                                     | (IData)(vlSelf->DotControl__DOT___18479___DOT___1_)));
    vlSelf->DotControl__DOT___18480___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___18479___DOT___1_)) 
                                                  & ((IData)(vlSelf->op) 
                                                     >> 8U));
    vlSelf->DotControl__DOT___17069___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->op) 
                                                       >> 8U)) 
                                                     | (IData)(vlSelf->DotControl__DOT___17069___DOT___1_)));
    vlSelf->DotControl__DOT___17070___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___17069___DOT___1_)) 
                                                  & ((IData)(vlSelf->op) 
                                                     >> 8U));
    vlSelf->DotControl__DOT___17116___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->op) 
                                                       >> 8U)) 
                                                     | (IData)(vlSelf->DotControl__DOT___17116___DOT___1_)));
    vlSelf->DotControl__DOT___17117___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___17116___DOT___1_)) 
                                                  & ((IData)(vlSelf->op) 
                                                     >> 8U));
    vlSelf->DotControl__DOT___18388___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___18387___DOT___1_)) 
                                                  & ((IData)(vlSelf->op) 
                                                     >> 8U));
    vlSelf->DotControl__DOT___18387___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->op) 
                                                       >> 8U)) 
                                                     | (IData)(vlSelf->DotControl__DOT___18387___DOT___1_)));
    vlSelf->DotControl__DOT___26425___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18423___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 0xdU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___23762___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18423___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 0xdU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___12134_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___18423___DOT___1_)) 
                                              & (~ 
                                                 ((~ 
                                                   ((IData)(vlSelf->op) 
                                                    >> 8U)) 
                                                  & (vlSelf->activation[2U] 
                                                     >> 0xdU)))));
    vlSelf->DotControl__DOT___18424___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18423___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 0xdU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___21310___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___09681_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 0xfU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___26621___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___09681_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 0xfU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___23954___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___09681_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 0xfU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___21309___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___09681_) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[2U] 
                                                           >> 0xfU))));
    vlSelf->DotControl__DOT___09683_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___09681_)) 
                                              & ((~ 
                                                  (vlSelf->activation[3U] 
                                                   >> 0xfU)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___18577___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->op) 
                                                       >> 8U)) 
                                                     | (IData)(vlSelf->DotControl__DOT___18577___DOT___1_)));
    vlSelf->DotControl__DOT___18578___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___18577___DOT___1_)) 
                                                  & ((IData)(vlSelf->op) 
                                                     >> 8U));
    vlSelf->DotControl__DOT___16977___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->op) 
                                                       >> 8U)) 
                                                     | (IData)(vlSelf->DotControl__DOT___16977___DOT___1_)));
    vlSelf->DotControl__DOT___16978___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___16977___DOT___1_)) 
                                                  & ((IData)(vlSelf->op) 
                                                     >> 8U));
    vlSelf->DotControl__DOT___22440___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___22439___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___22440___DOT___1_)));
    vlSelf->DotControl__DOT___22441___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___22440___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___22439___DOT___1_));
    vlSelf->DotControl__DOT___25090___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___22440___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 0x1dU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___17014___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___22440___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 0x1dU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___19765___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___22440___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 0x1dU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___18309___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->op) 
                                                       >> 8U)) 
                                                     | (IData)(vlSelf->DotControl__DOT___18309___DOT___1_)));
    vlSelf->DotControl__DOT___18310___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___18309___DOT___1_)) 
                                                  & ((IData)(vlSelf->op) 
                                                     >> 8U));
    vlSelf->DotControl__DOT___18221___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___18220___DOT___1_)) 
                                                  & ((IData)(vlSelf->op) 
                                                     >> 8U));
    vlSelf->DotControl__DOT___18220___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->op) 
                                                       >> 8U)) 
                                                     | (IData)(vlSelf->DotControl__DOT___18220___DOT___1_)));
    vlSelf->DotControl__DOT___17224___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->op) 
                                                       >> 8U)) 
                                                     | (IData)(vlSelf->DotControl__DOT___17224___DOT___1_)));
    vlSelf->DotControl__DOT___17225___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___17224___DOT___1_)) 
                                                  & ((IData)(vlSelf->op) 
                                                     >> 8U));
    vlSelf->DotControl__DOT___22584___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17172___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 0x17U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___03175_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___17172___DOT___1_)) 
                                              & ((~ 
                                                  (vlSelf->activation[0U] 
                                                   >> 0x17U)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___08241_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___17172___DOT___1_)) 
                                              & ((~ 
                                                  (vlSelf->activation[3U] 
                                                   >> 0x17U)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___10947_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___17172___DOT___1_)) 
                                              & ((~ 
                                                  (vlSelf->activation[2U] 
                                                   >> 0x17U)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___18345___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->op) 
                                                       >> 8U)) 
                                                     | (IData)(vlSelf->DotControl__DOT___18345___DOT___1_)));
    vlSelf->DotControl__DOT___18346___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___18345___DOT___1_)) 
                                                  & ((IData)(vlSelf->op) 
                                                     >> 8U));
    vlSelf->DotControl__DOT___18252___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->op) 
                                                       >> 8U)) 
                                                     | (IData)(vlSelf->DotControl__DOT___18252___DOT___1_)));
    vlSelf->DotControl__DOT___18253___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___18252___DOT___1_)) 
                                                  & ((IData)(vlSelf->op) 
                                                     >> 8U));
    vlSelf->DotControl__DOT___16905___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->op) 
                                                       >> 8U)) 
                                                     | (IData)(vlSelf->DotControl__DOT___16905___DOT___1_)));
    vlSelf->DotControl__DOT___16906___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___16905___DOT___1_)) 
                                                  & ((IData)(vlSelf->op) 
                                                     >> 8U));
    vlSelf->DotControl__DOT___16818___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___16817___DOT___1_)) 
                                                  & ((IData)(vlSelf->op) 
                                                     >> 8U));
    vlSelf->DotControl__DOT___16817___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->op) 
                                                       >> 8U)) 
                                                     | (IData)(vlSelf->DotControl__DOT___16817___DOT___1_)));
    vlSelf->DotControl__DOT___18161___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___18160___DOT___1_)) 
                                                  & ((IData)(vlSelf->op) 
                                                     >> 8U));
    vlSelf->DotControl__DOT___18160___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->op) 
                                                       >> 8U)) 
                                                     | (IData)(vlSelf->DotControl__DOT___18160___DOT___1_)));
    vlSelf->DotControl__DOT___16848___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->op) 
                                                       >> 8U)) 
                                                     | (IData)(vlSelf->DotControl__DOT___16848___DOT___1_)));
    vlSelf->DotControl__DOT___16849___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___16848___DOT___1_)) 
                                                  & ((IData)(vlSelf->op) 
                                                     >> 8U));
    vlSelf->DotControl__DOT___16939___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->op) 
                                                       >> 8U)) 
                                                     | (IData)(vlSelf->DotControl__DOT___16939___DOT___1_)));
    vlSelf->DotControl__DOT___16940___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___16939___DOT___1_)) 
                                                  & ((IData)(vlSelf->op) 
                                                     >> 8U));
    vlSelf->DotControl__DOT___18190___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___18189___DOT___1_)) 
                                                  & ((IData)(vlSelf->op) 
                                                     >> 8U));
    vlSelf->DotControl__DOT___18189___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->op) 
                                                       >> 8U)) 
                                                     | (IData)(vlSelf->DotControl__DOT___18189___DOT___1_)));
    vlSelf->DotControl__DOT___16762___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___16761___DOT___1_)) 
                                                  & ((IData)(vlSelf->op) 
                                                     >> 8U));
    vlSelf->DotControl__DOT___16761___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->op) 
                                                       >> 8U)) 
                                                     | (IData)(vlSelf->DotControl__DOT___16761___DOT___1_)));
    vlSelf->DotControl__DOT___16786___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->op) 
                                                       >> 8U)) 
                                                     | (IData)(vlSelf->DotControl__DOT___16786___DOT___1_)));
    vlSelf->DotControl__DOT___16787___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___16786___DOT___1_)) 
                                                  & ((IData)(vlSelf->op) 
                                                     >> 8U));
    vlSelf->DotControl__DOT___18128___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___18127___DOT___1_)) 
                                                  & ((IData)(vlSelf->op) 
                                                     >> 8U));
    vlSelf->DotControl__DOT___18127___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->op) 
                                                       >> 8U)) 
                                                     | (IData)(vlSelf->DotControl__DOT___18127___DOT___1_)));
    vlSelf->DotControl__DOT___18069___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___18068___DOT___1_)) 
                                                  & ((IData)(vlSelf->op) 
                                                     >> 8U));
    vlSelf->DotControl__DOT___18068___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->op) 
                                                       >> 8U)) 
                                                     | (IData)(vlSelf->DotControl__DOT___18068___DOT___1_)));
    vlSelf->DotControl__DOT___18144___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___18143___DOT___1_)) 
                                                  & ((IData)(vlSelf->op) 
                                                     >> 8U));
    vlSelf->DotControl__DOT___18143___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->op) 
                                                       >> 8U)) 
                                                     | (IData)(vlSelf->DotControl__DOT___18143___DOT___1_)));
    vlSelf->DotControl__DOT___18111___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___18110___DOT___1_)) 
                                                  & ((IData)(vlSelf->op) 
                                                     >> 8U));
    vlSelf->DotControl__DOT___18110___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->op) 
                                                       >> 8U)) 
                                                     | (IData)(vlSelf->DotControl__DOT___18110___DOT___1_)));
    vlSelf->DotControl__DOT___22202___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___07817_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 0x19U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___19537___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___07817_) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[2U] 
                                                           >> 0x19U))));
    vlSelf->DotControl__DOT___24857___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___07817_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 0x19U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___16746___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___07817_) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[3U] 
                                                           >> 0x19U))));
    vlSelf->DotControl__DOT___16747___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___07817_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 0x19U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___24856___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___07817_) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[0U] 
                                                           >> 0x19U))));
    vlSelf->DotControl__DOT___22201___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___07817_) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 0x19U))));
    vlSelf->DotControl__DOT___19538___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___07817_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 0x19U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___19514___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___07783_) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[2U] 
                                                           >> 0x18U))));
    vlSelf->DotControl__DOT___16711___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___07783_) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[3U] 
                                                           >> 0x18U))));
    vlSelf->DotControl__DOT___22149___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___07783_) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 0x18U))));
    vlSelf->DotControl__DOT___22150___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___07783_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 0x18U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___24800___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___07783_) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[0U] 
                                                           >> 0x18U))));
    vlSelf->DotControl__DOT___24801___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___07783_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 0x18U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___16712___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___07783_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 0x18U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___19515___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___07783_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 0x18U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___16728___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___16727___DOT___1_)) 
                                                  & ((IData)(vlSelf->op) 
                                                     >> 8U));
    vlSelf->DotControl__DOT___16727___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->op) 
                                                       >> 8U)) 
                                                     | (IData)(vlSelf->DotControl__DOT___16727___DOT___1_)));
    vlSelf->DotControl__DOT___16665___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->op) 
                                                       >> 8U)) 
                                                     | (IData)(vlSelf->DotControl__DOT___16665___DOT___1_)));
    vlSelf->DotControl__DOT___16666___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___16665___DOT___1_)) 
                                                  & ((IData)(vlSelf->op) 
                                                     >> 8U));
    vlSelf->DotControl__DOT___16622___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___05706_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___05714_));
    vlSelf->DotControl__DOT___16623___DOT___1_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___05714_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___05706_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___07693_)) 
                                                        | (~ 
                                                           ((IData)(vlSelf->op) 
                                                            >> 2U)))));
    vlSelf->DotControl__DOT___07694_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___14315___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___07693_))));
    vlSelf->DotControl__DOT___14321___DOT___2_ = ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___14313___DOT___0_));
    vlSelf->DotControl__DOT___05710_ = ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___14313___DOT___0_));
    vlSelf->DotControl__DOT___15042___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___06338_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___06340_));
    vlSelf->DotControl__DOT___15046___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___06338_) 
                                                  | ((IData)(vlSelf->DotControl__DOT___06331_) 
                                                     & (IData)(vlSelf->DotControl__DOT___06340_)));
    vlSelf->DotControl__DOT___15054___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27785___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___15051___DOT___1_));
    vlSelf->DotControl__DOT___15064___DOT___1_ = (1U 
                                                  ^ 
                                                  (((IData)(vlSelf->DotControl__DOT___15060___DOT___2_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___27951___DOT__IQ)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___27968___DOT__IQ)));
    vlSelf->DotControl__DOT___15072___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___27951___DOT__IQ) 
                                                       & (IData)(vlSelf->DotControl__DOT___27968___DOT__IQ))) 
                                                     & ((~ 
                                                         ((IData)(vlSelf->DotControl__DOT___27951___DOT__IQ) 
                                                          | (IData)(vlSelf->DotControl__DOT___27968___DOT__IQ))) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___15060___DOT___2_)))));
    vlSelf->DotControl__DOT___14454___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___05814_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___05816_));
    vlSelf->DotControl__DOT___14457___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___05814_) 
                                                  | ((IData)(vlSelf->DotControl__DOT___05807_) 
                                                     & (IData)(vlSelf->DotControl__DOT___05816_)));
    vlSelf->DotControl__DOT___14466___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27721___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___14463___DOT___1_));
    vlSelf->DotControl__DOT___05837_ = ((IData)(vlSelf->DotControl__DOT___14473___DOT___2_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___14475___DOT___1_));
    vlSelf->DotControl__DOT___14484___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14474___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14475___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14473___DOT___2_)))));
    vlSelf->DotControl__DOT___06995_ = ((IData)(vlSelf->DotControl__DOT___05805_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___06993_));
    vlSelf->DotControl__DOT___07014_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___14440___DOT___1_)) 
                                              & (~ 
                                                 ((IData)(vlSelf->DotControl__DOT___05805_) 
                                                  & (IData)(vlSelf->DotControl__DOT___06993_)))));
    vlSelf->DotControl__DOT___14745___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___06073_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___06075_));
    vlSelf->DotControl__DOT___14748___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___06073_) 
                                                  | ((IData)(vlSelf->DotControl__DOT___06066_) 
                                                     & (IData)(vlSelf->DotControl__DOT___06075_)));
    vlSelf->DotControl__DOT___14757___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27753___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___14754___DOT___1_));
    vlSelf->DotControl__DOT___06096_ = ((IData)(vlSelf->DotControl__DOT___14764___DOT___2_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___14766___DOT___1_));
    vlSelf->DotControl__DOT___14775___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14765___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14766___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14764___DOT___2_)))));
    vlSelf->DotControl__DOT___15338___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___06602_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___06604_));
    vlSelf->DotControl__DOT___15341___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___06602_) 
                                                  | ((IData)(vlSelf->DotControl__DOT___06595_) 
                                                     & (IData)(vlSelf->DotControl__DOT___06604_)));
    vlSelf->DotControl__DOT___15350___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27817___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___15347___DOT___1_));
    vlSelf->DotControl__DOT___15361___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___15357___DOT___2_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___06625_)));
    vlSelf->DotControl__DOT___15369___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15996___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15359___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___15357___DOT___2_)))));
    vlSelf->DotControl__DOT___15973___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15929___DOT___1_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___15931___DOT___1_)))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___15929___DOT___1_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___15931___DOT___1_)))) 
                                                        | (IData)(vlSelf->DotControl__DOT___07041_))));
    vlSelf->DotControl__DOT___15937___DOT___1_ = (1U 
                                                  ^ 
                                                  (((IData)(vlSelf->DotControl__DOT___15929___DOT___1_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___15931___DOT___1_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___07041_)));
    vlSelf->DotControl__DOT___15907___DOT___1_ = (1U 
                                                  & (1U 
                                                     ^ 
                                                     (((IData)(vlSelf->DotControl__DOT___15885___DOT___1_) 
                                                       ^ (IData)(vlSelf->DotControl__DOT___07006_)) 
                                                      ^ (IData)(vlSelf->DotControl__DOT___15906___DOT___1_))));
    vlSelf->DotControl__DOT___15938___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15885___DOT___1_)) 
                                                       | (IData)(vlSelf->DotControl__DOT___07006_))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___15906___DOT___1_)) 
                                                        & (~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___15885___DOT___1_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___07006_))))));
    vlSelf->DotControl__DOT___16506___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16463___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___07561_)));
    vlSelf->DotControl__DOT___07563_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16463___DOT___1_)) 
                                              ^ (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___16469___DOT___1_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___07561_)))));
    vlSelf->DotControl__DOT___16343___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16308___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___07402_))) 
                                                     & (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___16311___DOT___1_)) 
                                                         & ((~ (IData)(vlSelf->DotControl__DOT___16308___DOT___1_)) 
                                                            | (IData)(vlSelf->DotControl__DOT___07402_))))));
    vlSelf->DotControl__DOT___16312___DOT___1_ = (1U 
                                                  & (1U 
                                                     ^ 
                                                     (((IData)(vlSelf->DotControl__DOT___16308___DOT___1_) 
                                                       ^ (IData)(vlSelf->DotControl__DOT___07402_)) 
                                                      ^ (IData)(vlSelf->DotControl__DOT___16311___DOT___1_))));
    vlSelf->DotControl__DOT___07445_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___07442_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___16350___DOT___1_))));
    vlSelf->DotControl__DOT___15964___DOT___2_ = ((~ (IData)(vlSelf->DotControl__DOT___07066_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___07061_));
    vlSelf->DotControl__DOT___15995___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___07066_) 
                                                  & (IData)(vlSelf->DotControl__DOT___07061_));
    vlSelf->DotControl__DOT___16107___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16072___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___07172_))) 
                                                     & (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___16075___DOT___1_)) 
                                                         & ((~ (IData)(vlSelf->DotControl__DOT___16072___DOT___1_)) 
                                                            | (IData)(vlSelf->DotControl__DOT___07172_))))));
    vlSelf->DotControl__DOT___16076___DOT___1_ = (1U 
                                                  & (1U 
                                                     ^ 
                                                     (((IData)(vlSelf->DotControl__DOT___16072___DOT___1_) 
                                                       ^ (IData)(vlSelf->DotControl__DOT___07172_)) 
                                                      ^ (IData)(vlSelf->DotControl__DOT___16075___DOT___1_))));
    vlSelf->DotControl__DOT___07215_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___07212_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___16114___DOT___1_))));
    vlSelf->DotControl__DOT___16004___DOT___3_ = (1U 
                                                  & (((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___15998___DOT___1_)) 
                                                        ^ (IData)(vlSelf->DotControl__DOT___07100_))) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___16002___DOT___1_))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___16003___DOT___2_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___07103_))));
    vlSelf->DotControl__DOT___07132_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___07103_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___16003___DOT___2_))));
    vlSelf->DotControl__DOT___07567_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16423___DOT___2_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___16427___DOT___1_))));
    vlSelf->DotControl__DOT___16428___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16423___DOT___2_)) 
                                                       | (IData)(vlSelf->DotControl__DOT___07517_))) 
                                                     ^ 
                                                     (~ (IData)(vlSelf->DotControl__DOT___16427___DOT___1_))));
    vlSelf->DotControl__DOT___07479_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16385___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___15483___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___16384___DOT___2_)))));
    vlSelf->DotControl__DOT___16387___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16385___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___16384___DOT___2_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___15483___DOT___1_)))));
    vlSelf->DotControl__DOT___16038___DOT___3_ = ((
                                                   (~ 
                                                    ((IData)(vlSelf->DotControl__DOT___16031___DOT___1_) 
                                                     ^ (IData)(vlSelf->DotControl__DOT___16032___DOT___1_))) 
                                                   & (IData)(vlSelf->DotControl__DOT___07138_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___16037___DOT___2_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___07135_)));
    vlSelf->DotControl__DOT___16077___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___07135_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___16037___DOT___2_))));
    vlSelf->DotControl__DOT___07324_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16226___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___15431___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___16225___DOT___2_)))));
    vlSelf->DotControl__DOT___16228___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16226___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___16225___DOT___2_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___15431___DOT___1_)))));
    vlSelf->DotControl__DOT___07252_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16151___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___07249_)));
    vlSelf->DotControl__DOT___16156___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16155___DOT___1_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___16151___DOT___1_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___07249_))));
    vlSelf->DotControl__DOT___16194___DOT___3_ = (1U 
                                                  & (((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___16188___DOT___1_)) 
                                                        ^ (IData)(vlSelf->DotControl__DOT___07285_))) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___16192___DOT___1_))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___16193___DOT___2_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___07288_))));
    vlSelf->DotControl__DOT___18529___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18527___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[3U] 
                                                           >> 0xeU))));
    vlSelf->DotControl__DOT___21211___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18527___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[2U] 
                                                           >> 0xeU))));
    vlSelf->DotControl__DOT___21212___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18528___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 0xeU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___26525___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18528___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 0xeU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___23861___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18528___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 0xeU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___18530___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18528___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 0xeU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___21169___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18479___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[2U] 
                                                           >> 6U))));
    vlSelf->DotControl__DOT___18481___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18479___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[3U] 
                                                           >> 6U))));
    vlSelf->DotControl__DOT___18482___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18480___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 6U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___21170___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18480___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 6U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___04399_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___18480___DOT___1_)) 
                                              & ((~ 
                                                  (vlSelf->activation[0U] 
                                                   >> 6U)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___01769_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___18480___DOT___1_)) 
                                              & ((~ 
                                                  (vlSelf->activation[1U] 
                                                   >> 6U)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___17071___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17069___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[3U] 
                                                           >> 0x16U))));
    vlSelf->DotControl__DOT___19819___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17069___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[2U] 
                                                           >> 0x16U))));
    vlSelf->DotControl__DOT___19820___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17070___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 0x16U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___17072___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17070___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 0x16U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___00467_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___17070___DOT___1_)) 
                                              & ((~ 
                                                  (vlSelf->activation[1U] 
                                                   >> 0x16U)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___03081_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___17070___DOT___1_)) 
                                              & ((~ 
                                                  (vlSelf->activation[0U] 
                                                   >> 0x16U)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___19860___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17116___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[2U] 
                                                           >> 0x1eU))));
    vlSelf->DotControl__DOT___17118___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17116___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[3U] 
                                                           >> 0x1eU))));
    vlSelf->DotControl__DOT___17119___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17117___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 0x1eU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___19861___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17117___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 0x1eU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___25190___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17117___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 0x1eU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___00511_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___17117___DOT___1_)) 
                                              & ((~ 
                                                  (vlSelf->activation[1U] 
                                                   >> 0x1eU)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___21079___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18388___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 5U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___23731___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18388___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 5U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___26393___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18388___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 5U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___26392___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18387___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[0U] 
                                                           >> 5U))));
    vlSelf->DotControl__DOT___23730___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18387___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 5U))));
    vlSelf->DotControl__DOT___21078___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18387___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[2U] 
                                                           >> 5U))));
    vlSelf->DotControl__DOT___18389___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18387___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[3U] 
                                                           >> 5U))));
    vlSelf->DotControl__DOT___23907___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18577___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 7U))));
    vlSelf->DotControl__DOT___21260___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18577___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[2U] 
                                                           >> 7U))));
    vlSelf->DotControl__DOT___18579___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18577___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[3U] 
                                                           >> 7U))));
    vlSelf->DotControl__DOT___21261___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18578___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 7U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___18580___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18578___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 7U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___23908___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18578___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 7U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___04493_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___18578___DOT___1_)) 
                                              & ((~ 
                                                  (vlSelf->activation[0U] 
                                                   >> 7U)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___25057___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16977___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[0U] 
                                                           >> 0x15U))));
    vlSelf->DotControl__DOT___22404___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16977___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 0x15U))));
    vlSelf->DotControl__DOT___19733___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16977___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[2U] 
                                                           >> 0x15U))));
    vlSelf->DotControl__DOT___19734___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16978___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 0x15U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___22405___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16978___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 0x15U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___25058___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16978___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 0x15U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___16979___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16978___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 0x15U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___26328___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18309___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[0U] 
                                                           >> 4U))));
    vlSelf->DotControl__DOT___21014___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18309___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[2U] 
                                                           >> 4U))));
    vlSelf->DotControl__DOT___23666___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18309___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 4U))));
    vlSelf->DotControl__DOT___18311___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18309___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[3U] 
                                                           >> 4U))));
    vlSelf->DotControl__DOT___18312___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18310___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 4U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___23667___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18310___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 4U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___26329___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18310___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 4U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___21015___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18310___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 4U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___18223___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18221___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 3U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___20933___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18221___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 3U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___26249___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18221___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 3U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___23591___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18221___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 3U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___26248___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18220___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[0U] 
                                                           >> 3U))));
    vlSelf->DotControl__DOT___23590___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18220___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 3U))));
    vlSelf->DotControl__DOT___20932___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18220___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[2U] 
                                                           >> 3U))));
    vlSelf->DotControl__DOT___18222___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18220___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[3U] 
                                                           >> 3U))));
    vlSelf->DotControl__DOT___17226___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17224___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[3U] 
                                                           >> 0x1fU))));
    vlSelf->DotControl__DOT___19960___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17224___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[2U] 
                                                           >> 0x1fU))));
    vlSelf->DotControl__DOT___17227___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17225___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 0x1fU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___22628___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17225___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 0x1fU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___19961___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17225___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 0x1fU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___25286___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17225___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 0x1fU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___21041___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18345___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[2U] 
                                                           >> 0xcU))));
    vlSelf->DotControl__DOT___18347___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18345___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[3U] 
                                                           >> 0xcU))));
    vlSelf->DotControl__DOT___21042___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18346___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 0xcU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___18348___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18346___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 0xcU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___01650_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___18346___DOT___1_)) 
                                              & ((~ 
                                                  (vlSelf->activation[1U] 
                                                   >> 0xcU)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___04277_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___18346___DOT___1_)) 
                                              & ((~ 
                                                  (vlSelf->activation[0U] 
                                                   >> 0xcU)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___20962___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18252___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[2U] 
                                                           >> 0xbU))));
    vlSelf->DotControl__DOT___18254___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18252___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[3U] 
                                                           >> 0xbU))));
    vlSelf->DotControl__DOT___20963___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18253___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 0xbU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___18255___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18253___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 0xbU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___01573_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___18253___DOT___1_)) 
                                              & ((~ 
                                                  (vlSelf->activation[1U] 
                                                   >> 0xbU)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___04197_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___18253___DOT___1_)) 
                                              & ((~ 
                                                  (vlSelf->activation[0U] 
                                                   >> 0xbU)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___16907___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16905___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[3U] 
                                                           >> 0x14U))));
    vlSelf->DotControl__DOT___24993___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16905___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[0U] 
                                                           >> 0x14U))));
    vlSelf->DotControl__DOT___22339___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16905___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 0x14U))));
    vlSelf->DotControl__DOT___19669___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16905___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[2U] 
                                                           >> 0x14U))));
    vlSelf->DotControl__DOT___19670___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16906___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 0x14U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___24994___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16906___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 0x14U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___22340___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16906___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 0x14U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___16908___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16906___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 0x14U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___19593___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16818___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 0x13U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___24915___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16818___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 0x13U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___16820___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16818___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 0x13U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___22262___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16818___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 0x13U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___22261___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16817___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 0x13U))));
    vlSelf->DotControl__DOT___24914___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16817___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[0U] 
                                                           >> 0x13U))));
    vlSelf->DotControl__DOT___19592___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16817___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[2U] 
                                                           >> 0x13U))));
    vlSelf->DotControl__DOT___16819___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16817___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[3U] 
                                                           >> 0x13U))));
    vlSelf->DotControl__DOT___23545___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18161___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 2U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___26202___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18161___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 2U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___20877___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18161___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 2U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___23544___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18160___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 2U))));
    vlSelf->DotControl__DOT___26201___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18160___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[0U] 
                                                           >> 2U))));
    vlSelf->DotControl__DOT___20876___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18160___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[2U] 
                                                           >> 2U))));
    vlSelf->DotControl__DOT___18162___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18160___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[3U] 
                                                           >> 2U))));
    vlSelf->DotControl__DOT___22287___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16848___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 0x1bU))));
    vlSelf->DotControl__DOT___19618___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16848___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[2U] 
                                                           >> 0x1bU))));
    vlSelf->DotControl__DOT___16850___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16848___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[3U] 
                                                           >> 0x1bU))));
    vlSelf->DotControl__DOT___16851___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16849___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 0x1bU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___22288___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16849___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 0x1bU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___02880_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16849___DOT___1_)) 
                                              & ((~ 
                                                  (vlSelf->activation[0U] 
                                                   >> 0x1bU)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___19619___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16849___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 0x1bU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___19700___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16939___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[2U] 
                                                           >> 0x1cU))));
    vlSelf->DotControl__DOT___16941___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16939___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[3U] 
                                                           >> 0x1cU))));
    vlSelf->DotControl__DOT___22369___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16939___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 0x1cU))));
    vlSelf->DotControl__DOT___22370___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16940___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 0x1cU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___16942___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16940___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 0x1cU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___02959_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16940___DOT___1_)) 
                                              & ((~ 
                                                  (vlSelf->activation[0U] 
                                                   >> 0x1cU)) 
                                                 | ((IData)(vlSelf->op) 
                                                    >> 8U))));
    vlSelf->DotControl__DOT___19701___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16940___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 0x1cU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___23564___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18190___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 0xaU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___26221___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18190___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 0xaU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___18192___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18190___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 0xaU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___26220___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18189___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[0U] 
                                                           >> 0xaU))));
    vlSelf->DotControl__DOT___23563___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18189___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 0xaU))));
    vlSelf->DotControl__DOT___18191___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18189___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[3U] 
                                                           >> 0xaU))));
    vlSelf->DotControl__DOT___20901___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18189___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[2U] 
                                                           >> 0xaU))));
    vlSelf->DotControl__DOT___22214___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16762___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 0x12U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___24868___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16762___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 0x12U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___19550___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16762___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 0x12U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___16764___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16762___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 0x12U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___16763___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16761___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[3U] 
                                                           >> 0x12U))));
    vlSelf->DotControl__DOT___19549___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16761___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[2U] 
                                                           >> 0x12U))));
    vlSelf->DotControl__DOT___22213___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16761___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 0x12U))));
    vlSelf->DotControl__DOT___24867___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16761___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[0U] 
                                                           >> 0x12U))));
    vlSelf->DotControl__DOT___19569___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16786___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[2U] 
                                                           >> 0x1aU))));
    vlSelf->DotControl__DOT___16788___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16786___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[3U] 
                                                           >> 0x1aU))));
    vlSelf->DotControl__DOT___24886___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16786___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[0U] 
                                                           >> 0x1aU))));
    vlSelf->DotControl__DOT___22234___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16786___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 0x1aU))));
    vlSelf->DotControl__DOT___22235___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16787___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 0x1aU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___24887___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16787___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 0x1aU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___16789___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16787___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 0x1aU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___19570___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16787___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 0x1aU)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___26182___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18128___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 1U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___23525___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18128___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 1U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___18130___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18128___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 1U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___20854___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18128___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 1U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___23524___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18127___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 1U))));
    vlSelf->DotControl__DOT___26181___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18127___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[0U] 
                                                           >> 1U))));
    vlSelf->DotControl__DOT___18129___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18127___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[3U] 
                                                           >> 1U))));
    vlSelf->DotControl__DOT___20853___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18127___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[2U] 
                                                           >> 1U))));
    vlSelf->DotControl__DOT___23445___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18069___DOT___1_)) 
                                                     & ((~ 
                                                         vlSelf->activation[1U]) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___18071___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18069___DOT___1_)) 
                                                     & ((~ 
                                                         vlSelf->activation[3U]) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___26102___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18069___DOT___1_)) 
                                                     & ((~ 
                                                         vlSelf->activation[0U]) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___20802___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18069___DOT___1_)) 
                                                     & ((~ 
                                                         vlSelf->activation[2U]) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___23444___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18068___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & vlSelf->activation[1U])));
    vlSelf->DotControl__DOT___26101___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18068___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & vlSelf->activation[0U])));
    vlSelf->DotControl__DOT___18070___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18068___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & vlSelf->activation[3U])));
    vlSelf->DotControl__DOT___20801___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18068___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & vlSelf->activation[2U])));
    vlSelf->DotControl__DOT___23534___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18144___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 9U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___26191___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18144___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 9U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___20865___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18144___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 9U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___18146___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18144___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 9U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___26190___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18143___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[0U] 
                                                           >> 9U))));
    vlSelf->DotControl__DOT___23533___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18143___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 9U))));
    vlSelf->DotControl__DOT___20864___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18143___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[2U] 
                                                           >> 9U))));
    vlSelf->DotControl__DOT___18145___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18143___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[3U] 
                                                           >> 9U))));
    vlSelf->DotControl__DOT___20842___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18111___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 8U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___26139___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18111___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 8U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___23482___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18111___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 8U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___18113___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18111___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 8U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___23481___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18110___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___26138___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18110___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[0U] 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___20841___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18110___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[2U] 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___18112___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18110___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[3U] 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___22704___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___22149___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___22201___DOT___2_))));
    vlSelf->DotControl__DOT___25568___DOT___0_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24801___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24857___DOT___1_))));
    vlSelf->DotControl__DOT___22193___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16728___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 0x11U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___24848___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16728___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 0x11U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___19526___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16728___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 0x11U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___16730___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16728___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 0x11U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___16729___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16727___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[3U] 
                                                           >> 0x11U))));
    vlSelf->DotControl__DOT___22192___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16727___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 0x11U))));
    vlSelf->DotControl__DOT___24847___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16727___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[0U] 
                                                           >> 0x11U))));
    vlSelf->DotControl__DOT___19525___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16727___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[2U] 
                                                           >> 0x11U))));
    vlSelf->DotControl__DOT___16667___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16665___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[3U] 
                                                           >> 0x10U))));
    vlSelf->DotControl__DOT___22113___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16665___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[1U] 
                                                           >> 0x10U))));
    vlSelf->DotControl__DOT___24763___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16665___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[0U] 
                                                           >> 0x10U))));
    vlSelf->DotControl__DOT___19476___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16665___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->op) 
                                                          >> 8U)) 
                                                        & (vlSelf->activation[2U] 
                                                           >> 0x10U))));
    vlSelf->DotControl__DOT___22114___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16666___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[1U] 
                                                          >> 0x10U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___24764___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16666___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[0U] 
                                                          >> 0x10U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___16668___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16666___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[3U] 
                                                          >> 0x10U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___19477___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16666___DOT___1_)) 
                                                     & ((~ 
                                                         (vlSelf->activation[2U] 
                                                          >> 0x10U)) 
                                                        | ((IData)(vlSelf->op) 
                                                           >> 8U))));
    vlSelf->DotControl__DOT___16622___DOT___3_ = ((IData)(vlSelf->DotControl__DOT___16622___DOT___1_) 
                                                  | ((IData)(vlSelf->DotControl__DOT___07693_) 
                                                     & ((IData)(vlSelf->op) 
                                                        >> 2U)));
    vlSelf->DotControl__DOT___23788___DOT___1_ = ((
                                                   vlSelf->weight[1U] 
                                                   >> 6U) 
                                                  & (IData)(vlSelf->DotControl__DOT___07694_));
    vlSelf->DotControl__DOT___26451___DOT___1_ = ((
                                                   vlSelf->weight[0U] 
                                                   >> 6U) 
                                                  & (IData)(vlSelf->DotControl__DOT___07694_));
    vlSelf->DotControl__DOT___26497___DOT___1_ = ((
                                                   vlSelf->weight[0U] 
                                                   >> 0xeU) 
                                                  & (IData)(vlSelf->DotControl__DOT___07694_));
    vlSelf->DotControl__DOT___23833___DOT___1_ = ((
                                                   vlSelf->weight[1U] 
                                                   >> 0xeU) 
                                                  & (IData)(vlSelf->DotControl__DOT___07694_));
    vlSelf->DotControl__DOT___25162___DOT___1_ = ((
                                                   vlSelf->weight[0U] 
                                                   >> 0x1eU) 
                                                  & (IData)(vlSelf->DotControl__DOT___07694_));
    vlSelf->DotControl__DOT___25116___DOT___1_ = ((
                                                   vlSelf->weight[0U] 
                                                   >> 0x16U) 
                                                  & (IData)(vlSelf->DotControl__DOT___07694_));
    vlSelf->DotControl__DOT___14327___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14321___DOT___2_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14315___DOT___2_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___16622___DOT___1_)))));
    vlSelf->DotControl__DOT___05719_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16622___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___14321___DOT___2_))));
    vlSelf->DotControl__DOT___23492___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                                     | ((vlSelf->weight[1U] 
                                                         >> 0xbU) 
                                                        | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___26149___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                                     | ((vlSelf->weight[0U] 
                                                         >> 0xbU) 
                                                        | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___20772___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                                     | ((vlSelf->weight[2U] 
                                                         >> 3U) 
                                                        | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___01408_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | (vlSelf->weight[1U] 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___04088_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[0U] 
                                                  >> 0xaU) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___04031_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | (vlSelf->weight[0U] 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___01465_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[1U] 
                                                  >> 0xaU) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___01415_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[1U] 
                                                  >> 3U) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___01430_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[1U] 
                                                  >> 2U) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___13160_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[1U] 
                                                  >> 0x18U) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___01445_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[1U] 
                                                  >> 8U) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___04068_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[0U] 
                                                  >> 8U) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___04053_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[0U] 
                                                  >> 2U) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___04038_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[0U] 
                                                  >> 3U) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___11851_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[2U] 
                                                  >> 0xaU) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___18037___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                                     | ((vlSelf->weight[3U] 
                                                         >> 3U) 
                                                        | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___09109_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[3U] 
                                                  >> 2U) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___01421_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[1U] 
                                                  >> 1U) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___01456_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[1U] 
                                                  >> 9U) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___07724_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[3U] 
                                                  >> 0x12U) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___11811_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[2U] 
                                                  >> 2U) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___04079_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[0U] 
                                                  >> 9U) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___11829_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[2U] 
                                                  >> 8U) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___02710_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[0U] 
                                                  >> 0x10U) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___02769_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[0U] 
                                                  >> 0x1aU) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___11789_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | (vlSelf->weight[2U] 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___09088_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | (vlSelf->weight[3U] 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___07768_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[3U] 
                                                  >> 0x1aU) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___11842_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[2U] 
                                                  >> 9U) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___11836_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[2U] 
                                                  >> 0xbU) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___11802_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[2U] 
                                                  >> 1U) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___09100_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[3U] 
                                                  >> 1U) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___10506_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[2U] 
                                                  >> 0x12U) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___04044_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[0U] 
                                                  >> 1U) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___09154_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[3U] 
                                                  >> 0xaU) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___13180_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[1U] 
                                                  >> 0x1aU) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___13145_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[1U] 
                                                  >> 0x12U) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___07709_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[3U] 
                                                  >> 0x13U) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___07753_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[3U] 
                                                  >> 0x1bU) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___10543_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[2U] 
                                                  >> 0x1aU) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___13124_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[1U] 
                                                  >> 0x10U) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___09132_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[3U] 
                                                  >> 8U) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___02747_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[0U] 
                                                  >> 0x18U) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___09139_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[3U] 
                                                  >> 0xbU) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___07702_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[3U] 
                                                  >> 0x10U) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___02732_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[0U] 
                                                  >> 0x12U) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___10483_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[2U] 
                                                  >> 0x10U) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___07746_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[3U] 
                                                  >> 0x18U) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___02717_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[0U] 
                                                  >> 0x13U) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___13171_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[1U] 
                                                  >> 0x19U) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___02755_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[0U] 
                                                  >> 0x1bU) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___10496_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[2U] 
                                                  >> 0x11U) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___13135_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[1U] 
                                                  >> 0x11U) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___07715_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[3U] 
                                                  >> 0x11U) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___09145_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[3U] 
                                                  >> 9U) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___10521_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[2U] 
                                                  >> 0x18U) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___07759_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[3U] 
                                                  >> 0x19U) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___02761_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[0U] 
                                                  >> 0x19U) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___10528_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[2U] 
                                                  >> 0x1bU) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___02723_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[0U] 
                                                  >> 0x11U) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___10534_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                              | ((vlSelf->weight[2U] 
                                                  >> 0x19U) 
                                                 | (IData)(vlSelf->DotControl__DOT___05710_))));
    vlSelf->DotControl__DOT___16626___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___05710_)));
    vlSelf->DotControl__DOT___15057___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27656___DOT__IQ))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___15046___DOT___2_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___15054___DOT___1_)))) 
                                                        | (~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                            & ((~ 
                                                                ((~ (IData)(vlSelf->DotControl__DOT___06338_)) 
                                                                 & ((~ (IData)(vlSelf->DotControl__DOT___15042___DOT___1_)) 
                                                                    | (~ (IData)(vlSelf->DotControl__DOT___06331_))))) 
                                                               | (~ 
                                                                  ((~ (IData)(vlSelf->DotControl__DOT___15051___DOT___1_)) 
                                                                   ^ (IData)(vlSelf->DotControl__DOT___27785___DOT__IQ)))))))));
    vlSelf->DotControl__DOT___15059___DOT___1_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___27785___DOT__IQ)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___15051___DOT___1_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15054___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___15046___DOT___2_)))));
    vlSelf->DotControl__DOT___15066___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27786___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___15064___DOT___1_));
    vlSelf->DotControl__DOT___15075___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___15072___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___06370_)));
    vlSelf->DotControl__DOT___15084___DOT___2_ = (((IData)(vlSelf->DotControl__DOT___27952___DOT__IQ) 
                                                   & (IData)(vlSelf->DotControl__DOT___27969___DOT__IQ)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___15072___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___06370_)));
    vlSelf->DotControl__DOT___14472___DOT___1_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___27721___DOT__IQ)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___14463___DOT___1_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14466___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14457___DOT___2_)))));
    vlSelf->DotControl__DOT___14478___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___27722___DOT__IQ) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___05837_)));
    vlSelf->DotControl__DOT___05848_ = (1U ^ ((IData)(vlSelf->DotControl__DOT___14484___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___05847_)));
    vlSelf->DotControl__DOT___14497___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___05845_) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14484___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___05847_)));
    vlSelf->DotControl__DOT___15890___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27557___DOT__IQ) 
                                                  & (IData)(vlSelf->DotControl__DOT___06995_));
    vlSelf->DotControl__DOT___14763___DOT___1_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___27753___DOT__IQ)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___14754___DOT___1_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14757___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14748___DOT___2_)))));
    vlSelf->DotControl__DOT___14769___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___27754___DOT__IQ) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___06096_)));
    vlSelf->DotControl__DOT___06107_ = (1U ^ ((IData)(vlSelf->DotControl__DOT___14775___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___06106_)));
    vlSelf->DotControl__DOT___14788___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___06104_) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14775___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___06106_)));
    vlSelf->DotControl__DOT___15356___DOT___1_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___27817___DOT__IQ)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___15347___DOT___1_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15350___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___15341___DOT___2_)))));
    vlSelf->DotControl__DOT___06628_ = (1U ^ ((IData)(vlSelf->DotControl__DOT___15361___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___27818___DOT__IQ)));
    vlSelf->DotControl__DOT___06637_ = (1U ^ ((IData)(vlSelf->DotControl__DOT___15369___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___06636_)));
    vlSelf->DotControl__DOT___15382___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___06634_) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___15369___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___06636_)));
    vlSelf->DotControl__DOT___07017_ = (1U ^ ((IData)(vlSelf->DotControl__DOT___15907___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___07014_)));
    vlSelf->DotControl__DOT___15909___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15907___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___07014_)));
    vlSelf->DotControl__DOT___15977___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15937___DOT___1_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___15938___DOT___2_)))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___15937___DOT___1_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___15938___DOT___2_)))) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___15922___DOT___2_)))));
    vlSelf->DotControl__DOT___15942___DOT___1_ = (1U 
                                                  ^ 
                                                  (((IData)(vlSelf->DotControl__DOT___15922___DOT___2_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___15937___DOT___1_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___15938___DOT___2_)));
    vlSelf->DotControl__DOT___16539___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16505___DOT___1_)) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___16506___DOT___1_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___16469___DOT___1_))))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___16506___DOT___1_)) 
                                                          | ((~ (IData)(vlSelf->DotControl__DOT___16469___DOT___1_)) 
                                                             | (~ (IData)(vlSelf->DotControl__DOT___16505___DOT___1_))))) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___16503___DOT___2_)))));
    vlSelf->DotControl__DOT___16511___DOT___1_ = (1U 
                                                  & (((IData)(vlSelf->DotControl__DOT___16503___DOT___2_) 
                                                      ^ (IData)(vlSelf->DotControl__DOT___16505___DOT___1_)) 
                                                     ^ 
                                                     (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16469___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___16506___DOT___1_))))));
    vlSelf->DotControl__DOT___16361___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16312___DOT___1_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___16314___DOT___1_)))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___16312___DOT___1_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___16314___DOT___1_)))) 
                                                        | (IData)(vlSelf->DotControl__DOT___07414_))));
    vlSelf->DotControl__DOT___16320___DOT___1_ = (((IData)(vlSelf->DotControl__DOT___16312___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___16314___DOT___1_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___07414_));
    vlSelf->DotControl__DOT___16353___DOT___1_ = (1U 
                                                  & (((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___2_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___07442_))) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___16350___DOT___1_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___07445_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___2_)))));
    vlSelf->DotControl__DOT___07476_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___2_)) 
                                              | (IData)(vlSelf->DotControl__DOT___07445_)));
    vlSelf->DotControl__DOT___15965___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15964___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___15964___DOT___2_))));
    vlSelf->DotControl__DOT___15972___DOT___1_ = (1U 
                                                  & (~ 
                                                     (((IData)(vlSelf->DotControl__DOT___15954___DOT___1_) 
                                                       ^ (IData)(vlSelf->DotControl__DOT___15971___DOT___1_)) 
                                                      ^ 
                                                      (~ 
                                                       ((IData)(vlSelf->DotControl__DOT___15964___DOT___1_) 
                                                        | (IData)(vlSelf->DotControl__DOT___15964___DOT___2_))))));
    vlSelf->DotControl__DOT___16117___DOT___1_ = (1U 
                                                  & (((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___16110___DOT___2_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___07212_))) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___16114___DOT___1_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___07215_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___16110___DOT___2_)))));
    vlSelf->DotControl__DOT___07247_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16110___DOT___2_)) 
                                              | (IData)(vlSelf->DotControl__DOT___07215_)));
    vlSelf->DotControl__DOT___07109_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___15995___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___16004___DOT___3_))));
    vlSelf->DotControl__DOT___16011___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___07113_) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16004___DOT___3_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___15995___DOT___1_))));
    vlSelf->DotControl__DOT___07568_ = (((~ (IData)(vlSelf->DotControl__DOT___07517_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___16475___DOT___1_))) 
                                        & (IData)(vlSelf->DotControl__DOT___07567_));
    vlSelf->DotControl__DOT___16478___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16475___DOT___1_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___07517_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___07567_))));
    vlSelf->DotControl__DOT___07485_ = ((~ (IData)(vlSelf->DotControl__DOT___16387___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___07482_));
    vlSelf->DotControl__DOT___16039___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___16038___DOT___3_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___07132_));
    vlSelf->DotControl__DOT___07142_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16038___DOT___3_)) 
                                              | (IData)(vlSelf->DotControl__DOT___07132_)));
    vlSelf->DotControl__DOT___07179_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16076___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___16077___DOT___1_))));
    vlSelf->DotControl__DOT___16084___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16083___DOT___1_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___16077___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___16076___DOT___1_)))));
    vlSelf->DotControl__DOT___07330_ = ((~ (IData)(vlSelf->DotControl__DOT___16228___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___07327_));
    vlSelf->DotControl__DOT___16157___DOT___3_ = (1U 
                                                  & (((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___16151___DOT___1_)) 
                                                        ^ (IData)(vlSelf->DotControl__DOT___07249_))) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___16155___DOT___1_))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___16156___DOT___2_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___07252_))));
    vlSelf->DotControl__DOT___07294_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16194___DOT___3_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___16156___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___07252_)))));
    vlSelf->DotControl__DOT___07295_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16194___DOT___3_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___07252_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___16156___DOT___2_)))));
    vlSelf->DotControl__DOT___26962___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___26249___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___26329___DOT___1_))));
    vlSelf->DotControl__DOT___24296___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23591___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___23667___DOT___1_))));
    vlSelf->DotControl__DOT___18968___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18222___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___18311___DOT___2_))));
    vlSelf->DotControl__DOT___25627___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24915___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24994___DOT___1_))));
    vlSelf->DotControl__DOT___22973___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___22262___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___22340___DOT___1_))));
    vlSelf->DotControl__DOT___23026___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___22288___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___22370___DOT___1_))));
    vlSelf->DotControl__DOT___20339___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19619___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___19701___DOT___1_))));
    vlSelf->DotControl__DOT___26903___DOT___0_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___26139___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___26191___DOT___1_))));
    vlSelf->DotControl__DOT___24237___DOT___0_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23482___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___23534___DOT___1_))));
    vlSelf->DotControl__DOT___22659___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___22113___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___22192___DOT___2_))));
    vlSelf->DotControl__DOT___22660___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___22114___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___22193___DOT___1_))));
    vlSelf->DotControl__DOT___16625___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05710_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___16622___DOT___3_))));
    vlSelf->DotControl__DOT___08209_ = ((~ (IData)(vlSelf->DotControl__DOT___07693_)) 
                                        & (IData)(vlSelf->DotControl__DOT___14327___DOT___1_));
    vlSelf->DotControl__DOT___05724_ = ((IData)(vlSelf->DotControl__DOT___14327___DOT___1_) 
                                        & (((~ (((IData)(vlSelf->op) 
                                                 >> 8U) 
                                                & (IData)(
                                                          (4U 
                                                           != 
                                                           (0xcU 
                                                            & (IData)(vlSelf->op)))))) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___14326___DOT___0_))) 
                                           | ((IData)(vlSelf->DotControl__DOT___14326___DOT___0_) 
                                              & (IData)(vlSelf->DotControl__DOT___05706_))));
    vlSelf->DotControl__DOT___26206___DOT___1_ = ((~ 
                                                   ((~ 
                                                     (vlSelf->weight[0U] 
                                                      >> 7U)) 
                                                    & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))) 
                                                  & (IData)(vlSelf->DotControl__DOT___04038_));
    vlSelf->DotControl__DOT___23549___DOT___1_ = ((~ 
                                                   ((~ 
                                                     (vlSelf->weight[1U] 
                                                      >> 7U)) 
                                                    & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))) 
                                                  & (IData)(vlSelf->DotControl__DOT___01415_));
    vlSelf->DotControl__DOT___23466___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16622___DOT___3_)) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___05710_)) 
                                                          & vlSelf->weight[1U]))) 
                                                     & (~ 
                                                        ((vlSelf->weight[1U] 
                                                          >> 4U) 
                                                         & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_)))));
    vlSelf->DotControl__DOT___26123___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16622___DOT___3_)) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___05710_)) 
                                                          & vlSelf->weight[0U]))) 
                                                     & (~ 
                                                        ((vlSelf->weight[0U] 
                                                          >> 4U) 
                                                         & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_)))));
    vlSelf->DotControl__DOT___24872___DOT___1_ = ((~ 
                                                   ((~ 
                                                     (vlSelf->weight[0U] 
                                                      >> 0x17U)) 
                                                    & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))) 
                                                  & (IData)(vlSelf->DotControl__DOT___02717_));
    vlSelf->DotControl__DOT___22169___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16622___DOT___3_)) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___05710_)) 
                                                          & (vlSelf->weight[1U] 
                                                             >> 0x18U)))) 
                                                     & (~ 
                                                        ((vlSelf->weight[1U] 
                                                          >> 0x1cU) 
                                                         & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_)))));
    vlSelf->DotControl__DOT___20817___DOT___1_ = ((~ 
                                                   (vlSelf->weight[2U] 
                                                    >> 0xdU)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___18041___DOT___1_ = ((~ 
                                                   (vlSelf->weight[3U] 
                                                    >> 5U)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___24785___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16622___DOT___3_)) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___05710_)) 
                                                          & (vlSelf->weight[0U] 
                                                             >> 0x10U)))) 
                                                     & (~ 
                                                        ((vlSelf->weight[0U] 
                                                          >> 0x14U) 
                                                         & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_)))));
    vlSelf->DotControl__DOT___23465___DOT___2_ = ((~ 
                                                   ((~ 
                                                     (vlSelf->weight[1U] 
                                                      >> 5U)) 
                                                    & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))) 
                                                  & (IData)(vlSelf->DotControl__DOT___01421_));
    vlSelf->DotControl__DOT___20777___DOT___1_ = ((~ 
                                                   (vlSelf->weight[2U] 
                                                    >> 5U)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___20967___DOT___1_ = ((~ 
                                                   ((~ 
                                                     (vlSelf->weight[2U] 
                                                      >> 0xfU)) 
                                                    & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))) 
                                                  & (IData)(vlSelf->DotControl__DOT___11836_));
    vlSelf->DotControl__DOT___23504___DOT___1_ = ((~ 
                                                   (vlSelf->weight[1U] 
                                                    >> 0xeU)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___26161___DOT___1_ = ((~ 
                                                   (vlSelf->weight[0U] 
                                                    >> 0xeU)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___19597___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ 
                                                        (vlSelf->weight[2U] 
                                                         >> 0x17U)) 
                                                       & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))) 
                                                     & (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___16622___DOT___3_)) 
                                                         & ((~ 
                                                             (vlSelf->weight[2U] 
                                                              >> 0x13U)) 
                                                            & (~ (IData)(vlSelf->DotControl__DOT___05710_)))))));
    vlSelf->DotControl__DOT___20826___DOT___1_ = ((~ 
                                                   (vlSelf->weight[2U] 
                                                    >> 0xeU)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___26122___DOT___2_ = ((~ 
                                                   ((~ 
                                                     (vlSelf->weight[0U] 
                                                      >> 5U)) 
                                                    & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))) 
                                                  & (IData)(vlSelf->DotControl__DOT___04044_));
    vlSelf->DotControl__DOT___18050___DOT___1_ = ((~ 
                                                   (vlSelf->weight[3U] 
                                                    >> 6U)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___23495___DOT___1_ = ((~ 
                                                   (vlSelf->weight[1U] 
                                                    >> 0xdU)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___26152___DOT___1_ = ((~ 
                                                   (vlSelf->weight[0U] 
                                                    >> 0xdU)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___22134___DOT___1_ = ((~ 
                                                   ((~ 
                                                     (vlSelf->weight[1U] 
                                                      >> 0x15U)) 
                                                    & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))) 
                                                  & (IData)(vlSelf->DotControl__DOT___13135_));
    vlSelf->DotControl__DOT___23469___DOT___1_ = ((~ 
                                                   (vlSelf->weight[1U] 
                                                    >> 6U)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___22168___DOT___2_ = ((~ 
                                                   ((~ 
                                                     (vlSelf->weight[1U] 
                                                      >> 0x1dU)) 
                                                    & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))) 
                                                  & (IData)(vlSelf->DotControl__DOT___13171_));
    vlSelf->DotControl__DOT___23484___DOT___1_ = ((~ 
                                                   (vlSelf->weight[1U] 
                                                    >> 0xcU)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___26141___DOT___1_ = ((~ 
                                                   (vlSelf->weight[0U] 
                                                    >> 0xcU)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___16648___DOT___1_ = ((~ 
                                                   (vlSelf->weight[3U] 
                                                    >> 0x16U)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___20937___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ 
                                                        (vlSelf->weight[2U] 
                                                         >> 7U)) 
                                                       & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))) 
                                                     & (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___16622___DOT___3_)) 
                                                         & ((~ 
                                                             (vlSelf->weight[2U] 
                                                              >> 3U)) 
                                                            & (~ (IData)(vlSelf->DotControl__DOT___05710_)))))));
    vlSelf->DotControl__DOT___20786___DOT___1_ = ((~ 
                                                   (vlSelf->weight[2U] 
                                                    >> 6U)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___16692___DOT___1_ = ((~ 
                                                   (vlSelf->weight[3U] 
                                                    >> 0x1eU)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___24832___DOT___1_ = ((~ 
                                                   ((~ 
                                                     (vlSelf->weight[0U] 
                                                      >> 0x1eU)) 
                                                    & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))) 
                                                  & (IData)(vlSelf->DotControl__DOT___02769_));
    vlSelf->DotControl__DOT___26126___DOT___1_ = ((~ 
                                                   (vlSelf->weight[0U] 
                                                    >> 6U)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___24817___DOT___1_ = ((~ 
                                                   (vlSelf->weight[0U] 
                                                    >> 0x1dU)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___19454___DOT___1_ = ((~ 
                                                   (vlSelf->weight[2U] 
                                                    >> 0x15U)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___24892___DOT___1_ = ((~ 
                                                   ((~ 
                                                     (vlSelf->weight[0U] 
                                                      >> 0x1fU)) 
                                                    & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))) 
                                                  & (IData)(vlSelf->DotControl__DOT___02755_));
    vlSelf->DotControl__DOT___18095___DOT___1_ = ((~ 
                                                   (vlSelf->weight[3U] 
                                                    >> 0xeU)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___19464___DOT___1_ = ((~ 
                                                   (vlSelf->weight[2U] 
                                                    >> 0x16U)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___18086___DOT___1_ = ((~ 
                                                   (vlSelf->weight[3U] 
                                                    >> 0xdU)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___23448___DOT___1_ = ((~ 
                                                   (vlSelf->weight[1U] 
                                                    >> 4U)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___24784___DOT___2_ = ((~ 
                                                   ((~ 
                                                     (vlSelf->weight[0U] 
                                                      >> 0x15U)) 
                                                    & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))) 
                                                  & (IData)(vlSelf->DotControl__DOT___02723_));
    vlSelf->DotControl__DOT___16825___DOT___1_ = ((~ 
                                                   ((~ 
                                                     (vlSelf->weight[3U] 
                                                      >> 0x17U)) 
                                                    & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))) 
                                                  & (IData)(vlSelf->DotControl__DOT___07709_));
    vlSelf->DotControl__DOT___16639___DOT___1_ = ((~ 
                                                   (vlSelf->weight[3U] 
                                                    >> 0x15U)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___16856___DOT___1_ = ((~ 
                                                   ((~ 
                                                     (vlSelf->weight[3U] 
                                                      >> 0x1fU)) 
                                                    & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))) 
                                                  & (IData)(vlSelf->DotControl__DOT___07753_));
    vlSelf->DotControl__DOT___20804___DOT___1_ = ((~ 
                                                   (vlSelf->weight[2U] 
                                                    >> 0xcU)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___20764___DOT___1_ = ((~ 
                                                   (vlSelf->weight[2U] 
                                                    >> 4U)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___16683___DOT___1_ = ((~ 
                                                   (vlSelf->weight[3U] 
                                                    >> 0x1dU)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___23569___DOT___0_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16622___DOT___3_)) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___05710_)) 
                                                          & (vlSelf->weight[1U] 
                                                             >> 0xbU)))) 
                                                     & (~ 
                                                        ((vlSelf->weight[1U] 
                                                          >> 0xfU) 
                                                         & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_)))));
    vlSelf->DotControl__DOT___19501___DOT___1_ = ((~ 
                                                   (vlSelf->weight[2U] 
                                                    >> 0x1eU)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___26226___DOT___0_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16622___DOT___3_)) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___05710_)) 
                                                          & (vlSelf->weight[0U] 
                                                             >> 0xbU)))) 
                                                     & (~ 
                                                        ((vlSelf->weight[0U] 
                                                          >> 0xfU) 
                                                         & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_)))));
    vlSelf->DotControl__DOT___18029___DOT___1_ = ((~ 
                                                   (vlSelf->weight[3U] 
                                                    >> 4U)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___22137___DOT___1_ = ((~ 
                                                   (vlSelf->weight[1U] 
                                                    >> 0x16U)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___18193___DOT___1_ = ((~ 
                                                   ((~ 
                                                     (vlSelf->weight[3U] 
                                                      >> 0xfU)) 
                                                    & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))) 
                                                  & (IData)(vlSelf->DotControl__DOT___09139_));
    vlSelf->DotControl__DOT___19492___DOT___1_ = ((~ 
                                                   (vlSelf->weight[2U] 
                                                    >> 0x1dU)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___22172___DOT___1_ = ((~ 
                                                   (vlSelf->weight[1U] 
                                                    >> 0x1eU)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___26105___DOT___1_ = ((~ 
                                                   (vlSelf->weight[0U] 
                                                    >> 4U)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___19572___DOT___1_ = ((~ 
                                                   ((~ 
                                                     (vlSelf->weight[2U] 
                                                      >> 0x1fU)) 
                                                    & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))) 
                                                  & (IData)(vlSelf->DotControl__DOT___10528_));
    vlSelf->DotControl__DOT___18073___DOT___1_ = ((~ 
                                                   (vlSelf->weight[3U] 
                                                    >> 0xcU)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___24788___DOT___1_ = ((~ 
                                                   (vlSelf->weight[0U] 
                                                    >> 0x16U)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___24803___DOT___1_ = ((~ 
                                                   (vlSelf->weight[0U] 
                                                    >> 0x1cU)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___22116___DOT___1_ = ((~ 
                                                   (vlSelf->weight[1U] 
                                                    >> 0x14U)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___19479___DOT___1_ = ((~ 
                                                   (vlSelf->weight[2U] 
                                                    >> 0x1cU)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___22153___DOT___1_ = ((~ 
                                                   (vlSelf->weight[1U] 
                                                    >> 0x1cU)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___16626___DOT___1_ = ((~ 
                                                   (vlSelf->weight[3U] 
                                                    >> 0x14U)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___19441___DOT___1_ = ((~ 
                                                   (vlSelf->weight[2U] 
                                                    >> 0x14U)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___16670___DOT___1_ = ((~ 
                                                   (vlSelf->weight[3U] 
                                                    >> 0x1cU)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___24767___DOT___1_ = ((~ 
                                                   (vlSelf->weight[0U] 
                                                    >> 0x14U)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_));
    vlSelf->DotControl__DOT___13167_ = (1U & ((~ ((~ 
                                                   (vlSelf->weight[1U] 
                                                    >> 0x1fU)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                                 | ((vlSelf->weight[1U] 
                                                     >> 0x1bU) 
                                                    | (IData)(vlSelf->DotControl__DOT___05710_)))));
    vlSelf->DotControl__DOT___13131_ = (1U & ((~ ((~ 
                                                   (vlSelf->weight[1U] 
                                                    >> 0x17U)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                                 | ((vlSelf->weight[1U] 
                                                     >> 0x13U) 
                                                    | (IData)(vlSelf->DotControl__DOT___05710_)))));
    vlSelf->DotControl__DOT___15070___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27657___DOT__IQ))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___15059___DOT___1_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___15066___DOT___1_)))) 
                                                        | (~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                            & (~ 
                                                               ((~ (IData)(vlSelf->DotControl__DOT___15059___DOT___1_)) 
                                                                & (~ (IData)(vlSelf->DotControl__DOT___15066___DOT___1_)))))))));
    vlSelf->DotControl__DOT___15071___DOT___2_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___15064___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___27786___DOT__IQ)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___15066___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___15059___DOT___1_)))));
    vlSelf->DotControl__DOT___15077___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27787___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___15075___DOT___1_));
    vlSelf->DotControl__DOT___15088___DOT___1_ = (1U 
                                                  ^ 
                                                  (((IData)(vlSelf->DotControl__DOT___15084___DOT___2_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___27953___DOT__IQ)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___27970___DOT__IQ)));
    vlSelf->DotControl__DOT___15095___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___27953___DOT__IQ) 
                                                       & (IData)(vlSelf->DotControl__DOT___27970___DOT__IQ))) 
                                                     & ((~ 
                                                         ((IData)(vlSelf->DotControl__DOT___27953___DOT__IQ) 
                                                          | (IData)(vlSelf->DotControl__DOT___27970___DOT__IQ))) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___15084___DOT___2_)))));
    vlSelf->DotControl__DOT___14482___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27593___DOT__IQ))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___14472___DOT___1_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___14478___DOT___1_)))) 
                                                        | (~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                            & (~ 
                                                               ((~ (IData)(vlSelf->DotControl__DOT___14472___DOT___1_)) 
                                                                & (~ (IData)(vlSelf->DotControl__DOT___14478___DOT___1_)))))))));
    vlSelf->DotControl__DOT___14483___DOT___2_ = (1U 
                                                  & (((IData)(vlSelf->DotControl__DOT___27722___DOT__IQ) 
                                                      & (IData)(vlSelf->DotControl__DOT___05837_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14478___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___14472___DOT___1_)))));
    vlSelf->DotControl__DOT___14490___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27723___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___05848_));
    vlSelf->DotControl__DOT___05859_ = ((IData)(vlSelf->DotControl__DOT___14497___DOT___2_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___14499___DOT___1_));
    vlSelf->DotControl__DOT___14507___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14498___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14499___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14497___DOT___2_)))));
    vlSelf->DotControl__DOT___15892___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27847___DOT__IQ))) 
                                                     & ((~ 
                                                         ((IData)(vlSelf->DotControl__DOT___27557___DOT__IQ) 
                                                          | (IData)(vlSelf->DotControl__DOT___06995_))) 
                                                        | (~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___15890___DOT___1_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ))))));
    vlSelf->DotControl__DOT___14773___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27625___DOT__IQ))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___14763___DOT___1_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___14769___DOT___1_)))) 
                                                        | (~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                            & (~ 
                                                               ((~ (IData)(vlSelf->DotControl__DOT___14763___DOT___1_)) 
                                                                & (~ (IData)(vlSelf->DotControl__DOT___14769___DOT___1_)))))))));
    vlSelf->DotControl__DOT___14774___DOT___2_ = (1U 
                                                  & (((IData)(vlSelf->DotControl__DOT___27754___DOT__IQ) 
                                                      & (IData)(vlSelf->DotControl__DOT___06096_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14769___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___14763___DOT___1_)))));
    vlSelf->DotControl__DOT___14781___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27755___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___06107_));
    vlSelf->DotControl__DOT___06118_ = ((IData)(vlSelf->DotControl__DOT___14788___DOT___2_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___14790___DOT___1_));
    vlSelf->DotControl__DOT___14798___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14789___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14790___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14788___DOT___2_)))));
    vlSelf->DotControl__DOT___15368___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___15356___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___06628_));
    vlSelf->DotControl__DOT___15375___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27819___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___06637_));
    vlSelf->DotControl__DOT___15386___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___15382___DOT___2_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___06648_)));
    vlSelf->DotControl__DOT___15393___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16070___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15384___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___15382___DOT___2_)))));
    vlSelf->DotControl__DOT___15914___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___07017_) 
                                                  | (IData)(vlSelf->DotControl__DOT___27558___DOT__IQ));
    vlSelf->DotControl__DOT___07019_ = ((IData)(vlSelf->DotControl__DOT___07017_) 
                                        & (IData)(vlSelf->DotControl__DOT___27558___DOT__IQ));
    vlSelf->DotControl__DOT___15943___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15909___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___15942___DOT___1_))));
    vlSelf->DotControl__DOT___15981___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___27559___DOT__IQ) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___15909___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___15942___DOT___1_)))));
    vlSelf->DotControl__DOT___15945___DOT___1_ = (((IData)(vlSelf->DotControl__DOT___27559___DOT__IQ) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___15909___DOT___1_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___15942___DOT___1_));
    vlSelf->DotControl__DOT___16382___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16343___DOT___1_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___16353___DOT___1_)))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___16343___DOT___1_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___16353___DOT___1_)))) 
                                                        | (IData)(vlSelf->DotControl__DOT___07453_))));
    vlSelf->DotControl__DOT___16360___DOT___1_ = (((IData)(vlSelf->DotControl__DOT___16343___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___16353___DOT___1_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___07453_));
    vlSelf->DotControl__DOT___15994___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15954___DOT___1_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___15965___DOT___1_)))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15971___DOT___1_)) 
                                                        | (~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___15954___DOT___1_)) 
                                                            | (~ (IData)(vlSelf->DotControl__DOT___15965___DOT___1_)))))));
    vlSelf->DotControl__DOT___16017___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15972___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___15973___DOT___1_)))) 
                                                     | (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___15952___DOT___2_)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___15972___DOT___1_)) 
                                                            & (~ (IData)(vlSelf->DotControl__DOT___15973___DOT___1_)))))));
    vlSelf->DotControl__DOT___15976___DOT___1_ = (1U 
                                                  ^ 
                                                  (((IData)(vlSelf->DotControl__DOT___15952___DOT___2_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___15972___DOT___1_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___15973___DOT___1_)));
    vlSelf->DotControl__DOT___16147___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16107___DOT___1_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___16117___DOT___1_)))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___16107___DOT___1_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___16117___DOT___1_)))) 
                                                        | (IData)(vlSelf->DotControl__DOT___07223_))));
    vlSelf->DotControl__DOT___16124___DOT___1_ = (((IData)(vlSelf->DotControl__DOT___16107___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___16117___DOT___1_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___07223_));
    vlSelf->DotControl__DOT___16012___DOT___1_ = (1U 
                                                  & ((((IData)(vlSelf->DotControl__DOT___15995___DOT___1_) 
                                                       ^ (IData)(vlSelf->DotControl__DOT___16004___DOT___3_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___07113_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___16011___DOT___1_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___07109_))));
    vlSelf->DotControl__DOT___16480___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16478___DOT___2_)) 
                                                       | (IData)(vlSelf->DotControl__DOT___07568_))) 
                                                     ^ (IData)(vlSelf->DotControl__DOT___07563_)));
    vlSelf->DotControl__DOT___07603_ = (1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16478___DOT___2_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___07563_))) 
                                              | (IData)(vlSelf->DotControl__DOT___07568_)));
    vlSelf->DotControl__DOT___16393___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___07482_) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___16387___DOT___1_)) 
                                                          & (IData)(vlSelf->DotControl__DOT___07479_)))) 
                                                     | ((IData)(vlSelf->DotControl__DOT___07485_) 
                                                        & (IData)(vlSelf->DotControl__DOT___07479_))));
    vlSelf->DotControl__DOT___07521_ = ((~ (IData)(vlSelf->DotControl__DOT___07485_)) 
                                        & (IData)(vlSelf->DotControl__DOT___07479_));
    vlSelf->DotControl__DOT___07143_ = ((~ (IData)(vlSelf->DotControl__DOT___16039___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___07142_));
    vlSelf->DotControl__DOT___16069___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16039___DOT___1_)) 
                                                     & (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___16044___DOT___1_)) 
                                                         & (IData)(vlSelf->DotControl__DOT___07142_)))));
    vlSelf->DotControl__DOT___16125___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___07179_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___16084___DOT___2_))));
    vlSelf->DotControl__DOT___16085___DOT___3_ = (1U 
                                                  & (((~ 
                                                       ((IData)(vlSelf->DotControl__DOT___16076___DOT___1_) 
                                                        ^ (IData)(vlSelf->DotControl__DOT___16077___DOT___1_))) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___16083___DOT___1_))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___16084___DOT___2_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___07179_))));
    vlSelf->DotControl__DOT___07369_ = ((~ (IData)(vlSelf->DotControl__DOT___07330_)) 
                                        & (IData)(vlSelf->DotControl__DOT___07324_));
    vlSelf->DotControl__DOT___16234___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___07327_) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___16228___DOT___1_)) 
                                                          & (IData)(vlSelf->DotControl__DOT___07324_)))) 
                                                     | ((IData)(vlSelf->DotControl__DOT___07330_) 
                                                        & (IData)(vlSelf->DotControl__DOT___07324_))));
    vlSelf->DotControl__DOT___07258_ = ((~ (IData)(vlSelf->DotControl__DOT___16157___DOT___3_)) 
                                        & (IData)(vlSelf->DotControl__DOT___07247_));
    vlSelf->DotControl__DOT___16163___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___07261_) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16157___DOT___3_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___07247_)));
    vlSelf->DotControl__DOT___16202___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___07295_) 
                                                  & (IData)(vlSelf->DotControl__DOT___07299_));
    vlSelf->DotControl__DOT___18227___DOT___3_ = (1U 
                                                  & ((((~ (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)) 
                                                       & (vlSelf->weight[3U] 
                                                          >> 7U)) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___16622___DOT___3_)) 
                                                         & ((~ (IData)(vlSelf->DotControl__DOT___05710_)) 
                                                            & (vlSelf->weight[3U] 
                                                               >> 3U)))) 
                                                     | (IData)(vlSelf->DotControl__DOT___07694_)));
    vlSelf->DotControl__DOT___26165___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((vlSelf->weight[0U] 
                                                        >> 0xeU) 
                                                       | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_))) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___04088_))));
    vlSelf->DotControl__DOT___16625___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[3U] 
                                                      >> 0x14U) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___16669___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[3U] 
                                                      >> 0x1cU) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___23468___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[1U] 
                                                      >> 6U) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___23508___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((vlSelf->weight[1U] 
                                                        >> 0xeU) 
                                                       | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_))) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___01465_))));
    vlSelf->DotControl__DOT___19440___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[2U] 
                                                      >> 0x14U) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___18028___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[3U] 
                                                      >> 4U) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___20803___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[2U] 
                                                      >> 0xcU) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___26125___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[0U] 
                                                      >> 6U) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___23491___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[1U] 
                                                      >> 0xfU) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___26148___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[0U] 
                                                      >> 0xfU) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___22115___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[1U] 
                                                      >> 0x14U) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___23483___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[1U] 
                                                      >> 0xcU) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___26140___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[0U] 
                                                      >> 0xcU) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___20763___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[2U] 
                                                      >> 4U) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___24802___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[0U] 
                                                      >> 0x1cU) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___22171___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[1U] 
                                                      >> 0x1eU) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___20785___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[2U] 
                                                      >> 6U) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___24824___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[0U] 
                                                      >> 0x1eU) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___22136___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[1U] 
                                                      >> 0x16U) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___24787___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[0U] 
                                                      >> 0x16U) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___18072___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[3U] 
                                                      >> 0xcU) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___20825___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[2U] 
                                                      >> 0xeU) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___18049___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[3U] 
                                                      >> 6U) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___19463___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[2U] 
                                                      >> 0x16U) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___16647___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[3U] 
                                                      >> 0x16U) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___18094___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[3U] 
                                                      >> 0xeU) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___20770___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[2U] 
                                                      >> 7U) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___18084___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((vlSelf->weight[3U] 
                                                        >> 0xfU) 
                                                       | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_))) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___09139_))));
    vlSelf->DotControl__DOT___16676___DOT___2_ = ((
                                                   vlSelf->weight[3U] 
                                                   >> 0x1fU) 
                                                  | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_));
    vlSelf->DotControl__DOT___16632___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[3U] 
                                                      >> 0x17U) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___16691___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[3U] 
                                                      >> 0x1eU) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___23494___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[1U] 
                                                      >> 0xdU) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___19478___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[2U] 
                                                      >> 0x1cU) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___26151___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[0U] 
                                                      >> 0xdU) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___23459___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[1U] 
                                                      >> 5U) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___23458___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((vlSelf->weight[1U] 
                                                        >> 7U) 
                                                       | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_))) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___01415_))));
    vlSelf->DotControl__DOT___19500___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[2U] 
                                                      >> 0x1eU) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___26116___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[0U] 
                                                      >> 5U) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___20810___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[2U] 
                                                      >> 0xfU) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___20776___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[2U] 
                                                      >> 5U) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___16638___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[3U] 
                                                      >> 0x15U) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___26115___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((vlSelf->weight[0U] 
                                                        >> 7U) 
                                                       | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_))) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___04038_))));
    vlSelf->DotControl__DOT___20816___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[2U] 
                                                      >> 0xdU) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___19490___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((vlSelf->weight[2U] 
                                                        >> 0x1fU) 
                                                       | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_))) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___10528_))));
    vlSelf->DotControl__DOT___18040___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[3U] 
                                                      >> 5U) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___16682___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[3U] 
                                                      >> 0x1dU) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___24810___DOT___2_ = ((
                                                   vlSelf->weight[0U] 
                                                   >> 0x1fU) 
                                                  | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_));
    vlSelf->DotControl__DOT___18085___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[3U] 
                                                      >> 0xdU) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___22162___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[1U] 
                                                      >> 0x1dU) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___22126___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[1U] 
                                                      >> 0x15U) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___19453___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[2U] 
                                                      >> 0x15U) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___19452___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((vlSelf->weight[2U] 
                                                        >> 0x17U) 
                                                       | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_))) 
                                                     | (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                                         | ((vlSelf->weight[2U] 
                                                             >> 0x13U) 
                                                            | (IData)(vlSelf->DotControl__DOT___05710_))))));
    vlSelf->DotControl__DOT___24816___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[0U] 
                                                      >> 0x1dU) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___24778___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[0U] 
                                                      >> 0x15U) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___19491___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[2U] 
                                                      >> 0x1dU) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___18036___DOT___2_ = (1U 
                                                  & ((vlSelf->weight[3U] 
                                                      >> 7U) 
                                                     | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)));
    vlSelf->DotControl__DOT___24777___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((vlSelf->weight[0U] 
                                                        >> 0x17U) 
                                                       | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_))) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___02717_))));
    vlSelf->DotControl__DOT___14386___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                                     & (vlSelf->previous[0U] 
                                                        >> 0x13U)));
    vlSelf->DotControl__DOT___14388___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                                     & (vlSelf->previous[0U] 
                                                        >> 0x14U)));
    vlSelf->DotControl__DOT___14434___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                                  & (vlSelf->previous[0U] 
                                                     >> 0x1fU));
    vlSelf->DotControl__DOT___14329___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                                     & vlSelf->previous[0U]));
    vlSelf->DotControl__DOT___14332___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                                     & (vlSelf->previous[0U] 
                                                        >> 1U)));
    vlSelf->DotControl__DOT___14335___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                                     & (vlSelf->previous[0U] 
                                                        >> 2U)));
    vlSelf->DotControl__DOT___14338___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                                     & (vlSelf->previous[0U] 
                                                        >> 3U)));
    vlSelf->DotControl__DOT___14341___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                                     & (vlSelf->previous[0U] 
                                                        >> 4U)));
    vlSelf->DotControl__DOT___14344___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                                     & (vlSelf->previous[0U] 
                                                        >> 5U)));
    vlSelf->DotControl__DOT___14347___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                                     & (vlSelf->previous[0U] 
                                                        >> 6U)));
    vlSelf->DotControl__DOT___14350___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                                     & (vlSelf->previous[0U] 
                                                        >> 7U)));
    vlSelf->DotControl__DOT___14353___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                                     & (vlSelf->previous[0U] 
                                                        >> 8U)));
    vlSelf->DotControl__DOT___14356___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                                     & (vlSelf->previous[0U] 
                                                        >> 9U)));
    vlSelf->DotControl__DOT___14359___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                                     & (vlSelf->previous[0U] 
                                                        >> 0xaU)));
    vlSelf->DotControl__DOT___14362___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                                     & (vlSelf->previous[0U] 
                                                        >> 0xbU)));
    vlSelf->DotControl__DOT___14365___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                                     & (vlSelf->previous[0U] 
                                                        >> 0xcU)));
    vlSelf->DotControl__DOT___14368___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                                     & (vlSelf->previous[0U] 
                                                        >> 0xdU)));
    vlSelf->DotControl__DOT___14371___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                                     & (vlSelf->previous[0U] 
                                                        >> 0xeU)));
    vlSelf->DotControl__DOT___14374___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                                     & (vlSelf->previous[0U] 
                                                        >> 0xfU)));
    vlSelf->DotControl__DOT___14377___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                                     & (vlSelf->previous[0U] 
                                                        >> 0x10U)));
    vlSelf->DotControl__DOT___14380___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                                     & (vlSelf->previous[0U] 
                                                        >> 0x11U)));
    vlSelf->DotControl__DOT___14383___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                                     & (vlSelf->previous[0U] 
                                                        >> 0x12U)));
    vlSelf->DotControl__DOT___14429___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                                     & (vlSelf->previous[0U] 
                                                        >> 0x1eU)));
    vlSelf->DotControl__DOT___14424___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                                     & (vlSelf->previous[0U] 
                                                        >> 0x1dU)));
    vlSelf->DotControl__DOT___14421___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                                     & (vlSelf->previous[0U] 
                                                        >> 0x1cU)));
    vlSelf->DotControl__DOT___14416___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                                     & (vlSelf->previous[0U] 
                                                        >> 0x1bU)));
    vlSelf->DotControl__DOT___14413___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                                     & (vlSelf->previous[0U] 
                                                        >> 0x1aU)));
    vlSelf->DotControl__DOT___14408___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                                     & (vlSelf->previous[0U] 
                                                        >> 0x19U)));
    vlSelf->DotControl__DOT___14405___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                                     & (vlSelf->previous[0U] 
                                                        >> 0x18U)));
    vlSelf->DotControl__DOT___14400___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                                     & (vlSelf->previous[0U] 
                                                        >> 0x17U)));
    vlSelf->DotControl__DOT___14389___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                                  & (0U 
                                                     != 
                                                     (0x180000U 
                                                      & vlSelf->previous[0U])));
    vlSelf->DotControl__DOT___14397___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                                     & (vlSelf->previous[0U] 
                                                        >> 0x16U)));
    vlSelf->DotControl__DOT___14392___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                                     & (vlSelf->previous[0U] 
                                                        >> 0x15U)));
    vlSelf->DotControl__DOT___16616___DOT___2_ = (1U 
                                                  & (((IData)(vlSelf->op) 
                                                      >> 8U) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                                        & (IData)(vlSelf->vl16))));
    vlSelf->DotControl__DOT___16617___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->op) 
                                                       >> 8U)) 
                                                     & ((~ (IData)(vlSelf->vl16)) 
                                                        | (IData)(vlSelf->DotControl__DOT___05724_))));
    vlSelf->DotControl__DOT___04468_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___26206___DOT___1_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___08209_))) 
                                              | ((IData)(vlSelf->DotControl__DOT___08209_) 
                                                 & (vlSelf->weight[0U] 
                                                    >> 7U))));
    vlSelf->DotControl__DOT___01839_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___23549___DOT___1_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___08209_))) 
                                              | ((IData)(vlSelf->DotControl__DOT___08209_) 
                                                 & (vlSelf->weight[1U] 
                                                    >> 7U))));
    vlSelf->DotControl__DOT___03150_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___24872___DOT___1_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___08209_))) 
                                              | ((IData)(vlSelf->DotControl__DOT___08209_) 
                                                 & (vlSelf->weight[0U] 
                                                    >> 0x17U))));
    vlSelf->DotControl__DOT___20823___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___20817___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___11842_));
    vlSelf->DotControl__DOT___18047___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___18041___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___09100_));
    vlSelf->DotControl__DOT___23466___DOT___3_ = ((IData)(vlSelf->DotControl__DOT___23466___DOT___1_) 
                                                  | (IData)(vlSelf->DotControl__DOT___23465___DOT___2_));
    vlSelf->DotControl__DOT___20783___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___20777___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___11802_));
    vlSelf->DotControl__DOT___20967___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                  | (IData)(vlSelf->DotControl__DOT___20967___DOT___1_));
    vlSelf->DotControl__DOT___23680___DOT___0_ = ((~ (IData)(vlSelf->DotControl__DOT___23504___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01465_));
    vlSelf->DotControl__DOT___26167___DOT___0_ = ((~ (IData)(vlSelf->DotControl__DOT___26161___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___04088_));
    vlSelf->DotControl__DOT___19597___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                  | (IData)(vlSelf->DotControl__DOT___19597___DOT___1_));
    vlSelf->DotControl__DOT___20834___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___20826___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___11851_));
    vlSelf->DotControl__DOT___26123___DOT___3_ = ((IData)(vlSelf->DotControl__DOT___26123___DOT___1_) 
                                                  | (IData)(vlSelf->DotControl__DOT___26122___DOT___2_));
    vlSelf->DotControl__DOT___18058___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___18050___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___09109_));
    vlSelf->DotControl__DOT___23501___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___23495___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01456_));
    vlSelf->DotControl__DOT___26158___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___26152___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___04079_));
    vlSelf->DotControl__DOT___23475___DOT___2_ = ((~ (IData)(vlSelf->DotControl__DOT___23469___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01430_));
    vlSelf->DotControl__DOT___22169___DOT___3_ = ((IData)(vlSelf->DotControl__DOT___22169___DOT___1_) 
                                                  | (IData)(vlSelf->DotControl__DOT___22168___DOT___2_));
    vlSelf->DotControl__DOT___23624___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___23484___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01445_));
    vlSelf->DotControl__DOT___26283___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___26141___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___04068_));
    vlSelf->DotControl__DOT___16655___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___16648___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___07724_));
    vlSelf->DotControl__DOT___20937___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                  | (IData)(vlSelf->DotControl__DOT___20937___DOT___1_));
    vlSelf->DotControl__DOT___20794___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___20786___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___11811_));
    vlSelf->DotControl__DOT___16699___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___16692___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___07768_));
    vlSelf->DotControl__DOT___26132___DOT___2_ = ((~ (IData)(vlSelf->DotControl__DOT___26126___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___04053_));
    vlSelf->DotControl__DOT___24822___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___24817___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___02761_));
    vlSelf->DotControl__DOT___19461___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___19454___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___10496_));
    vlSelf->DotControl__DOT___24946___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                  | (IData)(vlSelf->DotControl__DOT___24892___DOT___1_));
    vlSelf->DotControl__DOT___18101___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___18095___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___09154_));
    vlSelf->DotControl__DOT___19469___DOT___0_ = ((~ (IData)(vlSelf->DotControl__DOT___19464___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___10506_));
    vlSelf->DotControl__DOT___18092___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___18086___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___09145_));
    vlSelf->DotControl__DOT___23547___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___23448___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01408_));
    vlSelf->DotControl__DOT___24785___DOT___3_ = ((IData)(vlSelf->DotControl__DOT___24785___DOT___1_) 
                                                  | (IData)(vlSelf->DotControl__DOT___24784___DOT___2_));
    vlSelf->DotControl__DOT___16825___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                  | (IData)(vlSelf->DotControl__DOT___16825___DOT___1_));
    vlSelf->DotControl__DOT___16645___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___16639___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___07715_));
    vlSelf->DotControl__DOT___16856___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                  | (IData)(vlSelf->DotControl__DOT___16856___DOT___1_));
    vlSelf->DotControl__DOT___20906___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___20804___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___11829_));
    vlSelf->DotControl__DOT___20882___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___20764___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___11789_));
    vlSelf->DotControl__DOT___16689___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___16683___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___07759_));
    vlSelf->DotControl__DOT___01526_ = (((~ (IData)(vlSelf->DotControl__DOT___23495___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___23569___DOT___0_)) 
                                        & (IData)(vlSelf->DotControl__DOT___01456_));
    vlSelf->DotControl__DOT___23621___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23569___DOT___0_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___07694_)));
    vlSelf->DotControl__DOT___19508___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___19501___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___10543_));
    vlSelf->DotControl__DOT___04149_ = (((~ (IData)(vlSelf->DotControl__DOT___26152___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___26226___DOT___0_)) 
                                        & (IData)(vlSelf->DotControl__DOT___04079_));
    vlSelf->DotControl__DOT___26280___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___26226___DOT___0_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___07694_)));
    vlSelf->DotControl__DOT___18167___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___18029___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___09088_));
    vlSelf->DotControl__DOT___22143___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___22137___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___13145_));
    vlSelf->DotControl__DOT___18259___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                  | (IData)(vlSelf->DotControl__DOT___18193___DOT___1_));
    vlSelf->DotControl__DOT___19498___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___19492___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___10534_));
    vlSelf->DotControl__DOT___22178___DOT___2_ = ((~ (IData)(vlSelf->DotControl__DOT___22172___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___13180_));
    vlSelf->DotControl__DOT___26204___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___26105___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___04031_));
    vlSelf->DotControl__DOT___19624___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                  | (IData)(vlSelf->DotControl__DOT___19572___DOT___1_));
    vlSelf->DotControl__DOT___18263___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___18073___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___09132_));
    vlSelf->DotControl__DOT___24794___DOT___2_ = ((~ (IData)(vlSelf->DotControl__DOT___24788___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___02732_));
    vlSelf->DotControl__DOT___24948___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___24803___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___02747_));
    vlSelf->DotControl__DOT___22216___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___22116___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___13124_));
    vlSelf->DotControl__DOT___19628___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___19479___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___10521_));
    vlSelf->DotControl__DOT___22237___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___22153___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___13160_));
    vlSelf->DotControl__DOT___16768___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___16626___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___07702_));
    vlSelf->DotControl__DOT___19554___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___19441___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___10483_));
    vlSelf->DotControl__DOT___16793___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___16670___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___07746_));
    vlSelf->DotControl__DOT___24870___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___24767___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___02710_));
    vlSelf->DotControl__DOT___00576_ = (((~ (IData)(vlSelf->DotControl__DOT___08209_)) 
                                         & (IData)(vlSelf->DotControl__DOT___13167_)) 
                                        | ((~ (vlSelf->weight[1U] 
                                               >> 0x1fU)) 
                                           & (IData)(vlSelf->DotControl__DOT___08209_)));
    vlSelf->DotControl__DOT___00577_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___13167_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___08209_))) 
                                              | ((IData)(vlSelf->DotControl__DOT___08209_) 
                                                 & (vlSelf->weight[1U] 
                                                    >> 0x1fU))));
    vlSelf->DotControl__DOT___22293___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                  | (IData)(vlSelf->DotControl__DOT___13167_));
    vlSelf->DotControl__DOT___00534_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___13131_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___08209_))) 
                                              | ((IData)(vlSelf->DotControl__DOT___08209_) 
                                                 & (vlSelf->weight[1U] 
                                                    >> 0x17U))));
    vlSelf->DotControl__DOT___00533_ = (((~ (IData)(vlSelf->DotControl__DOT___08209_)) 
                                         & (IData)(vlSelf->DotControl__DOT___13131_)) 
                                        | ((~ (vlSelf->weight[1U] 
                                               >> 0x17U)) 
                                           & (IData)(vlSelf->DotControl__DOT___08209_)));
    vlSelf->DotControl__DOT___22267___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                  | (IData)(vlSelf->DotControl__DOT___13131_));
    vlSelf->DotControl__DOT___15083___DOT___1_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___27787___DOT__IQ)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___15075___DOT___1_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15077___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___15071___DOT___2_)))));
    vlSelf->DotControl__DOT___15090___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27788___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___15088___DOT___1_));
    vlSelf->DotControl__DOT___15098___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___15095___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___06391_)));
    vlSelf->DotControl__DOT___15109___DOT___2_ = (((IData)(vlSelf->DotControl__DOT___27954___DOT__IQ) 
                                                   & (IData)(vlSelf->DotControl__DOT___27971___DOT__IQ)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___15095___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___06391_)));
    vlSelf->DotControl__DOT___14496___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___27723___DOT__IQ) 
                                                       & (IData)(vlSelf->DotControl__DOT___05848_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14490___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14483___DOT___2_)))));
    vlSelf->DotControl__DOT___14502___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___27724___DOT__IQ) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___05859_)));
    vlSelf->DotControl__DOT___05869_ = (1U ^ ((IData)(vlSelf->DotControl__DOT___14507___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___05868_)));
    vlSelf->DotControl__DOT___14518___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___05866_) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14507___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___05868_)));
    vlSelf->DotControl__DOT___14787___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___27755___DOT__IQ) 
                                                       & (IData)(vlSelf->DotControl__DOT___06107_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14781___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14774___DOT___2_)))));
    vlSelf->DotControl__DOT___14793___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___27756___DOT__IQ) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___06118_)));
    vlSelf->DotControl__DOT___06128_ = (1U ^ ((IData)(vlSelf->DotControl__DOT___14798___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___06127_)));
    vlSelf->DotControl__DOT___14809___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___06125_) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14798___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___06127_)));
    vlSelf->DotControl__DOT___15367___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27689___DOT__IQ))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___15356___DOT___1_)) 
                                                          | (IData)(vlSelf->DotControl__DOT___06628_))) 
                                                        | (~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                            & (~ (IData)(vlSelf->DotControl__DOT___15368___DOT___1_)))))));
    vlSelf->DotControl__DOT___15368___DOT___2_ = ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___27818___DOT__IQ)) 
                                                  | (IData)(vlSelf->DotControl__DOT___15368___DOT___1_));
    vlSelf->DotControl__DOT___06651_ = (1U ^ ((IData)(vlSelf->DotControl__DOT___15386___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___27820___DOT__IQ)));
    vlSelf->DotControl__DOT___06659_ = ((IData)(vlSelf->DotControl__DOT___15393___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___15396___DOT___1_));
    vlSelf->DotControl__DOT___15404___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___06656_) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___15396___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___15393___DOT___1_)))));
    vlSelf->DotControl__DOT___07021_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___15914___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___07019_)));
    vlSelf->DotControl__DOT___15946___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___07019_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___15945___DOT___1_))));
    vlSelf->DotControl__DOT___15948___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15945___DOT___1_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___15914___DOT___1_)) 
                                                        | ((~ (IData)(vlSelf->DotControl__DOT___15890___DOT___1_)) 
                                                           | (IData)(vlSelf->DotControl__DOT___07019_)))));
    vlSelf->DotControl__DOT___16406___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16360___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___16361___DOT___1_)))) 
                                                     | (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___16341___DOT___2_)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___16360___DOT___1_)) 
                                                            & (~ (IData)(vlSelf->DotControl__DOT___16361___DOT___1_)))))));
    vlSelf->DotControl__DOT___16364___DOT___1_ = (((IData)(vlSelf->DotControl__DOT___16341___DOT___2_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___16360___DOT___1_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___16361___DOT___1_));
    vlSelf->DotControl__DOT___07094_ = (1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15976___DOT___1_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___15977___DOT___1_)))) 
                                              & (~ 
                                                 ((IData)(vlSelf->DotControl__DOT___27560___DOT__IQ) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15976___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___15977___DOT___1_)))))));
    vlSelf->DotControl__DOT___15980___DOT___1_ = (((IData)(vlSelf->DotControl__DOT___27560___DOT__IQ) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___15976___DOT___1_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___15977___DOT___1_));
    vlSelf->DotControl__DOT___16053___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15994___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___16012___DOT___1_)))) 
                                                     | (~ 
                                                        ((IData)(vlSelf->DotControl__DOT___07096_) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___15994___DOT___1_)) 
                                                            & (~ (IData)(vlSelf->DotControl__DOT___16012___DOT___1_)))))));
    vlSelf->DotControl__DOT___16015___DOT___1_ = (1U 
                                                  ^ 
                                                  (((IData)(vlSelf->DotControl__DOT___15994___DOT___1_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___16012___DOT___1_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___07096_)));
    vlSelf->DotControl__DOT___16515___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16511___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___07603_))));
    vlSelf->DotControl__DOT___07606_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16511___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___07603_))));
    vlSelf->DotControl__DOT___07487_ = ((~ (IData)(vlSelf->DotControl__DOT___16393___DOT___2_)) 
                                        & (IData)(vlSelf->DotControl__DOT___07476_));
    vlSelf->DotControl__DOT___16395___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16393___DOT___2_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___07476_)));
    vlSelf->DotControl__DOT___07522_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16428___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___07521_)));
    vlSelf->DotControl__DOT___16431___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___16428___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___07521_));
    vlSelf->DotControl__DOT___16047___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16044___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___07143_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___16044___DOT___1_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___07143_))));
    vlSelf->DotControl__DOT___16170___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16124___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___16125___DOT___1_)))) 
                                                     | (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___16105___DOT___2_)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___16124___DOT___1_)) 
                                                            & (~ (IData)(vlSelf->DotControl__DOT___16125___DOT___1_)))))));
    vlSelf->DotControl__DOT___16128___DOT___1_ = (1U 
                                                  ^ 
                                                  (((IData)(vlSelf->DotControl__DOT___16105___DOT___2_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___16124___DOT___1_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___16125___DOT___1_)));
    vlSelf->DotControl__DOT___07187_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16069___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___16085___DOT___3_))));
    vlSelf->DotControl__DOT___16087___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16069___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___16085___DOT___3_))));
    vlSelf->DotControl__DOT___07370_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16272___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___07369_)));
    vlSelf->DotControl__DOT___16276___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___16272___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___07369_));
    vlSelf->DotControl__DOT___16235___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16234___DOT___2_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___16193___DOT___2_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___07288_)))));
    vlSelf->DotControl__DOT___07333_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16234___DOT___2_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___07288_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___16193___DOT___2_)))));
    vlSelf->DotControl__DOT___16164___DOT___1_ = (1U 
                                                  & ((((~ (IData)(vlSelf->DotControl__DOT___16157___DOT___3_)) 
                                                       ^ (IData)(vlSelf->DotControl__DOT___07247_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___07261_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___16163___DOT___1_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___07258_))));
    vlSelf->DotControl__DOT___16203___DOT___1_ = ((
                                                   ((~ (IData)(vlSelf->DotControl__DOT___07294_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___07295_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___07299_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16202___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___07294_)));
    vlSelf->DotControl__DOT___26225___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                     | ((~ 
                                                         ((vlSelf->weight[0U] 
                                                           >> 0xaU) 
                                                          & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                                        & (~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                            & (~ (IData)(vlSelf->DotControl__DOT___26165___DOT___1_)))))));
    vlSelf->DotControl__DOT___26168___DOT___2_ = ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___26141___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___26165___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___04068_));
    vlSelf->DotControl__DOT___23473___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23468___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___01430_))));
    vlSelf->DotControl__DOT___23568___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                     | ((~ 
                                                         ((vlSelf->weight[1U] 
                                                           >> 0xaU) 
                                                          & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                                        & (~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                            & (~ (IData)(vlSelf->DotControl__DOT___23508___DOT___1_)))))));
    vlSelf->DotControl__DOT___23511___DOT___2_ = ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___23484___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___23508___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01445_));
    vlSelf->DotControl__DOT___19602___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19440___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___10483_))));
    vlSelf->DotControl__DOT___18168___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18028___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___09088_))));
    vlSelf->DotControl__DOT___20907___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___20803___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___11829_))));
    vlSelf->DotControl__DOT___26130___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___26125___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___04053_))));
    vlSelf->DotControl__DOT___23626___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23491___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___23492___DOT___2_))));
    vlSelf->DotControl__DOT___26285___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___26148___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___26149___DOT___2_))));
    vlSelf->DotControl__DOT___22134___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___22115___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___13124_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___22134___DOT___1_))));
    vlSelf->DotControl__DOT___23487___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23483___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___01445_))));
    vlSelf->DotControl__DOT___26144___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___26140___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___04068_))));
    vlSelf->DotControl__DOT___20883___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___20763___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___11789_))));
    vlSelf->DotControl__DOT___24807___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24802___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___02747_))));
    vlSelf->DotControl__DOT___24832___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24802___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___02747_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___24832___DOT___1_))));
    vlSelf->DotControl__DOT___22176___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___22171___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___13180_))));
    vlSelf->DotControl__DOT___20790___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___20785___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___11811_))));
    vlSelf->DotControl__DOT___24829___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24824___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___02769_))));
    vlSelf->DotControl__DOT___22141___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___22136___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___13145_))));
    vlSelf->DotControl__DOT___24792___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24787___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___02732_))));
    vlSelf->DotControl__DOT___18194___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18072___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___09132_))));
    vlSelf->DotControl__DOT___20830___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___20825___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___11851_))));
    vlSelf->DotControl__DOT___18054___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18049___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___09109_))));
    vlSelf->DotControl__DOT___19470___DOT___2_ = ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___19441___DOT___1_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___19463___DOT___2_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___10506_)))) 
                                                  & (IData)(vlSelf->DotControl__DOT___10483_));
    vlSelf->DotControl__DOT___16656___DOT___2_ = ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___16626___DOT___1_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___16647___DOT___2_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___07724_)))) 
                                                  & (IData)(vlSelf->DotControl__DOT___07702_));
    vlSelf->DotControl__DOT___18197___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                     | ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___09154_)) 
                                                          | ((~ (IData)(vlSelf->DotControl__DOT___18094___DOT___2_)) 
                                                             | (IData)(vlSelf->DotControl__DOT___07694_)))) 
                                                        | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                           & (vlSelf->weight[3U] 
                                                              >> 0xaU)))));
    vlSelf->DotControl__DOT___18102___DOT___2_ = ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___18073___DOT___1_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___18094___DOT___2_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___09154_)))) 
                                                  & (IData)(vlSelf->DotControl__DOT___09132_));
    vlSelf->DotControl__DOT___20775___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___20770___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___20772___DOT___2_))));
    vlSelf->DotControl__DOT___16681___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16676___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___07753_))));
    vlSelf->DotControl__DOT___16637___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16632___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___07709_))));
    vlSelf->DotControl__DOT___16700___DOT___2_ = ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___16670___DOT___1_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___16691___DOT___2_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___07768_)))) 
                                                  & (IData)(vlSelf->DotControl__DOT___07746_));
    vlSelf->DotControl__DOT___23499___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23494___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___01456_))));
    vlSelf->DotControl__DOT___19573___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19478___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___10521_))));
    vlSelf->DotControl__DOT___26156___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___26151___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___04079_))));
    vlSelf->DotControl__DOT___23464___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23459___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___01421_))));
    vlSelf->DotControl__DOT___01838_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___23458___DOT___1_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___08209_))) 
                                              | ((~ 
                                                  (vlSelf->weight[1U] 
                                                   >> 7U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___08209_))));
    vlSelf->DotControl__DOT___23597___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23458___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___07694_)));
    vlSelf->DotControl__DOT___23598___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___23458___DOT___1_));
    vlSelf->DotControl__DOT___19505___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19500___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___10543_))));
    vlSelf->DotControl__DOT___26121___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___26116___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___04044_))));
    vlSelf->DotControl__DOT___20815___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___20810___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___11836_))));
    vlSelf->DotControl__DOT___20784___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___20776___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___11802_))));
    vlSelf->DotControl__DOT___16646___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16638___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___07715_))));
    vlSelf->DotControl__DOT___04467_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___26115___DOT___1_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___08209_))) 
                                              | ((~ 
                                                  (vlSelf->weight[0U] 
                                                   >> 7U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___08209_))));
    vlSelf->DotControl__DOT___26256___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___26115___DOT___1_));
    vlSelf->DotControl__DOT___26255___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___26115___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___07694_)));
    vlSelf->DotControl__DOT___20824___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___20816___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___11842_))));
    vlSelf->DotControl__DOT___18048___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18040___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___09100_))));
    vlSelf->DotControl__DOT___16690___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16682___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___07759_))));
    vlSelf->DotControl__DOT___24815___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24810___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___02755_))));
    vlSelf->DotControl__DOT___18193___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18085___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___09145_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___18193___DOT___1_))));
    vlSelf->DotControl__DOT___18093___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18085___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___09145_))));
    vlSelf->DotControl__DOT___22167___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___22162___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___13171_))));
    vlSelf->DotControl__DOT___22131___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___22126___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___13135_))));
    vlSelf->DotControl__DOT___19458___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19453___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___10496_))));
    vlSelf->DotControl__DOT___19598___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___19452___DOT___1_));
    vlSelf->DotControl__DOT___24892___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24816___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___02761_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___24892___DOT___1_))));
    vlSelf->DotControl__DOT___24820___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24816___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___02761_))));
    vlSelf->DotControl__DOT___24783___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24778___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___02723_))));
    vlSelf->DotControl__DOT___19572___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19491___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___10534_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___19572___DOT___1_))));
    vlSelf->DotControl__DOT___19499___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19491___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___10534_))));
    vlSelf->DotControl__DOT___09095_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___18036___DOT___2_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___18037___DOT___2_))));
    vlSelf->DotControl__DOT___03149_ = (1U & (((~ (IData)(vlSelf->DotControl__DOT___24777___DOT___1_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___08209_))) 
                                              | ((~ 
                                                  (vlSelf->weight[0U] 
                                                   >> 0x17U)) 
                                                 & (IData)(vlSelf->DotControl__DOT___08209_))));
    vlSelf->DotControl__DOT___24922___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___24777___DOT___1_));
    vlSelf->DotControl__DOT___24921___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24777___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___07694_)));
    vlSelf->DotControl__DOT___15857___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27834___DOT__IQ))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14386___DOT___1_)))));
    vlSelf->DotControl__DOT___15859___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27835___DOT__IQ))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14388___DOT___1_)))));
    vlSelf->DotControl__DOT___14331___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___27557___DOT__IQ) 
                                                       | (IData)(vlSelf->fire))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14329___DOT___1_)) 
                                                        & (IData)(vlSelf->fire))));
    vlSelf->DotControl__DOT___15819___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27815___DOT__IQ))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14329___DOT___1_)))));
    vlSelf->DotControl__DOT___14334___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___27558___DOT__IQ) 
                                                       | (IData)(vlSelf->fire))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14332___DOT___1_)) 
                                                        & (IData)(vlSelf->fire))));
    vlSelf->DotControl__DOT___15821___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27816___DOT__IQ))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14332___DOT___1_)))));
    vlSelf->DotControl__DOT___14337___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___27559___DOT__IQ) 
                                                       | (IData)(vlSelf->fire))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14335___DOT___1_)) 
                                                        & (IData)(vlSelf->fire))));
    vlSelf->DotControl__DOT___15823___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27817___DOT__IQ))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14335___DOT___1_)))));
    vlSelf->DotControl__DOT___14340___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___27560___DOT__IQ) 
                                                       | (IData)(vlSelf->fire))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14338___DOT___1_)) 
                                                        & (IData)(vlSelf->fire))));
    vlSelf->DotControl__DOT___15825___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27818___DOT__IQ))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14338___DOT___1_)))));
    vlSelf->DotControl__DOT___14343___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___27561___DOT__IQ) 
                                                       | (IData)(vlSelf->fire))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14341___DOT___1_)) 
                                                        & (IData)(vlSelf->fire))));
    vlSelf->DotControl__DOT___15827___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27819___DOT__IQ))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14341___DOT___1_)))));
    vlSelf->DotControl__DOT___14346___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___27562___DOT__IQ) 
                                                       | (IData)(vlSelf->fire))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14344___DOT___1_)) 
                                                        & (IData)(vlSelf->fire))));
    vlSelf->DotControl__DOT___15829___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27820___DOT__IQ))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14344___DOT___1_)))));
    vlSelf->DotControl__DOT___14349___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___27563___DOT__IQ) 
                                                       | (IData)(vlSelf->fire))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14347___DOT___1_)) 
                                                        & (IData)(vlSelf->fire))));
    vlSelf->DotControl__DOT___15831___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27821___DOT__IQ))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14347___DOT___1_)))));
    vlSelf->DotControl__DOT___14352___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___27564___DOT__IQ) 
                                                       | (IData)(vlSelf->fire))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14350___DOT___1_)) 
                                                        & (IData)(vlSelf->fire))));
    vlSelf->DotControl__DOT___15833___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27822___DOT__IQ))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14350___DOT___1_)))));
    vlSelf->DotControl__DOT___14355___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___27565___DOT__IQ) 
                                                       | (IData)(vlSelf->fire))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14353___DOT___1_)) 
                                                        & (IData)(vlSelf->fire))));
    vlSelf->DotControl__DOT___15835___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27823___DOT__IQ))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14353___DOT___1_)))));
    vlSelf->DotControl__DOT___14358___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___27566___DOT__IQ) 
                                                       | (IData)(vlSelf->fire))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14356___DOT___1_)) 
                                                        & (IData)(vlSelf->fire))));
    vlSelf->DotControl__DOT___15837___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27824___DOT__IQ))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14356___DOT___1_)))));
    vlSelf->DotControl__DOT___14361___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___27567___DOT__IQ) 
                                                       | (IData)(vlSelf->fire))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14359___DOT___1_)) 
                                                        & (IData)(vlSelf->fire))));
    vlSelf->DotControl__DOT___15839___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27825___DOT__IQ))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14359___DOT___1_)))));
    vlSelf->DotControl__DOT___14364___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___27568___DOT__IQ) 
                                                       | (IData)(vlSelf->fire))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14362___DOT___1_)) 
                                                        & (IData)(vlSelf->fire))));
    vlSelf->DotControl__DOT___15841___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27826___DOT__IQ))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14362___DOT___1_)))));
    vlSelf->DotControl__DOT___14367___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___27569___DOT__IQ) 
                                                       | (IData)(vlSelf->fire))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14365___DOT___1_)) 
                                                        & (IData)(vlSelf->fire))));
    vlSelf->DotControl__DOT___15843___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27827___DOT__IQ))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14365___DOT___1_)))));
    vlSelf->DotControl__DOT___14370___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___27570___DOT__IQ) 
                                                       | (IData)(vlSelf->fire))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                                        & (IData)(vlSelf->fire))));
    vlSelf->DotControl__DOT___15845___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27828___DOT__IQ))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)))));
    vlSelf->DotControl__DOT___14373___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___27571___DOT__IQ) 
                                                       | (IData)(vlSelf->fire))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14371___DOT___1_)) 
                                                        & (IData)(vlSelf->fire))));
    vlSelf->DotControl__DOT___15847___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27829___DOT__IQ))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14371___DOT___1_)))));
    vlSelf->DotControl__DOT___14376___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___27572___DOT__IQ) 
                                                       | (IData)(vlSelf->fire))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14374___DOT___1_)) 
                                                        & (IData)(vlSelf->fire))));
    vlSelf->DotControl__DOT___15849___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27830___DOT__IQ))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14374___DOT___1_)))));
    vlSelf->DotControl__DOT___14379___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___27573___DOT__IQ) 
                                                       | (IData)(vlSelf->fire))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14377___DOT___1_)) 
                                                        & (IData)(vlSelf->fire))));
    vlSelf->DotControl__DOT___15851___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27831___DOT__IQ))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14377___DOT___1_)))));
    vlSelf->DotControl__DOT___14382___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___27574___DOT__IQ) 
                                                       | (IData)(vlSelf->fire))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14380___DOT___1_)) 
                                                        & (IData)(vlSelf->fire))));
    vlSelf->DotControl__DOT___15853___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27832___DOT__IQ))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14380___DOT___1_)))));
    vlSelf->DotControl__DOT___14385___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___27575___DOT__IQ) 
                                                       | (IData)(vlSelf->fire))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14383___DOT___1_)) 
                                                        & (IData)(vlSelf->fire))));
    vlSelf->DotControl__DOT___15855___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27833___DOT__IQ))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14383___DOT___1_)))));
    vlSelf->DotControl__DOT___15879___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27845___DOT__IQ))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14429___DOT___1_)))));
    vlSelf->DotControl__DOT___15877___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27844___DOT__IQ))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14424___DOT___1_)))));
    vlSelf->DotControl__DOT___15875___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27843___DOT__IQ))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14421___DOT___1_)))));
    vlSelf->DotControl__DOT___15873___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27842___DOT__IQ))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14416___DOT___1_)))));
    vlSelf->DotControl__DOT___15871___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27841___DOT__IQ))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14413___DOT___1_)))));
    vlSelf->DotControl__DOT___15869___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27840___DOT__IQ))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14408___DOT___1_)))));
    vlSelf->DotControl__DOT___15867___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27839___DOT__IQ))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14405___DOT___1_)))));
    vlSelf->DotControl__DOT___15865___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27838___DOT__IQ))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14400___DOT___1_)))));
    vlSelf->DotControl__DOT___15863___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27837___DOT__IQ))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14397___DOT___1_)))));
    vlSelf->DotControl__DOT___15861___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27836___DOT__IQ))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14392___DOT___1_)))));
    vlSelf->DotControl__DOT___14393___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14389___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___14392___DOT___1_))));
    vlSelf->DotControl__DOT___18606___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16616___DOT___2_)) 
                                                     | ((~ 
                                                         ((vlSelf->weight[3U] 
                                                           >> 0xfU) 
                                                          & (IData)(vlSelf->DotControl__DOT___08209_))) 
                                                        & (~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___08209_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___18084___DOT___1_))))));
    vlSelf->DotControl__DOT___17200___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16616___DOT___2_)) 
                                                     | ((~ 
                                                         ((vlSelf->weight[3U] 
                                                           >> 0x1fU) 
                                                          & (IData)(vlSelf->DotControl__DOT___08209_))) 
                                                        & (~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___08209_)) 
                                                            & ((~ (IData)(vlSelf->DotControl__DOT___07753_)) 
                                                               | (~ (IData)(vlSelf->DotControl__DOT___16676___DOT___2_))))))));
    vlSelf->DotControl__DOT___17148___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16616___DOT___2_)) 
                                                     | ((~ 
                                                         ((vlSelf->weight[3U] 
                                                           >> 0x17U) 
                                                          & (IData)(vlSelf->DotControl__DOT___08209_))) 
                                                        & (~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___08209_)) 
                                                            & ((~ (IData)(vlSelf->DotControl__DOT___07709_)) 
                                                               | (~ (IData)(vlSelf->DotControl__DOT___16632___DOT___2_))))))));
    vlSelf->DotControl__DOT___19889___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16616___DOT___2_)) 
                                                     | ((~ 
                                                         ((vlSelf->weight[2U] 
                                                           >> 0x17U) 
                                                          & (IData)(vlSelf->DotControl__DOT___08209_))) 
                                                        & (~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___08209_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___19452___DOT___1_))))));
    vlSelf->DotControl__DOT___19938___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16616___DOT___2_)) 
                                                     | ((~ 
                                                         ((vlSelf->weight[2U] 
                                                           >> 0x1fU) 
                                                          & (IData)(vlSelf->DotControl__DOT___08209_))) 
                                                        & (~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___08209_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___19490___DOT___1_))))));
    vlSelf->DotControl__DOT___17201___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                                     & ((~ 
                                                         ((~ 
                                                           (vlSelf->weight[3U] 
                                                            >> 0x1fU)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___08209_)))) 
                                                        | (~ 
                                                           ((IData)(vlSelf->DotControl__DOT___08209_) 
                                                            | (IData)(vlSelf->DotControl__DOT___16856___DOT___1_))))));
    vlSelf->DotControl__DOT___18607___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                                     & ((~ 
                                                         ((~ 
                                                           (vlSelf->weight[3U] 
                                                            >> 0xfU)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___08209_)))) 
                                                        | (~ 
                                                           ((IData)(vlSelf->DotControl__DOT___08209_) 
                                                            | (IData)(vlSelf->DotControl__DOT___18193___DOT___1_))))));
    vlSelf->DotControl__DOT___17149___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                                     & ((~ 
                                                         ((~ 
                                                           (vlSelf->weight[3U] 
                                                            >> 0x17U)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___08209_)))) 
                                                        | (~ 
                                                           ((IData)(vlSelf->DotControl__DOT___08209_) 
                                                            | (IData)(vlSelf->DotControl__DOT___16825___DOT___1_))))));
    vlSelf->DotControl__DOT___21287___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                                     & ((~ 
                                                         ((~ 
                                                           (vlSelf->weight[2U] 
                                                            >> 0xfU)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___08209_)))) 
                                                        | (~ 
                                                           ((IData)(vlSelf->DotControl__DOT___08209_) 
                                                            | (IData)(vlSelf->DotControl__DOT___20967___DOT___1_))))));
    vlSelf->DotControl__DOT___19890___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                                     & ((~ 
                                                         ((~ 
                                                           (vlSelf->weight[2U] 
                                                            >> 0x17U)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___08209_)))) 
                                                        | (~ 
                                                           ((IData)(vlSelf->DotControl__DOT___08209_) 
                                                            | (IData)(vlSelf->DotControl__DOT___19597___DOT___1_))))));
    vlSelf->DotControl__DOT___21239___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                                     & ((~ 
                                                         ((~ 
                                                           (vlSelf->weight[2U] 
                                                            >> 7U)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___08209_)))) 
                                                        | (~ 
                                                           ((IData)(vlSelf->DotControl__DOT___08209_) 
                                                            | (IData)(vlSelf->DotControl__DOT___20937___DOT___1_))))));
    vlSelf->DotControl__DOT___18294___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___18227___DOT___3_)) 
                                                        | (~ 
                                                           ((IData)(vlSelf->DotControl__DOT___05719_) 
                                                            & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                               | (~ 
                                                                  (vlSelf->weight[3U] 
                                                                   >> 4U))))))));
    vlSelf->DotControl__DOT___26551___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___26102___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___04468_));
    vlSelf->DotControl__DOT___04569_ = (((~ (IData)(vlSelf->DotControl__DOT___26102___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___26182___DOT___1_))) 
                                        & (IData)(vlSelf->DotControl__DOT___04468_));
    vlSelf->DotControl__DOT___23888___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___23445___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01839_));
    vlSelf->DotControl__DOT___01937_ = (((~ (IData)(vlSelf->DotControl__DOT___23445___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___23525___DOT___1_))) 
                                        & (IData)(vlSelf->DotControl__DOT___01839_));
    vlSelf->DotControl__DOT___25216___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___24764___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___03150_));
    vlSelf->DotControl__DOT___03251_ = (((~ (IData)(vlSelf->DotControl__DOT___24764___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___24848___DOT___1_))) 
                                        & (IData)(vlSelf->DotControl__DOT___03150_));
    vlSelf->DotControl__DOT___20831___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___20825___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___11851_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___20823___DOT___1_))));
    vlSelf->DotControl__DOT___18055___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18049___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___09109_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___18047___DOT___1_))));
    vlSelf->DotControl__DOT___20791___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___20785___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___11811_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___20783___DOT___1_))));
    vlSelf->DotControl__DOT___21031___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___20967___DOT___2_)) 
                                                        | (~ 
                                                           ((IData)(vlSelf->DotControl__DOT___05719_) 
                                                            & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                               | (~ 
                                                                  (vlSelf->weight[2U] 
                                                                   >> 0xcU))))))));
    vlSelf->DotControl__DOT___19658___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___19597___DOT___2_)) 
                                                        | (~ 
                                                           ((IData)(vlSelf->DotControl__DOT___05719_) 
                                                            & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                               | (~ 
                                                                  (vlSelf->weight[2U] 
                                                                   >> 0x14U))))))));
    vlSelf->DotControl__DOT___19723___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___19597___DOT___2_)) 
                                                        | (~ 
                                                           ((IData)(vlSelf->DotControl__DOT___05719_) 
                                                            & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                               | (~ 
                                                                  (vlSelf->weight[2U] 
                                                                   >> 0x15U))))))));
    vlSelf->DotControl__DOT___23501___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23483___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___01445_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___23501___DOT___1_))));
    vlSelf->DotControl__DOT___26158___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___26140___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___04068_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___26158___DOT___1_))));
    vlSelf->DotControl__DOT___23553___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                     | ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___23475___DOT___2_)) 
                                                          | (IData)(vlSelf->DotControl__DOT___07694_))) 
                                                        | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                           & (vlSelf->weight[1U] 
                                                              >> 2U)))));
    vlSelf->DotControl__DOT___23475___DOT___3_ = ((IData)(vlSelf->DotControl__DOT___23466___DOT___1_) 
                                                  | (IData)(vlSelf->DotControl__DOT___23475___DOT___2_));
    vlSelf->DotControl__DOT___23835___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23680___DOT___0_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->DotControl__DOT___23624___DOT___1_) 
                                                          | (IData)(vlSelf->DotControl__DOT___23501___DOT___1_))) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___23569___DOT___0_)))));
    vlSelf->DotControl__DOT___23624___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23494___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___01456_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___23624___DOT___1_))));
    vlSelf->DotControl__DOT___26499___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___26167___DOT___0_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->DotControl__DOT___26283___DOT___1_) 
                                                          | (IData)(vlSelf->DotControl__DOT___26158___DOT___1_))) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___26226___DOT___0_)))));
    vlSelf->DotControl__DOT___26283___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___26151___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___04079_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___26283___DOT___1_))));
    vlSelf->DotControl__DOT___16772___DOT___2_ = ((~ 
                                                   ((vlSelf->weight[3U] 
                                                     >> 0x12U) 
                                                    & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___16655___DOT___1_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___05719_)));
    vlSelf->DotControl__DOT___20947___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___20937___DOT___2_)) 
                                                        | (~ 
                                                           ((IData)(vlSelf->DotControl__DOT___05719_) 
                                                            & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                               | (~ 
                                                                  (vlSelf->weight[2U] 
                                                                   >> 3U))))))));
    vlSelf->DotControl__DOT___21004___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___20937___DOT___2_)) 
                                                        | (~ 
                                                           ((IData)(vlSelf->DotControl__DOT___05719_) 
                                                            & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                               | (~ 
                                                                  (vlSelf->weight[2U] 
                                                                   >> 4U))))))));
    vlSelf->DotControl__DOT___20884___DOT___3_ = ((IData)(vlSelf->DotControl__DOT___20783___DOT___1_) 
                                                  | (IData)(vlSelf->DotControl__DOT___20794___DOT___1_));
    vlSelf->DotControl__DOT___16797___DOT___2_ = ((~ 
                                                   ((vlSelf->weight[3U] 
                                                     >> 0x1aU) 
                                                    & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___16699___DOT___1_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___05719_)));
    vlSelf->DotControl__DOT___26210___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                     | ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___26132___DOT___2_)) 
                                                          | (IData)(vlSelf->DotControl__DOT___07694_))) 
                                                        | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                           & (vlSelf->weight[0U] 
                                                              >> 2U)))));
    vlSelf->DotControl__DOT___26132___DOT___3_ = ((IData)(vlSelf->DotControl__DOT___26123___DOT___1_) 
                                                  | (IData)(vlSelf->DotControl__DOT___26132___DOT___2_));
    vlSelf->DotControl__DOT___24831___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24824___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___02769_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___24822___DOT___1_))));
    vlSelf->DotControl__DOT___24822___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24802___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___02747_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___24822___DOT___1_))));
    vlSelf->DotControl__DOT___19461___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19440___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___10483_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___19461___DOT___1_))));
    vlSelf->DotControl__DOT___25009___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___24946___DOT___2_)) 
                                                        | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                           & (vlSelf->weight[0U] 
                                                              >> 0x1cU)))));
    vlSelf->DotControl__DOT___25081___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___24946___DOT___2_)) 
                                                        | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                           & (vlSelf->weight[0U] 
                                                              >> 0x1dU)))));
    vlSelf->DotControl__DOT___18101___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18072___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___09132_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___18101___DOT___1_))));
    vlSelf->DotControl__DOT___19558___DOT___2_ = ((~ 
                                                   ((vlSelf->weight[2U] 
                                                     >> 0x12U) 
                                                    & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___19469___DOT___0_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___05719_)));
    vlSelf->DotControl__DOT___18092___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18072___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___09132_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___18092___DOT___1_))));
    vlSelf->DotControl__DOT___18099___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18094___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___09154_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___18092___DOT___1_))));
    vlSelf->DotControl__DOT___23790___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23475___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->DotControl__DOT___23547___DOT___1_) 
                                                          | (IData)(vlSelf->DotControl__DOT___23465___DOT___2_))) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___23458___DOT___1_)))));
    vlSelf->DotControl__DOT___23547___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23459___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___01421_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___23547___DOT___1_))));
    vlSelf->DotControl__DOT___16890___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___16825___DOT___2_)) 
                                                        | (~ 
                                                           ((IData)(vlSelf->DotControl__DOT___05719_) 
                                                            & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                               | (~ 
                                                                  (vlSelf->weight[3U] 
                                                                   >> 0x14U))))))));
    vlSelf->DotControl__DOT___08031_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16616___DOT___2_)) 
                                              | (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___16825___DOT___2_)) 
                                                     | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                        & (vlSelf->weight[3U] 
                                                           >> 0x15U)))))));
    vlSelf->DotControl__DOT___16652___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16647___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___07724_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___16645___DOT___1_))));
    vlSelf->DotControl__DOT___16645___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16625___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___07702_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___16645___DOT___1_))));
    vlSelf->DotControl__DOT___16924___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___16856___DOT___2_)) 
                                                        | (~ 
                                                           ((IData)(vlSelf->DotControl__DOT___05719_) 
                                                            & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                               | (~ 
                                                                  (vlSelf->weight[3U] 
                                                                   >> 0x1cU))))))));
    vlSelf->DotControl__DOT___17000___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___16856___DOT___2_)) 
                                                        | (~ 
                                                           ((IData)(vlSelf->DotControl__DOT___05719_) 
                                                            & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                               | (~ 
                                                                  (vlSelf->weight[3U] 
                                                                   >> 0x1dU))))))));
    vlSelf->DotControl__DOT___20906___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___20816___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___11842_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___20906___DOT___1_))));
    vlSelf->DotControl__DOT___20882___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___20776___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___11802_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___20882___DOT___1_))));
    vlSelf->DotControl__DOT___16696___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16691___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___07768_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___16689___DOT___1_))));
    vlSelf->DotControl__DOT___16689___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16669___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___07746_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___16689___DOT___1_))));
    vlSelf->DotControl__DOT___23682___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___23621___DOT___1_)) 
                                                        | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                           & (vlSelf->weight[1U] 
                                                              >> 0xcU)))));
    vlSelf->DotControl__DOT___23752___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___23621___DOT___1_)) 
                                                        | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                           & (vlSelf->weight[1U] 
                                                              >> 0xdU)))));
    vlSelf->DotControl__DOT___19508___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19478___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___10521_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___19508___DOT___1_))));
    vlSelf->DotControl__DOT___26344___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___26280___DOT___1_)) 
                                                        | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                           & (vlSelf->weight[0U] 
                                                              >> 0xcU)))));
    vlSelf->DotControl__DOT___26416___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___26280___DOT___1_)) 
                                                        | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                           & (vlSelf->weight[0U] 
                                                              >> 0xdU)))));
    vlSelf->DotControl__DOT___18167___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18040___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___09100_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___18167___DOT___1_))));
    vlSelf->DotControl__DOT___22223___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                     | ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___22143___DOT___1_)) 
                                                          | (IData)(vlSelf->DotControl__DOT___07694_))) 
                                                        | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                           & (vlSelf->weight[1U] 
                                                              >> 0x12U)))));
    vlSelf->DotControl__DOT___22143___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___22115___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___13124_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___22143___DOT___1_))));
    vlSelf->DotControl__DOT___18329___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___18259___DOT___2_)) 
                                                        | (~ 
                                                           ((IData)(vlSelf->DotControl__DOT___05719_) 
                                                            & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                               | (~ 
                                                                  (vlSelf->weight[3U] 
                                                                   >> 0xcU))))))));
    vlSelf->DotControl__DOT___18410___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___18259___DOT___2_)) 
                                                        | (~ 
                                                           ((IData)(vlSelf->DotControl__DOT___05719_) 
                                                            & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                               | (~ 
                                                                  (vlSelf->weight[3U] 
                                                                   >> 0xdU))))))));
    vlSelf->DotControl__DOT___19498___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19478___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___10521_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___19498___DOT___1_))));
    vlSelf->DotControl__DOT___19506___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19500___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___10543_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___19498___DOT___1_))));
    vlSelf->DotControl__DOT___22244___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                     | ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___22178___DOT___2_)) 
                                                          | (IData)(vlSelf->DotControl__DOT___07694_))) 
                                                        | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                           & (vlSelf->weight[1U] 
                                                              >> 0x1aU)))));
    vlSelf->DotControl__DOT___22178___DOT___3_ = ((IData)(vlSelf->DotControl__DOT___22169___DOT___1_) 
                                                  | (IData)(vlSelf->DotControl__DOT___22178___DOT___2_));
    vlSelf->DotControl__DOT___26453___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___26132___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->DotControl__DOT___26204___DOT___1_) 
                                                          | (IData)(vlSelf->DotControl__DOT___26122___DOT___2_))) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___26115___DOT___1_)))));
    vlSelf->DotControl__DOT___26204___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___26116___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___04044_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___26204___DOT___1_))));
    vlSelf->DotControl__DOT___19687___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___19624___DOT___2_)) 
                                                        | (~ 
                                                           ((IData)(vlSelf->DotControl__DOT___05719_) 
                                                            & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                               | (~ 
                                                                  (vlSelf->weight[2U] 
                                                                   >> 0x1cU))))))));
    vlSelf->DotControl__DOT___10788_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16616___DOT___2_)) 
                                              | (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___19624___DOT___2_)) 
                                                     | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                        & (vlSelf->weight[2U] 
                                                           >> 0x1dU)))))));
    vlSelf->DotControl__DOT___18504___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                       | ((~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___18084___DOT___1_))) 
                                                          & (~ 
                                                             ((vlSelf->weight[3U] 
                                                               >> 0xeU) 
                                                              & (IData)(vlSelf->DotControl__DOT___07694_)))))) 
                                                     | (~ 
                                                        (((~ (IData)(vlSelf->DotControl__DOT___18101___DOT___1_)) 
                                                          | ((~ 
                                                              ((IData)(vlSelf->DotControl__DOT___18263___DOT___1_) 
                                                               | (IData)(vlSelf->DotControl__DOT___18092___DOT___1_))) 
                                                             & (~ (IData)(vlSelf->DotControl__DOT___18084___DOT___1_)))) 
                                                         | (IData)(vlSelf->DotControl__DOT___05719_)))));
    vlSelf->DotControl__DOT___18263___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18085___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___09145_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___18263___DOT___1_))));
    vlSelf->DotControl__DOT___24876___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                     | ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___24794___DOT___2_)) 
                                                          | (IData)(vlSelf->DotControl__DOT___07694_))) 
                                                        | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                           & (vlSelf->weight[0U] 
                                                              >> 0x12U)))));
    vlSelf->DotControl__DOT___24794___DOT___3_ = ((IData)(vlSelf->DotControl__DOT___24785___DOT___1_) 
                                                  | (IData)(vlSelf->DotControl__DOT___24794___DOT___2_));
    vlSelf->DotControl__DOT___24948___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24816___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___02761_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___24948___DOT___1_))));
    vlSelf->DotControl__DOT___22473___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___22143___DOT___1_)) 
                                                       | ((~ 
                                                           ((IData)(vlSelf->DotControl__DOT___22216___DOT___1_) 
                                                            | (IData)(vlSelf->DotControl__DOT___22134___DOT___1_))) 
                                                          & (IData)(vlSelf->DotControl__DOT___13131_)))) 
                                                     | (IData)(vlSelf->DotControl__DOT___05719_)));
    vlSelf->DotControl__DOT___22216___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___22126___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___13135_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___22216___DOT___1_))));
    vlSelf->DotControl__DOT___19841___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                       | ((~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___19490___DOT___1_))) 
                                                          & (~ 
                                                             ((vlSelf->weight[2U] 
                                                               >> 0x1eU) 
                                                              & (IData)(vlSelf->DotControl__DOT___07694_)))))) 
                                                     | (~ 
                                                        (((~ (IData)(vlSelf->DotControl__DOT___19508___DOT___1_)) 
                                                          | ((~ 
                                                              ((IData)(vlSelf->DotControl__DOT___19628___DOT___1_) 
                                                               | (IData)(vlSelf->DotControl__DOT___19498___DOT___1_))) 
                                                             & (~ (IData)(vlSelf->DotControl__DOT___19490___DOT___1_)))) 
                                                         | (IData)(vlSelf->DotControl__DOT___05719_)))));
    vlSelf->DotControl__DOT___19628___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19491___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___10534_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___19628___DOT___1_))));
    vlSelf->DotControl__DOT___22517___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___22178___DOT___2_)) 
                                                       | ((~ 
                                                           ((IData)(vlSelf->DotControl__DOT___22237___DOT___1_) 
                                                            | (IData)(vlSelf->DotControl__DOT___22168___DOT___2_))) 
                                                          & (IData)(vlSelf->DotControl__DOT___13167_)))) 
                                                     | (IData)(vlSelf->DotControl__DOT___05719_)));
    vlSelf->DotControl__DOT___22237___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___22162___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___13171_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___22237___DOT___1_))));
    vlSelf->DotControl__DOT___16829___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16638___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___07715_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___16768___DOT___1_))));
    vlSelf->DotControl__DOT___19601___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19453___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___10496_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___19554___DOT___1_))));
    vlSelf->DotControl__DOT___16860___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16682___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___07759_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___16793___DOT___1_))));
    vlSelf->DotControl__DOT___25118___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24794___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->DotControl__DOT___24870___DOT___1_) 
                                                          | (IData)(vlSelf->DotControl__DOT___24784___DOT___2_))) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___24777___DOT___1_)))));
    vlSelf->DotControl__DOT___24870___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24778___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___02723_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___24870___DOT___1_))));
    vlSelf->DotControl__DOT___23245___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___00511_) 
                                                  | (IData)(vlSelf->DotControl__DOT___00576_));
    vlSelf->DotControl__DOT___23025___DOT___2_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___22287___DOT___2_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___22369___DOT___2_))) 
                                                     | (IData)(vlSelf->DotControl__DOT___00576_)));
    vlSelf->DotControl__DOT___23133___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___22440___DOT___2_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___00576_)));
    vlSelf->DotControl__DOT___22909___DOT___3_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___22234___DOT___2_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___22704___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___00576_)));
    vlSelf->DotControl__DOT___23027___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___00576_) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___22369___DOT___2_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___22287___DOT___2_)))));
    vlSelf->DotControl__DOT___22800___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___22234___DOT___2_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___00576_)));
    vlSelf->DotControl__DOT___22706___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___00576_) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___22201___DOT___2_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___22149___DOT___2_)))));
    vlSelf->DotControl__DOT___22914___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___22288___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___00577_));
    vlSelf->DotControl__DOT___22705___DOT___2_ = ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___22150___DOT___1_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___22202___DOT___1_))) 
                                                  & (IData)(vlSelf->DotControl__DOT___00577_));
    vlSelf->DotControl__DOT___22609___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___22150___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___00577_));
    vlSelf->DotControl__DOT___22355___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___22293___DOT___2_)) 
                                                        | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                           & (vlSelf->weight[1U] 
                                                              >> 0x1cU)))));
    vlSelf->DotControl__DOT___22426___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___22293___DOT___2_)) 
                                                        | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                           & (vlSelf->weight[1U] 
                                                              >> 0x1dU)))));
    vlSelf->DotControl__DOT___22515___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___22293___DOT___2_)) 
                                                     | (~ 
                                                        ((IData)(vlSelf->DotControl__DOT___05719_) 
                                                         & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                            | (~ 
                                                               (vlSelf->weight[1U] 
                                                                >> 0x1eU)))))));
    vlSelf->DotControl__DOT___22857___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___22262___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___00534_));
    vlSelf->DotControl__DOT___22660___DOT___2_ = ((IData)(vlSelf->DotControl__DOT___22660___DOT___1_) 
                                                  & (IData)(vlSelf->DotControl__DOT___00534_));
    vlSelf->DotControl__DOT___23193___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___00467_) 
                                                  | (IData)(vlSelf->DotControl__DOT___00533_));
    vlSelf->DotControl__DOT___22972___DOT___2_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___22261___DOT___2_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___22339___DOT___2_))) 
                                                     | (IData)(vlSelf->DotControl__DOT___00533_)));
    vlSelf->DotControl__DOT___23082___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___22404___DOT___2_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___00533_)));
    vlSelf->DotControl__DOT___22853___DOT___3_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___22213___DOT___2_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___22659___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___00533_)));
    vlSelf->DotControl__DOT___22974___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___00533_) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___22339___DOT___2_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___22261___DOT___2_)))));
    vlSelf->DotControl__DOT___22754___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___22213___DOT___2_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___00533_)));
    vlSelf->DotControl__DOT___22661___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___00533_) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___22192___DOT___2_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___22113___DOT___2_)))));
    vlSelf->DotControl__DOT___22325___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___22267___DOT___2_)) 
                                                        | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                           & (vlSelf->weight[1U] 
                                                              >> 0x14U)))));
    vlSelf->DotControl__DOT___22391___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___22267___DOT___2_)) 
                                                        | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                           & (vlSelf->weight[1U] 
                                                              >> 0x15U)))));
    vlSelf->DotControl__DOT___22470___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___22267___DOT___2_)) 
                                                     | (~ 
                                                        ((IData)(vlSelf->DotControl__DOT___05719_) 
                                                         & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                            | (~ 
                                                               (vlSelf->weight[1U] 
                                                                >> 0x16U)))))));
    vlSelf->DotControl__DOT___15093___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27659___DOT__IQ))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                          & ((~ (IData)(vlSelf->DotControl__DOT___15083___DOT___1_)) 
                                                             | (~ (IData)(vlSelf->DotControl__DOT___15090___DOT___1_))))) 
                                                        | ((~ (IData)(vlSelf->DotControl__DOT___15083___DOT___1_)) 
                                                           & (~ (IData)(vlSelf->DotControl__DOT___15090___DOT___1_))))));
    vlSelf->DotControl__DOT___15094___DOT___2_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___15088___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___27788___DOT__IQ)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___15090___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___15083___DOT___1_)))));
    vlSelf->DotControl__DOT___06394_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___27789___DOT__IQ)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___15098___DOT___1_))));
    vlSelf->DotControl__DOT___15101___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27789___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___15098___DOT___1_));
    vlSelf->DotControl__DOT___15113___DOT___1_ = (1U 
                                                  ^ 
                                                  (((IData)(vlSelf->DotControl__DOT___15109___DOT___2_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___27955___DOT__IQ)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___27972___DOT__IQ)));
    vlSelf->DotControl__DOT___15121___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___27955___DOT__IQ) 
                                                       & (IData)(vlSelf->DotControl__DOT___27972___DOT__IQ))) 
                                                     & ((~ 
                                                         ((IData)(vlSelf->DotControl__DOT___27955___DOT__IQ) 
                                                          | (IData)(vlSelf->DotControl__DOT___27972___DOT__IQ))) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___15109___DOT___2_)))));
    vlSelf->DotControl__DOT___14505___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27595___DOT__IQ))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                          & ((~ (IData)(vlSelf->DotControl__DOT___14496___DOT___1_)) 
                                                             | (~ (IData)(vlSelf->DotControl__DOT___14502___DOT___1_))))) 
                                                        | ((~ (IData)(vlSelf->DotControl__DOT___14496___DOT___1_)) 
                                                           & (~ (IData)(vlSelf->DotControl__DOT___14502___DOT___1_))))));
    vlSelf->DotControl__DOT___14506___DOT___2_ = (1U 
                                                  & (((IData)(vlSelf->DotControl__DOT___27724___DOT__IQ) 
                                                      & (IData)(vlSelf->DotControl__DOT___05859_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14502___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___14496___DOT___1_)))));
    vlSelf->DotControl__DOT___14513___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27725___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___05869_));
    vlSelf->DotControl__DOT___14522___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___14518___DOT___2_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___05878_)));
    vlSelf->DotControl__DOT___14529___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14519___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14520___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14518___DOT___2_)))));
    vlSelf->DotControl__DOT___14796___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___27627___DOT__IQ))) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                          & ((~ (IData)(vlSelf->DotControl__DOT___14787___DOT___1_)) 
                                                             | (~ (IData)(vlSelf->DotControl__DOT___14793___DOT___1_))))) 
                                                        | ((~ (IData)(vlSelf->DotControl__DOT___14787___DOT___1_)) 
                                                           & (~ (IData)(vlSelf->DotControl__DOT___14793___DOT___1_))))));
    vlSelf->DotControl__DOT___14797___DOT___2_ = (1U 
                                                  & (((IData)(vlSelf->DotControl__DOT___27756___DOT__IQ) 
                                                      & (IData)(vlSelf->DotControl__DOT___06118_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___14793___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___14787___DOT___1_)))));
    vlSelf->DotControl__DOT___14804___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27757___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___06128_));
    vlSelf->DotControl__DOT___14813___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___14809___DOT___2_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___06137_)));
    vlSelf->DotControl__DOT___14821___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14810___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14811___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___14809___DOT___2_)))));
    vlSelf->DotControl__DOT___15381___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___27819___DOT__IQ) 
                                                       & (IData)(vlSelf->DotControl__DOT___06637_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15375___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___15368___DOT___2_)))));
    vlSelf->DotControl__DOT___15399___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___27821___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___06659_));
    vlSelf->DotControl__DOT___15408___DOT___1_ = (1U 
                                                  ^ 
                                                  ((IData)(vlSelf->DotControl__DOT___15404___DOT___2_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___06668_)));
    vlSelf->DotControl__DOT___15416___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16149___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15406___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___15404___DOT___2_)))));
    vlSelf->DotControl__DOT___15917___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15890___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___07021_)));
    vlSelf->DotControl__DOT___15984___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15980___DOT___1_)) 
                                                     ^ 
                                                     (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15943___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___15981___DOT___2_))))));
    vlSelf->DotControl__DOT___16028___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16015___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___16017___DOT___1_)))) 
                                                     | ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___16015___DOT___1_)) 
                                                          & (~ (IData)(vlSelf->DotControl__DOT___16017___DOT___1_)))) 
                                                        & (IData)(vlSelf->DotControl__DOT___27561___DOT__IQ))));
    vlSelf->DotControl__DOT___16021___DOT___1_ = (((IData)(vlSelf->DotControl__DOT___27561___DOT__IQ) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___16015___DOT___1_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___16017___DOT___1_));
    vlSelf->DotControl__DOT___07612_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16519___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___07606_)));
    vlSelf->DotControl__DOT___07493_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16395___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___16397___DOT___1_))));
    vlSelf->DotControl__DOT___07528_ = ((~ (IData)(vlSelf->DotControl__DOT___16431___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___07526_));
    vlSelf->DotControl__DOT___16048___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16047___DOT___1_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___16011___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___07109_)))));
    vlSelf->DotControl__DOT___07151_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16047___DOT___1_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___07109_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___16011___DOT___1_)))));
    vlSelf->DotControl__DOT___16129___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16087___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___07169_)));
    vlSelf->DotControl__DOT___16089___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16087___DOT___1_)) 
                                                       | (IData)(vlSelf->DotControl__DOT___07187_))) 
                                                     ^ (IData)(vlSelf->DotControl__DOT___07169_)));
    vlSelf->DotControl__DOT___07377_ = ((~ (IData)(vlSelf->DotControl__DOT___16276___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___07375_));
    vlSelf->DotControl__DOT___07337_ = ((IData)(vlSelf->DotControl__DOT___07333_) 
                                        & (IData)(vlSelf->DotControl__DOT___07336_));
    vlSelf->DotControl__DOT___16208___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___16147___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___16164___DOT___1_)))) 
                                                     | ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___16147___DOT___1_)) 
                                                          & (~ (IData)(vlSelf->DotControl__DOT___16164___DOT___1_)))) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___16146___DOT___1_)))));
    vlSelf->DotControl__DOT___16168___DOT___1_ = (1U 
                                                  ^ 
                                                  (((IData)(vlSelf->DotControl__DOT___16146___DOT___1_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___16147___DOT___1_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___16164___DOT___1_)));
    vlSelf->DotControl__DOT___16204___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16203___DOT___1_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___16163___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___07258_)))));
    vlSelf->DotControl__DOT___07303_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16203___DOT___1_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___07258_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___16163___DOT___1_)))));
    vlSelf->DotControl__DOT___23476___DOT___2_ = ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___23448___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___23473___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01408_));
    vlSelf->DotControl__DOT___18168___DOT___2_ = ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___18041___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___18168___DOT___3_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___09100_));
    vlSelf->DotControl__DOT___20907___DOT___2_ = ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___20817___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___20907___DOT___3_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___11842_));
    vlSelf->DotControl__DOT___26133___DOT___2_ = ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___26105___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___26130___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___04031_));
    vlSelf->DotControl__DOT___24032___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((vlSelf->weight[1U] 
                                                        >> 0xfU) 
                                                       & (IData)(vlSelf->DotControl__DOT___08209_))) 
                                                     & (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___08209_)) 
                                                         & (IData)(vlSelf->DotControl__DOT___23626___DOT___1_)))));
    vlSelf->DotControl__DOT___23622___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___23626___DOT___1_));
    vlSelf->DotControl__DOT___26698___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((vlSelf->weight[0U] 
                                                        >> 0xfU) 
                                                       & (IData)(vlSelf->DotControl__DOT___08209_))) 
                                                     & (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___08209_)) 
                                                         & (IData)(vlSelf->DotControl__DOT___26285___DOT___1_)))));
    vlSelf->DotControl__DOT___26281___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___26285___DOT___1_));
    vlSelf->DotControl__DOT___23573___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___05719_) 
                                                     | ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___23680___DOT___0_)) 
                                                          & ((~ 
                                                              ((~ (IData)(vlSelf->DotControl__DOT___23492___DOT___2_)) 
                                                               | ((~ (IData)(vlSelf->DotControl__DOT___23491___DOT___2_)) 
                                                                  | (IData)(vlSelf->DotControl__DOT___23487___DOT___1_)))) 
                                                             | (IData)(vlSelf->DotControl__DOT___01526_)))) 
                                                        & (~ 
                                                           (((~ (IData)(vlSelf->DotControl__DOT___23501___DOT___1_)) 
                                                             & (~ (IData)(vlSelf->DotControl__DOT___23508___DOT___1_))) 
                                                            | ((~ (IData)(vlSelf->DotControl__DOT___23487___DOT___1_)) 
                                                               & (IData)(vlSelf->DotControl__DOT___01526_)))))));
    vlSelf->DotControl__DOT___26230___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___05719_) 
                                                     | ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___26167___DOT___0_)) 
                                                          & ((~ 
                                                              ((~ (IData)(vlSelf->DotControl__DOT___26149___DOT___2_)) 
                                                               | ((~ (IData)(vlSelf->DotControl__DOT___26148___DOT___2_)) 
                                                                  | (IData)(vlSelf->DotControl__DOT___26144___DOT___1_)))) 
                                                             | (IData)(vlSelf->DotControl__DOT___04149_)))) 
                                                        & (~ 
                                                           (((~ (IData)(vlSelf->DotControl__DOT___26158___DOT___1_)) 
                                                             & (~ (IData)(vlSelf->DotControl__DOT___26165___DOT___1_))) 
                                                            | ((~ (IData)(vlSelf->DotControl__DOT___26144___DOT___1_)) 
                                                               & (IData)(vlSelf->DotControl__DOT___04149_)))))));
    vlSelf->DotControl__DOT___20883___DOT___2_ = ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___20777___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___20883___DOT___3_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___11802_));
    vlSelf->DotControl__DOT___22179___DOT___2_ = ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___22153___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___22176___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___13160_));
    vlSelf->DotControl__DOT___11901_ = ((IData)(vlSelf->DotControl__DOT___05719_) 
                                        & (((~ (IData)(vlSelf->DotControl__DOT___20790___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___07694_))) 
                                           | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                              & (vlSelf->weight[2U] 
                                                 >> 2U))));
    vlSelf->DotControl__DOT___20795___DOT___2_ = ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___20764___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___20790___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___11789_));
    vlSelf->DotControl__DOT___24891___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                     | ((~ 
                                                         ((vlSelf->weight[0U] 
                                                           >> 0x1aU) 
                                                          & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                                        & (~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                            & (~ (IData)(vlSelf->DotControl__DOT___24829___DOT___1_)))))));
    vlSelf->DotControl__DOT___24833___DOT___2_ = ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___24803___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___24829___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___02747_));
    vlSelf->DotControl__DOT___22144___DOT___2_ = ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___22116___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___22141___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___13124_));
    vlSelf->DotControl__DOT___24795___DOT___2_ = ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___24767___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___24792___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___02710_));
    vlSelf->DotControl__DOT___11925_ = ((IData)(vlSelf->DotControl__DOT___05719_) 
                                        & (((~ (IData)(vlSelf->DotControl__DOT___20830___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___07694_))) 
                                           | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                              & (vlSelf->weight[2U] 
                                                 >> 0xaU))));
    vlSelf->DotControl__DOT___20835___DOT___2_ = ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___20804___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___20830___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___11829_));
    vlSelf->DotControl__DOT___09220_ = ((IData)(vlSelf->DotControl__DOT___05719_) 
                                        & (((~ (IData)(vlSelf->DotControl__DOT___18054___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___07694_))) 
                                           | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                              & (vlSelf->weight[3U] 
                                                 >> 2U))));
    vlSelf->DotControl__DOT___18059___DOT___2_ = ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___18029___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___18054___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___09088_));
    vlSelf->DotControl__DOT___21238___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16616___DOT___2_)) 
                                                     | ((~ 
                                                         ((vlSelf->weight[2U] 
                                                           >> 7U) 
                                                          & (IData)(vlSelf->DotControl__DOT___08209_))) 
                                                        & (~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___08209_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___20775___DOT___1_))))));
    vlSelf->DotControl__DOT___20938___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___20775___DOT___1_));
    vlSelf->DotControl__DOT___17203___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16747___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                                        & ((~ 
                                                            ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                             | ((~ 
                                                                 ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                                  & (IData)(vlSelf->DotControl__DOT___16681___DOT___1_))) 
                                                                & (~ 
                                                                   ((vlSelf->weight[3U] 
                                                                     >> 0x1eU) 
                                                                    & (IData)(vlSelf->DotControl__DOT___07694_)))))) 
                                                           | (~ 
                                                              (((~ (IData)(vlSelf->DotControl__DOT___16699___DOT___1_)) 
                                                                | ((~ 
                                                                    ((IData)(vlSelf->DotControl__DOT___16793___DOT___1_) 
                                                                     | (IData)(vlSelf->DotControl__DOT___16689___DOT___1_))) 
                                                                   & (~ (IData)(vlSelf->DotControl__DOT___16681___DOT___1_)))) 
                                                               | (IData)(vlSelf->DotControl__DOT___05719_)))))));
    vlSelf->DotControl__DOT___17151___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16730___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                                        & ((~ 
                                                            ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                             | ((~ 
                                                                 ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                                  & (IData)(vlSelf->DotControl__DOT___16637___DOT___1_))) 
                                                                & (~ 
                                                                   ((vlSelf->weight[3U] 
                                                                     >> 0x16U) 
                                                                    & (IData)(vlSelf->DotControl__DOT___07694_)))))) 
                                                           | (~ 
                                                              (((~ (IData)(vlSelf->DotControl__DOT___16655___DOT___1_)) 
                                                                | ((~ 
                                                                    ((IData)(vlSelf->DotControl__DOT___16768___DOT___1_) 
                                                                     | (IData)(vlSelf->DotControl__DOT___16645___DOT___1_))) 
                                                                   & (~ (IData)(vlSelf->DotControl__DOT___16637___DOT___1_)))) 
                                                               | (IData)(vlSelf->DotControl__DOT___05719_)))))));
    vlSelf->DotControl__DOT___23509___DOT___2_ = ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___23504___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___23499___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01465_));
    vlSelf->DotControl__DOT___23474___DOT___2_ = ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___23469___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___23464___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01430_));
    vlSelf->DotControl__DOT___24515___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___01769_) 
                                                  | (IData)(vlSelf->DotControl__DOT___01838_));
    vlSelf->DotControl__DOT___24295___DOT___2_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___23590___DOT___2_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___23666___DOT___2_))) 
                                                     | (IData)(vlSelf->DotControl__DOT___01838_)));
    vlSelf->DotControl__DOT___24409___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23730___DOT___2_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___01838_)));
    vlSelf->DotControl__DOT___24184___DOT___3_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___23544___DOT___2_)) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___23444___DOT___2_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___23524___DOT___2_)))) 
                                                     | (IData)(vlSelf->DotControl__DOT___01838_)));
    vlSelf->DotControl__DOT___24297___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___01838_) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___23666___DOT___2_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___23590___DOT___2_)))));
    vlSelf->DotControl__DOT___24084___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23544___DOT___2_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___01838_)));
    vlSelf->DotControl__DOT___23987___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___01838_) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___23524___DOT___2_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___23444___DOT___2_)))));
    vlSelf->DotControl__DOT___23719___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___23597___DOT___1_)) 
                                                        | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                           & (vlSelf->weight[1U] 
                                                              >> 5U)))));
    vlSelf->DotControl__DOT___23653___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___23597___DOT___1_)) 
                                                        | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                           & (vlSelf->weight[1U] 
                                                              >> 4U)))));
    vlSelf->DotControl__DOT___23599___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                     | ((~ 
                                                         ((vlSelf->weight[1U] 
                                                           >> 3U) 
                                                          & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___23598___DOT___1_)))));
    vlSelf->DotControl__DOT___19509___DOT___2_ = ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___19479___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___19505___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___10521_));
    vlSelf->DotControl__DOT___26131___DOT___2_ = ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___26126___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___26121___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___04053_));
    vlSelf->DotControl__DOT___21286___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16616___DOT___2_)) 
                                                     | ((~ 
                                                         ((vlSelf->weight[2U] 
                                                           >> 0xfU) 
                                                          & (IData)(vlSelf->DotControl__DOT___08209_))) 
                                                        & (~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___08209_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___20815___DOT___1_))))));
    vlSelf->DotControl__DOT___20968___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___20815___DOT___1_));
    vlSelf->DotControl__DOT___20885___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___20784___DOT___3_) 
                                                  & (IData)(vlSelf->DotControl__DOT___20790___DOT___1_));
    vlSelf->DotControl__DOT___20782___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___20883___DOT___3_) 
                                                  & (IData)(vlSelf->DotControl__DOT___20784___DOT___3_));
    vlSelf->DotControl__DOT___20784___DOT___2_ = ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___20764___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___20784___DOT___3_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___11789_));
    vlSelf->DotControl__DOT___16771___DOT___1_ = (1U 
                                                  & ((~ 
                                                      (((~ 
                                                         (((~ (IData)(vlSelf->DotControl__DOT___16648___DOT___1_)) 
                                                           & (IData)(vlSelf->DotControl__DOT___16646___DOT___3_)) 
                                                          & (IData)(vlSelf->DotControl__DOT___07724_))) 
                                                        & ((~ (IData)(vlSelf->DotControl__DOT___16656___DOT___2_)) 
                                                           | (~ (IData)(vlSelf->DotControl__DOT___16825___DOT___1_)))) 
                                                       & ((~ 
                                                           (((~ (IData)(vlSelf->DotControl__DOT___16639___DOT___1_)) 
                                                             & (IData)(vlSelf->DotControl__DOT___16637___DOT___1_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___07715_))) 
                                                          | (~ 
                                                             ((~ (IData)(vlSelf->DotControl__DOT___16647___DOT___2_)) 
                                                              | ((~ (IData)(vlSelf->DotControl__DOT___07724_)) 
                                                                 | (IData)(vlSelf->DotControl__DOT___16768___DOT___1_))))))) 
                                                     | (IData)(vlSelf->DotControl__DOT___05719_)));
    vlSelf->DotControl__DOT___17047___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16616___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->DotControl__DOT___05719_) 
                                                          & ((~ (IData)(vlSelf->DotControl__DOT___16825___DOT___2_)) 
                                                             | (~ 
                                                                ((~ 
                                                                  (vlSelf->weight[3U] 
                                                                   >> 0x16U)) 
                                                                 | (~ (IData)(vlSelf->DotControl__DOT___07694_))))))) 
                                                        & (~ 
                                                           ((~ 
                                                             ((~ (IData)(vlSelf->DotControl__DOT___07724_)) 
                                                              | ((~ (IData)(vlSelf->DotControl__DOT___16647___DOT___2_)) 
                                                                 | (IData)(vlSelf->DotControl__DOT___05719_)))) 
                                                            & ((~ 
                                                                (((~ (IData)(vlSelf->DotControl__DOT___16625___DOT___2_)) 
                                                                  | (~ (IData)(vlSelf->DotControl__DOT___07702_))) 
                                                                 & (IData)(vlSelf->DotControl__DOT___16646___DOT___3_))) 
                                                               | (~ (IData)(vlSelf->DotControl__DOT___16825___DOT___1_))))))));
    vlSelf->DotControl__DOT___16646___DOT___2_ = ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___16626___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___16646___DOT___3_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___07702_));
    vlSelf->DotControl__DOT___27180___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___04399_) 
                                                  | (IData)(vlSelf->DotControl__DOT___04467_));
    vlSelf->DotControl__DOT___26961___DOT___2_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___26248___DOT___2_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___26328___DOT___2_))) 
                                                     | (IData)(vlSelf->DotControl__DOT___04467_)));
    vlSelf->DotControl__DOT___27073___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___26392___DOT___2_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___04467_)));
    vlSelf->DotControl__DOT___26850___DOT___3_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___26201___DOT___2_)) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___26101___DOT___2_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___26181___DOT___2_)))) 
                                                     | (IData)(vlSelf->DotControl__DOT___04467_)));
    vlSelf->DotControl__DOT___26963___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___04467_) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___26328___DOT___2_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___26248___DOT___2_)))));
    vlSelf->DotControl__DOT___26750___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___26201___DOT___2_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___04467_)));
    vlSelf->DotControl__DOT___26653___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___04467_) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___26181___DOT___2_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___26101___DOT___2_)))));
    vlSelf->DotControl__DOT___26257___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                     | ((~ 
                                                         ((vlSelf->weight[0U] 
                                                           >> 3U) 
                                                          & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___26256___DOT___1_)))));
    vlSelf->DotControl__DOT___26314___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___26255___DOT___1_)) 
                                                        | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                           & (vlSelf->weight[0U] 
                                                              >> 4U)))));
    vlSelf->DotControl__DOT___26380___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___26255___DOT___1_)) 
                                                        | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                           & (vlSelf->weight[0U] 
                                                              >> 5U)))));
    vlSelf->DotControl__DOT___20822___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___20907___DOT___3_) 
                                                  & (IData)(vlSelf->DotControl__DOT___20824___DOT___3_));
    vlSelf->DotControl__DOT___20909___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___20824___DOT___3_) 
                                                  & (IData)(vlSelf->DotControl__DOT___20830___DOT___1_));
    vlSelf->DotControl__DOT___20824___DOT___2_ = ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___20804___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___20824___DOT___3_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___11829_));
    vlSelf->DotControl__DOT___18048___DOT___2_ = ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___18029___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___18048___DOT___3_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___09088_));
    vlSelf->DotControl__DOT___18170___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___18048___DOT___3_) 
                                                  & (IData)(vlSelf->DotControl__DOT___18054___DOT___1_));
    vlSelf->DotControl__DOT___17094___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16616___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->DotControl__DOT___05719_) 
                                                          & ((~ (IData)(vlSelf->DotControl__DOT___16856___DOT___2_)) 
                                                             | (~ 
                                                                ((~ 
                                                                  (vlSelf->weight[3U] 
                                                                   >> 0x1eU)) 
                                                                 | (~ (IData)(vlSelf->DotControl__DOT___07694_))))))) 
                                                        & (~ 
                                                           ((~ 
                                                             ((~ (IData)(vlSelf->DotControl__DOT___07768_)) 
                                                              | ((~ (IData)(vlSelf->DotControl__DOT___16691___DOT___2_)) 
                                                                 | (IData)(vlSelf->DotControl__DOT___05719_)))) 
                                                            & ((~ 
                                                                (((~ (IData)(vlSelf->DotControl__DOT___16669___DOT___2_)) 
                                                                  | (~ (IData)(vlSelf->DotControl__DOT___07746_))) 
                                                                 & (IData)(vlSelf->DotControl__DOT___16690___DOT___3_))) 
                                                               | (~ (IData)(vlSelf->DotControl__DOT___16856___DOT___1_))))))));
    vlSelf->DotControl__DOT___16796___DOT___1_ = (1U 
                                                  & ((~ 
                                                      (((~ 
                                                         (((~ (IData)(vlSelf->DotControl__DOT___16692___DOT___1_)) 
                                                           & (IData)(vlSelf->DotControl__DOT___16690___DOT___3_)) 
                                                          & (IData)(vlSelf->DotControl__DOT___07768_))) 
                                                        & ((~ (IData)(vlSelf->DotControl__DOT___16700___DOT___2_)) 
                                                           | (~ (IData)(vlSelf->DotControl__DOT___16856___DOT___1_)))) 
                                                       & ((~ 
                                                           (((~ (IData)(vlSelf->DotControl__DOT___16683___DOT___1_)) 
                                                             & (IData)(vlSelf->DotControl__DOT___16681___DOT___1_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___07759_))) 
                                                          | (~ 
                                                             ((~ (IData)(vlSelf->DotControl__DOT___16691___DOT___2_)) 
                                                              | ((~ (IData)(vlSelf->DotControl__DOT___07768_)) 
                                                                 | (IData)(vlSelf->DotControl__DOT___16793___DOT___1_))))))) 
                                                     | (IData)(vlSelf->DotControl__DOT___05719_)));
    vlSelf->DotControl__DOT___16690___DOT___2_ = ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___16670___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___16690___DOT___3_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___07746_));
    vlSelf->DotControl__DOT___24947___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___24815___DOT___1_));
    vlSelf->DotControl__DOT___25164___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24832___DOT___1_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->DotControl__DOT___24948___DOT___1_) 
                                                          | (IData)(vlSelf->DotControl__DOT___24822___DOT___1_))) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___24815___DOT___1_)))));
    vlSelf->DotControl__DOT___25363___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((vlSelf->weight[0U] 
                                                        >> 0x1fU) 
                                                       & (IData)(vlSelf->DotControl__DOT___08209_))) 
                                                     & (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___08209_)) 
                                                         & (IData)(vlSelf->DotControl__DOT___24815___DOT___1_)))));
    vlSelf->DotControl__DOT___18505___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16616___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->DotControl__DOT___05719_) 
                                                          & ((~ (IData)(vlSelf->DotControl__DOT___18259___DOT___2_)) 
                                                             | (~ 
                                                                ((~ 
                                                                  (vlSelf->weight[3U] 
                                                                   >> 0xeU)) 
                                                                 | (~ (IData)(vlSelf->DotControl__DOT___07694_))))))) 
                                                        & (~ 
                                                           ((~ 
                                                             ((~ (IData)(vlSelf->DotControl__DOT___09154_)) 
                                                              | ((~ (IData)(vlSelf->DotControl__DOT___18094___DOT___2_)) 
                                                                 | (IData)(vlSelf->DotControl__DOT___05719_)))) 
                                                            & ((~ 
                                                                ((IData)(vlSelf->DotControl__DOT___18194___DOT___3_) 
                                                                 & (IData)(vlSelf->DotControl__DOT___18093___DOT___3_))) 
                                                               | (~ (IData)(vlSelf->DotControl__DOT___18193___DOT___1_))))))));
    vlSelf->DotControl__DOT___18093___DOT___2_ = ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___18073___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___18093___DOT___3_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___09132_));
    vlSelf->DotControl__DOT___22177___DOT___2_ = ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___22172___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___22167___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___13180_));
    vlSelf->DotControl__DOT___22142___DOT___2_ = ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___22137___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___22131___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___13145_));
    vlSelf->DotControl__DOT___19799___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16616___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->DotControl__DOT___05719_) 
                                                          & ((~ (IData)(vlSelf->DotControl__DOT___19597___DOT___2_)) 
                                                             | (~ 
                                                                ((~ 
                                                                  (vlSelf->weight[2U] 
                                                                   >> 0x16U)) 
                                                                 | (~ (IData)(vlSelf->DotControl__DOT___07694_))))))) 
                                                        & (~ 
                                                           ((~ 
                                                             ((~ (IData)(vlSelf->DotControl__DOT___10506_)) 
                                                              | ((~ (IData)(vlSelf->DotControl__DOT___19463___DOT___2_)) 
                                                                 | (IData)(vlSelf->DotControl__DOT___05719_)))) 
                                                            & ((~ 
                                                                ((IData)(vlSelf->DotControl__DOT___19602___DOT___3_) 
                                                                 & (IData)(vlSelf->DotControl__DOT___19458___DOT___1_))) 
                                                               | (~ (IData)(vlSelf->DotControl__DOT___19597___DOT___1_))))))));
    vlSelf->DotControl__DOT___19468___DOT___2_ = ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___19464___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___19458___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___10506_));
    vlSelf->DotControl__DOT___19798___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___19598___DOT___1_)) 
                                                          & (~ 
                                                             ((vlSelf->weight[2U] 
                                                               >> 0x16U) 
                                                              & (IData)(vlSelf->DotControl__DOT___07694_)))))) 
                                                     | (~ 
                                                        (((~ (IData)(vlSelf->DotControl__DOT___19469___DOT___0_)) 
                                                          | ((~ 
                                                              ((IData)(vlSelf->DotControl__DOT___19554___DOT___1_) 
                                                               | (IData)(vlSelf->DotControl__DOT___19461___DOT___1_))) 
                                                             & (~ (IData)(vlSelf->DotControl__DOT___19452___DOT___1_)))) 
                                                         | (IData)(vlSelf->DotControl__DOT___05719_)))));
    vlSelf->DotControl__DOT___24793___DOT___2_ = ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___24788___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___24783___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___02732_));
    vlSelf->DotControl__DOT___19842___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16616___DOT___2_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->DotControl__DOT___05719_) 
                                                          & ((~ (IData)(vlSelf->DotControl__DOT___19624___DOT___2_)) 
                                                             | (~ 
                                                                ((~ 
                                                                  (vlSelf->weight[2U] 
                                                                   >> 0x1eU)) 
                                                                 | (~ (IData)(vlSelf->DotControl__DOT___07694_))))))) 
                                                        & (~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___19505___DOT___1_)) 
                                                            & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                               & ((~ 
                                                                   ((IData)(vlSelf->DotControl__DOT___19573___DOT___3_) 
                                                                    & (IData)(vlSelf->DotControl__DOT___19499___DOT___3_))) 
                                                                  | (~ (IData)(vlSelf->DotControl__DOT___19572___DOT___1_)))))))));
    vlSelf->DotControl__DOT___19499___DOT___2_ = ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___19479___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___19499___DOT___3_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___10521_));
    vlSelf->DotControl__DOT___18455___DOT___3_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___18168___DOT___3_) 
                                                       & (IData)(vlSelf->DotControl__DOT___18048___DOT___3_))) 
                                                     | (IData)(vlSelf->DotControl__DOT___09095_)));
    vlSelf->DotControl__DOT___09602_ = (((~ (IData)(vlSelf->DotControl__DOT___08209_)) 
                                         & (IData)(vlSelf->DotControl__DOT___09095_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___08209_) 
                                           & (vlSelf->weight[3U] 
                                              >> 7U)));
    vlSelf->DotControl__DOT___18228___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___09095_));
    vlSelf->DotControl__DOT___25849___DOT___1_ = ((IData)(vlSelf->DotControl__DOT___03081_) 
                                                  | (IData)(vlSelf->DotControl__DOT___03149_));
    vlSelf->DotControl__DOT___25626___DOT___2_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___24914___DOT___2_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___24993___DOT___2_))) 
                                                     | (IData)(vlSelf->DotControl__DOT___03149_)));
    vlSelf->DotControl__DOT___25742___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25057___DOT___2_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___03149_)));
    vlSelf->DotControl__DOT___25515___DOT___3_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___24867___DOT___2_)) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___24763___DOT___2_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___24847___DOT___2_)))) 
                                                     | (IData)(vlSelf->DotControl__DOT___03149_)));
    vlSelf->DotControl__DOT___25628___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___03149_) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___24993___DOT___2_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___24914___DOT___2_)))));
    vlSelf->DotControl__DOT___25415___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24867___DOT___2_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___03149_)));
    vlSelf->DotControl__DOT___25318___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___03149_) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___24847___DOT___2_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___24763___DOT___2_)))));
    vlSelf->DotControl__DOT___24923___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                     | ((~ 
                                                         ((vlSelf->weight[0U] 
                                                           >> 0x13U) 
                                                          & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___24922___DOT___1_)))));
    vlSelf->DotControl__DOT___24979___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___24921___DOT___1_)) 
                                                        | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                           & (vlSelf->weight[0U] 
                                                              >> 0x14U)))));
    vlSelf->DotControl__DOT___25045___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___24921___DOT___1_)) 
                                                        | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                           & (vlSelf->weight[0U] 
                                                              >> 0x15U)))));
    vlSelf->DotControl__DOT___14397___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14393___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___14397___DOT___1_)));
    vlSelf->DotControl__DOT___19334___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___09683_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___18529___DOT___2_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___18606___DOT___2_)))));
    vlSelf->DotControl__DOT___19184___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18530___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___18606___DOT___2_))));
    vlSelf->DotControl__DOT___19121___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18424___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___18606___DOT___2_))));
    vlSelf->DotControl__DOT___18913___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18255___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___18606___DOT___2_))));
    vlSelf->DotControl__DOT___19018___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18606___DOT___2_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___18255___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___18348___DOT___1_)))));
    vlSelf->DotControl__DOT___18608___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18113___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___18606___DOT___2_))));
    vlSelf->DotControl__DOT___18809___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18192___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___18606___DOT___2_))));
    vlSelf->DotControl__DOT___18710___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18606___DOT___2_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___18113___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___18146___DOT___1_)))));
    vlSelf->DotControl__DOT___17922___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17227___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___17118___DOT___2_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___17200___DOT___2_)))));
    vlSelf->DotControl__DOT___17824___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17119___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___17200___DOT___2_))));
    vlSelf->DotControl__DOT___17711___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17014___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___17200___DOT___2_))));
    vlSelf->DotControl__DOT___17501___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16851___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___17200___DOT___2_))));
    vlSelf->DotControl__DOT___17605___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17200___DOT___2_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___16851___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___16942___DOT___1_)))));
    vlSelf->DotControl__DOT___17398___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16789___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___17200___DOT___2_))));
    vlSelf->DotControl__DOT___17202___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16712___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___17200___DOT___2_))));
    vlSelf->DotControl__DOT___17301___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17200___DOT___2_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___16712___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___16747___DOT___1_)))));
    vlSelf->DotControl__DOT___17656___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16979___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___17148___DOT___2_))));
    vlSelf->DotControl__DOT___17454___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16820___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___17148___DOT___2_))));
    vlSelf->DotControl__DOT___17556___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17148___DOT___2_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___16820___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___16908___DOT___1_)))));
    vlSelf->DotControl__DOT___17354___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16764___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___17148___DOT___2_))));
    vlSelf->DotControl__DOT___17150___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16668___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___17148___DOT___2_))));
    vlSelf->DotControl__DOT___17256___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17148___DOT___2_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___16668___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___16730___DOT___1_)))));
    vlSelf->DotControl__DOT___20394___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19734___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___19889___DOT___2_))));
    vlSelf->DotControl__DOT___20191___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19593___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___19889___DOT___2_))));
    vlSelf->DotControl__DOT___20292___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19889___DOT___2_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___19593___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___19670___DOT___1_)))));
    vlSelf->DotControl__DOT___19891___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19477___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___19889___DOT___2_))));
    vlSelf->DotControl__DOT___20094___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19550___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___19889___DOT___2_))));
    vlSelf->DotControl__DOT___19995___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19889___DOT___2_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___19477___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___19526___DOT___1_)))));
    vlSelf->DotControl__DOT___11588_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___19861___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___19938___DOT___2_))));
    vlSelf->DotControl__DOT___20451___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19765___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___19938___DOT___2_))));
    vlSelf->DotControl__DOT___11370_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___19938___DOT___2_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___19701___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___19619___DOT___1_)))));
    vlSelf->DotControl__DOT___20339___DOT___2_ = ((~ (IData)(vlSelf->DotControl__DOT___19938___DOT___2_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___20339___DOT___1_));
    vlSelf->DotControl__DOT___20240___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19619___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___19938___DOT___2_))));
    vlSelf->DotControl__DOT___20042___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19938___DOT___2_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___19515___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___19538___DOT___1_)))));
    vlSelf->DotControl__DOT___20138___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19570___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___19938___DOT___2_))));
    vlSelf->DotControl__DOT___19939___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19515___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___19938___DOT___2_))));
    vlSelf->DotControl__DOT___17496___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17201___DOT___1_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___16788___DOT___2_)) 
                                                        | ((~ (IData)(vlSelf->DotControl__DOT___16711___DOT___2_)) 
                                                           | (~ (IData)(vlSelf->DotControl__DOT___16746___DOT___2_))))));
    vlSelf->DotControl__DOT___18908___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18607___DOT___1_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___18191___DOT___2_)) 
                                                        | ((~ (IData)(vlSelf->DotControl__DOT___18112___DOT___2_)) 
                                                           | (~ (IData)(vlSelf->DotControl__DOT___18145___DOT___2_))))));
    vlSelf->DotControl__DOT___18711___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18607___DOT___1_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___18145___DOT___2_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___18112___DOT___2_)))));
    vlSelf->DotControl__DOT___17775___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17071___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___17149___DOT___1_))));
    vlSelf->DotControl__DOT___17449___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17149___DOT___1_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___16763___DOT___2_)) 
                                                        | ((~ (IData)(vlSelf->DotControl__DOT___16667___DOT___2_)) 
                                                           | (~ (IData)(vlSelf->DotControl__DOT___16729___DOT___2_))))));
    vlSelf->DotControl__DOT___21801___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21287___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___12134_)));
    vlSelf->DotControl__DOT___21687___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21287___DOT___1_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___21041___DOT___2_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___20962___DOT___2_)))));
    vlSelf->DotControl__DOT___21288___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___20841___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___21287___DOT___1_))));
    vlSelf->DotControl__DOT___21478___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___20901___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___21287___DOT___1_))));
    vlSelf->DotControl__DOT___21385___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21287___DOT___1_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___20864___DOT___2_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___20841___DOT___2_)))));
    vlSelf->DotControl__DOT___20510___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19819___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___19890___DOT___1_))));
    vlSelf->DotControl__DOT___20187___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19890___DOT___1_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___19549___DOT___2_)) 
                                                        | ((~ (IData)(vlSelf->DotControl__DOT___19476___DOT___2_)) 
                                                           | (~ (IData)(vlSelf->DotControl__DOT___19525___DOT___2_))))));
    vlSelf->DotControl__DOT___21859___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21169___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___21239___DOT___1_))));
    vlSelf->DotControl__DOT___21743___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21078___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___21239___DOT___1_))));
    vlSelf->DotControl__DOT___21639___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21239___DOT___1_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___21014___DOT___2_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___20932___DOT___2_)))));
    vlSelf->DotControl__DOT___21240___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___20801___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___21239___DOT___1_))));
    vlSelf->DotControl__DOT___21433___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___20876___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___21239___DOT___1_))));
    vlSelf->DotControl__DOT___21340___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21239___DOT___1_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___20853___DOT___2_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___20801___DOT___2_)))));
    vlSelf->DotControl__DOT___20889___DOT___2_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___20791___DOT___3_)) 
                                                     | (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___20763___DOT___2_)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___11789_)) 
                                                            | (IData)(vlSelf->DotControl__DOT___20794___DOT___1_))))));
    vlSelf->DotControl__DOT___01489_ = (1U & (((~ (
                                                   ((~ (IData)(vlSelf->DotControl__DOT___23680___DOT___0_)) 
                                                    | ((~ (IData)(vlSelf->DotControl__DOT___23569___DOT___0_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___23501___DOT___3_)))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___23494___DOT___2_)) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___23511___DOT___2_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___01456_)))))) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___05719_))) 
                                              | ((IData)(vlSelf->DotControl__DOT___05719_) 
                                                 & (((~ (IData)(vlSelf->DotControl__DOT___23499___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___07694_))) 
                                                    | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                       & (vlSelf->weight[1U] 
                                                          >> 9U))))));
    vlSelf->DotControl__DOT___04096_ = (1U & (((~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___26226___DOT___0_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___26158___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___26168___DOT___2_))))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___26226___DOT___0_)) 
                                                      | (((~ (IData)(vlSelf->DotControl__DOT___26158___DOT___3_)) 
                                                          & (~ (IData)(vlSelf->DotControl__DOT___26167___DOT___0_))) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___26156___DOT___1_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___26167___DOT___0_)))))) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___05719_))) 
                                              | ((IData)(vlSelf->DotControl__DOT___05719_) 
                                                 & (((~ (IData)(vlSelf->DotControl__DOT___26144___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___07694_))) 
                                                    | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                       & (vlSelf->weight[0U] 
                                                          >> 8U))))));
    vlSelf->DotControl__DOT___04112_ = (1U & (((~ (
                                                   ((~ (IData)(vlSelf->DotControl__DOT___26167___DOT___0_)) 
                                                    | ((~ (IData)(vlSelf->DotControl__DOT___26226___DOT___0_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___26158___DOT___3_)))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___26151___DOT___2_)) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___26168___DOT___2_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___04079_)))))) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___05719_))) 
                                              | ((IData)(vlSelf->DotControl__DOT___05719_) 
                                                 & (((~ (IData)(vlSelf->DotControl__DOT___26156___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___07694_))) 
                                                    | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                       & (vlSelf->weight[0U] 
                                                          >> 9U))))));
    vlSelf->DotControl__DOT___23683___DOT___3_ = (1U 
                                                  & (((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___23569___DOT___0_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___23487___DOT___1_))) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___23569___DOT___0_)) 
                                                         & (((~ (IData)(vlSelf->DotControl__DOT___23624___DOT___3_)) 
                                                             & (~ (IData)(vlSelf->DotControl__DOT___23680___DOT___0_))) 
                                                            | ((~ 
                                                                (((~ (IData)(vlSelf->DotControl__DOT___23484___DOT___1_)) 
                                                                  & (IData)(vlSelf->DotControl__DOT___23499___DOT___1_)) 
                                                                 & (IData)(vlSelf->DotControl__DOT___01445_))) 
                                                               & (IData)(vlSelf->DotControl__DOT___23680___DOT___0_))))) 
                                                     | (IData)(vlSelf->DotControl__DOT___05719_)));
    vlSelf->DotControl__DOT___23753___DOT___3_ = (1U 
                                                  & ((((~ 
                                                        (((~ (IData)(vlSelf->DotControl__DOT___23511___DOT___2_)) 
                                                          | (IData)(vlSelf->DotControl__DOT___23499___DOT___1_)) 
                                                         & ((~ (IData)(vlSelf->DotControl__DOT___23680___DOT___0_)) 
                                                            | ((~ (IData)(vlSelf->DotControl__DOT___23624___DOT___3_)) 
                                                               | (~ (IData)(vlSelf->DotControl__DOT___23501___DOT___3_)))))) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___23569___DOT___0_))) 
                                                      | (IData)(vlSelf->DotControl__DOT___01526_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___05719_)));
    vlSelf->DotControl__DOT___26345___DOT___3_ = (1U 
                                                  & (((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___26226___DOT___0_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___26144___DOT___1_))) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___26226___DOT___0_)) 
                                                         & (((~ (IData)(vlSelf->DotControl__DOT___26283___DOT___3_)) 
                                                             & (~ (IData)(vlSelf->DotControl__DOT___26167___DOT___0_))) 
                                                            | ((~ 
                                                                (((~ (IData)(vlSelf->DotControl__DOT___26141___DOT___1_)) 
                                                                  & (IData)(vlSelf->DotControl__DOT___26156___DOT___1_)) 
                                                                 & (IData)(vlSelf->DotControl__DOT___04068_))) 
                                                               & (IData)(vlSelf->DotControl__DOT___26167___DOT___0_))))) 
                                                     | (IData)(vlSelf->DotControl__DOT___05719_)));
    vlSelf->DotControl__DOT___26415___DOT___3_ = (1U 
                                                  & ((((~ 
                                                        (((~ (IData)(vlSelf->DotControl__DOT___26168___DOT___2_)) 
                                                          | (IData)(vlSelf->DotControl__DOT___26156___DOT___1_)) 
                                                         & ((~ (IData)(vlSelf->DotControl__DOT___26167___DOT___0_)) 
                                                            | ((~ (IData)(vlSelf->DotControl__DOT___26283___DOT___3_)) 
                                                               | (~ (IData)(vlSelf->DotControl__DOT___26158___DOT___3_)))))) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___26226___DOT___0_))) 
                                                      | (IData)(vlSelf->DotControl__DOT___04149_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___05719_)));
    vlSelf->DotControl__DOT___24896___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___05719_) 
                                                     | ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___24832___DOT___1_)) 
                                                          & ((~ (IData)(vlSelf->DotControl__DOT___24892___DOT___3_)) 
                                                             | (~ 
                                                                ((~ (IData)(vlSelf->DotControl__DOT___02755_)) 
                                                                 | ((~ (IData)(vlSelf->DotControl__DOT___24810___DOT___2_)) 
                                                                    | (IData)(vlSelf->DotControl__DOT___24807___DOT___1_))))))) 
                                                        & (~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___24831___DOT___3_)) 
                                                            | ((~ (IData)(vlSelf->DotControl__DOT___24892___DOT___3_)) 
                                                               & (~ (IData)(vlSelf->DotControl__DOT___24807___DOT___1_))))))));
    vlSelf->DotControl__DOT___24837___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___24832___DOT___3_)) 
                                                         & ((~ (IData)(vlSelf->DotControl__DOT___24815___DOT___1_)) 
                                                            & (~ (IData)(vlSelf->DotControl__DOT___24820___DOT___1_))))) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                          & ((~ 
                                                              ((~ (IData)(vlSelf->DotControl__DOT___24822___DOT___3_)) 
                                                               | (~ (IData)(vlSelf->DotControl__DOT___24829___DOT___1_)))) 
                                                             | ((~ (IData)(vlSelf->DotControl__DOT___24815___DOT___1_)) 
                                                                | (~ (IData)(vlSelf->DotControl__DOT___24831___DOT___3_))))))) 
                                                     & ((~ 
                                                         ((~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___24948___DOT___1_)) 
                                                            | (IData)(vlSelf->DotControl__DOT___07694_))) 
                                                          | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                             & (vlSelf->weight[0U] 
                                                                >> 0x18U)))) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___05719_)))));
    vlSelf->DotControl__DOT___10515_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16616___DOT___2_)) 
                                              | (~ 
                                                 ((~ 
                                                   ((~ 
                                                     ((IData)(vlSelf->DotControl__DOT___05719_) 
                                                      & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                         | (vlSelf->weight[2U] 
                                                            >> 0x10U)))) 
                                                    | ((~ (IData)(vlSelf->DotControl__DOT___19554___DOT___1_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___07694_))))) 
                                                  | ((~ 
                                                      ((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___19452___DOT___1_)) 
                                                         & ((~ (IData)(vlSelf->DotControl__DOT___19461___DOT___1_)) 
                                                            | (~ (IData)(vlSelf->DotControl__DOT___19470___DOT___2_))))) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___19452___DOT___1_)) 
                                                          | (((~ (IData)(vlSelf->DotControl__DOT___19461___DOT___3_)) 
                                                              & (~ (IData)(vlSelf->DotControl__DOT___19469___DOT___0_))) 
                                                             | ((~ (IData)(vlSelf->DotControl__DOT___19458___DOT___1_)) 
                                                                & (IData)(vlSelf->DotControl__DOT___19469___DOT___0_)))))) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___05719_)))))));
    vlSelf->DotControl__DOT___19523___DOT___1_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                                     & (((~ 
                                                          (((~ (IData)(vlSelf->DotControl__DOT___19469___DOT___0_)) 
                                                            | ((~ (IData)(vlSelf->DotControl__DOT___19452___DOT___1_)) 
                                                               | (~ (IData)(vlSelf->DotControl__DOT___19461___DOT___3_)))) 
                                                           & ((~ (IData)(vlSelf->DotControl__DOT___19453___DOT___2_)) 
                                                              | ((~ (IData)(vlSelf->DotControl__DOT___19470___DOT___2_)) 
                                                                 | (~ (IData)(vlSelf->DotControl__DOT___10496_)))))) 
                                                         & (~ (IData)(vlSelf->DotControl__DOT___05719_))) 
                                                        | ((IData)(vlSelf->DotControl__DOT___05719_) 
                                                           & (((~ (IData)(vlSelf->DotControl__DOT___19458___DOT___1_)) 
                                                               & (~ (IData)(vlSelf->DotControl__DOT___07694_))) 
                                                              | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                                 & (vlSelf->weight[2U] 
                                                                    >> 0x11U)))))));
    vlSelf->DotControl__DOT___09194_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                              & (((~ 
                                                   (((~ (IData)(vlSelf->DotControl__DOT___18101___DOT___1_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___18084___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___18092___DOT___3_)))) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___18085___DOT___2_)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___18102___DOT___2_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___09145_)))))) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___05719_))) 
                                                 | ((~ 
                                                     ((~ 
                                                       ((vlSelf->weight[3U] 
                                                         >> 9U) 
                                                        & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                                      & ((~ (IData)(vlSelf->DotControl__DOT___18092___DOT___1_)) 
                                                         | (IData)(vlSelf->DotControl__DOT___07694_)))) 
                                                    & (IData)(vlSelf->DotControl__DOT___05719_)))));
    vlSelf->DotControl__DOT___18195___DOT___4_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___18099___DOT___3_)) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___18101___DOT___3_)) 
                                                         & (~ (IData)(vlSelf->DotControl__DOT___18084___DOT___1_)))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___18193___DOT___3_)) 
                                                        & (~ 
                                                           (((~ (IData)(vlSelf->DotControl__DOT___18095___DOT___1_)) 
                                                             & (IData)(vlSelf->DotControl__DOT___18194___DOT___3_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___09154_))))));
    vlSelf->DotControl__DOT___23795___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___23790___DOT___2_)) 
                                                       | (IData)(vlSelf->DotControl__DOT___05719_))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___23788___DOT___1_)) 
                                                        & ((~ (IData)(vlSelf->DotControl__DOT___23598___DOT___1_)) 
                                                           & (IData)(vlSelf->DotControl__DOT___05719_)))));
    vlSelf->DotControl__DOT___23794___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___23598___DOT___1_)) 
                                                          & (~ (IData)(vlSelf->DotControl__DOT___23788___DOT___1_))))) 
                                                     | (~ 
                                                        ((IData)(vlSelf->DotControl__DOT___23790___DOT___2_) 
                                                         | (IData)(vlSelf->DotControl__DOT___05719_)))));
    vlSelf->DotControl__DOT___23654___DOT___3_ = (1U 
                                                  & (((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___23547___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___23458___DOT___1_)))) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___23458___DOT___1_)) 
                                                         & (((~ (IData)(vlSelf->DotControl__DOT___23547___DOT___3_)) 
                                                             & (~ (IData)(vlSelf->DotControl__DOT___23475___DOT___2_))) 
                                                            | ((~ 
                                                                (((~ (IData)(vlSelf->DotControl__DOT___23448___DOT___1_)) 
                                                                  & (IData)(vlSelf->DotControl__DOT___23464___DOT___1_)) 
                                                                 & (IData)(vlSelf->DotControl__DOT___01408_))) 
                                                               & (IData)(vlSelf->DotControl__DOT___23475___DOT___2_))))) 
                                                     | (IData)(vlSelf->DotControl__DOT___05719_)));
    vlSelf->DotControl__DOT___23602___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___05719_) 
                                                     | ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___23465___DOT___2_)) 
                                                          & ((~ (IData)(vlSelf->DotControl__DOT___23475___DOT___3_)) 
                                                             | (~ 
                                                                ((~ (IData)(vlSelf->DotControl__DOT___23468___DOT___2_)) 
                                                                 | ((~ (IData)(vlSelf->DotControl__DOT___01430_)) 
                                                                    | (IData)(vlSelf->DotControl__DOT___23549___DOT___1_))))))) 
                                                        & (~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___23547___DOT___3_)) 
                                                            | ((~ (IData)(vlSelf->DotControl__DOT___23475___DOT___3_)) 
                                                               & (~ (IData)(vlSelf->DotControl__DOT___23549___DOT___1_))))))));
    vlSelf->DotControl__DOT___07794_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                              & (((~ 
                                                   (((~ (IData)(vlSelf->DotControl__DOT___16655___DOT___1_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___16637___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___16645___DOT___3_)))) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___16638___DOT___2_)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___16656___DOT___2_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___07715_)))))) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___05719_))) 
                                                 | ((~ 
                                                     ((~ 
                                                       ((vlSelf->weight[3U] 
                                                         >> 0x11U) 
                                                        & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                                      & ((~ (IData)(vlSelf->DotControl__DOT___16645___DOT___1_)) 
                                                         | (IData)(vlSelf->DotControl__DOT___07694_)))) 
                                                    & (IData)(vlSelf->DotControl__DOT___05719_)))));
    vlSelf->DotControl__DOT___07811_ = (1U & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                              & (((~ 
                                                   (((~ (IData)(vlSelf->DotControl__DOT___16699___DOT___1_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___16681___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___16689___DOT___3_)))) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___16682___DOT___2_)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___16700___DOT___2_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___07759_)))))) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___05719_))) 
                                                 | ((~ 
                                                     ((~ 
                                                       ((vlSelf->weight[3U] 
                                                         >> 0x19U) 
                                                        & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                                      & ((~ (IData)(vlSelf->DotControl__DOT___16689___DOT___1_)) 
                                                         | (IData)(vlSelf->DotControl__DOT___07694_)))) 
                                                    & (IData)(vlSelf->DotControl__DOT___05719_)))));
    vlSelf->DotControl__DOT___19577___DOT___3_ = (1U 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___16616___DOT___2_)) 
                                                     | ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                          | ((~ 
                                                              ((~ (IData)(vlSelf->DotControl__DOT___10543_)) 
                                                               | ((~ (IData)(vlSelf->DotControl__DOT___19500___DOT___2_)) 
                                                                  | (IData)(vlSelf->DotControl__DOT___07694_)))) 
                                                             | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                                & (vlSelf->weight[2U] 
                                                                   >> 0x1aU))))) 
                                                        | ((~ 
                                                            (((~ (IData)(vlSelf->DotControl__DOT___19506___DOT___3_)) 
                                                              | ((~ (IData)(vlSelf->DotControl__DOT___19508___DOT___3_)) 
                                                                 & (~ (IData)(vlSelf->DotControl__DOT___19490___DOT___1_)))) 
                                                             | ((~ (IData)(vlSelf->DotControl__DOT___19572___DOT___3_)) 
                                                                & (~ 
                                                                   (((~ (IData)(vlSelf->DotControl__DOT___19501___DOT___1_)) 
                                                                     & (IData)(vlSelf->DotControl__DOT___19573___DOT___3_)) 
                                                                    & (IData)(vlSelf->DotControl__DOT___10543_)))))) 
                                                           & (~ (IData)(vlSelf->DotControl__DOT___05719_))))));
    vlSelf->DotControl__DOT___26458___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___26453___DOT___2_)) 
                                                       | (IData)(vlSelf->DotControl__DOT___05719_))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___26451___DOT___1_)) 
                                                        & ((~ (IData)(vlSelf->DotControl__DOT___26256___DOT___1_)) 
                                                           & (IData)(vlSelf->DotControl__DOT___05719_)))));
    vlSelf->DotControl__DOT___26457___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___26256___DOT___1_)) 
                                                          & (~ (IData)(vlSelf->DotControl__DOT___26451___DOT___1_))))) 
                                                     | (~ 
                                                        ((IData)(vlSelf->DotControl__DOT___26453___DOT___2_) 
                                                         | (IData)(vlSelf->DotControl__DOT___05719_)))));
    vlSelf->DotControl__DOT___26260___DOT___2_ = (1U 
                                                  & ((IData)(vlSelf->DotControl__DOT___05719_) 
                                                     | ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___26122___DOT___2_)) 
                                                          & ((~ (IData)(vlSelf->DotControl__DOT___26132___DOT___3_)) 
                                                             | (~ 
                                                                ((~ (IData)(vlSelf->DotControl__DOT___26125___DOT___2_)) 
                                                                 | ((~ (IData)(vlSelf->DotControl__DOT___04053_)) 
                                                                    | (IData)(vlSelf->DotControl__DOT___26206___DOT___1_))))))) 
                                                        & (~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___26204___DOT___3_)) 
                                                            | ((~ (IData)(vlSelf->DotControl__DOT___26132___DOT___3_)) 
                                                               & (~ (IData)(vlSelf->DotControl__DOT___26206___DOT___1_))))))));
    vlSelf->DotControl__DOT___26315___DOT___3_ = (1U 
                                                  & (((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___26204___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___26115___DOT___1_)))) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___26115___DOT___1_)) 
                                                         & (((~ (IData)(vlSelf->DotControl__DOT___26204___DOT___3_)) 
                                                             & (~ (IData)(vlSelf->DotControl__DOT___26132___DOT___2_))) 
                                                            | ((~ 
                                                                (((~ (IData)(vlSelf->DotControl__DOT___26105___DOT___1_)) 
                                                                  & (IData)(vlSelf->DotControl__DOT___26121___DOT___1_)) 
                                                                 & (IData)(vlSelf->DotControl__DOT___04031_))) 
                                                               & (IData)(vlSelf->DotControl__DOT___26132___DOT___2_))))) 
                                                     | (IData)(vlSelf->DotControl__DOT___05719_)));
    vlSelf->DotControl__DOT___18506___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___18504___DOT___1_));
    vlSelf->DotControl__DOT___18408___DOT___3_ = (1U 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___18193___DOT___3_)) 
                                                      | ((~ 
                                                          (((~ (IData)(vlSelf->DotControl__DOT___18102___DOT___2_)) 
                                                            | (IData)(vlSelf->DotControl__DOT___18093___DOT___3_)) 
                                                           & ((~ (IData)(vlSelf->DotControl__DOT___18101___DOT___1_)) 
                                                              | ((~ (IData)(vlSelf->DotControl__DOT___18263___DOT___3_)) 
                                                                 | (~ (IData)(vlSelf->DotControl__DOT___18092___DOT___3_)))))) 
                                                         & (~ (IData)(vlSelf->DotControl__DOT___18084___DOT___1_)))) 
                                                     | (IData)(vlSelf->DotControl__DOT___05719_)));
    vlSelf->DotControl__DOT___18265___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___05719_) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___18259___DOT___2_)) 
                                                          | ((vlSelf->weight[3U] 
                                                              >> 0xbU) 
                                                             & (IData)(vlSelf->DotControl__DOT___07694_))))) 
                                                     & ((~ 
                                                         (((~ (IData)(vlSelf->DotControl__DOT___18263___DOT___3_)) 
                                                           | ((~ (IData)(vlSelf->DotControl__DOT___18193___DOT___1_)) 
                                                              & (~ (IData)(vlSelf->DotControl__DOT___18099___DOT___3_)))) 
                                                          | ((~ 
                                                              (((~ (IData)(vlSelf->DotControl__DOT___18086___DOT___1_)) 
                                                                & (IData)(vlSelf->DotControl__DOT___18193___DOT___1_)) 
                                                               & (IData)(vlSelf->DotControl__DOT___09145_))) 
                                                             & (~ (IData)(vlSelf->DotControl__DOT___18101___DOT___3_))))) 
                                                        | (IData)(vlSelf->DotControl__DOT___05719_))));
    vlSelf->DotControl__DOT___24952___DOT___2_ = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___24946___DOT___2_)) 
                                                          | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                             & (vlSelf->weight[0U] 
                                                                >> 0x1bU))))) 
                                                     | ((~ 
                                                         (((~ (IData)(vlSelf->DotControl__DOT___24948___DOT___3_)) 
                                                           | ((~ (IData)(vlSelf->DotControl__DOT___24831___DOT___3_)) 
                                                              & (~ (IData)(vlSelf->DotControl__DOT___24892___DOT___1_)))) 
                                                          | ((~ 
                                                              (((~ (IData)(vlSelf->DotControl__DOT___24817___DOT___1_)) 
                                                                & (IData)(vlSelf->DotControl__DOT___24892___DOT___1_)) 
                                                               & (IData)(vlSelf->DotControl__DOT___02761_))) 
                                                             & (~ (IData)(vlSelf->DotControl__DOT___24832___DOT___3_))))) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___05719_)))));
    vlSelf->DotControl__DOT___25010___DOT___3_ = (1U 
                                                  & (((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___24948___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___24815___DOT___1_)))) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___24815___DOT___1_)) 
                                                         & (((~ (IData)(vlSelf->DotControl__DOT___24948___DOT___3_)) 
                                                             & (~ (IData)(vlSelf->DotControl__DOT___24832___DOT___1_))) 
                                                            | ((~ 
                                                                (((~ (IData)(vlSelf->DotControl__DOT___24803___DOT___1_)) 
                                                                  & (IData)(vlSelf->DotControl__DOT___24820___DOT___1_)) 
                                                                 & (IData)(vlSelf->DotControl__DOT___02747_))) 
                                                               & (IData)(vlSelf->DotControl__DOT___24832___DOT___1_))))) 
                                                     | (IData)(vlSelf->DotControl__DOT___05719_)));
    vlSelf->DotControl__DOT___22326___DOT___3_ = (1U 
                                                  & (((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___22216___DOT___1_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___13131_))) 
                                                      | ((((~ (IData)(vlSelf->DotControl__DOT___22216___DOT___3_)) 
                                                           & (~ (IData)(vlSelf->DotControl__DOT___22143___DOT___1_))) 
                                                          | ((~ 
                                                              (((~ (IData)(vlSelf->DotControl__DOT___22116___DOT___1_)) 
                                                                & (IData)(vlSelf->DotControl__DOT___22131___DOT___1_)) 
                                                               & (IData)(vlSelf->DotControl__DOT___13124_))) 
                                                             & (IData)(vlSelf->DotControl__DOT___22143___DOT___1_))) 
                                                         & (IData)(vlSelf->DotControl__DOT___13131_))) 
                                                     | (IData)(vlSelf->DotControl__DOT___05719_)));
    vlSelf->DotControl__DOT___13277_ = (1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                  | (~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___22267___DOT___2_)) 
                                                      | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                         & (vlSelf->weight[1U] 
                                                            >> 0x13U)))))) 
                                              | (~ 
                                                 ((IData)(vlSelf->DotControl__DOT___05719_) 
                                                  | ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___22134___DOT___1_)) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___22143___DOT___3_)) 
                                                          | (~ 
                                                             ((~ (IData)(vlSelf->DotControl__DOT___22136___DOT___2_)) 
                                                              | ((~ (IData)(vlSelf->DotControl__DOT___13145_)) 
                                                                 | (IData)(vlSelf->DotControl__DOT___13131_))))))) 
                                                     & (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___22216___DOT___3_)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___22143___DOT___3_)) 
                                                            & (~ (IData)(vlSelf->DotControl__DOT___13131_))))))))));
    vlSelf->DotControl__DOT___19845___DOT___04_ = (1U 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___19841___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___16616___DOT___2_))));
    vlSelf->DotControl__DOT___19843___DOT___1_ = ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___19841___DOT___1_));
    vlSelf->DotControl__DOT___19630___DOT___1_ = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___05719_) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___19624___DOT___2_)) 
                                                          | ((vlSelf->weight[2U] 
                                                              >> 0x1bU) 
                                                             & (IData)(vlSelf->DotControl__DOT___07694_))))) 
                                                     & ((~ 
                                                         (((~ (IData)(vlSelf->DotControl__DOT___19628___DOT___3_)) 
                                                           | ((~ (IData)(vlSelf->DotControl__DOT___19572___DOT___1_)) 
                                                              & (~ (IData)(vlSelf->DotControl__DOT___19506___DOT___3_)))) 
                                                          | ((~ 
                                                              (((~ (IData)(vlSelf->DotControl__DOT___19492___DOT___1_)) 
                                                                & (IData)(vlSelf->DotControl__DOT___19572___DOT___1_)) 
                                                               & (IData)(vlSelf->DotControl__DOT___10534_))) 
                                                             & (~ (IData)(vlSelf->DotControl__DOT___19508___DOT___3_))))) 
                                                        | (IData)(vlSelf->DotControl__DOT___05719_))));
    vlSelf->DotControl__DOT___22356___DOT___3_ = (1U 
                                                  & (((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___22237___DOT___1_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___13167_))) 
                                                      | ((((~ (IData)(vlSelf->DotControl__DOT___22237___DOT___3_)) 
                                                           & (~ (IData)(vlSelf->DotControl__DOT___22178___DOT___2_))) 
                                                          | ((~ 
                                                              (((~ (IData)(vlSelf->DotControl__DOT___22153___DOT___1_)) 
                                                                & (IData)(vlSelf->DotControl__DOT___22167___DOT___1_)) 
                                                               & (IData)(vlSelf->DotControl__DOT___13160_))) 
                                                             & (IData)(vlSelf->DotControl__DOT___22178___DOT___2_))) 
                                                         & (IData)(vlSelf->DotControl__DOT___13167_))) 
                                                     | (IData)(vlSelf->DotControl__DOT___05719_)));
    vlSelf->DotControl__DOT___13303_ = (1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                                  | (~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___22293___DOT___2_)) 
                                                      | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                         & (vlSelf->weight[1U] 
                                                            >> 0x1bU)))))) 
                                              | (~ 
                                                 ((IData)(vlSelf->DotControl__DOT___05719_) 
                                                  | ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___22168___DOT___2_)) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___22178___DOT___3_)) 
                                                          | (~ 
                                                             ((~ (IData)(vlSelf->DotControl__DOT___22171___DOT___2_)) 
                                                              | ((~ (IData)(vlSelf->DotControl__DOT___13180_)) 
                                                                 | (IData)(vlSelf->DotControl__DOT___13167_))))))) 
                                                     & (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___22237___DOT___3_)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___22178___DOT___3_)) 
                                                            & (~ (IData)(vlSelf->DotControl__DOT___13167_))))))))));
}
