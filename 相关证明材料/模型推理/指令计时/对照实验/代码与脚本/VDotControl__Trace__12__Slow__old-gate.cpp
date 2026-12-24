// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "VDotControl__Syms.h"


VL_ATTR_COLD void VDotControl___024root__trace_full_0_sub_7(VDotControl___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  
    VDotControl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDotControl___024root__trace_full_0_sub_7\n"); );
    
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    
    bufp->fullBit(oldp+26728,((1U & ((~ (vlSelf->activation[2U] 
                                         >> 0x18U)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_))))));
    bufp->fullBit(oldp+26729,((1U & ((~ ((IData)(vlSelf->op) 
                                         >> 8U)) & 
                                     (vlSelf->activation[3U] 
                                      >> 0x18U)))));
    bufp->fullBit(oldp+26730,((1U & ((~ (vlSelf->activation[3U] 
                                         >> 0x18U)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+26731,(((~ (IData)(vlSelf->DotControl__DOT___16395___DOT___3_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26732,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27200___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->DotControl__DOT___16394___DOT___1_) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___16386___DOT___2_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16393___DOT___1_))))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___16395___DOT___3_)) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+26733,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___16394___DOT___1_) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___16386___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___16393___DOT___1_))))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___16395___DOT___3_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+26734,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27201___DOT__IQ))));
    bufp->fullBit(oldp+26735,(((~ (vlSelf->weight[3U] 
                                   >> 0x11U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))));
    bufp->fullBit(oldp+26736,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                         & (IData)(vlSelf->DotControl__DOT___07427_)) 
                                        | ((~ (vlSelf->weight[3U] 
                                               >> 0x11U)) 
                                           & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->fullBit(oldp+26737,(((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                               & (vlSelf->activation[1U] 
                                  >> 0x11U))));
    bufp->fullBit(oldp+26738,(((vlSelf->activation[3U] 
                                >> 0x11U) & (IData)(vlSelf->DotControl__DOT___05441_))));
    bufp->fullBit(oldp+26739,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                     & (vlSelf->activation[0U] 
                                        >> 0x11U)))));
    bufp->fullBit(oldp+26740,((1U & (((vlSelf->activation[3U] 
                                       >> 0x11U) & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0x11U))))));
    bufp->fullBit(oldp+26741,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                         & (vlSelf->activation[1U] 
                                            >> 0x11U))) 
                                     & ((~ (vlSelf->activation[2U] 
                                            >> 0x11U)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_)))))));
    bufp->fullBit(oldp+26742,((1U & ((~ (((vlSelf->activation[3U] 
                                           >> 0x11U) 
                                          & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                            & (vlSelf->activation[0U] 
                                               >> 0x11U)))) 
                                     & ((~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                            & (vlSelf->activation[1U] 
                                               >> 0x11U))) 
                                        & ((~ (vlSelf->activation[2U] 
                                               >> 0x11U)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_))))))));
    bufp->fullBit(oldp+26743,((1U & ((~ (vlSelf->activation[2U] 
                                         >> 0x11U)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_))))));
    bufp->fullBit(oldp+26744,((1U & ((~ ((IData)(vlSelf->op) 
                                         >> 8U)) & 
                                     (vlSelf->activation[3U] 
                                      >> 0x11U)))));
    bufp->fullBit(oldp+26745,((1U & ((~ (vlSelf->activation[3U] 
                                         >> 0x11U)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+26746,(((~ (vlSelf->weight[3U] 
                                   >> 0x19U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))));
    bufp->fullBit(oldp+26747,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                         & (IData)(vlSelf->DotControl__DOT___07451_)) 
                                        | ((~ (vlSelf->weight[3U] 
                                               >> 0x19U)) 
                                           & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->fullBit(oldp+26748,(((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                               & (vlSelf->activation[1U] 
                                  >> 0x19U))));
    bufp->fullBit(oldp+26749,(((vlSelf->activation[3U] 
                                >> 0x19U) & (IData)(vlSelf->DotControl__DOT___05441_))));
    bufp->fullBit(oldp+26750,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                     & (vlSelf->activation[0U] 
                                        >> 0x19U)))));
    bufp->fullBit(oldp+26751,((1U & (((vlSelf->activation[3U] 
                                       >> 0x19U) & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0x19U))))));
    bufp->fullBit(oldp+26752,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                         & (vlSelf->activation[1U] 
                                            >> 0x19U))) 
                                     & ((~ (vlSelf->activation[2U] 
                                            >> 0x19U)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_)))))));
    bufp->fullBit(oldp+26753,((1U & ((~ (((vlSelf->activation[3U] 
                                           >> 0x19U) 
                                          & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                            & (vlSelf->activation[0U] 
                                               >> 0x19U)))) 
                                     & ((~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                            & (vlSelf->activation[1U] 
                                               >> 0x19U))) 
                                        & ((~ (vlSelf->activation[2U] 
                                               >> 0x19U)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_))))))));
    bufp->fullBit(oldp+26754,((1U & ((~ (vlSelf->activation[2U] 
                                         >> 0x19U)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_))))));
    bufp->fullBit(oldp+26755,((1U & ((~ ((IData)(vlSelf->op) 
                                         >> 8U)) & 
                                     (vlSelf->activation[3U] 
                                      >> 0x19U)))));
    bufp->fullBit(oldp+26756,((1U & ((~ (vlSelf->activation[3U] 
                                         >> 0x19U)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+26757,(((~ ((~ (IData)(vlSelf->DotControl__DOT___16395___DOT___3_)) 
                                   & (~ (IData)(vlSelf->DotControl__DOT___16438___DOT___1_)))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26758,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27201___DOT__IQ))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___16440___DOT___1_)) 
                                        | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16395___DOT___3_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___16438___DOT___1_)))) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+26759,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16440___DOT___1_)) 
                                     | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16395___DOT___3_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16438___DOT___1_)))) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+26760,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                     & (vlSelf->activation[1U] 
                                        >> 0x12U)))));
    bufp->fullBit(oldp+26761,(((IData)(vlSelf->DotControl__DOT___05441_) 
                               & (vlSelf->activation[3U] 
                                  >> 0x12U))));
    bufp->fullBit(oldp+26762,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 0x12U)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                        & (vlSelf->activation[3U] 
                                           >> 0x12U))))));
    bufp->fullBit(oldp+26763,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                     & (vlSelf->activation[2U] 
                                        >> 0x12U)))));
    bufp->fullBit(oldp+26764,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                     & (vlSelf->activation[0U] 
                                        >> 0x12U)))));
    bufp->fullBit(oldp+26765,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 0x12U)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0x12U))))));
    bufp->fullBit(oldp+26766,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                          & (vlSelf->activation[1U] 
                                             >> 0x12U)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                            & (vlSelf->activation[3U] 
                                               >> 0x12U)))) 
                                     & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                            & (vlSelf->activation[2U] 
                                               >> 0x12U)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                              & (vlSelf->activation[0U] 
                                                 >> 0x12U))))))));
    bufp->fullBit(oldp+26767,((1U & ((~ (vlSelf->activation[3U] 
                                         >> 0x12U)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+26768,((1U & ((~ (vlSelf->weight[3U] 
                                         >> 0x12U)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->fullBit(oldp+26769,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                     & (vlSelf->activation[1U] 
                                        >> 0x1aU)))));
    bufp->fullBit(oldp+26770,(((IData)(vlSelf->DotControl__DOT___05441_) 
                               & (vlSelf->activation[3U] 
                                  >> 0x1aU))));
    bufp->fullBit(oldp+26771,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 0x1aU)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                        & (vlSelf->activation[3U] 
                                           >> 0x1aU))))));
    bufp->fullBit(oldp+26772,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                     & (vlSelf->activation[2U] 
                                        >> 0x1aU)))));
    bufp->fullBit(oldp+26773,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                     & (vlSelf->activation[0U] 
                                        >> 0x1aU)))));
    bufp->fullBit(oldp+26774,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 0x1aU)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0x1aU))))));
    bufp->fullBit(oldp+26775,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                          & (vlSelf->activation[1U] 
                                             >> 0x1aU)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                            & (vlSelf->activation[3U] 
                                               >> 0x1aU)))) 
                                     & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                            & (vlSelf->activation[2U] 
                                               >> 0x1aU)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                              & (vlSelf->activation[0U] 
                                                 >> 0x1aU))))))));
    bufp->fullBit(oldp+26776,((1U & ((~ (vlSelf->activation[3U] 
                                         >> 0x1aU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+26777,((1U & ((~ (vlSelf->weight[3U] 
                                         >> 0x1aU)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->fullBit(oldp+26778,((1U & ((~ (IData)(vlSelf->fire)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___16443___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___16500___DOT___1_)))))));
    bufp->fullBit(oldp+26779,(((~ ((~ (IData)(vlSelf->fire)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___16443___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16500___DOT___1_))))) 
                               & (IData)(vlSelf->DotControl__DOT___16502___DOT___2_))));
    bufp->fullBit(oldp+26780,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___16443___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___16500___DOT___1_))))) 
                                         & (IData)(vlSelf->DotControl__DOT___16502___DOT___2_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27202___DOT__IQ)) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+26781,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27202___DOT__IQ)) 
                                     | (IData)(vlSelf->fire)))));
    bufp->fullBit(oldp+26782,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                     & (vlSelf->activation[1U] 
                                        >> 0x13U)))));
    bufp->fullBit(oldp+26783,(((IData)(vlSelf->DotControl__DOT___05441_) 
                               & (vlSelf->activation[3U] 
                                  >> 0x13U))));
    bufp->fullBit(oldp+26784,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 0x13U)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                        & (vlSelf->activation[3U] 
                                           >> 0x13U))))));
    bufp->fullBit(oldp+26785,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                     & (vlSelf->activation[2U] 
                                        >> 0x13U)))));
    bufp->fullBit(oldp+26786,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                     & (vlSelf->activation[0U] 
                                        >> 0x13U)))));
    bufp->fullBit(oldp+26787,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 0x13U)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0x13U))))));
    bufp->fullBit(oldp+26788,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                          & (vlSelf->activation[1U] 
                                             >> 0x13U)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                            & (vlSelf->activation[3U] 
                                               >> 0x13U)))) 
                                     & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                            & (vlSelf->activation[2U] 
                                               >> 0x13U)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                              & (vlSelf->activation[0U] 
                                                 >> 0x13U))))))));
    bufp->fullBit(oldp+26789,((1U & ((~ (vlSelf->activation[3U] 
                                         >> 0x13U)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+26790,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (vlSelf->weight[3U] 
                                        >> 0x13U)))));
    bufp->fullBit(oldp+26791,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                     & (vlSelf->activation[1U] 
                                        >> 0x1bU)))));
    bufp->fullBit(oldp+26792,(((IData)(vlSelf->DotControl__DOT___05441_) 
                               & (vlSelf->activation[3U] 
                                  >> 0x1bU))));
    bufp->fullBit(oldp+26793,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 0x1bU)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                        & (vlSelf->activation[3U] 
                                           >> 0x1bU))))));
    bufp->fullBit(oldp+26794,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                     & (vlSelf->activation[2U] 
                                        >> 0x1bU)))));
    bufp->fullBit(oldp+26795,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                     & (vlSelf->activation[0U] 
                                        >> 0x1bU)))));
    bufp->fullBit(oldp+26796,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 0x1bU)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0x1bU))))));
    bufp->fullBit(oldp+26797,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                          & (vlSelf->activation[1U] 
                                             >> 0x1bU)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                            & (vlSelf->activation[3U] 
                                               >> 0x1bU)))) 
                                     & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                            & (vlSelf->activation[2U] 
                                               >> 0x1bU)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                              & (vlSelf->activation[0U] 
                                                 >> 0x1bU))))))));
    bufp->fullBit(oldp+26798,((1U & ((~ (vlSelf->activation[3U] 
                                         >> 0x1bU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+26799,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (vlSelf->weight[3U] 
                                        >> 0x1bU)))));
    bufp->fullBit(oldp+26800,((1U & ((~ (IData)(vlSelf->fire)) 
                                     | (IData)(vlSelf->DotControl__DOT___16564___DOT___1_)))));
    bufp->fullBit(oldp+26801,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         | (IData)(vlSelf->DotControl__DOT___16564___DOT___1_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___16504___DOT___1_)) 
                                        | (IData)(vlSelf->DotControl__DOT___07635_))))));
    bufp->fullBit(oldp+26802,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                             | (IData)(vlSelf->DotControl__DOT___16564___DOT___1_))) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___16504___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___07635_)))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27203___DOT__IQ)) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+26803,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27203___DOT__IQ)) 
                                     | (IData)(vlSelf->fire)))));
    bufp->fullBit(oldp+26804,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27204___DOT__IQ))));
    bufp->fullBit(oldp+26805,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                     & ((~ (vlSelf->weight[3U] 
                                            >> 0x14U)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->fullBit(oldp+26806,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16652___DOT___1_)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                        & ((~ (vlSelf->weight[3U] 
                                               >> 0x14U)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))))));
    bufp->fullBit(oldp+26807,((1U & ((~ (vlSelf->weight[3U] 
                                         >> 0x14U)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->fullBit(oldp+26808,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                     & (vlSelf->activation[1U] 
                                        >> 0x14U)))));
    bufp->fullBit(oldp+26809,(((IData)(vlSelf->DotControl__DOT___05441_) 
                               & (vlSelf->activation[3U] 
                                  >> 0x14U))));
    bufp->fullBit(oldp+26810,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 0x14U)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                        & (vlSelf->activation[3U] 
                                           >> 0x14U))))));
    bufp->fullBit(oldp+26811,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                     & (vlSelf->activation[2U] 
                                        >> 0x14U)))));
    bufp->fullBit(oldp+26812,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                     & (vlSelf->activation[0U] 
                                        >> 0x14U)))));
    bufp->fullBit(oldp+26813,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 0x14U)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0x14U))))));
    bufp->fullBit(oldp+26814,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                          & (vlSelf->activation[1U] 
                                             >> 0x14U)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                            & (vlSelf->activation[3U] 
                                               >> 0x14U)))) 
                                     & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                            & (vlSelf->activation[2U] 
                                               >> 0x14U)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                              & (vlSelf->activation[0U] 
                                                 >> 0x14U))))))));
    bufp->fullBit(oldp+26815,((1U & ((~ (vlSelf->activation[3U] 
                                         >> 0x14U)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+26816,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                     & ((~ (vlSelf->weight[3U] 
                                            >> 0x1cU)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->fullBit(oldp+26817,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16695___DOT___1_)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                        & ((~ (vlSelf->weight[3U] 
                                               >> 0x1cU)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))))));
    bufp->fullBit(oldp+26818,((1U & ((~ (vlSelf->weight[3U] 
                                         >> 0x1cU)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->fullBit(oldp+26819,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                     & (vlSelf->activation[1U] 
                                        >> 0x1cU)))));
    bufp->fullBit(oldp+26820,(((IData)(vlSelf->DotControl__DOT___05441_) 
                               & (vlSelf->activation[3U] 
                                  >> 0x1cU))));
    bufp->fullBit(oldp+26821,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 0x1cU)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                        & (vlSelf->activation[3U] 
                                           >> 0x1cU))))));
    bufp->fullBit(oldp+26822,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                     & (vlSelf->activation[2U] 
                                        >> 0x1cU)))));
    bufp->fullBit(oldp+26823,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                     & (vlSelf->activation[0U] 
                                        >> 0x1cU)))));
    bufp->fullBit(oldp+26824,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 0x1cU)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0x1cU))))));
    bufp->fullBit(oldp+26825,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                          & (vlSelf->activation[1U] 
                                             >> 0x1cU)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                            & (vlSelf->activation[3U] 
                                               >> 0x1cU)))) 
                                     & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                            & (vlSelf->activation[2U] 
                                               >> 0x1cU)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                              & (vlSelf->activation[0U] 
                                                 >> 0x1cU))))))));
    bufp->fullBit(oldp+26826,((1U & ((~ (vlSelf->activation[3U] 
                                         >> 0x1cU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+26827,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___16568___DOT___2_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___16643___DOT___1_))))));
    bufp->fullBit(oldp+26828,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27204___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___16568___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___16643___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___16568___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___16643___DOT___1_))))))));
    bufp->fullBit(oldp+26829,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___16568___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___16643___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___16568___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___16643___DOT___1_)))))));
    bufp->fullBit(oldp+26830,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27205___DOT__IQ))));
    bufp->fullBit(oldp+26831,(((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                               & (vlSelf->weight[3U] 
                                  >> 0x15U))));
    bufp->fullBit(oldp+26832,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___16652___DOT___1_) 
                                        | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                           & (vlSelf->weight[3U] 
                                              >> 0x15U)))))));
    bufp->fullBit(oldp+26833,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                     & (vlSelf->activation[1U] 
                                        >> 0x15U)))));
    bufp->fullBit(oldp+26834,(((IData)(vlSelf->DotControl__DOT___05441_) 
                               & (vlSelf->activation[3U] 
                                  >> 0x15U))));
    bufp->fullBit(oldp+26835,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 0x15U)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                        & (vlSelf->activation[3U] 
                                           >> 0x15U))))));
    bufp->fullBit(oldp+26836,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                     & (vlSelf->activation[2U] 
                                        >> 0x15U)))));
    bufp->fullBit(oldp+26837,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                     & (vlSelf->activation[0U] 
                                        >> 0x15U)))));
    bufp->fullBit(oldp+26838,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 0x15U)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0x15U))))));
    bufp->fullBit(oldp+26839,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                          & (vlSelf->activation[1U] 
                                             >> 0x15U)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                            & (vlSelf->activation[3U] 
                                               >> 0x15U)))) 
                                     & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                            & (vlSelf->activation[2U] 
                                               >> 0x15U)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                              & (vlSelf->activation[0U] 
                                                 >> 0x15U))))))));
    bufp->fullBit(oldp+26840,((1U & ((~ (vlSelf->activation[3U] 
                                         >> 0x15U)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+26841,(((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                               & (vlSelf->weight[3U] 
                                  >> 0x1dU))));
    bufp->fullBit(oldp+26842,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___16695___DOT___1_) 
                                        | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                           & (vlSelf->weight[3U] 
                                              >> 0x1dU)))))));
    bufp->fullBit(oldp+26843,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                     & (vlSelf->activation[1U] 
                                        >> 0x1dU)))));
    bufp->fullBit(oldp+26844,(((IData)(vlSelf->DotControl__DOT___05441_) 
                               & (vlSelf->activation[3U] 
                                  >> 0x1dU))));
    bufp->fullBit(oldp+26845,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 0x1dU)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                        & (vlSelf->activation[3U] 
                                           >> 0x1dU))))));
    bufp->fullBit(oldp+26846,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                     & (vlSelf->activation[2U] 
                                        >> 0x1dU)))));
    bufp->fullBit(oldp+26847,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                     & (vlSelf->activation[0U] 
                                        >> 0x1dU)))));
    bufp->fullBit(oldp+26848,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 0x1dU)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0x1dU))))));
    bufp->fullBit(oldp+26849,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                          & (vlSelf->activation[1U] 
                                             >> 0x1dU)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                            & (vlSelf->activation[3U] 
                                               >> 0x1dU)))) 
                                     & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                            & (vlSelf->activation[2U] 
                                               >> 0x1dU)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                              & (vlSelf->activation[0U] 
                                                 >> 0x1dU))))))));
    bufp->fullBit(oldp+26850,((1U & ((~ (vlSelf->activation[3U] 
                                         >> 0x1dU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+26851,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___16648___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___16737___DOT___1_)) 
                                     & (IData)(vlSelf->DotControl__DOT___07806_))))));
    bufp->fullBit(oldp+26852,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27205___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___16648___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___16737___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___07806_))))) 
                                        | (IData)(vlSelf->DotControl__DOT___07809_))))));
    bufp->fullBit(oldp+26853,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___16648___DOT___1_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___16737___DOT___1_)) 
                                               & (IData)(vlSelf->DotControl__DOT___07806_))))) 
                                     | (IData)(vlSelf->DotControl__DOT___07809_)))));
    bufp->fullBit(oldp+26854,(((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                               & (vlSelf->weight[3U] 
                                  >> 0x16U))));
    bufp->fullBit(oldp+26855,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                               & ((IData)(vlSelf->DotControl__DOT___16652___DOT___1_) 
                                  | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                     & (vlSelf->weight[3U] 
                                        >> 0x16U))))));
    bufp->fullBit(oldp+26856,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                     & (vlSelf->activation[1U] 
                                        >> 0x16U)))));
    bufp->fullBit(oldp+26857,(((IData)(vlSelf->DotControl__DOT___05441_) 
                               & (vlSelf->activation[3U] 
                                  >> 0x16U))));
    bufp->fullBit(oldp+26858,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 0x16U)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                        & (vlSelf->activation[3U] 
                                           >> 0x16U))))));
    bufp->fullBit(oldp+26859,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                     & (vlSelf->activation[2U] 
                                        >> 0x16U)))));
    bufp->fullBit(oldp+26860,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                     & (vlSelf->activation[0U] 
                                        >> 0x16U)))));
    bufp->fullBit(oldp+26861,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 0x16U)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0x16U))))));
    bufp->fullBit(oldp+26862,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                          & (vlSelf->activation[1U] 
                                             >> 0x16U)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                            & (vlSelf->activation[3U] 
                                               >> 0x16U)))) 
                                     & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                            & (vlSelf->activation[2U] 
                                               >> 0x16U)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                              & (vlSelf->activation[0U] 
                                                 >> 0x16U))))))));
    bufp->fullBit(oldp+26863,((1U & ((~ (vlSelf->activation[3U] 
                                         >> 0x16U)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+26864,(((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                               & (vlSelf->weight[3U] 
                                  >> 0x1eU))));
    bufp->fullBit(oldp+26865,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                               & ((IData)(vlSelf->DotControl__DOT___16695___DOT___1_) 
                                  | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                     & (vlSelf->weight[3U] 
                                        >> 0x1eU))))));
    bufp->fullBit(oldp+26866,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                     & (vlSelf->activation[1U] 
                                        >> 0x1eU)))));
    bufp->fullBit(oldp+26867,(((IData)(vlSelf->DotControl__DOT___05441_) 
                               & (vlSelf->activation[3U] 
                                  >> 0x1eU))));
    bufp->fullBit(oldp+26868,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 0x1eU)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                        & (vlSelf->activation[3U] 
                                           >> 0x1eU))))));
    bufp->fullBit(oldp+26869,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                     & (vlSelf->activation[2U] 
                                        >> 0x1eU)))));
    bufp->fullBit(oldp+26870,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                     & (vlSelf->activation[0U] 
                                        >> 0x1eU)))));
    bufp->fullBit(oldp+26871,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 0x1eU)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0x1eU))))));
    bufp->fullBit(oldp+26872,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                          & (vlSelf->activation[1U] 
                                             >> 0x1eU)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                            & (vlSelf->activation[3U] 
                                               >> 0x1eU)))) 
                                     & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                            & (vlSelf->activation[2U] 
                                               >> 0x1eU)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                              & (vlSelf->activation[0U] 
                                                 >> 0x1eU))))))));
    bufp->fullBit(oldp+26873,((1U & ((~ (vlSelf->activation[3U] 
                                         >> 0x1eU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+26874,(((IData)(vlSelf->fire) 
                               & ((IData)(vlSelf->DotControl__DOT___07811_) 
                                  | (IData)(vlSelf->DotControl__DOT___07898_)))));
    bufp->fullBit(oldp+26875,((1U & (((~ (IData)(vlSelf->DotControl__DOT___27206___DOT__IQ)) 
                                      | (IData)(vlSelf->fire)) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((IData)(vlSelf->DotControl__DOT___07811_) 
                                               | (IData)(vlSelf->DotControl__DOT___07898_)))) 
                                        | ((IData)(vlSelf->DotControl__DOT___07811_) 
                                           & (IData)(vlSelf->DotControl__DOT___07898_)))))));
    bufp->fullBit(oldp+26876,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27206___DOT__IQ)) 
                                     | (IData)(vlSelf->fire)))));
    bufp->fullBit(oldp+26877,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((IData)(vlSelf->DotControl__DOT___07811_) 
                                            | (IData)(vlSelf->DotControl__DOT___07898_)))) 
                                     | ((IData)(vlSelf->DotControl__DOT___07811_) 
                                        & (IData)(vlSelf->DotControl__DOT___07898_))))));
    bufp->fullBit(oldp+26878,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                                     & (vlSelf->weight[3U] 
                                        >> 0x17U)))));
    bufp->fullBit(oldp+26879,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                     & (vlSelf->activation[1U] 
                                        >> 0x17U)))));
    bufp->fullBit(oldp+26880,(((IData)(vlSelf->DotControl__DOT___05441_) 
                               & (vlSelf->activation[3U] 
                                  >> 0x17U))));
    bufp->fullBit(oldp+26881,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 0x17U)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                        & (vlSelf->activation[3U] 
                                           >> 0x17U))))));
    bufp->fullBit(oldp+26882,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                     & (vlSelf->activation[2U] 
                                        >> 0x17U)))));
    bufp->fullBit(oldp+26883,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                     & (vlSelf->activation[0U] 
                                        >> 0x17U)))));
    bufp->fullBit(oldp+26884,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 0x17U)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0x17U))))));
    bufp->fullBit(oldp+26885,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                          & (vlSelf->activation[1U] 
                                             >> 0x17U)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                            & (vlSelf->activation[3U] 
                                               >> 0x17U)))) 
                                     & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                            & (vlSelf->activation[2U] 
                                               >> 0x17U)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                              & (vlSelf->activation[0U] 
                                                 >> 0x17U))))))));
    bufp->fullBit(oldp+26886,((1U & ((~ (vlSelf->activation[3U] 
                                         >> 0x17U)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+26887,(((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                               & (vlSelf->weight[3U] 
                                  >> 0x1fU))));
    bufp->fullBit(oldp+26888,(((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                               & (vlSelf->activation[1U] 
                                  >> 0x1fU))));
    bufp->fullBit(oldp+26889,(((IData)(vlSelf->DotControl__DOT___05441_) 
                               & (vlSelf->activation[3U] 
                                  >> 0x1fU))));
    bufp->fullBit(oldp+26890,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 0x1fU)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                        & (vlSelf->activation[3U] 
                                           >> 0x1fU))))));
    bufp->fullBit(oldp+26891,(((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                               & (vlSelf->activation[2U] 
                                  >> 0x1fU))));
    bufp->fullBit(oldp+26892,(((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                               & (vlSelf->activation[0U] 
                                  >> 0x1fU))));
    bufp->fullBit(oldp+26893,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 0x1fU)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0x1fU))))));
    bufp->fullBit(oldp+26894,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                          & (vlSelf->activation[1U] 
                                             >> 0x1fU)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                            & (vlSelf->activation[3U] 
                                               >> 0x1fU)))) 
                                     & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                            & (vlSelf->activation[2U] 
                                               >> 0x1fU)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                              & (vlSelf->activation[0U] 
                                                 >> 0x1fU))))))));
    bufp->fullBit(oldp+26895,((1U & ((~ (vlSelf->activation[3U] 
                                         >> 0x1fU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+26896,((1U & ((~ (IData)(vlSelf->fire)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___16833___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___16931___DOT___1_)))))));
    bufp->fullBit(oldp+26897,(((~ ((~ (IData)(vlSelf->fire)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___16833___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16931___DOT___1_))))) 
                               & (IData)(vlSelf->DotControl__DOT___08000_))));
    bufp->fullBit(oldp+26898,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___16833___DOT___2_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___16931___DOT___1_))))) 
                                         & (IData)(vlSelf->DotControl__DOT___08000_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27207___DOT__IQ)) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+26899,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27207___DOT__IQ)) 
                                     | (IData)(vlSelf->fire)))));
    bufp->fullBit(oldp+26900,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27208___DOT__IQ))));
    bufp->fullBit(oldp+26901,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___16937___DOT___1_)) 
                                  | (IData)(vlSelf->DotControl__DOT___08095_)))));
    bufp->fullBit(oldp+26902,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27208___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___16937___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___08095_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___08096_))))));
    bufp->fullBit(oldp+26903,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___16937___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___08095_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___08096_)))));
    bufp->fullBit(oldp+26904,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27209___DOT__IQ))));
    bufp->fullBit(oldp+26905,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___17033___DOT___2_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___17131___DOT___1_))))));
    bufp->fullBit(oldp+26906,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27209___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___17033___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___17131___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___17033___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___17131___DOT___1_))))))));
    bufp->fullBit(oldp+26907,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___17033___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___17131___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___17033___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___17131___DOT___1_)))))));
    bufp->fullBit(oldp+26908,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27210___DOT__IQ))));
    bufp->fullBit(oldp+26909,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___17136___DOT___1_)) 
                                  | (IData)(vlSelf->DotControl__DOT___08304_)))));
    bufp->fullBit(oldp+26910,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27210___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___17136___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___08304_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___08305_))))));
    bufp->fullBit(oldp+26911,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___17136___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___08304_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___08305_)))));
    bufp->fullBit(oldp+26912,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27211___DOT__IQ))));
    bufp->fullBit(oldp+26913,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___17244___DOT___2_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___17339___DOT___1_))))));
    bufp->fullBit(oldp+26914,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27211___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___17244___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___17339___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___17244___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___17339___DOT___1_))))))));
    bufp->fullBit(oldp+26915,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___17244___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___17339___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___17244___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___17339___DOT___1_)))))));
    bufp->fullBit(oldp+26916,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27212___DOT__IQ))));
    bufp->fullBit(oldp+26917,(((~ (IData)(vlSelf->DotControl__DOT___17451___DOT___1_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26918,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27212___DOT__IQ))) 
                                     & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17344___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___08512_))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___17451___DOT___1_)) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+26919,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17344___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___08512_))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___17451___DOT___1_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+26920,(((~ ((IData)(vlSelf->DotControl__DOT___08516_) 
                                   ^ ((IData)(vlSelf->DotControl__DOT___17507___DOT___1_) 
                                      ^ (IData)(vlSelf->DotControl__DOT___17558___DOT___1_)))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26921,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27213___DOT__IQ))));
    bufp->fullBit(oldp+26922,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27214___DOT__IQ))));
    bufp->fullBit(oldp+26923,(((~ (IData)(vlSelf->DotControl__DOT___17652___DOT___1_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26924,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27214___DOT__IQ))) 
                                     & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17565___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___08711_))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___17652___DOT___1_)) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+26925,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17565___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___08711_))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___17652___DOT___1_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+26926,(((~ ((IData)(vlSelf->DotControl__DOT___17655___DOT___1_) 
                                   ^ (IData)(vlSelf->DotControl__DOT___17707___DOT___1_))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26927,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27215___DOT__IQ))));
    bufp->fullBit(oldp+26928,(((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___17681___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17705___DOT___3_)))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___17707___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___17655___DOT___1_))))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26929,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27216___DOT__IQ))));
    bufp->fullBit(oldp+26930,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27217___DOT__IQ))));
    bufp->fullBit(oldp+26931,((1U & ((~ (vlSelf->weight[3U] 
                                         >> 4U)) & 
                                     (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+26932,(((~ vlSelf->weight[3U]) 
                               & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+26933,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[3U] 
                                        >> 4U)))));
    bufp->fullBit(oldp+26934,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & vlSelf->weight[3U])));
    bufp->fullBit(oldp+26935,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (~ vlSelf->weight[3U])))));
    bufp->fullBit(oldp+26936,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (~ vlSelf->weight[3U]))))));
    bufp->fullBit(oldp+26937,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                            & (~ vlSelf->weight[3U])))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        | (IData)(vlSelf->DotControl__DOT___08772_))))));
    bufp->fullBit(oldp+26938,((1U & ((~ (vlSelf->weight[3U] 
                                         >> 7U)) & 
                                     (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+26939,(((~ (vlSelf->weight[3U] 
                                   >> 3U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+26940,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[3U] 
                                        >> 7U)))));
    bufp->fullBit(oldp+26941,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[3U] 
                                  >> 3U))));
    bufp->fullBit(oldp+26942,((1U & ((~ (vlSelf->weight[3U] 
                                         >> 5U)) & 
                                     (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+26943,(((~ (vlSelf->weight[3U] 
                                   >> 1U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+26944,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[3U] 
                                        >> 5U)))));
    bufp->fullBit(oldp+26945,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[3U] 
                                  >> 1U))));
    bufp->fullBit(oldp+26946,((1U & ((~ (vlSelf->weight[3U] 
                                         >> 6U)) & 
                                     (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+26947,(((~ (vlSelf->weight[3U] 
                                   >> 2U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+26948,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[3U] 
                                        >> 6U)))));
    bufp->fullBit(oldp+26949,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[3U] 
                                  >> 2U))));
    bufp->fullBit(oldp+26950,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                & (~ 
                                                   vlSelf->weight[3U])))) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                            | (IData)(vlSelf->DotControl__DOT___08772_)))) 
                                     & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                           & ((~ ((IData)(vlSelf->DotControl__DOT___08776_) 
                                                  | ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___08779_) 
                                                       & (IData)(vlSelf->DotControl__DOT___17769___DOT___3_))) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___17825___DOT___1_))))) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___17726___DOT___2_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___08776_)))))))));
    bufp->fullBit(oldp+26951,(((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                               & vlSelf->activation[1U])));
    bufp->fullBit(oldp+26952,((vlSelf->activation[3U] 
                               & (IData)(vlSelf->DotControl__DOT___05441_))));
    bufp->fullBit(oldp+26953,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                     & vlSelf->activation[0U]))));
    bufp->fullBit(oldp+26954,((1U & ((vlSelf->activation[3U] 
                                      & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & vlSelf->activation[0U])))));
    bufp->fullBit(oldp+26955,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                         & vlSelf->activation[1U])) 
                                     & ((~ vlSelf->activation[2U]) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_)))))));
    bufp->fullBit(oldp+26956,((1U & ((~ ((vlSelf->activation[3U] 
                                          & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                            & vlSelf->activation[0U]))) 
                                     & ((~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                            & vlSelf->activation[1U])) 
                                        & ((~ vlSelf->activation[2U]) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_))))))));
    bufp->fullBit(oldp+26957,((1U & ((~ vlSelf->activation[2U]) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_))))));
    bufp->fullBit(oldp+26958,((1U & ((~ ((IData)(vlSelf->op) 
                                         >> 8U)) & 
                                     vlSelf->activation[3U]))));
    bufp->fullBit(oldp+26959,((1U & ((~ vlSelf->activation[3U]) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+26960,((1U & ((~ (vlSelf->weight[3U] 
                                         >> 0xcU)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+26961,(((~ (vlSelf->weight[3U] 
                                   >> 8U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+26962,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[3U] 
                                        >> 0xcU)))));
    bufp->fullBit(oldp+26963,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[3U] 
                                  >> 8U))));
    bufp->fullBit(oldp+26964,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (~ (vlSelf->weight[3U] 
                                           >> 8U))))));
    bufp->fullBit(oldp+26965,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (~ (vlSelf->weight[3U] 
                                              >> 8U)))))));
    bufp->fullBit(oldp+26966,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                            & (~ (vlSelf->weight[3U] 
                                                  >> 8U))))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        | (IData)(vlSelf->DotControl__DOT___08796_))))));
    bufp->fullBit(oldp+26967,((1U & ((~ (vlSelf->weight[3U] 
                                         >> 0xfU)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+26968,(((~ (vlSelf->weight[3U] 
                                   >> 0xbU)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+26969,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[3U] 
                                        >> 0xfU)))));
    bufp->fullBit(oldp+26970,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[3U] 
                                  >> 0xbU))));
    bufp->fullBit(oldp+26971,((1U & ((~ (vlSelf->weight[3U] 
                                         >> 0xdU)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+26972,(((~ (vlSelf->weight[3U] 
                                   >> 9U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+26973,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[3U] 
                                        >> 0xdU)))));
    bufp->fullBit(oldp+26974,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[3U] 
                                  >> 9U))));
    bufp->fullBit(oldp+26975,((1U & ((~ (vlSelf->weight[3U] 
                                         >> 0xeU)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+26976,(((~ (vlSelf->weight[3U] 
                                   >> 0xaU)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+26977,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[3U] 
                                        >> 0xeU)))));
    bufp->fullBit(oldp+26978,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[3U] 
                                  >> 0xaU))));
    bufp->fullBit(oldp+26979,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                & (~ 
                                                   (vlSelf->weight[3U] 
                                                    >> 8U))))) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                            | (IData)(vlSelf->DotControl__DOT___08796_)))) 
                                     & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                           & ((~ ((IData)(vlSelf->DotControl__DOT___08800_) 
                                                  | ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___08803_) 
                                                       & (IData)(vlSelf->DotControl__DOT___17788___DOT___3_))) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___17853___DOT___1_))))) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___17750___DOT___2_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___08800_)))))))));
    bufp->fullBit(oldp+26980,(((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                               & (vlSelf->activation[1U] 
                                  >> 8U))));
    bufp->fullBit(oldp+26981,(((vlSelf->activation[3U] 
                                >> 8U) & (IData)(vlSelf->DotControl__DOT___05441_))));
    bufp->fullBit(oldp+26982,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                     & (vlSelf->activation[0U] 
                                        >> 8U)))));
    bufp->fullBit(oldp+26983,((1U & (((vlSelf->activation[3U] 
                                       >> 8U) & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 8U))))));
    bufp->fullBit(oldp+26984,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                         & (vlSelf->activation[1U] 
                                            >> 8U))) 
                                     & ((~ (vlSelf->activation[2U] 
                                            >> 8U)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_)))))));
    bufp->fullBit(oldp+26985,((1U & ((~ (((vlSelf->activation[3U] 
                                           >> 8U) & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                            & (vlSelf->activation[0U] 
                                               >> 8U)))) 
                                     & ((~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                            & (vlSelf->activation[1U] 
                                               >> 8U))) 
                                        & ((~ (vlSelf->activation[2U] 
                                               >> 8U)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_))))))));
    bufp->fullBit(oldp+26986,((1U & ((~ (vlSelf->activation[2U] 
                                         >> 8U)) | 
                                     (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_))))));
    bufp->fullBit(oldp+26987,((1U & ((~ ((IData)(vlSelf->op) 
                                         >> 8U)) & 
                                     (vlSelf->activation[3U] 
                                      >> 8U)))));
    bufp->fullBit(oldp+26988,((1U & ((~ (vlSelf->activation[3U] 
                                         >> 8U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+26989,(((~ (IData)(vlSelf->DotControl__DOT___17762___DOT___3_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26990,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27217___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->DotControl__DOT___17761___DOT___1_) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___17753___DOT___2_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___17760___DOT___1_))))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___17762___DOT___3_)) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+26991,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___17761___DOT___1_) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___17753___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___17760___DOT___1_))))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___17762___DOT___3_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+26992,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27218___DOT__IQ))));
    bufp->fullBit(oldp+26993,(((~ (vlSelf->weight[3U] 
                                   >> 1U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))));
    bufp->fullBit(oldp+26994,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                         & (IData)(vlSelf->DotControl__DOT___08777_)) 
                                        | ((~ (vlSelf->weight[3U] 
                                               >> 1U)) 
                                           & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->fullBit(oldp+26995,(((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                               & (vlSelf->activation[1U] 
                                  >> 1U))));
    bufp->fullBit(oldp+26996,(((vlSelf->activation[3U] 
                                >> 1U) & (IData)(vlSelf->DotControl__DOT___05441_))));
    bufp->fullBit(oldp+26997,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                     & (vlSelf->activation[0U] 
                                        >> 1U)))));
    bufp->fullBit(oldp+26998,((1U & (((vlSelf->activation[3U] 
                                       >> 1U) & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 1U))))));
    bufp->fullBit(oldp+26999,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                         & (vlSelf->activation[1U] 
                                            >> 1U))) 
                                     & ((~ (vlSelf->activation[2U] 
                                            >> 1U)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_)))))));
    bufp->fullBit(oldp+27000,((1U & ((~ (((vlSelf->activation[3U] 
                                           >> 1U) & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                            & (vlSelf->activation[0U] 
                                               >> 1U)))) 
                                     & ((~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                            & (vlSelf->activation[1U] 
                                               >> 1U))) 
                                        & ((~ (vlSelf->activation[2U] 
                                               >> 1U)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_))))))));
    bufp->fullBit(oldp+27001,((1U & ((~ (vlSelf->activation[2U] 
                                         >> 1U)) | 
                                     (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_))))));
    bufp->fullBit(oldp+27002,((1U & ((~ ((IData)(vlSelf->op) 
                                         >> 8U)) & 
                                     (vlSelf->activation[3U] 
                                      >> 1U)))));
    bufp->fullBit(oldp+27003,((1U & ((~ (vlSelf->activation[3U] 
                                         >> 1U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+27004,(((~ (vlSelf->weight[3U] 
                                   >> 9U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))));
    bufp->fullBit(oldp+27005,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                         & (IData)(vlSelf->DotControl__DOT___08801_)) 
                                        | ((~ (vlSelf->weight[3U] 
                                               >> 9U)) 
                                           & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->fullBit(oldp+27006,(((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                               & (vlSelf->activation[1U] 
                                  >> 9U))));
    bufp->fullBit(oldp+27007,(((vlSelf->activation[3U] 
                                >> 9U) & (IData)(vlSelf->DotControl__DOT___05441_))));
    bufp->fullBit(oldp+27008,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                     & (vlSelf->activation[0U] 
                                        >> 9U)))));
    bufp->fullBit(oldp+27009,((1U & (((vlSelf->activation[3U] 
                                       >> 9U) & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 9U))))));
    bufp->fullBit(oldp+27010,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                         & (vlSelf->activation[1U] 
                                            >> 9U))) 
                                     & ((~ (vlSelf->activation[2U] 
                                            >> 9U)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_)))))));
    bufp->fullBit(oldp+27011,((1U & ((~ (((vlSelf->activation[3U] 
                                           >> 9U) & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                            & (vlSelf->activation[0U] 
                                               >> 9U)))) 
                                     & ((~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                            & (vlSelf->activation[1U] 
                                               >> 9U))) 
                                        & ((~ (vlSelf->activation[2U] 
                                               >> 9U)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_))))))));
    bufp->fullBit(oldp+27012,((1U & ((~ (vlSelf->activation[2U] 
                                         >> 9U)) | 
                                     (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_))))));
    bufp->fullBit(oldp+27013,((1U & ((~ ((IData)(vlSelf->op) 
                                         >> 8U)) & 
                                     (vlSelf->activation[3U] 
                                      >> 9U)))));
    bufp->fullBit(oldp+27014,((1U & ((~ (vlSelf->activation[3U] 
                                         >> 9U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+27015,(((~ ((~ (IData)(vlSelf->DotControl__DOT___17762___DOT___3_)) 
                                   & (~ (IData)(vlSelf->DotControl__DOT___17805___DOT___1_)))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+27016,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27218___DOT__IQ))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___17807___DOT___1_)) 
                                        | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___17762___DOT___3_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___17805___DOT___1_)))) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+27017,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17807___DOT___1_)) 
                                     | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___17762___DOT___3_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___17805___DOT___1_)))) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+27018,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                     & (vlSelf->activation[1U] 
                                        >> 2U)))));
    bufp->fullBit(oldp+27019,(((IData)(vlSelf->DotControl__DOT___05441_) 
                               & (vlSelf->activation[3U] 
                                  >> 2U))));
    bufp->fullBit(oldp+27020,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 2U)) | 
                                     ((IData)(vlSelf->DotControl__DOT___05441_) 
                                      & (vlSelf->activation[3U] 
                                         >> 2U))))));
    bufp->fullBit(oldp+27021,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                     & (vlSelf->activation[2U] 
                                        >> 2U)))));
    bufp->fullBit(oldp+27022,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                     & (vlSelf->activation[0U] 
                                        >> 2U)))));
    bufp->fullBit(oldp+27023,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 2U)) | 
                                     ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                      & (vlSelf->activation[0U] 
                                         >> 2U))))));
    bufp->fullBit(oldp+27024,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                          & (vlSelf->activation[1U] 
                                             >> 2U)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                            & (vlSelf->activation[3U] 
                                               >> 2U)))) 
                                     & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                            & (vlSelf->activation[2U] 
                                               >> 2U)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                              & (vlSelf->activation[0U] 
                                                 >> 2U))))))));
    bufp->fullBit(oldp+27025,((1U & ((~ (vlSelf->activation[3U] 
                                         >> 2U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+27026,((1U & ((~ (vlSelf->weight[3U] 
                                         >> 2U)) | 
                                     (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->fullBit(oldp+27027,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                     & (vlSelf->activation[1U] 
                                        >> 0xaU)))));
    bufp->fullBit(oldp+27028,(((IData)(vlSelf->DotControl__DOT___05441_) 
                               & (vlSelf->activation[3U] 
                                  >> 0xaU))));
    bufp->fullBit(oldp+27029,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 0xaU)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                        & (vlSelf->activation[3U] 
                                           >> 0xaU))))));
    bufp->fullBit(oldp+27030,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                     & (vlSelf->activation[2U] 
                                        >> 0xaU)))));
    bufp->fullBit(oldp+27031,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                     & (vlSelf->activation[0U] 
                                        >> 0xaU)))));
    bufp->fullBit(oldp+27032,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 0xaU)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0xaU))))));
    bufp->fullBit(oldp+27033,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                          & (vlSelf->activation[1U] 
                                             >> 0xaU)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                            & (vlSelf->activation[3U] 
                                               >> 0xaU)))) 
                                     & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                            & (vlSelf->activation[2U] 
                                               >> 0xaU)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                              & (vlSelf->activation[0U] 
                                                 >> 0xaU))))))));
    bufp->fullBit(oldp+27034,((1U & ((~ (vlSelf->activation[3U] 
                                         >> 0xaU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27035,((1U & ((~ (vlSelf->weight[3U] 
                                         >> 0xaU)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->fullBit(oldp+27036,((1U & ((~ (IData)(vlSelf->fire)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___17810___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___17868___DOT___1_)))))));
    bufp->fullBit(oldp+27037,(((~ ((~ (IData)(vlSelf->fire)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___17810___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___17868___DOT___1_))))) 
                               & (IData)(vlSelf->DotControl__DOT___17870___DOT___2_))));
    bufp->fullBit(oldp+27038,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___17810___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___17868___DOT___1_))))) 
                                         & (IData)(vlSelf->DotControl__DOT___17870___DOT___2_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27219___DOT__IQ)) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+27039,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27219___DOT__IQ)) 
                                     | (IData)(vlSelf->fire)))));
    bufp->fullBit(oldp+27040,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                     & (vlSelf->activation[1U] 
                                        >> 3U)))));
    bufp->fullBit(oldp+27041,(((IData)(vlSelf->DotControl__DOT___05441_) 
                               & (vlSelf->activation[3U] 
                                  >> 3U))));
    bufp->fullBit(oldp+27042,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 3U)) | 
                                     ((IData)(vlSelf->DotControl__DOT___05441_) 
                                      & (vlSelf->activation[3U] 
                                         >> 3U))))));
    bufp->fullBit(oldp+27043,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                     & (vlSelf->activation[2U] 
                                        >> 3U)))));
    bufp->fullBit(oldp+27044,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                     & (vlSelf->activation[0U] 
                                        >> 3U)))));
    bufp->fullBit(oldp+27045,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 3U)) | 
                                     ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                      & (vlSelf->activation[0U] 
                                         >> 3U))))));
    bufp->fullBit(oldp+27046,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                          & (vlSelf->activation[1U] 
                                             >> 3U)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                            & (vlSelf->activation[3U] 
                                               >> 3U)))) 
                                     & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                            & (vlSelf->activation[2U] 
                                               >> 3U)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                              & (vlSelf->activation[0U] 
                                                 >> 3U))))))));
    bufp->fullBit(oldp+27047,((1U & ((~ (vlSelf->activation[3U] 
                                         >> 3U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+27048,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (vlSelf->weight[3U] 
                                        >> 3U)))));
    bufp->fullBit(oldp+27049,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                     & (vlSelf->activation[1U] 
                                        >> 0xbU)))));
    bufp->fullBit(oldp+27050,(((IData)(vlSelf->DotControl__DOT___05441_) 
                               & (vlSelf->activation[3U] 
                                  >> 0xbU))));
    bufp->fullBit(oldp+27051,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 0xbU)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                        & (vlSelf->activation[3U] 
                                           >> 0xbU))))));
    bufp->fullBit(oldp+27052,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                     & (vlSelf->activation[2U] 
                                        >> 0xbU)))));
    bufp->fullBit(oldp+27053,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                     & (vlSelf->activation[0U] 
                                        >> 0xbU)))));
    bufp->fullBit(oldp+27054,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 0xbU)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0xbU))))));
    bufp->fullBit(oldp+27055,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                          & (vlSelf->activation[1U] 
                                             >> 0xbU)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                            & (vlSelf->activation[3U] 
                                               >> 0xbU)))) 
                                     & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                            & (vlSelf->activation[2U] 
                                               >> 0xbU)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                              & (vlSelf->activation[0U] 
                                                 >> 0xbU))))))));
    bufp->fullBit(oldp+27056,((1U & ((~ (vlSelf->activation[3U] 
                                         >> 0xbU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27057,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (vlSelf->weight[3U] 
                                        >> 0xbU)))));
    bufp->fullBit(oldp+27058,((1U & ((~ (IData)(vlSelf->fire)) 
                                     | (IData)(vlSelf->DotControl__DOT___17932___DOT___1_)))));
    bufp->fullBit(oldp+27059,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         | (IData)(vlSelf->DotControl__DOT___17932___DOT___1_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___17872___DOT___1_)) 
                                        | (IData)(vlSelf->DotControl__DOT___08986_))))));
    bufp->fullBit(oldp+27060,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                             | (IData)(vlSelf->DotControl__DOT___17932___DOT___1_))) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___17872___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___08986_)))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27220___DOT__IQ)) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+27061,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27220___DOT__IQ)) 
                                     | (IData)(vlSelf->fire)))));
    bufp->fullBit(oldp+27062,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27221___DOT__IQ))));
    bufp->fullBit(oldp+27063,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                     & ((~ (vlSelf->weight[3U] 
                                            >> 4U)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->fullBit(oldp+27064,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18020___DOT___1_)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                        & ((~ (vlSelf->weight[3U] 
                                               >> 4U)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))))));
    bufp->fullBit(oldp+27065,((1U & ((~ (vlSelf->weight[3U] 
                                         >> 4U)) | 
                                     (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->fullBit(oldp+27066,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                     & (vlSelf->activation[1U] 
                                        >> 4U)))));
    bufp->fullBit(oldp+27067,(((IData)(vlSelf->DotControl__DOT___05441_) 
                               & (vlSelf->activation[3U] 
                                  >> 4U))));
    bufp->fullBit(oldp+27068,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 4U)) | 
                                     ((IData)(vlSelf->DotControl__DOT___05441_) 
                                      & (vlSelf->activation[3U] 
                                         >> 4U))))));
    bufp->fullBit(oldp+27069,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                     & (vlSelf->activation[2U] 
                                        >> 4U)))));
    bufp->fullBit(oldp+27070,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                     & (vlSelf->activation[0U] 
                                        >> 4U)))));
    bufp->fullBit(oldp+27071,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 4U)) | 
                                     ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                      & (vlSelf->activation[0U] 
                                         >> 4U))))));
    bufp->fullBit(oldp+27072,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                          & (vlSelf->activation[1U] 
                                             >> 4U)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                            & (vlSelf->activation[3U] 
                                               >> 4U)))) 
                                     & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                            & (vlSelf->activation[2U] 
                                               >> 4U)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                              & (vlSelf->activation[0U] 
                                                 >> 4U))))))));
    bufp->fullBit(oldp+27073,((1U & ((~ (vlSelf->activation[3U] 
                                         >> 4U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+27074,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                     & ((~ (vlSelf->weight[3U] 
                                            >> 0xcU)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->fullBit(oldp+27075,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18063___DOT___1_)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                        & ((~ (vlSelf->weight[3U] 
                                               >> 0xcU)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))))));
    bufp->fullBit(oldp+27076,((1U & ((~ (vlSelf->weight[3U] 
                                         >> 0xcU)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->fullBit(oldp+27077,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                     & (vlSelf->activation[1U] 
                                        >> 0xcU)))));
    bufp->fullBit(oldp+27078,(((IData)(vlSelf->DotControl__DOT___05441_) 
                               & (vlSelf->activation[3U] 
                                  >> 0xcU))));
    bufp->fullBit(oldp+27079,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 0xcU)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                        & (vlSelf->activation[3U] 
                                           >> 0xcU))))));
    bufp->fullBit(oldp+27080,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                     & (vlSelf->activation[2U] 
                                        >> 0xcU)))));
    bufp->fullBit(oldp+27081,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                     & (vlSelf->activation[0U] 
                                        >> 0xcU)))));
    bufp->fullBit(oldp+27082,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 0xcU)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0xcU))))));
    bufp->fullBit(oldp+27083,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                          & (vlSelf->activation[1U] 
                                             >> 0xcU)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                            & (vlSelf->activation[3U] 
                                               >> 0xcU)))) 
                                     & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                            & (vlSelf->activation[2U] 
                                               >> 0xcU)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                              & (vlSelf->activation[0U] 
                                                 >> 0xcU))))))));
    bufp->fullBit(oldp+27084,((1U & ((~ (vlSelf->activation[3U] 
                                         >> 0xcU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27085,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___17936___DOT___2_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___18011___DOT___1_))))));
    bufp->fullBit(oldp+27086,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27221___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___17936___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___18011___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___17936___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___18011___DOT___1_))))))));
    bufp->fullBit(oldp+27087,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___17936___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___18011___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___17936___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___18011___DOT___1_)))))));
    bufp->fullBit(oldp+27088,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27222___DOT__IQ))));
    bufp->fullBit(oldp+27089,(((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                               & (vlSelf->weight[3U] 
                                  >> 5U))));
    bufp->fullBit(oldp+27090,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___18020___DOT___1_) 
                                        | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                           & (vlSelf->weight[3U] 
                                              >> 5U)))))));
    bufp->fullBit(oldp+27091,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                     & (vlSelf->activation[1U] 
                                        >> 5U)))));
    bufp->fullBit(oldp+27092,(((IData)(vlSelf->DotControl__DOT___05441_) 
                               & (vlSelf->activation[3U] 
                                  >> 5U))));
    bufp->fullBit(oldp+27093,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 5U)) | 
                                     ((IData)(vlSelf->DotControl__DOT___05441_) 
                                      & (vlSelf->activation[3U] 
                                         >> 5U))))));
    bufp->fullBit(oldp+27094,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                     & (vlSelf->activation[2U] 
                                        >> 5U)))));
    bufp->fullBit(oldp+27095,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                     & (vlSelf->activation[0U] 
                                        >> 5U)))));
    bufp->fullBit(oldp+27096,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 5U)) | 
                                     ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                      & (vlSelf->activation[0U] 
                                         >> 5U))))));
    bufp->fullBit(oldp+27097,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                          & (vlSelf->activation[1U] 
                                             >> 5U)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                            & (vlSelf->activation[3U] 
                                               >> 5U)))) 
                                     & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                            & (vlSelf->activation[2U] 
                                               >> 5U)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                              & (vlSelf->activation[0U] 
                                                 >> 5U))))))));
    bufp->fullBit(oldp+27098,((1U & ((~ (vlSelf->activation[3U] 
                                         >> 5U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+27099,(((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                               & (vlSelf->weight[3U] 
                                  >> 0xdU))));
    bufp->fullBit(oldp+27100,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___18063___DOT___1_) 
                                        | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                           & (vlSelf->weight[3U] 
                                              >> 0xdU)))))));
    bufp->fullBit(oldp+27101,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                     & (vlSelf->activation[1U] 
                                        >> 0xdU)))));
    bufp->fullBit(oldp+27102,(((IData)(vlSelf->DotControl__DOT___05441_) 
                               & (vlSelf->activation[3U] 
                                  >> 0xdU))));
    bufp->fullBit(oldp+27103,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 0xdU)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                        & (vlSelf->activation[3U] 
                                           >> 0xdU))))));
    bufp->fullBit(oldp+27104,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                     & (vlSelf->activation[2U] 
                                        >> 0xdU)))));
    bufp->fullBit(oldp+27105,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                     & (vlSelf->activation[0U] 
                                        >> 0xdU)))));
    bufp->fullBit(oldp+27106,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 0xdU)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0xdU))))));
    bufp->fullBit(oldp+27107,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                          & (vlSelf->activation[1U] 
                                             >> 0xdU)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                            & (vlSelf->activation[3U] 
                                               >> 0xdU)))) 
                                     & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                            & (vlSelf->activation[2U] 
                                               >> 0xdU)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                              & (vlSelf->activation[0U] 
                                                 >> 0xdU))))))));
    bufp->fullBit(oldp+27108,((1U & ((~ (vlSelf->activation[3U] 
                                         >> 0xdU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27109,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___18016___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___18105___DOT___1_)) 
                                     & (IData)(vlSelf->DotControl__DOT___09157_))))));
    bufp->fullBit(oldp+27110,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27222___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___18016___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___18105___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___09157_))))) 
                                        | (IData)(vlSelf->DotControl__DOT___09160_))))));
    bufp->fullBit(oldp+27111,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___18016___DOT___1_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___18105___DOT___1_)) 
                                               & (IData)(vlSelf->DotControl__DOT___09157_))))) 
                                     | (IData)(vlSelf->DotControl__DOT___09160_)))));
    bufp->fullBit(oldp+27112,(((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                               & (vlSelf->weight[3U] 
                                  >> 6U))));
    bufp->fullBit(oldp+27113,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                               & ((IData)(vlSelf->DotControl__DOT___18020___DOT___1_) 
                                  | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                     & (vlSelf->weight[3U] 
                                        >> 6U))))));
    bufp->fullBit(oldp+27114,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                     & (vlSelf->activation[1U] 
                                        >> 6U)))));
    bufp->fullBit(oldp+27115,(((IData)(vlSelf->DotControl__DOT___05441_) 
                               & (vlSelf->activation[3U] 
                                  >> 6U))));
    bufp->fullBit(oldp+27116,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 6U)) | 
                                     ((IData)(vlSelf->DotControl__DOT___05441_) 
                                      & (vlSelf->activation[3U] 
                                         >> 6U))))));
    bufp->fullBit(oldp+27117,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                     & (vlSelf->activation[2U] 
                                        >> 6U)))));
    bufp->fullBit(oldp+27118,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                     & (vlSelf->activation[0U] 
                                        >> 6U)))));
    bufp->fullBit(oldp+27119,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 6U)) | 
                                     ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                      & (vlSelf->activation[0U] 
                                         >> 6U))))));
    bufp->fullBit(oldp+27120,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                          & (vlSelf->activation[1U] 
                                             >> 6U)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                            & (vlSelf->activation[3U] 
                                               >> 6U)))) 
                                     & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                            & (vlSelf->activation[2U] 
                                               >> 6U)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                              & (vlSelf->activation[0U] 
                                                 >> 6U))))))));
    bufp->fullBit(oldp+27121,((1U & ((~ (vlSelf->activation[3U] 
                                         >> 6U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+27122,(((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                               & (vlSelf->weight[3U] 
                                  >> 0xeU))));
    bufp->fullBit(oldp+27123,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                               & ((IData)(vlSelf->DotControl__DOT___18063___DOT___1_) 
                                  | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                     & (vlSelf->weight[3U] 
                                        >> 0xeU))))));
    bufp->fullBit(oldp+27124,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                     & (vlSelf->activation[1U] 
                                        >> 0xeU)))));
    bufp->fullBit(oldp+27125,(((IData)(vlSelf->DotControl__DOT___05441_) 
                               & (vlSelf->activation[3U] 
                                  >> 0xeU))));
    bufp->fullBit(oldp+27126,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 0xeU)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                        & (vlSelf->activation[3U] 
                                           >> 0xeU))))));
    bufp->fullBit(oldp+27127,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                     & (vlSelf->activation[2U] 
                                        >> 0xeU)))));
    bufp->fullBit(oldp+27128,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                     & (vlSelf->activation[0U] 
                                        >> 0xeU)))));
    bufp->fullBit(oldp+27129,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 0xeU)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0xeU))))));
    bufp->fullBit(oldp+27130,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                          & (vlSelf->activation[1U] 
                                             >> 0xeU)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                            & (vlSelf->activation[3U] 
                                               >> 0xeU)))) 
                                     & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                            & (vlSelf->activation[2U] 
                                               >> 0xeU)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                              & (vlSelf->activation[0U] 
                                                 >> 0xeU))))))));
    bufp->fullBit(oldp+27131,((1U & ((~ (vlSelf->activation[3U] 
                                         >> 0xeU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27132,(((IData)(vlSelf->fire) 
                               & ((IData)(vlSelf->DotControl__DOT___09162_) 
                                  | (IData)(vlSelf->DotControl__DOT___09249_)))));
    bufp->fullBit(oldp+27133,((1U & (((~ (IData)(vlSelf->DotControl__DOT___27223___DOT__IQ)) 
                                      | (IData)(vlSelf->fire)) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((IData)(vlSelf->DotControl__DOT___09162_) 
                                               | (IData)(vlSelf->DotControl__DOT___09249_)))) 
                                        | ((IData)(vlSelf->DotControl__DOT___09162_) 
                                           & (IData)(vlSelf->DotControl__DOT___09249_)))))));
    bufp->fullBit(oldp+27134,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27223___DOT__IQ)) 
                                     | (IData)(vlSelf->fire)))));
    bufp->fullBit(oldp+27135,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((IData)(vlSelf->DotControl__DOT___09162_) 
                                            | (IData)(vlSelf->DotControl__DOT___09249_)))) 
                                     | ((IData)(vlSelf->DotControl__DOT___09162_) 
                                        & (IData)(vlSelf->DotControl__DOT___09249_))))));
    bufp->fullBit(oldp+27136,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                                     & (vlSelf->weight[3U] 
                                        >> 7U)))));
    bufp->fullBit(oldp+27137,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                     & (vlSelf->activation[1U] 
                                        >> 7U)))));
    bufp->fullBit(oldp+27138,(((IData)(vlSelf->DotControl__DOT___05441_) 
                               & (vlSelf->activation[3U] 
                                  >> 7U))));
    bufp->fullBit(oldp+27139,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 7U)) | 
                                     ((IData)(vlSelf->DotControl__DOT___05441_) 
                                      & (vlSelf->activation[3U] 
                                         >> 7U))))));
    bufp->fullBit(oldp+27140,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                     & (vlSelf->activation[2U] 
                                        >> 7U)))));
    bufp->fullBit(oldp+27141,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                     & (vlSelf->activation[0U] 
                                        >> 7U)))));
    bufp->fullBit(oldp+27142,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 7U)) | 
                                     ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                      & (vlSelf->activation[0U] 
                                         >> 7U))))));
    bufp->fullBit(oldp+27143,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                          & (vlSelf->activation[1U] 
                                             >> 7U)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                            & (vlSelf->activation[3U] 
                                               >> 7U)))) 
                                     & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                            & (vlSelf->activation[2U] 
                                               >> 7U)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                              & (vlSelf->activation[0U] 
                                                 >> 7U))))))));
    bufp->fullBit(oldp+27144,((1U & ((~ (vlSelf->activation[3U] 
                                         >> 7U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+27145,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                                     & (vlSelf->weight[3U] 
                                        >> 0xfU)))));
    bufp->fullBit(oldp+27146,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                     & (vlSelf->activation[1U] 
                                        >> 0xfU)))));
    bufp->fullBit(oldp+27147,(((IData)(vlSelf->DotControl__DOT___05441_) 
                               & (vlSelf->activation[3U] 
                                  >> 0xfU))));
    bufp->fullBit(oldp+27148,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 0xfU)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                        & (vlSelf->activation[3U] 
                                           >> 0xfU))))));
    bufp->fullBit(oldp+27149,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                     & (vlSelf->activation[2U] 
                                        >> 0xfU)))));
    bufp->fullBit(oldp+27150,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                     & (vlSelf->activation[0U] 
                                        >> 0xfU)))));
    bufp->fullBit(oldp+27151,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 0xfU)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0xfU))))));
    bufp->fullBit(oldp+27152,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                          & (vlSelf->activation[1U] 
                                             >> 0xfU)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                            & (vlSelf->activation[3U] 
                                               >> 0xfU)))) 
                                     & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                            & (vlSelf->activation[2U] 
                                               >> 0xfU)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                              & (vlSelf->activation[0U] 
                                                 >> 0xfU))))))));
    bufp->fullBit(oldp+27153,((1U & ((~ (vlSelf->activation[3U] 
                                         >> 0xfU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27154,((1U & ((~ (IData)(vlSelf->fire)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___18201___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___18301___DOT___1_)))))));
    bufp->fullBit(oldp+27155,(((~ ((~ (IData)(vlSelf->fire)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___18201___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___18301___DOT___1_))))) 
                               & (IData)(vlSelf->DotControl__DOT___09353_))));
    bufp->fullBit(oldp+27156,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___18201___DOT___2_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___18301___DOT___1_))))) 
                                         & (IData)(vlSelf->DotControl__DOT___09353_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27224___DOT__IQ)) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+27157,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27224___DOT__IQ)) 
                                     | (IData)(vlSelf->fire)))));
    bufp->fullBit(oldp+27158,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27225___DOT__IQ))));
    bufp->fullBit(oldp+27159,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___18307___DOT___1_)) 
                                  | (IData)(vlSelf->DotControl__DOT___09449_)))));
    bufp->fullBit(oldp+27160,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27225___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___18307___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___09449_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___09450_))))));
    bufp->fullBit(oldp+27161,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___18307___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___09449_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___09450_)))));
    bufp->fullBit(oldp+27162,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27226___DOT__IQ))));
    bufp->fullBit(oldp+27163,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___18404___DOT___2_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___18499___DOT___1_))))));
    bufp->fullBit(oldp+27164,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27226___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___18404___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___18499___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___18404___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___18499___DOT___1_))))))));
    bufp->fullBit(oldp+27165,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___18404___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___18499___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___18404___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___18499___DOT___1_)))))));
    bufp->fullBit(oldp+27166,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27227___DOT__IQ))));
    bufp->fullBit(oldp+27167,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___18504___DOT___1_)) 
                                  | (IData)(vlSelf->DotControl__DOT___09655_)))));
    bufp->fullBit(oldp+27168,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27227___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___18504___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___09655_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___09656_))))));
    bufp->fullBit(oldp+27169,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___18504___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___09655_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___09656_)))));
    bufp->fullBit(oldp+27170,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27228___DOT__IQ))));
    bufp->fullBit(oldp+27171,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___18612___DOT___2_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___18715___DOT___1_))))));
    bufp->fullBit(oldp+27172,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27228___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___18612___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___18715___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___18612___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___18715___DOT___1_))))))));
    bufp->fullBit(oldp+27173,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___18612___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___18715___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___18612___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___18715___DOT___1_)))))));
    bufp->fullBit(oldp+27174,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27229___DOT__IQ))));
    bufp->fullBit(oldp+27175,(((~ (IData)(vlSelf->DotControl__DOT___18823___DOT___1_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+27176,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27229___DOT__IQ))) 
                                     & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18720___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___09867_))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___18823___DOT___1_)) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+27177,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18720___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___09867_))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___18823___DOT___1_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+27178,(((~ ((IData)(vlSelf->DotControl__DOT___09871_) 
                                   ^ ((~ (IData)(vlSelf->DotControl__DOT___18928___DOT___1_)) 
                                      ^ (IData)(vlSelf->DotControl__DOT___09921_)))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+27179,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27230___DOT__IQ))));
    bufp->fullBit(oldp+27180,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27231___DOT__IQ))));
    bufp->fullBit(oldp+27181,(((~ (IData)(vlSelf->DotControl__DOT___19023___DOT___1_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+27182,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27231___DOT__IQ))) 
                                     & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18935___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___10065_))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___19023___DOT___1_)) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+27183,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18935___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___10065_))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___19023___DOT___1_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+27184,(((~ ((IData)(vlSelf->DotControl__DOT___19026___DOT___1_) 
                                   ^ (IData)(vlSelf->DotControl__DOT___19077___DOT___1_))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+27185,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27232___DOT__IQ))));
    bufp->fullBit(oldp+27186,(((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___19051___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19075___DOT___3_)))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___19077___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19026___DOT___1_))))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+27187,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27233___DOT__IQ))));
    bufp->fullBit(oldp+27188,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27234___DOT__IQ))));
    bufp->fullBit(oldp+27189,((1U & ((~ (vlSelf->weight[2U] 
                                         >> 0x14U)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27190,(((~ (vlSelf->weight[2U] 
                                   >> 0x10U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27191,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[2U] 
                                        >> 0x14U)))));
    bufp->fullBit(oldp+27192,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[2U] 
                                  >> 0x10U))));
    bufp->fullBit(oldp+27193,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (~ (vlSelf->weight[2U] 
                                           >> 0x10U))))));
    bufp->fullBit(oldp+27194,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (~ (vlSelf->weight[2U] 
                                              >> 0x10U)))))));
    bufp->fullBit(oldp+27195,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                            & (~ (vlSelf->weight[2U] 
                                                  >> 0x10U))))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        | (IData)(vlSelf->DotControl__DOT___10125_))))));
    bufp->fullBit(oldp+27196,((1U & ((~ (vlSelf->weight[2U] 
                                         >> 0x17U)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27197,(((~ (vlSelf->weight[2U] 
                                   >> 0x13U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27198,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[2U] 
                                        >> 0x17U)))));
    bufp->fullBit(oldp+27199,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[2U] 
                                  >> 0x13U))));
    bufp->fullBit(oldp+27200,((1U & ((~ (vlSelf->weight[2U] 
                                         >> 0x15U)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27201,(((~ (vlSelf->weight[2U] 
                                   >> 0x11U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27202,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[2U] 
                                        >> 0x15U)))));
    bufp->fullBit(oldp+27203,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[2U] 
                                  >> 0x11U))));
    bufp->fullBit(oldp+27204,((1U & ((~ (vlSelf->weight[2U] 
                                         >> 0x16U)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27205,(((~ (vlSelf->weight[2U] 
                                   >> 0x12U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27206,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[2U] 
                                        >> 0x16U)))));
    bufp->fullBit(oldp+27207,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[2U] 
                                  >> 0x12U))));
    bufp->fullBit(oldp+27208,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                & (~ 
                                                   (vlSelf->weight[2U] 
                                                    >> 0x10U))))) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                            | (IData)(vlSelf->DotControl__DOT___10125_)))) 
                                     & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                           & ((~ ((IData)(vlSelf->DotControl__DOT___10129_) 
                                                  | ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___10132_) 
                                                       & (IData)(vlSelf->DotControl__DOT___19129___DOT___3_))) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___19172___DOT___1_))))) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___19096___DOT___2_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___10129_)))))))));
    bufp->fullBit(oldp+27209,((1U & ((~ ((IData)(vlSelf->op) 
                                         >> 8U)) & 
                                     (vlSelf->activation[2U] 
                                      >> 0x10U)))));
    bufp->fullBit(oldp+27210,((1U & ((~ (vlSelf->activation[2U] 
                                         >> 0x10U)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27211,((1U & ((~ (vlSelf->weight[2U] 
                                         >> 0x1cU)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27212,(((~ (vlSelf->weight[2U] 
                                   >> 0x18U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27213,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[2U] 
                                        >> 0x1cU)))));
    bufp->fullBit(oldp+27214,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[2U] 
                                  >> 0x18U))));
    bufp->fullBit(oldp+27215,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (~ (vlSelf->weight[2U] 
                                           >> 0x18U))))));
    bufp->fullBit(oldp+27216,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (~ (vlSelf->weight[2U] 
                                              >> 0x18U)))))));
    bufp->fullBit(oldp+27217,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                            & (~ (vlSelf->weight[2U] 
                                                  >> 0x18U))))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        | (IData)(vlSelf->DotControl__DOT___10144_))))));
    bufp->fullBit(oldp+27218,((1U & ((~ (vlSelf->weight[2U] 
                                         >> 0x1fU)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27219,(((~ (vlSelf->weight[2U] 
                                   >> 0x1bU)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27220,(((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                               & (vlSelf->weight[2U] 
                                  >> 0x1fU))));
    bufp->fullBit(oldp+27221,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[2U] 
                                  >> 0x1bU))));
    bufp->fullBit(oldp+27222,((1U & ((~ (vlSelf->weight[2U] 
                                         >> 0x1dU)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27223,(((~ (vlSelf->weight[2U] 
                                   >> 0x19U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27224,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[2U] 
                                        >> 0x1dU)))));
    bufp->fullBit(oldp+27225,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[2U] 
                                  >> 0x19U))));
    bufp->fullBit(oldp+27226,((1U & ((~ (vlSelf->weight[2U] 
                                         >> 0x1eU)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27227,(((~ (vlSelf->weight[2U] 
                                   >> 0x1aU)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27228,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[2U] 
                                        >> 0x1eU)))));
    bufp->fullBit(oldp+27229,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[2U] 
                                  >> 0x1aU))));
    bufp->fullBit(oldp+27230,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                & (~ 
                                                   (vlSelf->weight[2U] 
                                                    >> 0x18U))))) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                            | (IData)(vlSelf->DotControl__DOT___10144_)))) 
                                     & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                           & ((~ ((IData)(vlSelf->DotControl__DOT___10148_) 
                                                  | ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___10151_) 
                                                       & (IData)(vlSelf->DotControl__DOT___19143___DOT___3_))) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___19197___DOT___1_))))) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___19115___DOT___2_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___10148_)))))))));
    bufp->fullBit(oldp+27231,((1U & ((~ ((IData)(vlSelf->op) 
                                         >> 8U)) & 
                                     (vlSelf->activation[2U] 
                                      >> 0x18U)))));
    bufp->fullBit(oldp+27232,((1U & ((~ (vlSelf->activation[2U] 
                                         >> 0x18U)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27233,(((~ (IData)(vlSelf->DotControl__DOT___19122___DOT___3_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+27234,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27234___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->DotControl__DOT___19121___DOT___1_) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___19118___DOT___2_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___19120___DOT___1_))))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___19122___DOT___3_)) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+27235,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___19121___DOT___1_) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___19118___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___19120___DOT___1_))))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___19122___DOT___3_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+27236,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27235___DOT__IQ))));
    bufp->fullBit(oldp+27237,(((~ (vlSelf->weight[2U] 
                                   >> 0x11U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))));
    bufp->fullBit(oldp+27238,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                         & (IData)(vlSelf->DotControl__DOT___10130_)) 
                                        | ((~ (vlSelf->weight[2U] 
                                               >> 0x11U)) 
                                           & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->fullBit(oldp+27239,((1U & ((~ ((IData)(vlSelf->op) 
                                         >> 8U)) & 
                                     (vlSelf->activation[2U] 
                                      >> 0x11U)))));
    bufp->fullBit(oldp+27240,((1U & ((~ (vlSelf->activation[2U] 
                                         >> 0x11U)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27241,(((~ (vlSelf->weight[2U] 
                                   >> 0x19U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))));
    bufp->fullBit(oldp+27242,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                         & (IData)(vlSelf->DotControl__DOT___10149_)) 
                                        | ((~ (vlSelf->weight[2U] 
                                               >> 0x19U)) 
                                           & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->fullBit(oldp+27243,((1U & ((~ ((IData)(vlSelf->op) 
                                         >> 8U)) & 
                                     (vlSelf->activation[2U] 
                                      >> 0x19U)))));
    bufp->fullBit(oldp+27244,((1U & ((~ (vlSelf->activation[2U] 
                                         >> 0x19U)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27245,(((~ ((~ (IData)(vlSelf->DotControl__DOT___19122___DOT___3_)) 
                                   & (~ (IData)(vlSelf->DotControl__DOT___19155___DOT___1_)))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+27246,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27235___DOT__IQ))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___19157___DOT___1_)) 
                                        | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___19122___DOT___3_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___19155___DOT___1_)))) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+27247,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19157___DOT___1_)) 
                                     | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___19122___DOT___3_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___19155___DOT___1_)))) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+27248,((1U & ((~ (vlSelf->weight[2U] 
                                         >> 0x12U)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->fullBit(oldp+27249,((1U & ((~ (vlSelf->weight[2U] 
                                         >> 0x1aU)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->fullBit(oldp+27250,((1U & ((~ (IData)(vlSelf->fire)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___19160___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___19212___DOT___1_)))))));
    bufp->fullBit(oldp+27251,(((~ ((~ (IData)(vlSelf->fire)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___19160___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19212___DOT___1_))))) 
                               & (IData)(vlSelf->DotControl__DOT___19214___DOT___2_))));
    bufp->fullBit(oldp+27252,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___19160___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___19212___DOT___1_))))) 
                                         & (IData)(vlSelf->DotControl__DOT___19214___DOT___2_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27236___DOT__IQ)) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+27253,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27236___DOT__IQ)) 
                                     | (IData)(vlSelf->fire)))));
    bufp->fullBit(oldp+27254,((1U & ((~ (vlSelf->activation[2U] 
                                         >> 0x13U)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27255,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (vlSelf->weight[2U] 
                                        >> 0x13U)))));
    bufp->fullBit(oldp+27256,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (vlSelf->weight[2U] 
                                        >> 0x1bU)))));
    bufp->fullBit(oldp+27257,((1U & ((~ (IData)(vlSelf->fire)) 
                                     | (IData)(vlSelf->DotControl__DOT___19269___DOT___1_)))));
    bufp->fullBit(oldp+27258,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         | (IData)(vlSelf->DotControl__DOT___19269___DOT___1_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___19216___DOT___1_)) 
                                        | (IData)(vlSelf->DotControl__DOT___10306_))))));
    bufp->fullBit(oldp+27259,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                             | (IData)(vlSelf->DotControl__DOT___19269___DOT___1_))) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___19216___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___10306_)))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27237___DOT__IQ)) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+27260,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27237___DOT__IQ)) 
                                     | (IData)(vlSelf->fire)))));
    bufp->fullBit(oldp+27261,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27238___DOT__IQ))));
    bufp->fullBit(oldp+27262,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                     & ((~ (vlSelf->weight[2U] 
                                            >> 0x14U)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->fullBit(oldp+27263,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19349___DOT___1_)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                        & ((~ (vlSelf->weight[2U] 
                                               >> 0x14U)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))))));
    bufp->fullBit(oldp+27264,((1U & ((~ (vlSelf->weight[2U] 
                                         >> 0x14U)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->fullBit(oldp+27265,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                     & ((~ (vlSelf->weight[2U] 
                                            >> 0x1cU)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->fullBit(oldp+27266,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19388___DOT___1_)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                        & ((~ (vlSelf->weight[2U] 
                                               >> 0x1cU)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))))));
    bufp->fullBit(oldp+27267,((1U & ((~ (vlSelf->weight[2U] 
                                         >> 0x1cU)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->fullBit(oldp+27268,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___19273___DOT___2_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___19340___DOT___1_))))));
    bufp->fullBit(oldp+27269,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27238___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___19273___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___19340___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___19273___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___19340___DOT___1_))))))));
    bufp->fullBit(oldp+27270,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___19273___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___19340___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___19273___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___19340___DOT___1_)))))));
    bufp->fullBit(oldp+27271,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27239___DOT__IQ))));
    bufp->fullBit(oldp+27272,(((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                               & (vlSelf->weight[2U] 
                                  >> 0x15U))));
    bufp->fullBit(oldp+27273,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___19349___DOT___1_) 
                                        | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                           & (vlSelf->weight[2U] 
                                              >> 0x15U)))))));
    bufp->fullBit(oldp+27274,((1U & ((~ (vlSelf->activation[2U] 
                                         >> 0x15U)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27275,(((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                               & (vlSelf->weight[2U] 
                                  >> 0x1dU))));
    bufp->fullBit(oldp+27276,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___19388___DOT___1_) 
                                        | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                           & (vlSelf->weight[2U] 
                                              >> 0x1dU)))))));
    bufp->fullBit(oldp+27277,((1U & ((~ (vlSelf->activation[2U] 
                                         >> 0x1dU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27278,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___19345___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___19426___DOT___1_)) 
                                     & (IData)(vlSelf->DotControl__DOT___10461_))))));
    bufp->fullBit(oldp+27279,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27239___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___19345___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___19426___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___10461_))))) 
                                        | (IData)(vlSelf->DotControl__DOT___10464_))))));
    bufp->fullBit(oldp+27280,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___19345___DOT___1_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___19426___DOT___1_)) 
                                               & (IData)(vlSelf->DotControl__DOT___10461_))))) 
                                     | (IData)(vlSelf->DotControl__DOT___10464_)))));
    bufp->fullBit(oldp+27281,(((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                               & (vlSelf->weight[2U] 
                                  >> 0x16U))));
    bufp->fullBit(oldp+27282,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                               & ((IData)(vlSelf->DotControl__DOT___19349___DOT___1_) 
                                  | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                     & (vlSelf->weight[2U] 
                                        >> 0x16U))))));
    bufp->fullBit(oldp+27283,((1U & ((~ (vlSelf->activation[2U] 
                                         >> 0x16U)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27284,(((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                               & (vlSelf->weight[2U] 
                                  >> 0x1eU))));
    bufp->fullBit(oldp+27285,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                               & ((IData)(vlSelf->DotControl__DOT___19388___DOT___1_) 
                                  | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                     & (vlSelf->weight[2U] 
                                        >> 0x1eU))))));
    bufp->fullBit(oldp+27286,((1U & ((~ (vlSelf->activation[2U] 
                                         >> 0x1eU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27287,(((IData)(vlSelf->fire) 
                               & ((IData)(vlSelf->DotControl__DOT___10466_) 
                                  | (IData)(vlSelf->DotControl__DOT___10545_)))));
    bufp->fullBit(oldp+27288,(((~ (IData)(vlSelf->DotControl__DOT___19512___DOT___1_)) 
                               & ((IData)(vlSelf->fire) 
                                  & ((IData)(vlSelf->DotControl__DOT___10466_) 
                                     | (IData)(vlSelf->DotControl__DOT___10545_))))));
    bufp->fullBit(oldp+27289,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19512___DOT___1_)) 
                                         & ((IData)(vlSelf->fire) 
                                            & ((IData)(vlSelf->DotControl__DOT___10466_) 
                                               | (IData)(vlSelf->DotControl__DOT___10545_))))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27240___DOT__IQ)) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+27290,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27240___DOT__IQ)) 
                                     | (IData)(vlSelf->fire)))));
    bufp->fullBit(oldp+27291,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27241___DOT__IQ))));
    bufp->fullBit(oldp+27292,((1U & ((~ (vlSelf->weight[2U] 
                                         >> 0x17U)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_))))));
    bufp->fullBit(oldp+27293,((1U & ((~ (vlSelf->activation[2U] 
                                         >> 0x17U)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27294,((1U & ((~ (vlSelf->weight[2U] 
                                         >> 0x1fU)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_))))));
    bufp->fullBit(oldp+27295,((1U & ((~ (vlSelf->activation[2U] 
                                         >> 0x1fU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27296,(((IData)(vlSelf->fire) 
                               & (IData)(vlSelf->DotControl__DOT___19604___DOT___2_))));
    bufp->fullBit(oldp+27297,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27241___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & (IData)(vlSelf->DotControl__DOT___19604___DOT___2_))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___19602___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___10550_)))))));
    bufp->fullBit(oldp+27298,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & (IData)(vlSelf->DotControl__DOT___19604___DOT___2_))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___19602___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___10550_))))));
    bufp->fullBit(oldp+27299,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27242___DOT__IQ))));
    bufp->fullBit(oldp+27300,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___19607___DOT___1_)) 
                                  | (IData)(vlSelf->DotControl__DOT___10729_)))));
    bufp->fullBit(oldp+27301,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27242___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___19607___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___10729_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___10730_))))));
    bufp->fullBit(oldp+27302,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___19607___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___10729_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___10730_)))));
    bufp->fullBit(oldp+27303,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27243___DOT__IQ))));
    bufp->fullBit(oldp+27304,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___19701___DOT___2_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___19797___DOT___1_))))));
    bufp->fullBit(oldp+27305,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27243___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___19701___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___19797___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___19701___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___19797___DOT___1_))))))));
    bufp->fullBit(oldp+27306,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___19701___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___19797___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___19701___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___19797___DOT___1_)))))));
    bufp->fullBit(oldp+27307,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27244___DOT__IQ))));
    bufp->fullBit(oldp+27308,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___19802___DOT___1_)) 
                                  | (IData)(vlSelf->DotControl__DOT___10933_)))));
    bufp->fullBit(oldp+27309,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27244___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___19802___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___10933_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___10934_))))));
    bufp->fullBit(oldp+27310,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___19802___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___10933_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___10934_)))));
    bufp->fullBit(oldp+27311,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27245___DOT__IQ))));
    bufp->fullBit(oldp+27312,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___19907___DOT___2_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___20009___DOT___1_))))));
    bufp->fullBit(oldp+27313,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27245___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___19907___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___20009___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___19907___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___20009___DOT___1_))))))));
    bufp->fullBit(oldp+27314,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___19907___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___20009___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___19907___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___20009___DOT___1_)))))));
    bufp->fullBit(oldp+27315,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27246___DOT__IQ))));
    bufp->fullBit(oldp+27316,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___20014___DOT___1_)) 
                                  | (IData)(vlSelf->DotControl__DOT___11143_)))));
    bufp->fullBit(oldp+27317,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27246___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___20014___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___11143_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___11144_))))));
    bufp->fullBit(oldp+27318,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___20014___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___11143_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___11144_)))));
    bufp->fullBit(oldp+27319,((1U & ((~ (IData)(vlSelf->fire)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___20118___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___20219___DOT___1_)))))));
    bufp->fullBit(oldp+27320,(((~ ((~ (IData)(vlSelf->fire)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___20118___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20219___DOT___1_))))) 
                               & (IData)(vlSelf->DotControl__DOT___11248_))));
    bufp->fullBit(oldp+27321,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___20118___DOT___2_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___20219___DOT___1_))))) 
                                         & (IData)(vlSelf->DotControl__DOT___11248_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27247___DOT__IQ)) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+27322,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27247___DOT__IQ)) 
                                     | (IData)(vlSelf->fire)))));
    bufp->fullBit(oldp+27323,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27248___DOT__IQ))));
    bufp->fullBit(oldp+27324,(((~ (IData)(vlSelf->DotControl__DOT___20311___DOT___1_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+27325,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27248___DOT__IQ))) 
                                     & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20225___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___11336_))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___20311___DOT___1_)) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+27326,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20225___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___11336_))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___20311___DOT___1_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+27327,((((~ ((IData)(vlSelf->DotControl__DOT___11391_) 
                                    | (IData)(vlSelf->DotControl__DOT___20367___DOT___1_))) 
                                | (IData)(vlSelf->DotControl__DOT___11393_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+27328,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27249___DOT__IQ))));
    bufp->fullBit(oldp+27329,(((IData)(vlSelf->fire) 
                               & (((~ (IData)(vlSelf->DotControl__DOT___20338___DOT___1_)) 
                                   & (~ (IData)(vlSelf->DotControl__DOT___20363___DOT___3_))) 
                                  | (IData)(vlSelf->DotControl__DOT___11393_)))));
    bufp->fullBit(oldp+27330,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & (((~ (IData)(vlSelf->DotControl__DOT___20338___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___20363___DOT___3_))) 
                                            | (IData)(vlSelf->DotControl__DOT___11393_)))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27250___DOT__IQ)) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+27331,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27250___DOT__IQ)) 
                                     | (IData)(vlSelf->fire)))));
    bufp->fullBit(oldp+27332,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27251___DOT__IQ))));
    bufp->fullBit(oldp+27333,((1U & ((~ (vlSelf->weight[2U] 
                                         >> 4U)) & 
                                     (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27334,(((~ vlSelf->weight[2U]) 
                               & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27335,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[2U] 
                                        >> 4U)))));
    bufp->fullBit(oldp+27336,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & vlSelf->weight[2U])));
    bufp->fullBit(oldp+27337,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (~ vlSelf->weight[2U])))));
    bufp->fullBit(oldp+27338,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (~ vlSelf->weight[2U]))))));
    bufp->fullBit(oldp+27339,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                            & (~ vlSelf->weight[2U])))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        | (IData)(vlSelf->DotControl__DOT___11398_))))));
    bufp->fullBit(oldp+27340,((1U & ((~ (vlSelf->weight[2U] 
                                         >> 7U)) & 
                                     (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27341,(((~ (vlSelf->weight[2U] 
                                   >> 3U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27342,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[2U] 
                                        >> 7U)))));
    bufp->fullBit(oldp+27343,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[2U] 
                                  >> 3U))));
    bufp->fullBit(oldp+27344,((1U & ((~ (vlSelf->weight[2U] 
                                         >> 5U)) & 
                                     (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27345,(((~ (vlSelf->weight[2U] 
                                   >> 1U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27346,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[2U] 
                                        >> 5U)))));
    bufp->fullBit(oldp+27347,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[2U] 
                                  >> 1U))));
    bufp->fullBit(oldp+27348,((1U & ((~ (vlSelf->weight[2U] 
                                         >> 6U)) & 
                                     (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27349,(((~ (vlSelf->weight[2U] 
                                   >> 2U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27350,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[2U] 
                                        >> 6U)))));
    bufp->fullBit(oldp+27351,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[2U] 
                                  >> 2U))));
    bufp->fullBit(oldp+27352,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                & (~ 
                                                   vlSelf->weight[2U])))) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                            | (IData)(vlSelf->DotControl__DOT___11398_)))) 
                                     & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                           & ((~ ((IData)(vlSelf->DotControl__DOT___11402_) 
                                                  | ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___11405_) 
                                                       & (IData)(vlSelf->DotControl__DOT___20383___DOT___2_))) 
                                                     & (~ 
                                                        ((IData)(vlSelf->DotControl__DOT___11403_) 
                                                         & (IData)(vlSelf->DotControl__DOT___11406_)))))) 
                                              | (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___20388___DOT___2_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___11401_))))))))));
    bufp->fullBit(oldp+27353,((1U & ((~ ((IData)(vlSelf->op) 
                                         >> 8U)) & 
                                     vlSelf->activation[2U]))));
    bufp->fullBit(oldp+27354,((1U & ((~ vlSelf->activation[2U]) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27355,((1U & ((~ (vlSelf->weight[2U] 
                                         >> 0xcU)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27356,(((~ (vlSelf->weight[2U] 
                                   >> 8U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27357,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[2U] 
                                        >> 0xcU)))));
    bufp->fullBit(oldp+27358,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[2U] 
                                  >> 8U))));
    bufp->fullBit(oldp+27359,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (~ (vlSelf->weight[2U] 
                                           >> 8U))))));
    bufp->fullBit(oldp+27360,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (~ (vlSelf->weight[2U] 
                                              >> 8U)))))));
    bufp->fullBit(oldp+27361,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                            & (~ (vlSelf->weight[2U] 
                                                  >> 8U))))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        | (IData)(vlSelf->DotControl__DOT___11420_))))));
    bufp->fullBit(oldp+27362,((1U & ((~ (vlSelf->weight[2U] 
                                         >> 0xfU)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27363,(((~ (vlSelf->weight[2U] 
                                   >> 0xbU)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27364,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[2U] 
                                        >> 0xfU)))));
    bufp->fullBit(oldp+27365,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[2U] 
                                  >> 0xbU))));
    bufp->fullBit(oldp+27366,((1U & ((~ (vlSelf->weight[2U] 
                                         >> 0xdU)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27367,(((~ (vlSelf->weight[2U] 
                                   >> 9U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27368,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[2U] 
                                        >> 0xdU)))));
    bufp->fullBit(oldp+27369,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[2U] 
                                  >> 9U))));
    bufp->fullBit(oldp+27370,((1U & ((~ (vlSelf->weight[2U] 
                                         >> 0xeU)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27371,(((~ (vlSelf->weight[2U] 
                                   >> 0xaU)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27372,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[2U] 
                                        >> 0xeU)))));
    bufp->fullBit(oldp+27373,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[2U] 
                                  >> 0xaU))));
    bufp->fullBit(oldp+27374,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                & (~ 
                                                   (vlSelf->weight[2U] 
                                                    >> 8U))))) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                            | (IData)(vlSelf->DotControl__DOT___11420_)))) 
                                     & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                           & ((~ ((IData)(vlSelf->DotControl__DOT___11424_) 
                                                  | ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___11427_) 
                                                       & (IData)(vlSelf->DotControl__DOT___20434___DOT___3_))) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___20476___DOT___1_))))) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___20408___DOT___2_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___11424_)))))))));
    bufp->fullBit(oldp+27375,((1U & ((~ ((IData)(vlSelf->op) 
                                         >> 8U)) & 
                                     (vlSelf->activation[2U] 
                                      >> 8U)))));
    bufp->fullBit(oldp+27376,((1U & ((~ (vlSelf->activation[2U] 
                                         >> 8U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+27377,(((~ (IData)(vlSelf->DotControl__DOT___20415___DOT___3_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+27378,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27251___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->DotControl__DOT___20414___DOT___1_) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___20411___DOT___2_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___20413___DOT___1_))))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___20415___DOT___3_)) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+27379,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___20414___DOT___1_) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___20411___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___20413___DOT___1_))))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___20415___DOT___3_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+27380,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27252___DOT__IQ))));
    bufp->fullBit(oldp+27381,(((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                               & (vlSelf->weight[2U] 
                                  >> 1U))));
    bufp->fullBit(oldp+27382,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                               & (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                   & (IData)(vlSelf->DotControl__DOT___11404_)) 
                                  | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                     & (vlSelf->weight[2U] 
                                        >> 1U))))));
    bufp->fullBit(oldp+27383,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                         & (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                             & (IData)(vlSelf->DotControl__DOT___11404_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                               & (vlSelf->weight[2U] 
                                                  >> 1U))))) 
                                     & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___20388___DOT___2_)) 
                                              | (~ 
                                                 ((((IData)(vlSelf->DotControl__DOT___11403_) 
                                                    & (IData)(vlSelf->DotControl__DOT___11398_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___11405_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___11402_))))))))));
    bufp->fullBit(oldp+27384,((1U & ((~ ((IData)(vlSelf->op) 
                                         >> 8U)) & 
                                     (vlSelf->activation[2U] 
                                      >> 1U)))));
    bufp->fullBit(oldp+27385,((1U & ((~ (vlSelf->activation[2U] 
                                         >> 1U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+27386,(((~ (vlSelf->weight[2U] 
                                   >> 9U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))));
    bufp->fullBit(oldp+27387,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                         & (IData)(vlSelf->DotControl__DOT___11425_)) 
                                        | ((~ (vlSelf->weight[2U] 
                                               >> 9U)) 
                                           & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->fullBit(oldp+27388,((1U & ((~ ((IData)(vlSelf->op) 
                                         >> 8U)) & 
                                     (vlSelf->activation[2U] 
                                      >> 9U)))));
    bufp->fullBit(oldp+27389,((1U & ((~ (vlSelf->activation[2U] 
                                         >> 9U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+27390,(((~ ((~ (IData)(vlSelf->DotControl__DOT___20415___DOT___3_)) 
                                   & (~ (IData)(vlSelf->DotControl__DOT___20446___DOT___1_)))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+27391,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27252___DOT__IQ))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___20448___DOT___1_)) 
                                        | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20415___DOT___3_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___20446___DOT___1_)))) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+27392,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20448___DOT___1_)) 
                                     | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20415___DOT___3_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___20446___DOT___1_)))) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+27393,((1U & ((~ (vlSelf->activation[2U] 
                                         >> 2U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+27394,((1U & ((~ (vlSelf->weight[2U] 
                                         >> 2U)) | 
                                     (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->fullBit(oldp+27395,((1U & ((~ ((~ (vlSelf->weight[2U] 
                                             >> 2U)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                        & (IData)(vlSelf->DotControl__DOT___11406_))))));
    bufp->fullBit(oldp+27396,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ ((~ (vlSelf->weight[2U] 
                                                >> 2U)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                           & (IData)(vlSelf->DotControl__DOT___11406_)))))));
    bufp->fullBit(oldp+27397,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                         | ((~ ((~ 
                                                 (vlSelf->weight[2U] 
                                                  >> 2U)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                               & (IData)(vlSelf->DotControl__DOT___11406_))))) 
                                     | ((~ ((~ (IData)(vlSelf->DotControl__DOT___20384___DOT___1_)) 
                                            | ((~ (
                                                   (((IData)(vlSelf->DotControl__DOT___11406_) 
                                                     & (IData)(vlSelf->DotControl__DOT___11397_)) 
                                                    | (IData)(vlSelf->DotControl__DOT___11403_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___11402_))) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___20387___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___11402_))))) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)))))));
    bufp->fullBit(oldp+27398,((1U & ((~ ((IData)(vlSelf->op) 
                                         >> 8U)) & 
                                     (vlSelf->activation[2U] 
                                      >> 0xaU)))));
    bufp->fullBit(oldp+27399,((1U & ((~ (vlSelf->activation[2U] 
                                         >> 0xaU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27400,((1U & ((~ (vlSelf->weight[2U] 
                                         >> 0xaU)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->fullBit(oldp+27401,((1U & ((~ (IData)(vlSelf->fire)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___20451___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___20491___DOT___1_)))))));
    bufp->fullBit(oldp+27402,(((~ ((~ (IData)(vlSelf->fire)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___20451___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20491___DOT___1_))))) 
                               & (IData)(vlSelf->DotControl__DOT___20493___DOT___2_))));
    bufp->fullBit(oldp+27403,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___20451___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___20491___DOT___1_))))) 
                                         & (IData)(vlSelf->DotControl__DOT___20493___DOT___2_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27253___DOT__IQ)) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+27404,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27253___DOT__IQ)) 
                                     | (IData)(vlSelf->fire)))));
    bufp->fullBit(oldp+27405,((1U & ((~ (vlSelf->activation[2U] 
                                         >> 3U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+27406,(((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                               & (vlSelf->weight[2U] 
                                  >> 3U))));
    bufp->fullBit(oldp+27407,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                               & ((IData)(vlSelf->DotControl__DOT___20502___DOT___1_) 
                                  | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                     & (vlSelf->weight[2U] 
                                        >> 3U))))));
    bufp->fullBit(oldp+27408,((1U & ((~ (vlSelf->activation[2U] 
                                         >> 0xbU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27409,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (vlSelf->weight[2U] 
                                        >> 0xbU)))));
    bufp->fullBit(oldp+27410,((1U & ((~ (IData)(vlSelf->fire)) 
                                     | (IData)(vlSelf->DotControl__DOT___20547___DOT___1_)))));
    bufp->fullBit(oldp+27411,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         | (IData)(vlSelf->DotControl__DOT___20547___DOT___1_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___20495___DOT___1_)) 
                                        | (IData)(vlSelf->DotControl__DOT___11567_))))));
    bufp->fullBit(oldp+27412,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                             | (IData)(vlSelf->DotControl__DOT___20547___DOT___1_))) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___20495___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___11567_)))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27254___DOT__IQ)) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+27413,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27254___DOT__IQ)) 
                                     | (IData)(vlSelf->fire)))));
    bufp->fullBit(oldp+27414,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27255___DOT__IQ))));
    bufp->fullBit(oldp+27415,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                     & ((~ (vlSelf->weight[2U] 
                                            >> 4U)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->fullBit(oldp+27416,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20502___DOT___1_)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                        & ((~ (vlSelf->weight[2U] 
                                               >> 4U)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))))));
    bufp->fullBit(oldp+27417,((1U & ((~ (vlSelf->weight[2U] 
                                         >> 4U)) | 
                                     (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->fullBit(oldp+27418,((1U & ((~ (vlSelf->activation[2U] 
                                         >> 4U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+27419,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                     & ((~ (vlSelf->weight[2U] 
                                            >> 0xcU)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->fullBit(oldp+27420,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20655___DOT___1_)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                        & ((~ (vlSelf->weight[2U] 
                                               >> 0xcU)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))))));
    bufp->fullBit(oldp+27421,((1U & ((~ (vlSelf->weight[2U] 
                                         >> 0xcU)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->fullBit(oldp+27422,((1U & ((~ (vlSelf->activation[2U] 
                                         >> 0xcU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27423,(((~ ((~ (IData)(vlSelf->DotControl__DOT___20551___DOT___2_)) 
                                   & (~ (IData)(vlSelf->DotControl__DOT___20613___DOT___1_)))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+27424,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27255___DOT__IQ))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___20615___DOT___1_)) 
                                        | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20551___DOT___2_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___20613___DOT___1_)))) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+27425,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20615___DOT___1_)) 
                                     | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20551___DOT___2_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___20613___DOT___1_)))) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+27426,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27256___DOT__IQ))));
    bufp->fullBit(oldp+27427,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                     & ((~ (vlSelf->weight[2U] 
                                            >> 5U)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->fullBit(oldp+27428,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20502___DOT___1_)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                        & ((~ (vlSelf->weight[2U] 
                                               >> 5U)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))))));
    bufp->fullBit(oldp+27429,((1U & ((~ (vlSelf->weight[2U] 
                                         >> 5U)) | 
                                     (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->fullBit(oldp+27430,((1U & ((~ (vlSelf->activation[2U] 
                                         >> 5U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+27431,(((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                               & (vlSelf->weight[2U] 
                                  >> 0xdU))));
    bufp->fullBit(oldp+27432,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___20655___DOT___1_) 
                                        | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                           & (vlSelf->weight[2U] 
                                              >> 0xdU)))))));
    bufp->fullBit(oldp+27433,((1U & ((~ (vlSelf->activation[2U] 
                                         >> 0xdU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27434,(((IData)(vlSelf->fire) 
                               & ((IData)(vlSelf->DotControl__DOT___11638_) 
                                  | (IData)(vlSelf->DotControl__DOT___11709_)))));
    bufp->fullBit(oldp+27435,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27256___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((IData)(vlSelf->DotControl__DOT___11638_) 
                                               | (IData)(vlSelf->DotControl__DOT___11709_)))) 
                                        | ((IData)(vlSelf->DotControl__DOT___11638_) 
                                           & (IData)(vlSelf->DotControl__DOT___11709_)))))));
    bufp->fullBit(oldp+27436,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((IData)(vlSelf->DotControl__DOT___11638_) 
                                            | (IData)(vlSelf->DotControl__DOT___11709_)))) 
                                     | ((IData)(vlSelf->DotControl__DOT___11638_) 
                                        & (IData)(vlSelf->DotControl__DOT___11709_))))));
    bufp->fullBit(oldp+27437,(((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                               & (vlSelf->weight[2U] 
                                  >> 6U))));
    bufp->fullBit(oldp+27438,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                               & ((IData)(vlSelf->DotControl__DOT___20502___DOT___1_) 
                                  | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                     & (vlSelf->weight[2U] 
                                        >> 6U))))));
    bufp->fullBit(oldp+27439,((1U & ((~ (vlSelf->activation[2U] 
                                         >> 6U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+27440,(((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                               & (vlSelf->weight[2U] 
                                  >> 0xeU))));
    bufp->fullBit(oldp+27441,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                               & ((IData)(vlSelf->DotControl__DOT___20655___DOT___1_) 
                                  | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                     & (vlSelf->weight[2U] 
                                        >> 0xeU))))));
    bufp->fullBit(oldp+27442,((1U & ((~ (vlSelf->activation[2U] 
                                         >> 0xeU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27443,(((~ ((~ (IData)(vlSelf->DotControl__DOT___20694___DOT___2_)) 
                                   & (~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_)))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+27444,((1U & (((~ (IData)(vlSelf->DotControl__DOT___27257___DOT__IQ)) 
                                      | (IData)(vlSelf->fire)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___20777___DOT___1_)) 
                                        | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20694___DOT___2_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_)))) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+27445,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27257___DOT__IQ)) 
                                     | (IData)(vlSelf->fire)))));
    bufp->fullBit(oldp+27446,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20777___DOT___1_)) 
                                     | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20694___DOT___2_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_)))) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+27447,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27258___DOT__IQ))));
    bufp->fullBit(oldp+27448,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                                     & (vlSelf->weight[2U] 
                                        >> 7U)))));
    bufp->fullBit(oldp+27449,((1U & ((~ (vlSelf->activation[2U] 
                                         >> 7U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+27450,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                                     & (vlSelf->weight[2U] 
                                        >> 0xfU)))));
    bufp->fullBit(oldp+27451,((1U & ((~ (vlSelf->activation[2U] 
                                         >> 0xfU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27452,(((IData)(vlSelf->fire) 
                               & ((IData)(vlSelf->DotControl__DOT___11798_) 
                                  | (IData)(vlSelf->DotControl__DOT___11883_)))));
    bufp->fullBit(oldp+27453,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27258___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((IData)(vlSelf->DotControl__DOT___11798_) 
                                               | (IData)(vlSelf->DotControl__DOT___11883_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___11884_))))));
    bufp->fullBit(oldp+27454,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((IData)(vlSelf->DotControl__DOT___11798_) 
                                            | (IData)(vlSelf->DotControl__DOT___11883_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___11884_)))));
    bufp->fullBit(oldp+27455,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27259___DOT__IQ))));
    bufp->fullBit(oldp+27456,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___20871___DOT___1_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___20964___DOT___1_))))));
    bufp->fullBit(oldp+27457,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27259___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___20871___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___20964___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___20871___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___20964___DOT___1_))))))));
    bufp->fullBit(oldp+27458,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___20871___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___20964___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___20871___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___20964___DOT___1_)))))));
    bufp->fullBit(oldp+27459,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27260___DOT__IQ))));
    bufp->fullBit(oldp+27460,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___20969___DOT___1_)) 
                                  | (IData)(vlSelf->DotControl__DOT___12085_)))));
    bufp->fullBit(oldp+27461,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27260___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___20969___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___12085_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___12086_))))));
    bufp->fullBit(oldp+27462,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___20969___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___12085_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___12086_)))));
    bufp->fullBit(oldp+27463,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27261___DOT__IQ))));
    bufp->fullBit(oldp+27464,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___21075___DOT___2_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___21174___DOT___1_))))));
    bufp->fullBit(oldp+27465,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27261___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___21075___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___21174___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___21075___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___21174___DOT___1_))))))));
    bufp->fullBit(oldp+27466,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___21075___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___21174___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___21075___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___21174___DOT___1_)))))));
    bufp->fullBit(oldp+27467,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27262___DOT__IQ))));
    bufp->fullBit(oldp+27468,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___21179___DOT___1_)) 
                                  | (IData)(vlSelf->DotControl__DOT___12297_)))));
    bufp->fullBit(oldp+27469,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27262___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___21179___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___12297_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___12298_))))));
    bufp->fullBit(oldp+27470,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___21179___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___12297_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___12298_)))));
    bufp->fullBit(oldp+27471,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27263___DOT__IQ))));
    bufp->fullBit(oldp+27472,(((~ ((~ (IData)(vlSelf->DotControl__DOT___21289___DOT___2_)) 
                                   & (~ (IData)(vlSelf->DotControl__DOT___21392___DOT___1_)))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+27473,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27263___DOT__IQ))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___21394___DOT___1_)) 
                                        | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21289___DOT___2_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___21392___DOT___1_)))) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+27474,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21394___DOT___1_)) 
                                     | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21289___DOT___2_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___21392___DOT___1_)))) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+27475,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27264___DOT__IQ))));
    bufp->fullBit(oldp+27476,(((~ (IData)(vlSelf->DotControl__DOT___21504___DOT___1_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+27477,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27264___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->DotControl__DOT___12409_) 
                                            | (IData)(vlSelf->DotControl__DOT___12513_))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___21504___DOT___1_)) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+27478,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___12409_) 
                                         | (IData)(vlSelf->DotControl__DOT___12513_))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___21504___DOT___1_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+27479,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27265___DOT__IQ))));
    bufp->fullBit(oldp+27480,(((~ ((~ (IData)(vlSelf->DotControl__DOT___21591___DOT___1_)) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___21501___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___21504___DOT___1_))))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+27481,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27265___DOT__IQ))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___21593___DOT___2_)) 
                                        | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21591___DOT___1_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21501___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___21504___DOT___1_))))) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+27482,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21593___DOT___2_)) 
                                     | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21591___DOT___1_)) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___21501___DOT___1_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___21504___DOT___1_))))) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+27483,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27266___DOT__IQ))));
    bufp->fullBit(oldp+27484,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27266___DOT__IQ))) 
                                     & ((~ ((~ (IData)(vlSelf->DotControl__DOT___21597___DOT___1_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___12658_))) 
                                        | (~ (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+27485,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___21597___DOT___1_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___12658_))) 
                                     | (~ (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+27486,(((IData)(vlSelf->fire) 
                               & ((~ ((IData)(vlSelf->DotControl__DOT___21597___DOT___1_) 
                                      | (IData)(vlSelf->DotControl__DOT___12658_))) 
                                  | (IData)(vlSelf->DotControl__DOT___12656_)))));
    bufp->fullBit(oldp+27487,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ ((IData)(vlSelf->DotControl__DOT___21597___DOT___1_) 
                                                | (IData)(vlSelf->DotControl__DOT___12658_))) 
                                            | (IData)(vlSelf->DotControl__DOT___12656_)))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27267___DOT__IQ)) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+27488,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27267___DOT__IQ)) 
                                     | (IData)(vlSelf->fire)))));
    bufp->fullBit(oldp+27489,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27268___DOT__IQ))));
    bufp->fullBit(oldp+27490,((1U & ((~ (vlSelf->activation[1U] 
                                         >> 0x10U)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27491,((1U & ((~ (vlSelf->weight[1U] 
                                         >> 0x14U)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27492,(((~ (vlSelf->weight[1U] 
                                   >> 0x10U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27493,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[1U] 
                                        >> 0x14U)))));
    bufp->fullBit(oldp+27494,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[1U] 
                                  >> 0x10U))));
    bufp->fullBit(oldp+27495,(((~ (vlSelf->weight[1U] 
                                   >> 0x10U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))));
    bufp->fullBit(oldp+27496,((1U & ((~ (vlSelf->weight[1U] 
                                         >> 0x17U)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27497,(((~ (vlSelf->weight[1U] 
                                   >> 0x13U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27498,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[1U] 
                                        >> 0x17U)))));
    bufp->fullBit(oldp+27499,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[1U] 
                                  >> 0x13U))));
    bufp->fullBit(oldp+27500,((1U & ((~ (vlSelf->weight[1U] 
                                         >> 0x15U)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27501,(((~ (vlSelf->weight[1U] 
                                   >> 0x11U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27502,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[1U] 
                                        >> 0x15U)))));
    bufp->fullBit(oldp+27503,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[1U] 
                                  >> 0x11U))));
    bufp->fullBit(oldp+27504,((1U & ((~ (vlSelf->weight[1U] 
                                         >> 0x16U)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27505,(((~ (vlSelf->weight[1U] 
                                   >> 0x12U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27506,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[1U] 
                                        >> 0x16U)))));
    bufp->fullBit(oldp+27507,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[1U] 
                                  >> 0x12U))));
    bufp->fullBit(oldp+27508,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                         & (IData)(vlSelf->DotControl__DOT___12665_)) 
                                        | ((~ (vlSelf->weight[1U] 
                                               >> 0x10U)) 
                                           & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->fullBit(oldp+27509,((1U & ((~ (vlSelf->activation[1U] 
                                         >> 0x18U)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27510,((1U & ((~ (vlSelf->weight[1U] 
                                         >> 0x18U)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->fullBit(oldp+27511,((1U & ((~ (vlSelf->weight[1U] 
                                         >> 0x1cU)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27512,(((~ (vlSelf->weight[1U] 
                                   >> 0x18U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27513,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[1U] 
                                        >> 0x1cU)))));
    bufp->fullBit(oldp+27514,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[1U] 
                                  >> 0x18U))));
    bufp->fullBit(oldp+27515,((1U & ((~ (vlSelf->weight[1U] 
                                         >> 0x1fU)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27516,(((~ (vlSelf->weight[1U] 
                                   >> 0x1bU)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27517,(((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                               & (vlSelf->weight[1U] 
                                  >> 0x1fU))));
    bufp->fullBit(oldp+27518,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[1U] 
                                  >> 0x1bU))));
    bufp->fullBit(oldp+27519,((1U & ((~ (vlSelf->weight[1U] 
                                         >> 0x1dU)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27520,(((~ (vlSelf->weight[1U] 
                                   >> 0x19U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27521,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[1U] 
                                        >> 0x1dU)))));
    bufp->fullBit(oldp+27522,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[1U] 
                                  >> 0x19U))));
    bufp->fullBit(oldp+27523,((1U & ((~ (vlSelf->weight[1U] 
                                         >> 0x1eU)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27524,(((~ (vlSelf->weight[1U] 
                                   >> 0x1aU)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27525,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[1U] 
                                        >> 0x1eU)))));
    bufp->fullBit(oldp+27526,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[1U] 
                                  >> 0x1aU))));
    bufp->fullBit(oldp+27527,((1U & ((~ ((~ (vlSelf->weight[1U] 
                                             >> 0x18U)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                        & (IData)(vlSelf->DotControl__DOT___12684_))))));
    bufp->fullBit(oldp+27528,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ ((~ (vlSelf->weight[1U] 
                                                >> 0x18U)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                           & (IData)(vlSelf->DotControl__DOT___12684_)))))));
    bufp->fullBit(oldp+27529,(((~ (IData)(vlSelf->DotControl__DOT___21693___DOT___3_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+27530,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27268___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->DotControl__DOT___21704___DOT___0_) 
                                            | (IData)(vlSelf->DotControl__DOT___21715___DOT___0_))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___21693___DOT___3_)) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+27531,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___21704___DOT___0_) 
                                         | (IData)(vlSelf->DotControl__DOT___21715___DOT___0_))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___21693___DOT___3_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+27532,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (vlSelf->weight[1U] 
                                        >> 0x11U)))));
    bufp->fullBit(oldp+27533,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                         & (vlSelf->weight[1U] 
                                            >> 0x11U))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___12670_)))))));
    bufp->fullBit(oldp+27534,((1U & ((~ (vlSelf->activation[1U] 
                                         >> 0x11U)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27535,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (vlSelf->weight[1U] 
                                        >> 0x19U)))));
    bufp->fullBit(oldp+27536,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                         & (vlSelf->weight[1U] 
                                            >> 0x19U))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___12687_)))))));
    bufp->fullBit(oldp+27537,((1U & ((~ ((IData)(vlSelf->op) 
                                         >> 8U)) & 
                                     (vlSelf->activation[1U] 
                                      >> 0x19U)))));
    bufp->fullBit(oldp+27538,((1U & ((~ (vlSelf->activation[1U] 
                                         >> 0x19U)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27539,((1U & ((~ (IData)(vlSelf->fire)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___21693___DOT___3_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___21719___DOT___1_)))))));
    bufp->fullBit(oldp+27540,(((~ ((~ (IData)(vlSelf->fire)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___21693___DOT___3_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___21719___DOT___1_))))) 
                               & (IData)(vlSelf->DotControl__DOT___12726_))));
    bufp->fullBit(oldp+27541,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___21693___DOT___3_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___21719___DOT___1_))))) 
                                         & (IData)(vlSelf->DotControl__DOT___12726_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27269___DOT__IQ)) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+27542,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27269___DOT__IQ)) 
                                     | (IData)(vlSelf->fire)))));
    bufp->fullBit(oldp+27543,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27270___DOT__IQ))));
    bufp->fullBit(oldp+27544,((1U & ((~ (vlSelf->activation[1U] 
                                         >> 0x12U)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27545,(((~ (vlSelf->weight[1U] 
                                   >> 0x12U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))));
    bufp->fullBit(oldp+27546,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                               & (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                   & (IData)(vlSelf->DotControl__DOT___12672_)) 
                                  | ((~ (vlSelf->weight[1U] 
                                         >> 0x12U)) 
                                     & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->fullBit(oldp+27547,((1U & ((~ (vlSelf->activation[1U] 
                                         >> 0x1aU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27548,((1U & ((~ (vlSelf->weight[1U] 
                                         >> 0x1aU)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->fullBit(oldp+27549,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___21725___DOT___1_)) 
                                  | (IData)(vlSelf->DotControl__DOT___12770_)))));
    bufp->fullBit(oldp+27550,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27270___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___21725___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___12770_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___12771_))))));
    bufp->fullBit(oldp+27551,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___21725___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___12770_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___12771_)))));
    bufp->fullBit(oldp+27552,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27271___DOT__IQ))));
    bufp->fullBit(oldp+27553,((1U & ((~ (vlSelf->activation[1U] 
                                         >> 0x13U)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27554,((1U & ((~ (vlSelf->weight[1U] 
                                         >> 0x13U)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->fullBit(oldp+27555,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                     & ((~ ((~ (vlSelf->weight[1U] 
                                                >> 0x13U)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___21776___DOT___1_)))))));
    bufp->fullBit(oldp+27556,((1U & ((~ ((~ (vlSelf->weight[1U] 
                                             >> 0x13U)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___21776___DOT___1_))))));
    bufp->fullBit(oldp+27557,((1U & ((~ (vlSelf->activation[1U] 
                                         >> 0x1bU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27558,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (vlSelf->weight[1U] 
                                        >> 0x1bU)))));
    bufp->fullBit(oldp+27559,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21798___DOT___1_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (vlSelf->weight[1U] 
                                           >> 0x1bU))))));
    bufp->fullBit(oldp+27560,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___21798___DOT___1_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           & (vlSelf->weight[1U] 
                                              >> 0x1bU)))))));
    bufp->fullBit(oldp+27561,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___21770___DOT___1_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___21823___DOT___1_))))));
    bufp->fullBit(oldp+27562,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27271___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___21770___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___21823___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___21770___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___21823___DOT___1_))))))));
    bufp->fullBit(oldp+27563,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___21770___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___21823___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___21770___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___21823___DOT___1_)))))));
    bufp->fullBit(oldp+27564,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27272___DOT__IQ))));
    bufp->fullBit(oldp+27565,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (vlSelf->weight[1U] 
                                        >> 0x14U)))));
    bufp->fullBit(oldp+27566,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (vlSelf->weight[1U] 
                                           >> 0x14U))))));
    bufp->fullBit(oldp+27567,((1U & ((~ (vlSelf->activation[1U] 
                                         >> 0x14U)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27568,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (vlSelf->weight[1U] 
                                        >> 0x1cU)))));
    bufp->fullBit(oldp+27569,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (vlSelf->weight[1U] 
                                           >> 0x1cU))))));
    bufp->fullBit(oldp+27570,((1U & ((~ (vlSelf->activation[1U] 
                                         >> 0x1cU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27571,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___21828___DOT___1_)) 
                                  | (IData)(vlSelf->DotControl__DOT___12891_)))));
    bufp->fullBit(oldp+27572,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27272___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___21828___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___12891_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___12892_))))));
    bufp->fullBit(oldp+27573,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___21828___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___12891_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___12892_)))));
    bufp->fullBit(oldp+27574,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27273___DOT__IQ))));
    bufp->fullBit(oldp+27575,((1U & ((~ (vlSelf->activation[1U] 
                                         >> 0x15U)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27576,((1U & ((~ (vlSelf->activation[1U] 
                                         >> 0x1dU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27577,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___21893___DOT___1_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___21966___DOT___1_))))));
    bufp->fullBit(oldp+27578,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27273___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___21893___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___21966___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___21893___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___21966___DOT___1_))))))));
    bufp->fullBit(oldp+27579,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___21893___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___21966___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___21893___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___21966___DOT___1_)))))));
    bufp->fullBit(oldp+27580,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27274___DOT__IQ))));
    bufp->fullBit(oldp+27581,(((~ (vlSelf->weight[1U] 
                                   >> 0x16U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))));
    bufp->fullBit(oldp+27582,((1U & ((~ (vlSelf->activation[1U] 
                                         >> 0x16U)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27583,(((~ (vlSelf->weight[1U] 
                                   >> 0x1eU)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))));
    bufp->fullBit(oldp+27584,((1U & ((~ (vlSelf->activation[1U] 
                                         >> 0x1eU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27585,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___21971___DOT___1_)) 
                                  | (IData)(vlSelf->DotControl__DOT___13060_)))));
    bufp->fullBit(oldp+27586,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27274___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___21971___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___13060_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___13061_))))));
    bufp->fullBit(oldp+27587,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___21971___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___13060_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___13061_)))));
    bufp->fullBit(oldp+27588,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                                     & (vlSelf->weight[1U] 
                                        >> 0x17U)))));
    bufp->fullBit(oldp+27589,((1U & ((~ (vlSelf->activation[1U] 
                                         >> 0x17U)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27590,(((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                               & (vlSelf->weight[1U] 
                                  >> 0x1fU))));
    bufp->fullBit(oldp+27591,((1U & ((~ (vlSelf->activation[1U] 
                                         >> 0x1fU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27592,(((~ ((~ (IData)(vlSelf->DotControl__DOT___13064_)) 
                                   & (~ (IData)(vlSelf->DotControl__DOT___22157___DOT___1_)))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+27593,((1U & (((~ (IData)(vlSelf->DotControl__DOT___27275___DOT__IQ)) 
                                      | (IData)(vlSelf->fire)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___22159___DOT___1_)) 
                                        | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___13064_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___22157___DOT___1_)))) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+27594,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27275___DOT__IQ)) 
                                     | (IData)(vlSelf->fire)))));
    bufp->fullBit(oldp+27595,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22159___DOT___1_)) 
                                     | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___13064_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___22157___DOT___1_)))) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+27596,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27276___DOT__IQ))));
    bufp->fullBit(oldp+27597,(((IData)(vlSelf->fire) 
                               & ((IData)(vlSelf->DotControl__DOT___00473_) 
                                  | (IData)(vlSelf->DotControl__DOT___00575_)))));
    bufp->fullBit(oldp+27598,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27276___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((IData)(vlSelf->DotControl__DOT___00473_) 
                                               | (IData)(vlSelf->DotControl__DOT___00575_)))) 
                                        | ((IData)(vlSelf->DotControl__DOT___00473_) 
                                           & (IData)(vlSelf->DotControl__DOT___00575_)))))));
    bufp->fullBit(oldp+27599,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((IData)(vlSelf->DotControl__DOT___00473_) 
                                            | (IData)(vlSelf->DotControl__DOT___00575_)))) 
                                     | ((IData)(vlSelf->DotControl__DOT___00473_) 
                                        & (IData)(vlSelf->DotControl__DOT___00575_))))));
    bufp->fullBit(oldp+27600,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___22270___DOT___1_)) 
                                  | (IData)(vlSelf->DotControl__DOT___00676_)))));
    bufp->fullBit(oldp+27601,((1U & (((~ (IData)(vlSelf->DotControl__DOT___27277___DOT__IQ)) 
                                      | (IData)(vlSelf->fire)) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___22270___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___00676_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___00677_))))));
    bufp->fullBit(oldp+27602,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27277___DOT__IQ)) 
                                     | (IData)(vlSelf->fire)))));
    bufp->fullBit(oldp+27603,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___22270___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___00676_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___00677_)))));
    bufp->fullBit(oldp+27604,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27278___DOT__IQ))));
    bufp->fullBit(oldp+27605,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___22373___DOT___2_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___22474___DOT___1_))))));
    bufp->fullBit(oldp+27606,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27278___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___22373___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___22474___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___22373___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___22474___DOT___1_))))))));
    bufp->fullBit(oldp+27607,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___22373___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___22474___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___22373___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___22474___DOT___1_)))))));
    bufp->fullBit(oldp+27608,(((~ (IData)(vlSelf->DotControl__DOT___22581___DOT___1_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+27609,((1U & (((~ (IData)(vlSelf->DotControl__DOT___27279___DOT__IQ)) 
                                      | (IData)(vlSelf->fire)) 
                                     & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22478___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___00885_))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___22581___DOT___1_)) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+27610,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27279___DOT__IQ)) 
                                     | (IData)(vlSelf->fire)))));
    bufp->fullBit(oldp+27611,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22478___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___00885_))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___22581___DOT___1_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+27612,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27280___DOT__IQ))));
    bufp->fullBit(oldp+27613,(((~ ((~ (IData)(vlSelf->DotControl__DOT___22682___DOT___1_)) 
                                   & (IData)(vlSelf->DotControl__DOT___00890_))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+27614,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27280___DOT__IQ))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___22684___DOT___1_)) 
                                        | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22682___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___00890_))) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+27615,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22684___DOT___1_)) 
                                     | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22682___DOT___1_)) 
                                               & (IData)(vlSelf->DotControl__DOT___00890_))) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+27616,(((~ (((IData)(vlSelf->DotControl__DOT___22687___DOT___2_) 
                                    ^ (IData)(vlSelf->DotControl__DOT___22738___DOT___1_)) 
                                   ^ (IData)(vlSelf->DotControl__DOT___01090_))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+27617,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27281___DOT__IQ))));
    bufp->fullBit(oldp+27618,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27282___DOT__IQ))));
    bufp->fullBit(oldp+27619,(((~ (IData)(vlSelf->DotControl__DOT___22881___DOT___1_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+27620,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27282___DOT__IQ))) 
                                     & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22793___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___01182_))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___22881___DOT___1_)) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+27621,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22793___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___01182_))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___22881___DOT___1_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+27622,(((IData)(vlSelf->fire) 
                               & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22936___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___22881___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___22878___DOT___1_))))) 
                                  | (IData)(vlSelf->DotControl__DOT___01240_)))));
    bufp->fullBit(oldp+27623,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22936___DOT___1_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___22881___DOT___1_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___22878___DOT___1_))))) 
                                            | (IData)(vlSelf->DotControl__DOT___01240_)))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27283___DOT__IQ)) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+27624,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27283___DOT__IQ)) 
                                     | (IData)(vlSelf->fire)))));
    bufp->fullBit(oldp+27625,(((IData)(vlSelf->fire) 
                               & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22933___DOT___2_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___22876___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___22909___DOT___2_))))) 
                                  | (IData)(vlSelf->DotControl__DOT___01240_)))));
    bufp->fullBit(oldp+27626,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22933___DOT___2_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___22876___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___22909___DOT___2_))))) 
                                            | (IData)(vlSelf->DotControl__DOT___01240_)))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27284___DOT__IQ)) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+27627,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27284___DOT__IQ)) 
                                     | (IData)(vlSelf->fire)))));
    bufp->fullBit(oldp+27628,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27285___DOT__IQ))));
    bufp->fullBit(oldp+27629,((1U & ((~ vlSelf->activation[1U]) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27630,((1U & ((~ (vlSelf->weight[1U] 
                                         >> 4U)) & 
                                     (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27631,(((~ vlSelf->weight[1U]) 
                               & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27632,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[1U] 
                                        >> 4U)))));
    bufp->fullBit(oldp+27633,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & vlSelf->weight[1U])));
    bufp->fullBit(oldp+27634,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                     | vlSelf->weight[1U]))));
    bufp->fullBit(oldp+27635,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                         | vlSelf->weight[1U])) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                        & (IData)(vlSelf->DotControl__DOT___01246_))))));
    bufp->fullBit(oldp+27636,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                            | vlSelf->weight[1U])) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                           & (IData)(vlSelf->DotControl__DOT___01246_)))))));
    bufp->fullBit(oldp+27637,((1U & ((~ (vlSelf->weight[1U] 
                                         >> 7U)) & 
                                     (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27638,(((~ (vlSelf->weight[1U] 
                                   >> 3U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27639,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[1U] 
                                        >> 7U)))));
    bufp->fullBit(oldp+27640,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[1U] 
                                  >> 3U))));
    bufp->fullBit(oldp+27641,((1U & ((~ (vlSelf->weight[1U] 
                                         >> 5U)) & 
                                     (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27642,(((~ (vlSelf->weight[1U] 
                                   >> 1U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27643,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[1U] 
                                        >> 5U)))));
    bufp->fullBit(oldp+27644,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[1U] 
                                  >> 1U))));
    bufp->fullBit(oldp+27645,((1U & ((~ (vlSelf->weight[1U] 
                                         >> 6U)) & 
                                     (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27646,(((~ (vlSelf->weight[1U] 
                                   >> 2U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27647,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[1U] 
                                        >> 6U)))));
    bufp->fullBit(oldp+27648,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[1U] 
                                  >> 2U))));
    bufp->fullBit(oldp+27649,((1U & ((~ (vlSelf->activation[1U] 
                                         >> 8U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+27650,((1U & ((~ (vlSelf->weight[1U] 
                                         >> 0xcU)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27651,(((~ (vlSelf->weight[1U] 
                                   >> 8U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27652,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[1U] 
                                        >> 0xcU)))));
    bufp->fullBit(oldp+27653,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[1U] 
                                  >> 8U))));
    bufp->fullBit(oldp+27654,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                     | (vlSelf->weight[1U] 
                                        >> 8U)))));
    bufp->fullBit(oldp+27655,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                         | (vlSelf->weight[1U] 
                                            >> 8U))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                        & (IData)(vlSelf->DotControl__DOT___01264_))))));
    bufp->fullBit(oldp+27656,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                            | (vlSelf->weight[1U] 
                                               >> 8U))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                           & (IData)(vlSelf->DotControl__DOT___01264_)))))));
    bufp->fullBit(oldp+27657,((1U & ((~ (vlSelf->weight[1U] 
                                         >> 0xfU)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27658,(((~ (vlSelf->weight[1U] 
                                   >> 0xbU)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27659,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[1U] 
                                        >> 0xfU)))));
    bufp->fullBit(oldp+27660,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[1U] 
                                  >> 0xbU))));
    bufp->fullBit(oldp+27661,((1U & ((~ (vlSelf->weight[1U] 
                                         >> 0xdU)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27662,(((~ (vlSelf->weight[1U] 
                                   >> 9U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27663,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[1U] 
                                        >> 0xdU)))));
    bufp->fullBit(oldp+27664,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[1U] 
                                  >> 9U))));
    bufp->fullBit(oldp+27665,((1U & ((~ (vlSelf->weight[1U] 
                                         >> 0xeU)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27666,(((~ (vlSelf->weight[1U] 
                                   >> 0xaU)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27667,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[1U] 
                                        >> 0xeU)))));
    bufp->fullBit(oldp+27668,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[1U] 
                                  >> 0xaU))));
    bufp->fullBit(oldp+27669,(((~ (IData)(vlSelf->DotControl__DOT___22981___DOT___3_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+27670,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27285___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->DotControl__DOT___22993___DOT___0_) 
                                            | (IData)(vlSelf->DotControl__DOT___23004___DOT___0_))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___22981___DOT___3_)) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+27671,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___22993___DOT___0_) 
                                         | (IData)(vlSelf->DotControl__DOT___23004___DOT___0_))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___22981___DOT___3_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+27672,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27286___DOT__IQ))));
    bufp->fullBit(oldp+27673,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                        | (vlSelf->weight[1U] 
                                           >> 1U))))));
    bufp->fullBit(oldp+27674,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                         & (IData)(vlSelf->DotControl__DOT___01252_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                           | (vlSelf->weight[1U] 
                                              >> 1U)))))));
    bufp->fullBit(oldp+27675,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                     | (vlSelf->weight[1U] 
                                        >> 1U)))));
    bufp->fullBit(oldp+27676,((1U & ((~ (vlSelf->activation[1U] 
                                         >> 1U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+27677,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (vlSelf->weight[1U] 
                                        >> 9U)))));
    bufp->fullBit(oldp+27678,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___01270_))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (vlSelf->weight[1U] 
                                           >> 9U))))));
    bufp->fullBit(oldp+27679,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                            | (IData)(vlSelf->DotControl__DOT___01270_))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           & (vlSelf->weight[1U] 
                                              >> 9U)))))));
    bufp->fullBit(oldp+27680,((1U & ((~ (vlSelf->activation[1U] 
                                         >> 9U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+27681,(((~ ((~ (IData)(vlSelf->DotControl__DOT___22981___DOT___3_)) 
                                   & (IData)(vlSelf->DotControl__DOT___01307_))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+27682,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27286___DOT__IQ))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___23010___DOT___1_)) 
                                        | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22981___DOT___3_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01307_))) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+27683,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23010___DOT___1_)) 
                                     | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22981___DOT___3_)) 
                                               & (IData)(vlSelf->DotControl__DOT___01307_))) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+27684,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27287___DOT__IQ))));
    bufp->fullBit(oldp+27685,((1U & ((~ (vlSelf->activation[1U] 
                                         >> 2U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+27686,(((~ (vlSelf->weight[1U] 
                                   >> 2U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))));
    bufp->fullBit(oldp+27687,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                               & (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                   & (IData)(vlSelf->DotControl__DOT___01254_)) 
                                  | ((~ (vlSelf->weight[1U] 
                                         >> 2U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->fullBit(oldp+27688,((1U & ((~ (vlSelf->activation[1U] 
                                         >> 0xaU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27689,((1U & ((~ (vlSelf->weight[1U] 
                                         >> 0xaU)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->fullBit(oldp+27690,((1U & ((~ ((~ (vlSelf->weight[1U] 
                                             >> 0xaU)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                        & (IData)(vlSelf->DotControl__DOT___01273_))))));
    bufp->fullBit(oldp+27691,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ ((~ (vlSelf->weight[1U] 
                                                >> 0xaU)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                           & (IData)(vlSelf->DotControl__DOT___01273_)))))));
    bufp->fullBit(oldp+27692,(((IData)(vlSelf->fire) 
                               & ((IData)(vlSelf->DotControl__DOT___01312_) 
                                  | (IData)(vlSelf->DotControl__DOT___01350_)))));
    bufp->fullBit(oldp+27693,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27287___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((IData)(vlSelf->DotControl__DOT___01312_) 
                                               | (IData)(vlSelf->DotControl__DOT___01350_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___01351_))))));
    bufp->fullBit(oldp+27694,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((IData)(vlSelf->DotControl__DOT___01312_) 
                                            | (IData)(vlSelf->DotControl__DOT___01350_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___01351_)))));
    bufp->fullBit(oldp+27695,((1U & ((~ (vlSelf->activation[1U] 
                                         >> 3U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+27696,((1U & ((~ (vlSelf->weight[1U] 
                                         >> 3U)) | 
                                     (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->fullBit(oldp+27697,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                     & ((~ ((~ (vlSelf->weight[1U] 
                                                >> 3U)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___23062___DOT___1_)))))));
    bufp->fullBit(oldp+27698,((1U & ((~ ((~ (vlSelf->weight[1U] 
                                             >> 3U)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___23062___DOT___1_))))));
    bufp->fullBit(oldp+27699,((1U & ((~ (vlSelf->activation[1U] 
                                         >> 0xbU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27700,(((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                               & (vlSelf->weight[1U] 
                                  >> 0xbU))));
    bufp->fullBit(oldp+27701,(((IData)(vlSelf->DotControl__DOT___16459___DOT___0_) 
                               & (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                   & (IData)(vlSelf->DotControl__DOT___01268_)) 
                                  | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                     & (vlSelf->weight[1U] 
                                        >> 0xbU))))));
    bufp->fullBit(oldp+27702,((1U & ((~ (IData)(vlSelf->fire)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___23056___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___23102___DOT___1_)))))));
    bufp->fullBit(oldp+27703,(((~ ((~ (IData)(vlSelf->fire)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___23056___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___23102___DOT___1_))))) 
                               & (IData)(vlSelf->DotControl__DOT___23104___DOT___2_))));
    bufp->fullBit(oldp+27704,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___23056___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___23102___DOT___1_))))) 
                                         & (IData)(vlSelf->DotControl__DOT___23104___DOT___2_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27288___DOT__IQ)) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+27705,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27288___DOT__IQ)) 
                                     | (IData)(vlSelf->fire)))));
    bufp->fullBit(oldp+27706,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27289___DOT__IQ))));
    bufp->fullBit(oldp+27707,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (vlSelf->weight[1U] 
                                        >> 4U)))));
    bufp->fullBit(oldp+27708,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (vlSelf->weight[1U] 
                                           >> 4U))))));
    bufp->fullBit(oldp+27709,((1U & ((~ (vlSelf->activation[1U] 
                                         >> 4U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+27710,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (vlSelf->weight[1U] 
                                        >> 0xcU)))));
    bufp->fullBit(oldp+27711,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (vlSelf->weight[1U] 
                                           >> 0xcU))))));
    bufp->fullBit(oldp+27712,((1U & ((~ (vlSelf->activation[1U] 
                                         >> 0xcU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27713,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___23107___DOT___1_)) 
                                  | (IData)(vlSelf->DotControl__DOT___01462_)))));
    bufp->fullBit(oldp+27714,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27289___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___23107___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___01462_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___01463_))))));
    bufp->fullBit(oldp+27715,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___23107___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___01462_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___01463_)))));
    bufp->fullBit(oldp+27716,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27290___DOT__IQ))));
    bufp->fullBit(oldp+27717,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (vlSelf->weight[1U] 
                                        >> 5U)))));
    bufp->fullBit(oldp+27718,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23062___DOT___1_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (vlSelf->weight[1U] 
                                           >> 5U))))));
    bufp->fullBit(oldp+27719,((1U & ((~ (vlSelf->activation[1U] 
                                         >> 5U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+27720,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (vlSelf->weight[1U] 
                                        >> 0xdU)))));
    bufp->fullBit(oldp+27721,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (vlSelf->weight[1U] 
                                           >> 0xdU))))));
    bufp->fullBit(oldp+27722,((1U & ((~ (vlSelf->activation[1U] 
                                         >> 0xdU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27723,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___23171___DOT___1_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___23246___DOT___1_))))));
    bufp->fullBit(oldp+27724,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27290___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___23171___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___23246___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___23171___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___23246___DOT___1_))))))));
    bufp->fullBit(oldp+27725,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___23171___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___23246___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___23171___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___23246___DOT___1_)))))));
    bufp->fullBit(oldp+27726,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27291___DOT__IQ))));
    bufp->fullBit(oldp+27727,(((~ (vlSelf->weight[1U] 
                                   >> 6U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))));
    bufp->fullBit(oldp+27728,((1U & ((~ (vlSelf->activation[1U] 
                                         >> 6U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+27729,(((~ (vlSelf->weight[1U] 
                                   >> 0xeU)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))));
    bufp->fullBit(oldp+27730,((1U & ((~ (vlSelf->activation[1U] 
                                         >> 0xeU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27731,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___23251___DOT___1_)) 
                                  | (IData)(vlSelf->DotControl__DOT___01630_)))));
    bufp->fullBit(oldp+27732,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27291___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___23251___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___01630_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___01631_))))));
    bufp->fullBit(oldp+27733,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___23251___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___01630_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___01631_)))));
    bufp->fullBit(oldp+27734,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27292___DOT__IQ))));
    bufp->fullBit(oldp+27735,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                                     & (vlSelf->weight[1U] 
                                        >> 7U)))));
    bufp->fullBit(oldp+27736,((1U & ((~ (vlSelf->activation[1U] 
                                         >> 7U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+27737,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                                     & (vlSelf->weight[1U] 
                                        >> 0xfU)))));
    bufp->fullBit(oldp+27738,((1U & ((~ (vlSelf->activation[1U] 
                                         >> 0xfU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27739,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___23341___DOT___2_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___23433___DOT___1_))))));
    bufp->fullBit(oldp+27740,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27292___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___23341___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___23433___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___23341___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___23433___DOT___1_))))))));
    bufp->fullBit(oldp+27741,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___23341___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___23433___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___23341___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___23433___DOT___1_)))))));
    bufp->fullBit(oldp+27742,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27293___DOT__IQ))));
    bufp->fullBit(oldp+27743,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___23438___DOT___1_)) 
                                  | (IData)(vlSelf->DotControl__DOT___01825_)))));
    bufp->fullBit(oldp+27744,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27293___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___23438___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___01825_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___01826_))))));
    bufp->fullBit(oldp+27745,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___23438___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___01825_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___01826_)))));
    bufp->fullBit(oldp+27746,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27294___DOT__IQ))));
    bufp->fullBit(oldp+27747,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___23538___DOT___2_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___23636___DOT___1_))))));
    bufp->fullBit(oldp+27748,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27294___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___23538___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___23636___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___23538___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___23636___DOT___1_))))))));
    bufp->fullBit(oldp+27749,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___23538___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___23636___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___23538___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___23636___DOT___1_)))))));
    bufp->fullBit(oldp+27750,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27295___DOT__IQ))));
    bufp->fullBit(oldp+27751,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___23641___DOT___1_)) 
                                  | (IData)(vlSelf->DotControl__DOT___02038_)))));
    bufp->fullBit(oldp+27752,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27295___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___23641___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___02038_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___02039_))))));
    bufp->fullBit(oldp+27753,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___23641___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___02038_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___02039_)))));
    bufp->fullBit(oldp+27754,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27296___DOT__IQ))));
    bufp->fullBit(oldp+27755,(((~ (IData)(vlSelf->DotControl__DOT___23854___DOT___1_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+27756,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27296___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->DotControl__DOT___02042_) 
                                            | (IData)(vlSelf->DotControl__DOT___02141_))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___23854___DOT___1_)) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+27757,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___02042_) 
                                         | (IData)(vlSelf->DotControl__DOT___02141_))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___23854___DOT___1_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+27758,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27297___DOT__IQ))));
    bufp->fullBit(oldp+27759,(((~ ((~ (IData)(vlSelf->DotControl__DOT___23956___DOT___1_)) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___23851___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___23854___DOT___1_))))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+27760,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27297___DOT__IQ))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___23958___DOT___2_)) 
                                        | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___23956___DOT___1_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23851___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___23854___DOT___1_))))) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+27761,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23958___DOT___2_)) 
                                     | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___23956___DOT___1_)) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___23851___DOT___1_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___23854___DOT___1_))))) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+27762,(((~ ((~ (IData)(vlSelf->DotControl__DOT___23961___DOT___2_)) 
                                   ^ ((IData)(vlSelf->DotControl__DOT___24014___DOT___1_) 
                                      ^ (IData)(vlSelf->DotControl__DOT___24064___DOT___1_)))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+27763,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27298___DOT__IQ))));
    bufp->fullBit(oldp+27764,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27299___DOT__IQ))));
    bufp->fullBit(oldp+27765,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___24071___DOT___1_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___24154___DOT___1_))))));
    bufp->fullBit(oldp+27766,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27299___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___24071___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___24154___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___24071___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___24154___DOT___1_))))))));
    bufp->fullBit(oldp+27767,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___24071___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___24154___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___24071___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___24154___DOT___1_)))))));
    bufp->fullBit(oldp+27768,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27300___DOT__IQ))));
    bufp->fullBit(oldp+27769,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27300___DOT__IQ))) 
                                     & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24159___DOT___1_)) 
                                            ^ ((IData)(vlSelf->DotControl__DOT___24184___DOT___2_) 
                                               ^ (IData)(vlSelf->DotControl__DOT___24208___DOT___3_)))) 
                                        | (~ (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+27770,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24159___DOT___1_)) 
                                         ^ ((IData)(vlSelf->DotControl__DOT___24184___DOT___2_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___24208___DOT___3_)))) 
                                     | (~ (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+27771,(((~ (((~ (IData)(vlSelf->DotControl__DOT___24184___DOT___2_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___24208___DOT___3_))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___24159___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___24184___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___24208___DOT___3_)))))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+27772,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27301___DOT__IQ))));
    bufp->fullBit(oldp+27773,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27302___DOT__IQ))));
    bufp->fullBit(oldp+27774,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 0x10U)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27775,((1U & ((~ (vlSelf->weight[0U] 
                                         >> 0x14U)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27776,(((~ (vlSelf->weight[0U] 
                                   >> 0x10U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27777,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[0U] 
                                        >> 0x14U)))));
    bufp->fullBit(oldp+27778,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[0U] 
                                  >> 0x10U))));
    bufp->fullBit(oldp+27779,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                     | (vlSelf->weight[0U] 
                                        >> 0x10U)))));
    bufp->fullBit(oldp+27780,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                         | (vlSelf->weight[0U] 
                                            >> 0x10U))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                        & (IData)(vlSelf->DotControl__DOT___02501_))))));
    bufp->fullBit(oldp+27781,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                            | (vlSelf->weight[0U] 
                                               >> 0x10U))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                           & (IData)(vlSelf->DotControl__DOT___02501_)))))));
    bufp->fullBit(oldp+27782,((1U & ((~ (vlSelf->weight[0U] 
                                         >> 0x17U)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27783,(((~ (vlSelf->weight[0U] 
                                   >> 0x13U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27784,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[0U] 
                                        >> 0x17U)))));
    bufp->fullBit(oldp+27785,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[0U] 
                                  >> 0x13U))));
    bufp->fullBit(oldp+27786,((1U & ((~ (vlSelf->weight[0U] 
                                         >> 0x15U)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27787,(((~ (vlSelf->weight[0U] 
                                   >> 0x11U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27788,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[0U] 
                                        >> 0x15U)))));
    bufp->fullBit(oldp+27789,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[0U] 
                                  >> 0x11U))));
    bufp->fullBit(oldp+27790,((1U & ((~ (vlSelf->weight[0U] 
                                         >> 0x16U)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27791,(((~ (vlSelf->weight[0U] 
                                   >> 0x12U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27792,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[0U] 
                                        >> 0x16U)))));
    bufp->fullBit(oldp+27793,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[0U] 
                                  >> 0x12U))));
    bufp->fullBit(oldp+27794,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 0x18U)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27795,((1U & ((~ (vlSelf->weight[0U] 
                                         >> 0x1cU)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27796,(((~ (vlSelf->weight[0U] 
                                   >> 0x18U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27797,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[0U] 
                                        >> 0x1cU)))));
    bufp->fullBit(oldp+27798,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[0U] 
                                  >> 0x18U))));
    bufp->fullBit(oldp+27799,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                     | (vlSelf->weight[0U] 
                                        >> 0x18U)))));
    bufp->fullBit(oldp+27800,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                         | (vlSelf->weight[0U] 
                                            >> 0x18U))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                        & (IData)(vlSelf->DotControl__DOT___02517_))))));
    bufp->fullBit(oldp+27801,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                            | (vlSelf->weight[0U] 
                                               >> 0x18U))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                           & (IData)(vlSelf->DotControl__DOT___02517_)))))));
    bufp->fullBit(oldp+27802,((1U & ((~ (vlSelf->weight[0U] 
                                         >> 0x1fU)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27803,(((~ (vlSelf->weight[0U] 
                                   >> 0x1bU)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27804,(((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                               & (vlSelf->weight[0U] 
                                  >> 0x1fU))));
    bufp->fullBit(oldp+27805,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[0U] 
                                  >> 0x1bU))));
    bufp->fullBit(oldp+27806,((1U & ((~ (vlSelf->weight[0U] 
                                         >> 0x1dU)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27807,(((~ (vlSelf->weight[0U] 
                                   >> 0x19U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27808,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[0U] 
                                        >> 0x1dU)))));
    bufp->fullBit(oldp+27809,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[0U] 
                                  >> 0x19U))));
    bufp->fullBit(oldp+27810,((1U & ((~ (vlSelf->weight[0U] 
                                         >> 0x1eU)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27811,(((~ (vlSelf->weight[0U] 
                                   >> 0x1aU)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27812,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[0U] 
                                        >> 0x1eU)))));
    bufp->fullBit(oldp+27813,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[0U] 
                                  >> 0x1aU))));
    bufp->fullBit(oldp+27814,(((~ (IData)(vlSelf->DotControl__DOT___24250___DOT___3_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+27815,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27302___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->DotControl__DOT___24260___DOT___0_) 
                                            | (IData)(vlSelf->DotControl__DOT___24269___DOT___0_))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___24250___DOT___3_)) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+27816,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___24260___DOT___0_) 
                                         | (IData)(vlSelf->DotControl__DOT___24269___DOT___0_))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___24250___DOT___3_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+27817,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27303___DOT__IQ))));
    bufp->fullBit(oldp+27818,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                        | (vlSelf->weight[0U] 
                                           >> 0x11U))))));
    bufp->fullBit(oldp+27819,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                         & (IData)(vlSelf->DotControl__DOT___02507_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                           | (vlSelf->weight[0U] 
                                              >> 0x11U)))))));
    bufp->fullBit(oldp+27820,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                     | (vlSelf->weight[0U] 
                                        >> 0x11U)))));
    bufp->fullBit(oldp+27821,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 0x11U)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27822,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                        | (vlSelf->weight[0U] 
                                           >> 0x19U))))));
    bufp->fullBit(oldp+27823,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                         & (IData)(vlSelf->DotControl__DOT___02523_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                           | (vlSelf->weight[0U] 
                                              >> 0x19U)))))));
    bufp->fullBit(oldp+27824,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                     | (vlSelf->weight[0U] 
                                        >> 0x19U)))));
    bufp->fullBit(oldp+27825,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 0x19U)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27826,(((~ ((~ (IData)(vlSelf->DotControl__DOT___24250___DOT___3_)) 
                                   & (~ (IData)(vlSelf->DotControl__DOT___24273___DOT___1_)))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+27827,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27303___DOT__IQ))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___24275___DOT___1_)) 
                                        | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___24250___DOT___3_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___24273___DOT___1_)))) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+27828,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24275___DOT___1_)) 
                                     | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___24250___DOT___3_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___24273___DOT___1_)))) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+27829,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27304___DOT__IQ))));
    bufp->fullBit(oldp+27830,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 0x12U)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27831,((1U & ((~ (vlSelf->weight[0U] 
                                         >> 0x12U)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->fullBit(oldp+27832,((1U & ((~ ((~ (vlSelf->weight[0U] 
                                             >> 0x12U)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                        & (IData)(vlSelf->DotControl__DOT___02510_))))));
    bufp->fullBit(oldp+27833,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ ((~ (vlSelf->weight[0U] 
                                                >> 0x12U)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                           & (IData)(vlSelf->DotControl__DOT___02510_)))))));
    bufp->fullBit(oldp+27834,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 0x1aU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27835,(((~ (vlSelf->weight[0U] 
                                   >> 0x1aU)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))));
    bufp->fullBit(oldp+27836,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                               & (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                   & (IData)(vlSelf->DotControl__DOT___02525_)) 
                                  | ((~ (vlSelf->weight[0U] 
                                         >> 0x1aU)) 
                                     & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->fullBit(oldp+27837,(((IData)(vlSelf->fire) 
                               & ((IData)(vlSelf->DotControl__DOT___02560_) 
                                  | (IData)(vlSelf->DotControl__DOT___02597_)))));
    bufp->fullBit(oldp+27838,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27304___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((IData)(vlSelf->DotControl__DOT___02560_) 
                                               | (IData)(vlSelf->DotControl__DOT___02597_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___02598_))))));
    bufp->fullBit(oldp+27839,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((IData)(vlSelf->DotControl__DOT___02560_) 
                                            | (IData)(vlSelf->DotControl__DOT___02597_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___02598_)))));
    bufp->fullBit(oldp+27840,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 0x13U)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27841,((1U & ((~ (vlSelf->weight[0U] 
                                         >> 0x13U)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->fullBit(oldp+27842,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                     & ((~ ((~ (vlSelf->weight[0U] 
                                                >> 0x13U)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___24326___DOT___1_)))))));
    bufp->fullBit(oldp+27843,((1U & ((~ ((~ (vlSelf->weight[0U] 
                                             >> 0x13U)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___24326___DOT___1_))))));
    bufp->fullBit(oldp+27844,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 0x1bU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27845,((1U & ((~ (vlSelf->weight[0U] 
                                         >> 0x1bU)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->fullBit(oldp+27846,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                     & ((~ ((~ (vlSelf->weight[0U] 
                                                >> 0x1bU)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___24349___DOT___1_)))))));
    bufp->fullBit(oldp+27847,((1U & ((~ ((~ (vlSelf->weight[0U] 
                                             >> 0x1bU)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___24349___DOT___1_))))));
    bufp->fullBit(oldp+27848,((1U & ((~ (IData)(vlSelf->fire)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___24320___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___24368___DOT___1_)))))));
    bufp->fullBit(oldp+27849,(((~ ((~ (IData)(vlSelf->fire)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___24320___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24368___DOT___1_))))) 
                               & (IData)(vlSelf->DotControl__DOT___24370___DOT___2_))));
    bufp->fullBit(oldp+27850,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___24320___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___24368___DOT___1_))))) 
                                         & (IData)(vlSelf->DotControl__DOT___24370___DOT___2_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27305___DOT__IQ)) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+27851,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27305___DOT__IQ)) 
                                     | (IData)(vlSelf->fire)))));
    bufp->fullBit(oldp+27852,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27306___DOT__IQ))));
    bufp->fullBit(oldp+27853,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (vlSelf->weight[0U] 
                                        >> 0x14U)))));
    bufp->fullBit(oldp+27854,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (vlSelf->weight[0U] 
                                           >> 0x14U))))));
    bufp->fullBit(oldp+27855,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 0x14U)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27856,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (vlSelf->weight[0U] 
                                        >> 0x1cU)))));
    bufp->fullBit(oldp+27857,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (vlSelf->weight[0U] 
                                           >> 0x1cU))))));
    bufp->fullBit(oldp+27858,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 0x1cU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27859,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___24373___DOT___1_)) 
                                  | (IData)(vlSelf->DotControl__DOT___02711_)))));
    bufp->fullBit(oldp+27860,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27306___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___24373___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___02711_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___02712_))))));
    bufp->fullBit(oldp+27861,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___24373___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___02711_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___02712_)))));
    bufp->fullBit(oldp+27862,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27307___DOT__IQ))));
    bufp->fullBit(oldp+27863,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (vlSelf->weight[0U] 
                                        >> 0x15U)))));
    bufp->fullBit(oldp+27864,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24326___DOT___1_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (vlSelf->weight[0U] 
                                           >> 0x15U))))));
    bufp->fullBit(oldp+27865,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 0x15U)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27866,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (vlSelf->weight[0U] 
                                        >> 0x1dU)))));
    bufp->fullBit(oldp+27867,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24349___DOT___1_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (vlSelf->weight[0U] 
                                           >> 0x1dU))))));
    bufp->fullBit(oldp+27868,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 0x1dU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27869,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___24437___DOT___1_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___24505___DOT___1_))))));
    bufp->fullBit(oldp+27870,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27307___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___24437___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___24505___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___24437___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___24505___DOT___1_))))))));
    bufp->fullBit(oldp+27871,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___24437___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___24505___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___24437___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___24505___DOT___1_)))))));
    bufp->fullBit(oldp+27872,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27308___DOT__IQ))));
    bufp->fullBit(oldp+27873,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (vlSelf->weight[0U] 
                                        >> 0x16U)))));
    bufp->fullBit(oldp+27874,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24326___DOT___1_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (vlSelf->weight[0U] 
                                           >> 0x16U))))));
    bufp->fullBit(oldp+27875,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___24326___DOT___1_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           & (vlSelf->weight[0U] 
                                              >> 0x16U)))))));
    bufp->fullBit(oldp+27876,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 0x16U)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27877,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (vlSelf->weight[0U] 
                                        >> 0x1eU)))));
    bufp->fullBit(oldp+27878,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24349___DOT___1_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (vlSelf->weight[0U] 
                                           >> 0x1eU))))));
    bufp->fullBit(oldp+27879,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___24349___DOT___1_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           & (vlSelf->weight[0U] 
                                              >> 0x1eU)))))));
    bufp->fullBit(oldp+27880,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 0x1eU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27881,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___24510___DOT___1_)) 
                                  | (IData)(vlSelf->DotControl__DOT___02864_)))));
    bufp->fullBit(oldp+27882,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27308___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___24510___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___02864_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___02865_))))));
    bufp->fullBit(oldp+27883,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___24510___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___02864_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___02865_)))));
    bufp->fullBit(oldp+27884,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27309___DOT__IQ))));
    bufp->fullBit(oldp+27885,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                                     & (vlSelf->weight[0U] 
                                        >> 0x17U)))));
    bufp->fullBit(oldp+27886,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 0x17U)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27887,(((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                               & (vlSelf->weight[0U] 
                                  >> 0x1fU))));
    bufp->fullBit(oldp+27888,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 0x1fU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27889,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___24592___DOT___2_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___24682___DOT___1_))))));
    bufp->fullBit(oldp+27890,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27309___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___24592___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___24682___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___24592___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___24682___DOT___1_))))))));
    bufp->fullBit(oldp+27891,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___24592___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___24682___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___24592___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___24682___DOT___1_)))))));
    bufp->fullBit(oldp+27892,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27310___DOT__IQ))));
    bufp->fullBit(oldp+27893,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___24687___DOT___1_)) 
                                  | (IData)(vlSelf->DotControl__DOT___03058_)))));
    bufp->fullBit(oldp+27894,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27310___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___24687___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___03058_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___03059_))))));
    bufp->fullBit(oldp+27895,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___24687___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___03058_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___03059_)))));
    bufp->fullBit(oldp+27896,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27311___DOT__IQ))));
    bufp->fullBit(oldp+27897,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___24788___DOT___1_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___24884___DOT___1_))))));
    bufp->fullBit(oldp+27898,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27311___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___24788___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___24884___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___24788___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___24884___DOT___1_))))))));
    bufp->fullBit(oldp+27899,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___24788___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___24884___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___24788___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___24884___DOT___1_)))))));
    bufp->fullBit(oldp+27900,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27312___DOT__IQ))));
    bufp->fullBit(oldp+27901,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___24889___DOT___1_)) 
                                  | (IData)(vlSelf->DotControl__DOT___03271_)))));
    bufp->fullBit(oldp+27902,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27312___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___24889___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___03271_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___03272_))))));
    bufp->fullBit(oldp+27903,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___24889___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___03271_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___03272_)))));
    bufp->fullBit(oldp+27904,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27313___DOT__IQ))));
    bufp->fullBit(oldp+27905,(((~ (IData)(vlSelf->DotControl__DOT___25107___DOT___1_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+27906,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27313___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->DotControl__DOT___03275_) 
                                            | (IData)(vlSelf->DotControl__DOT___03377_))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___25107___DOT___1_)) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+27907,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___03275_) 
                                         | (IData)(vlSelf->DotControl__DOT___03377_))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___25107___DOT___1_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+27908,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27314___DOT__IQ))));
    bufp->fullBit(oldp+27909,(((~ ((~ (IData)(vlSelf->DotControl__DOT___25207___DOT___1_)) 
                                   & (IData)(vlSelf->DotControl__DOT___03382_))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+27910,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27314___DOT__IQ))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___25209___DOT___1_)) 
                                        | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25207___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___03382_))) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+27911,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25209___DOT___1_)) 
                                     | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25207___DOT___1_)) 
                                               & (IData)(vlSelf->DotControl__DOT___03382_))) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+27912,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27315___DOT__IQ))));
    bufp->fullBit(oldp+27913,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27315___DOT__IQ))) 
                                     & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25213___DOT___1_)) 
                                            ^ ((IData)(vlSelf->DotControl__DOT___25263___DOT___1_) 
                                               ^ (IData)(vlSelf->DotControl__DOT___25314___DOT___1_)))) 
                                        | (~ (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+27914,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25213___DOT___1_)) 
                                         ^ ((IData)(vlSelf->DotControl__DOT___25263___DOT___1_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___25314___DOT___1_)))) 
                                     | (~ (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+27915,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27316___DOT__IQ))));
    bufp->fullBit(oldp+27916,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___25321___DOT___2_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___25403___DOT___1_))))));
    bufp->fullBit(oldp+27917,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27316___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___25321___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___25403___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___25321___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___25403___DOT___1_))))))));
    bufp->fullBit(oldp+27918,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___25321___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___25403___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___25321___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___25403___DOT___1_)))))));
    bufp->fullBit(oldp+27919,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27317___DOT__IQ))));
    bufp->fullBit(oldp+27920,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27317___DOT__IQ))) 
                                     & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25408___DOT___1_)) 
                                            ^ ((IData)(vlSelf->DotControl__DOT___25433___DOT___2_) 
                                               ^ (IData)(vlSelf->DotControl__DOT___25458___DOT___2_)))) 
                                        | (~ (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+27921,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25408___DOT___1_)) 
                                         ^ ((IData)(vlSelf->DotControl__DOT___25433___DOT___2_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___25458___DOT___2_)))) 
                                     | (~ (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+27922,(((~ (((~ (IData)(vlSelf->DotControl__DOT___25433___DOT___2_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___25458___DOT___2_))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___25408___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___25433___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___25458___DOT___2_)))))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+27923,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27318___DOT__IQ))));
    bufp->fullBit(oldp+27924,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27319___DOT__IQ))));
    bufp->fullBit(oldp+27925,((1U & ((~ vlSelf->activation[0U]) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27926,((1U & ((~ (vlSelf->weight[0U] 
                                         >> 4U)) & 
                                     (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27927,(((~ vlSelf->weight[0U]) 
                               & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27928,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[0U] 
                                        >> 4U)))));
    bufp->fullBit(oldp+27929,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & vlSelf->weight[0U])));
    bufp->fullBit(oldp+27930,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                     | vlSelf->weight[0U]))));
    bufp->fullBit(oldp+27931,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                         | vlSelf->weight[0U])) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                        & (IData)(vlSelf->DotControl__DOT___03735_))))));
    bufp->fullBit(oldp+27932,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                            | vlSelf->weight[0U])) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                           & (IData)(vlSelf->DotControl__DOT___03735_)))))));
    bufp->fullBit(oldp+27933,((1U & ((~ (vlSelf->weight[0U] 
                                         >> 7U)) & 
                                     (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27934,(((~ (vlSelf->weight[0U] 
                                   >> 3U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27935,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[0U] 
                                        >> 7U)))));
    bufp->fullBit(oldp+27936,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[0U] 
                                  >> 3U))));
    bufp->fullBit(oldp+27937,((1U & ((~ (vlSelf->weight[0U] 
                                         >> 5U)) & 
                                     (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27938,(((~ (vlSelf->weight[0U] 
                                   >> 1U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27939,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[0U] 
                                        >> 5U)))));
    bufp->fullBit(oldp+27940,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[0U] 
                                  >> 1U))));
    bufp->fullBit(oldp+27941,((1U & ((~ (vlSelf->weight[0U] 
                                         >> 6U)) & 
                                     (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27942,(((~ (vlSelf->weight[0U] 
                                   >> 2U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27943,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[0U] 
                                        >> 6U)))));
    bufp->fullBit(oldp+27944,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[0U] 
                                  >> 2U))));
    bufp->fullBit(oldp+27945,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 8U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+27946,((1U & ((~ (vlSelf->weight[0U] 
                                         >> 0xcU)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27947,(((~ (vlSelf->weight[0U] 
                                   >> 8U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27948,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[0U] 
                                        >> 0xcU)))));
    bufp->fullBit(oldp+27949,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[0U] 
                                  >> 8U))));
    bufp->fullBit(oldp+27950,(((~ (vlSelf->weight[0U] 
                                   >> 8U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))));
    bufp->fullBit(oldp+27951,((1U & ((~ (vlSelf->weight[0U] 
                                         >> 0xfU)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27952,(((~ (vlSelf->weight[0U] 
                                   >> 0xbU)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27953,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[0U] 
                                        >> 0xfU)))));
    bufp->fullBit(oldp+27954,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[0U] 
                                  >> 0xbU))));
    bufp->fullBit(oldp+27955,((1U & ((~ (vlSelf->weight[0U] 
                                         >> 0xdU)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27956,(((~ (vlSelf->weight[0U] 
                                   >> 9U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27957,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[0U] 
                                        >> 0xdU)))));
    bufp->fullBit(oldp+27958,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[0U] 
                                  >> 9U))));
    bufp->fullBit(oldp+27959,((1U & ((~ (vlSelf->weight[0U] 
                                         >> 0xeU)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+27960,(((~ (vlSelf->weight[0U] 
                                   >> 0xaU)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+27961,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[0U] 
                                        >> 0xeU)))));
    bufp->fullBit(oldp+27962,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[0U] 
                                  >> 0xaU))));
    bufp->fullBit(oldp+27963,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                         & (IData)(vlSelf->DotControl__DOT___03754_)) 
                                        | ((~ (vlSelf->weight[0U] 
                                               >> 8U)) 
                                           & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->fullBit(oldp+27964,(((~ (IData)(vlSelf->DotControl__DOT___25504___DOT___3_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+27965,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27319___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->DotControl__DOT___25515___DOT___0_) 
                                            | (IData)(vlSelf->DotControl__DOT___25526___DOT___0_))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___25504___DOT___3_)) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+27966,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___25515___DOT___0_) 
                                         | (IData)(vlSelf->DotControl__DOT___25526___DOT___0_))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___25504___DOT___3_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+27967,((1U & ((~ (vlSelf->weight[0U] 
                                         >> 1U)) & 
                                     (~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_))))));
    bufp->fullBit(oldp+27968,((1U & ((~ ((~ (vlSelf->weight[0U] 
                                             >> 1U)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___03742_)))))));
    bufp->fullBit(oldp+27969,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 1U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+27970,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (vlSelf->weight[0U] 
                                        >> 9U)))));
    bufp->fullBit(oldp+27971,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                         & (vlSelf->weight[0U] 
                                            >> 9U))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___03759_)))))));
    bufp->fullBit(oldp+27972,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 9U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+27973,((1U & ((~ (IData)(vlSelf->fire)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___25504___DOT___3_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___25530___DOT___1_)))))));
    bufp->fullBit(oldp+27974,(((~ ((~ (IData)(vlSelf->fire)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___25504___DOT___3_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___25530___DOT___1_))))) 
                               & (IData)(vlSelf->DotControl__DOT___03796_))));
    bufp->fullBit(oldp+27975,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___25504___DOT___3_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___25530___DOT___1_))))) 
                                         & (IData)(vlSelf->DotControl__DOT___03796_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27320___DOT__IQ)) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+27976,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27320___DOT__IQ)) 
                                     | (IData)(vlSelf->fire)))));
    bufp->fullBit(oldp+27977,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27321___DOT__IQ))));
    bufp->fullBit(oldp+27978,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 2U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+27979,(((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                               & (vlSelf->weight[0U] 
                                  >> 2U))));
    bufp->fullBit(oldp+27980,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                               & (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                   & (IData)(vlSelf->DotControl__DOT___03744_)) 
                                  | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                     & (vlSelf->weight[0U] 
                                        >> 2U))))));
    bufp->fullBit(oldp+27981,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 0xaU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27982,(((~ (vlSelf->weight[0U] 
                                   >> 0xaU)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))));
    bufp->fullBit(oldp+27983,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                               & (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                   & (IData)(vlSelf->DotControl__DOT___03761_)) 
                                  | ((~ (vlSelf->weight[0U] 
                                         >> 0xaU)) 
                                     & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->fullBit(oldp+27984,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___25536___DOT___1_)) 
                                  | (IData)(vlSelf->DotControl__DOT___03834_)))));
    bufp->fullBit(oldp+27985,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27321___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___25536___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___03834_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___03835_))))));
    bufp->fullBit(oldp+27986,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___25536___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___03834_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___03835_)))));
    bufp->fullBit(oldp+27987,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 3U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+27988,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (vlSelf->weight[0U] 
                                        >> 3U)))));
    bufp->fullBit(oldp+27989,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25579___DOT___1_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (vlSelf->weight[0U] 
                                           >> 3U))))));
    bufp->fullBit(oldp+27990,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___25579___DOT___1_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           & (vlSelf->weight[0U] 
                                              >> 3U)))))));
    bufp->fullBit(oldp+27991,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 0xbU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+27992,((1U & ((~ (vlSelf->weight[0U] 
                                         >> 0xbU)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->fullBit(oldp+27993,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                     & ((~ ((~ (vlSelf->weight[0U] 
                                                >> 0xbU)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___25604___DOT___1_)))))));
    bufp->fullBit(oldp+27994,((1U & ((~ ((~ (vlSelf->weight[0U] 
                                             >> 0xbU)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___25604___DOT___1_))))));
    bufp->fullBit(oldp+27995,((1U & ((~ (IData)(vlSelf->fire)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___25574___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___25623___DOT___1_)))))));
    bufp->fullBit(oldp+27996,(((~ ((~ (IData)(vlSelf->fire)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___25574___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___25623___DOT___1_))))) 
                               & (IData)(vlSelf->DotControl__DOT___25625___DOT___2_))));
    bufp->fullBit(oldp+27997,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___25574___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___25623___DOT___1_))))) 
                                         & (IData)(vlSelf->DotControl__DOT___25625___DOT___2_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27322___DOT__IQ)) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+27998,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27322___DOT__IQ)) 
                                     | (IData)(vlSelf->fire)))));
    bufp->fullBit(oldp+27999,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27323___DOT__IQ))));
    bufp->fullBit(oldp+28000,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (vlSelf->weight[0U] 
                                        >> 4U)))));
    bufp->fullBit(oldp+28001,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (vlSelf->weight[0U] 
                                           >> 4U))))));
    bufp->fullBit(oldp+28002,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 4U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+28003,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (vlSelf->weight[0U] 
                                        >> 0xcU)))));
    bufp->fullBit(oldp+28004,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (vlSelf->weight[0U] 
                                           >> 0xcU))))));
    bufp->fullBit(oldp+28005,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 0xcU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+28006,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___25628___DOT___1_)) 
                                  | (IData)(vlSelf->DotControl__DOT___03951_)))));
    bufp->fullBit(oldp+28007,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27323___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___25628___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___03951_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___03952_))))));
    bufp->fullBit(oldp+28008,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___25628___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___03951_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___03952_)))));
    bufp->fullBit(oldp+28009,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27324___DOT__IQ))));
    bufp->fullBit(oldp+28010,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (vlSelf->weight[0U] 
                                        >> 5U)))));
    bufp->fullBit(oldp+28011,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25579___DOT___1_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (vlSelf->weight[0U] 
                                           >> 5U))))));
    bufp->fullBit(oldp+28012,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 5U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+28013,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (vlSelf->weight[0U] 
                                        >> 0xdU)))));
    bufp->fullBit(oldp+28014,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25604___DOT___1_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (vlSelf->weight[0U] 
                                           >> 0xdU))))));
    bufp->fullBit(oldp+28015,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 0xdU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+28016,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___25694___DOT___1_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___25769___DOT___1_))))));
    bufp->fullBit(oldp+28017,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27324___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___25694___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___25769___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___25694___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___25769___DOT___1_))))))));
    bufp->fullBit(oldp+28018,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___25694___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___25769___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___25694___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___25769___DOT___1_)))))));
    bufp->fullBit(oldp+28019,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27325___DOT__IQ))));
    bufp->fullBit(oldp+28020,(((~ (vlSelf->weight[0U] 
                                   >> 6U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))));
    bufp->fullBit(oldp+28021,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 6U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+28022,(((~ (vlSelf->weight[0U] 
                                   >> 0xeU)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))));
    bufp->fullBit(oldp+28023,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 0xeU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+28024,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___25774___DOT___1_)) 
                                  | (IData)(vlSelf->DotControl__DOT___04122_)))));
    bufp->fullBit(oldp+28025,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27325___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___25774___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___04122_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___04123_))))));
    bufp->fullBit(oldp+28026,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___25774___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___04122_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___04123_)))));
    bufp->fullBit(oldp+28027,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27326___DOT__IQ))));
    bufp->fullBit(oldp+28028,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                                     & (vlSelf->weight[0U] 
                                        >> 7U)))));
    bufp->fullBit(oldp+28029,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 7U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+28030,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                                     & (vlSelf->weight[0U] 
                                        >> 0xfU)))));
    bufp->fullBit(oldp+28031,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 0xfU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+28032,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___04127_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___25961___DOT___1_))))));
    bufp->fullBit(oldp+28033,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27326___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___04127_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___25961___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___04127_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___25961___DOT___1_))))))));
    bufp->fullBit(oldp+28034,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___04127_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___25961___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___04127_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___25961___DOT___1_)))))));
    bufp->fullBit(oldp+28035,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27327___DOT__IQ))));
    bufp->fullBit(oldp+28036,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___25966___DOT___2_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___26068___DOT___1_))))));
    bufp->fullBit(oldp+28037,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27327___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___25966___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___26068___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___25966___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___26068___DOT___1_))))))));
    bufp->fullBit(oldp+28038,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___25966___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___26068___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___25966___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___26068___DOT___1_)))))));
    bufp->fullBit(oldp+28039,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27328___DOT__IQ))));
    bufp->fullBit(oldp+28040,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___26073___DOT___1_)) 
                                  | (IData)(vlSelf->DotControl__DOT___04426_)))));
    bufp->fullBit(oldp+28041,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27328___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___26073___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___04426_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___04427_))))));
    bufp->fullBit(oldp+28042,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___26073___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___04426_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___04427_)))));
    bufp->fullBit(oldp+28043,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27329___DOT__IQ))));
    bufp->fullBit(oldp+28044,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___26174___DOT___2_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___26275___DOT___1_))))));
    bufp->fullBit(oldp+28045,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27329___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___26174___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___26275___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___26174___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___26275___DOT___1_))))))));
    bufp->fullBit(oldp+28046,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___26174___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___26275___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___26174___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___26275___DOT___1_)))))));
    bufp->fullBit(oldp+28047,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27330___DOT__IQ))));
    bufp->fullBit(oldp+28048,(((~ (IData)(vlSelf->DotControl__DOT___26386___DOT___1_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+28049,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27330___DOT__IQ))) 
                                     & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26280___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___04639_))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___26386___DOT___1_)) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+28050,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26280___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___04639_))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___26386___DOT___1_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+28051,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27331___DOT__IQ))));
    bufp->fullBit(oldp+28052,(((~ ((~ (IData)(vlSelf->DotControl__DOT___26488___DOT___1_)) 
                                   & (IData)(vlSelf->DotControl__DOT___04644_))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+28053,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27331___DOT__IQ))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___26490___DOT___1_)) 
                                        | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26488___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___04644_))) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+28054,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26490___DOT___1_)) 
                                     | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26488___DOT___1_)) 
                                               & (IData)(vlSelf->DotControl__DOT___04644_))) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+28055,(((~ (((IData)(vlSelf->DotControl__DOT___26493___DOT___2_) 
                                    ^ (IData)(vlSelf->DotControl__DOT___26594___DOT___1_)) 
                                   ^ (IData)(vlSelf->DotControl__DOT___04797_))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+28056,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27332___DOT__IQ))));
    bufp->fullBit(oldp+28057,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27333___DOT__IQ))));
    bufp->fullBit(oldp+28058,(((~ (IData)(vlSelf->DotControl__DOT___26688___DOT___1_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+28059,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27333___DOT__IQ))) 
                                     & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26601___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___04940_))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___26688___DOT___1_)) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+28060,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26601___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___04940_))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___26688___DOT___1_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+28061,(((~ ((IData)(vlSelf->DotControl__DOT___26691___DOT___1_) 
                                   ^ (IData)(vlSelf->DotControl__DOT___26744___DOT___1_))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+28062,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27334___DOT__IQ))));
    bufp->fullBit(oldp+28063,(((~ ((IData)(vlSelf->DotControl__DOT___05001_) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___26744___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___26691___DOT___1_))))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+28064,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27335___DOT__IQ))));
    bufp->fullBit(oldp+28065,((1U & (~ (IData)(vlSelf->clock)))));
}
