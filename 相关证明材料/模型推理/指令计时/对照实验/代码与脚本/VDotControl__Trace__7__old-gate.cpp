// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "VDotControl__Syms.h"


void VDotControl___024root__trace_chg_0_sub_7(VDotControl___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  
    VDotControl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDotControl___024root__trace_chg_0_sub_7\n"); );
    
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 26728);
    
    bufp->chgBit(oldp+0,((1U & ((~ (vlSelf->activation[2U] 
                                    >> 0x18U)) | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_))))));
    bufp->chgBit(oldp+1,((1U & ((~ ((IData)(vlSelf->op) 
                                    >> 8U)) & (vlSelf->activation[3U] 
                                               >> 0x18U)))));
    bufp->chgBit(oldp+2,((1U & ((~ (vlSelf->activation[3U] 
                                    >> 0x18U)) | ((IData)(vlSelf->op) 
                                                  >> 8U)))));
    bufp->chgBit(oldp+3,(((~ (IData)(vlSelf->DotControl__DOT___16395___DOT___3_)) 
                          & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+4,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                    & (IData)(vlSelf->DotControl__DOT___27200___DOT__IQ))) 
                                & ((~ ((IData)(vlSelf->DotControl__DOT___16394___DOT___1_) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16386___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___16393___DOT___1_))))) 
                                   | (~ ((~ (IData)(vlSelf->DotControl__DOT___16395___DOT___3_)) 
                                         & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+5,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___16394___DOT___1_) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___16386___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16393___DOT___1_))))) 
                                | (~ ((~ (IData)(vlSelf->DotControl__DOT___16395___DOT___3_)) 
                                      & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+6,(((~ (IData)(vlSelf->fire)) 
                          & (IData)(vlSelf->DotControl__DOT___27201___DOT__IQ))));
    bufp->chgBit(oldp+7,(((~ (vlSelf->weight[3U] >> 0x11U)) 
                          & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))));
    bufp->chgBit(oldp+8,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                | (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                    & (IData)(vlSelf->DotControl__DOT___07427_)) 
                                   | ((~ (vlSelf->weight[3U] 
                                          >> 0x11U)) 
                                      & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->chgBit(oldp+9,(((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                          & (vlSelf->activation[1U] 
                             >> 0x11U))));
    bufp->chgBit(oldp+10,(((vlSelf->activation[3U] 
                            >> 0x11U) & (IData)(vlSelf->DotControl__DOT___05441_))));
    bufp->chgBit(oldp+11,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                 & (vlSelf->activation[0U] 
                                    >> 0x11U)))));
    bufp->chgBit(oldp+12,((1U & (((vlSelf->activation[3U] 
                                   >> 0x11U) & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                    & (vlSelf->activation[0U] 
                                       >> 0x11U))))));
    bufp->chgBit(oldp+13,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                     & (vlSelf->activation[1U] 
                                        >> 0x11U))) 
                                 & ((~ (vlSelf->activation[2U] 
                                        >> 0x11U)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_)))))));
    bufp->chgBit(oldp+14,((1U & ((~ (((vlSelf->activation[3U] 
                                       >> 0x11U) & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0x11U)))) 
                                 & ((~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                        & (vlSelf->activation[1U] 
                                           >> 0x11U))) 
                                    & ((~ (vlSelf->activation[2U] 
                                           >> 0x11U)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_))))))));
    bufp->chgBit(oldp+15,((1U & ((~ (vlSelf->activation[2U] 
                                     >> 0x11U)) | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_))))));
    bufp->chgBit(oldp+16,((1U & ((~ ((IData)(vlSelf->op) 
                                     >> 8U)) & (vlSelf->activation[3U] 
                                                >> 0x11U)))));
    bufp->chgBit(oldp+17,((1U & ((~ (vlSelf->activation[3U] 
                                     >> 0x11U)) | ((IData)(vlSelf->op) 
                                                   >> 8U)))));
    bufp->chgBit(oldp+18,(((~ (vlSelf->weight[3U] >> 0x19U)) 
                           & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))));
    bufp->chgBit(oldp+19,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                 | (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                     & (IData)(vlSelf->DotControl__DOT___07451_)) 
                                    | ((~ (vlSelf->weight[3U] 
                                           >> 0x19U)) 
                                       & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->chgBit(oldp+20,(((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                           & (vlSelf->activation[1U] 
                              >> 0x19U))));
    bufp->chgBit(oldp+21,(((vlSelf->activation[3U] 
                            >> 0x19U) & (IData)(vlSelf->DotControl__DOT___05441_))));
    bufp->chgBit(oldp+22,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                 & (vlSelf->activation[0U] 
                                    >> 0x19U)))));
    bufp->chgBit(oldp+23,((1U & (((vlSelf->activation[3U] 
                                   >> 0x19U) & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                    & (vlSelf->activation[0U] 
                                       >> 0x19U))))));
    bufp->chgBit(oldp+24,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                     & (vlSelf->activation[1U] 
                                        >> 0x19U))) 
                                 & ((~ (vlSelf->activation[2U] 
                                        >> 0x19U)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_)))))));
    bufp->chgBit(oldp+25,((1U & ((~ (((vlSelf->activation[3U] 
                                       >> 0x19U) & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0x19U)))) 
                                 & ((~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                        & (vlSelf->activation[1U] 
                                           >> 0x19U))) 
                                    & ((~ (vlSelf->activation[2U] 
                                           >> 0x19U)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_))))))));
    bufp->chgBit(oldp+26,((1U & ((~ (vlSelf->activation[2U] 
                                     >> 0x19U)) | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_))))));
    bufp->chgBit(oldp+27,((1U & ((~ ((IData)(vlSelf->op) 
                                     >> 8U)) & (vlSelf->activation[3U] 
                                                >> 0x19U)))));
    bufp->chgBit(oldp+28,((1U & ((~ (vlSelf->activation[3U] 
                                     >> 0x19U)) | ((IData)(vlSelf->op) 
                                                   >> 8U)))));
    bufp->chgBit(oldp+29,(((~ ((~ (IData)(vlSelf->DotControl__DOT___16395___DOT___3_)) 
                               & (~ (IData)(vlSelf->DotControl__DOT___16438___DOT___1_)))) 
                           & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+30,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27201___DOT__IQ))) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___16440___DOT___1_)) 
                                    | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16395___DOT___3_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___16438___DOT___1_)))) 
                                          & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+31,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16440___DOT___1_)) 
                                 | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16395___DOT___3_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___16438___DOT___1_)))) 
                                       & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+32,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                 & (vlSelf->activation[1U] 
                                    >> 0x12U)))));
    bufp->chgBit(oldp+33,(((IData)(vlSelf->DotControl__DOT___05441_) 
                           & (vlSelf->activation[3U] 
                              >> 0x12U))));
    bufp->chgBit(oldp+34,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                  & (vlSelf->activation[1U] 
                                     >> 0x12U)) | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                   & (vlSelf->activation[3U] 
                                                      >> 0x12U))))));
    bufp->chgBit(oldp+35,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                 & (vlSelf->activation[2U] 
                                    >> 0x12U)))));
    bufp->chgBit(oldp+36,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                 & (vlSelf->activation[0U] 
                                    >> 0x12U)))));
    bufp->chgBit(oldp+37,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                  & (vlSelf->activation[2U] 
                                     >> 0x12U)) | (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                   & (vlSelf->activation[0U] 
                                                      >> 0x12U))))));
    bufp->chgBit(oldp+38,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+39,((1U & ((~ (vlSelf->activation[3U] 
                                     >> 0x12U)) | ((IData)(vlSelf->op) 
                                                   >> 8U)))));
    bufp->chgBit(oldp+40,((1U & ((~ (vlSelf->weight[3U] 
                                     >> 0x12U)) | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->chgBit(oldp+41,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                 & (vlSelf->activation[1U] 
                                    >> 0x1aU)))));
    bufp->chgBit(oldp+42,(((IData)(vlSelf->DotControl__DOT___05441_) 
                           & (vlSelf->activation[3U] 
                              >> 0x1aU))));
    bufp->chgBit(oldp+43,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                  & (vlSelf->activation[1U] 
                                     >> 0x1aU)) | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                   & (vlSelf->activation[3U] 
                                                      >> 0x1aU))))));
    bufp->chgBit(oldp+44,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                 & (vlSelf->activation[2U] 
                                    >> 0x1aU)))));
    bufp->chgBit(oldp+45,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                 & (vlSelf->activation[0U] 
                                    >> 0x1aU)))));
    bufp->chgBit(oldp+46,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                  & (vlSelf->activation[2U] 
                                     >> 0x1aU)) | (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                   & (vlSelf->activation[0U] 
                                                      >> 0x1aU))))));
    bufp->chgBit(oldp+47,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+48,((1U & ((~ (vlSelf->activation[3U] 
                                     >> 0x1aU)) | ((IData)(vlSelf->op) 
                                                   >> 8U)))));
    bufp->chgBit(oldp+49,((1U & ((~ (vlSelf->weight[3U] 
                                     >> 0x1aU)) | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->chgBit(oldp+50,((1U & ((~ (IData)(vlSelf->fire)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___16443___DOT___1_)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___16500___DOT___1_)))))));
    bufp->chgBit(oldp+51,(((~ ((~ (IData)(vlSelf->fire)) 
                               | ((~ (IData)(vlSelf->DotControl__DOT___16443___DOT___1_)) 
                                  & (~ (IData)(vlSelf->DotControl__DOT___16500___DOT___1_))))) 
                           & (IData)(vlSelf->DotControl__DOT___16502___DOT___2_))));
    bufp->chgBit(oldp+52,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___16443___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___16500___DOT___1_))))) 
                                     & (IData)(vlSelf->DotControl__DOT___16502___DOT___2_))) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___27202___DOT__IQ)) 
                                    | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+53,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27202___DOT__IQ)) 
                                 | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+54,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                 & (vlSelf->activation[1U] 
                                    >> 0x13U)))));
    bufp->chgBit(oldp+55,(((IData)(vlSelf->DotControl__DOT___05441_) 
                           & (vlSelf->activation[3U] 
                              >> 0x13U))));
    bufp->chgBit(oldp+56,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                  & (vlSelf->activation[1U] 
                                     >> 0x13U)) | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                   & (vlSelf->activation[3U] 
                                                      >> 0x13U))))));
    bufp->chgBit(oldp+57,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                 & (vlSelf->activation[2U] 
                                    >> 0x13U)))));
    bufp->chgBit(oldp+58,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                 & (vlSelf->activation[0U] 
                                    >> 0x13U)))));
    bufp->chgBit(oldp+59,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                  & (vlSelf->activation[2U] 
                                     >> 0x13U)) | (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                   & (vlSelf->activation[0U] 
                                                      >> 0x13U))))));
    bufp->chgBit(oldp+60,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+61,((1U & ((~ (vlSelf->activation[3U] 
                                     >> 0x13U)) | ((IData)(vlSelf->op) 
                                                   >> 8U)))));
    bufp->chgBit(oldp+62,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                 & (vlSelf->weight[3U] 
                                    >> 0x13U)))));
    bufp->chgBit(oldp+63,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                 & (vlSelf->activation[1U] 
                                    >> 0x1bU)))));
    bufp->chgBit(oldp+64,(((IData)(vlSelf->DotControl__DOT___05441_) 
                           & (vlSelf->activation[3U] 
                              >> 0x1bU))));
    bufp->chgBit(oldp+65,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                  & (vlSelf->activation[1U] 
                                     >> 0x1bU)) | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                   & (vlSelf->activation[3U] 
                                                      >> 0x1bU))))));
    bufp->chgBit(oldp+66,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                 & (vlSelf->activation[2U] 
                                    >> 0x1bU)))));
    bufp->chgBit(oldp+67,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                 & (vlSelf->activation[0U] 
                                    >> 0x1bU)))));
    bufp->chgBit(oldp+68,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                  & (vlSelf->activation[2U] 
                                     >> 0x1bU)) | (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                   & (vlSelf->activation[0U] 
                                                      >> 0x1bU))))));
    bufp->chgBit(oldp+69,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+70,((1U & ((~ (vlSelf->activation[3U] 
                                     >> 0x1bU)) | ((IData)(vlSelf->op) 
                                                   >> 8U)))));
    bufp->chgBit(oldp+71,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                 & (vlSelf->weight[3U] 
                                    >> 0x1bU)))));
    bufp->chgBit(oldp+72,((1U & ((~ (IData)(vlSelf->fire)) 
                                 | (IData)(vlSelf->DotControl__DOT___16564___DOT___1_)))));
    bufp->chgBit(oldp+73,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                     | (IData)(vlSelf->DotControl__DOT___16564___DOT___1_))) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___16504___DOT___1_)) 
                                    | (IData)(vlSelf->DotControl__DOT___07635_))))));
    bufp->chgBit(oldp+74,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         | (IData)(vlSelf->DotControl__DOT___16564___DOT___1_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___16504___DOT___1_)) 
                                        | (IData)(vlSelf->DotControl__DOT___07635_)))) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___27203___DOT__IQ)) 
                                    | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+75,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27203___DOT__IQ)) 
                                 | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+76,(((~ (IData)(vlSelf->fire)) 
                           & (IData)(vlSelf->DotControl__DOT___27204___DOT__IQ))));
    bufp->chgBit(oldp+77,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                 & ((~ (vlSelf->weight[3U] 
                                        >> 0x14U)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->chgBit(oldp+78,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16652___DOT___1_)) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                    & ((~ (vlSelf->weight[3U] 
                                           >> 0x14U)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))))));
    bufp->chgBit(oldp+79,((1U & ((~ (vlSelf->weight[3U] 
                                     >> 0x14U)) | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->chgBit(oldp+80,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                 & (vlSelf->activation[1U] 
                                    >> 0x14U)))));
    bufp->chgBit(oldp+81,(((IData)(vlSelf->DotControl__DOT___05441_) 
                           & (vlSelf->activation[3U] 
                              >> 0x14U))));
    bufp->chgBit(oldp+82,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                  & (vlSelf->activation[1U] 
                                     >> 0x14U)) | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                   & (vlSelf->activation[3U] 
                                                      >> 0x14U))))));
    bufp->chgBit(oldp+83,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                 & (vlSelf->activation[2U] 
                                    >> 0x14U)))));
    bufp->chgBit(oldp+84,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                 & (vlSelf->activation[0U] 
                                    >> 0x14U)))));
    bufp->chgBit(oldp+85,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                  & (vlSelf->activation[2U] 
                                     >> 0x14U)) | (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                   & (vlSelf->activation[0U] 
                                                      >> 0x14U))))));
    bufp->chgBit(oldp+86,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+87,((1U & ((~ (vlSelf->activation[3U] 
                                     >> 0x14U)) | ((IData)(vlSelf->op) 
                                                   >> 8U)))));
    bufp->chgBit(oldp+88,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                 & ((~ (vlSelf->weight[3U] 
                                        >> 0x1cU)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->chgBit(oldp+89,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16695___DOT___1_)) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                    & ((~ (vlSelf->weight[3U] 
                                           >> 0x1cU)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))))));
    bufp->chgBit(oldp+90,((1U & ((~ (vlSelf->weight[3U] 
                                     >> 0x1cU)) | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->chgBit(oldp+91,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                 & (vlSelf->activation[1U] 
                                    >> 0x1cU)))));
    bufp->chgBit(oldp+92,(((IData)(vlSelf->DotControl__DOT___05441_) 
                           & (vlSelf->activation[3U] 
                              >> 0x1cU))));
    bufp->chgBit(oldp+93,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                  & (vlSelf->activation[1U] 
                                     >> 0x1cU)) | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                   & (vlSelf->activation[3U] 
                                                      >> 0x1cU))))));
    bufp->chgBit(oldp+94,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                 & (vlSelf->activation[2U] 
                                    >> 0x1cU)))));
    bufp->chgBit(oldp+95,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                 & (vlSelf->activation[0U] 
                                    >> 0x1cU)))));
    bufp->chgBit(oldp+96,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                  & (vlSelf->activation[2U] 
                                     >> 0x1cU)) | (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                   & (vlSelf->activation[0U] 
                                                      >> 0x1cU))))));
    bufp->chgBit(oldp+97,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+98,((1U & ((~ (vlSelf->activation[3U] 
                                     >> 0x1cU)) | ((IData)(vlSelf->op) 
                                                   >> 8U)))));
    bufp->chgBit(oldp+99,(((IData)(vlSelf->fire) & 
                           ((~ (IData)(vlSelf->DotControl__DOT___16568___DOT___2_)) 
                            | (~ (IData)(vlSelf->DotControl__DOT___16643___DOT___1_))))));
    bufp->chgBit(oldp+100,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27204___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___16568___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___16643___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___16568___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___16643___DOT___1_))))))));
    bufp->chgBit(oldp+101,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___16568___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___16643___DOT___1_))))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___16568___DOT___2_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16643___DOT___1_)))))));
    bufp->chgBit(oldp+102,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27205___DOT__IQ))));
    bufp->chgBit(oldp+103,(((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                            & (vlSelf->weight[3U] >> 0x15U))));
    bufp->chgBit(oldp+104,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                  | ((IData)(vlSelf->DotControl__DOT___16652___DOT___1_) 
                                     | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                        & (vlSelf->weight[3U] 
                                           >> 0x15U)))))));
    bufp->chgBit(oldp+105,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                  & (vlSelf->activation[1U] 
                                     >> 0x15U)))));
    bufp->chgBit(oldp+106,(((IData)(vlSelf->DotControl__DOT___05441_) 
                            & (vlSelf->activation[3U] 
                               >> 0x15U))));
    bufp->chgBit(oldp+107,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 0x15U)) | 
                                  ((IData)(vlSelf->DotControl__DOT___05441_) 
                                   & (vlSelf->activation[3U] 
                                      >> 0x15U))))));
    bufp->chgBit(oldp+108,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                  & (vlSelf->activation[2U] 
                                     >> 0x15U)))));
    bufp->chgBit(oldp+109,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                  & (vlSelf->activation[0U] 
                                     >> 0x15U)))));
    bufp->chgBit(oldp+110,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 0x15U)) | 
                                  ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                   & (vlSelf->activation[0U] 
                                      >> 0x15U))))));
    bufp->chgBit(oldp+111,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+112,((1U & ((~ (vlSelf->activation[3U] 
                                      >> 0x15U)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+113,(((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                            & (vlSelf->weight[3U] >> 0x1dU))));
    bufp->chgBit(oldp+114,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                  | ((IData)(vlSelf->DotControl__DOT___16695___DOT___1_) 
                                     | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                        & (vlSelf->weight[3U] 
                                           >> 0x1dU)))))));
    bufp->chgBit(oldp+115,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                  & (vlSelf->activation[1U] 
                                     >> 0x1dU)))));
    bufp->chgBit(oldp+116,(((IData)(vlSelf->DotControl__DOT___05441_) 
                            & (vlSelf->activation[3U] 
                               >> 0x1dU))));
    bufp->chgBit(oldp+117,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 0x1dU)) | 
                                  ((IData)(vlSelf->DotControl__DOT___05441_) 
                                   & (vlSelf->activation[3U] 
                                      >> 0x1dU))))));
    bufp->chgBit(oldp+118,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                  & (vlSelf->activation[2U] 
                                     >> 0x1dU)))));
    bufp->chgBit(oldp+119,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                  & (vlSelf->activation[0U] 
                                     >> 0x1dU)))));
    bufp->chgBit(oldp+120,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 0x1dU)) | 
                                  ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                   & (vlSelf->activation[0U] 
                                      >> 0x1dU))))));
    bufp->chgBit(oldp+121,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+122,((1U & ((~ (vlSelf->activation[3U] 
                                      >> 0x1dU)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+123,(((IData)(vlSelf->fire) & 
                            ((~ (IData)(vlSelf->DotControl__DOT___16648___DOT___1_)) 
                             | ((~ (IData)(vlSelf->DotControl__DOT___16737___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___07806_))))));
    bufp->chgBit(oldp+124,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27205___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___16648___DOT___1_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___16737___DOT___1_)) 
                                               & (IData)(vlSelf->DotControl__DOT___07806_))))) 
                                     | (IData)(vlSelf->DotControl__DOT___07809_))))));
    bufp->chgBit(oldp+125,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___16648___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___16737___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___07806_))))) 
                                  | (IData)(vlSelf->DotControl__DOT___07809_)))));
    bufp->chgBit(oldp+126,(((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                            & (vlSelf->weight[3U] >> 0x16U))));
    bufp->chgBit(oldp+127,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                            & ((IData)(vlSelf->DotControl__DOT___16652___DOT___1_) 
                               | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                  & (vlSelf->weight[3U] 
                                     >> 0x16U))))));
    bufp->chgBit(oldp+128,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                  & (vlSelf->activation[1U] 
                                     >> 0x16U)))));
    bufp->chgBit(oldp+129,(((IData)(vlSelf->DotControl__DOT___05441_) 
                            & (vlSelf->activation[3U] 
                               >> 0x16U))));
    bufp->chgBit(oldp+130,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 0x16U)) | 
                                  ((IData)(vlSelf->DotControl__DOT___05441_) 
                                   & (vlSelf->activation[3U] 
                                      >> 0x16U))))));
    bufp->chgBit(oldp+131,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                  & (vlSelf->activation[2U] 
                                     >> 0x16U)))));
    bufp->chgBit(oldp+132,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                  & (vlSelf->activation[0U] 
                                     >> 0x16U)))));
    bufp->chgBit(oldp+133,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 0x16U)) | 
                                  ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                   & (vlSelf->activation[0U] 
                                      >> 0x16U))))));
    bufp->chgBit(oldp+134,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+135,((1U & ((~ (vlSelf->activation[3U] 
                                      >> 0x16U)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+136,(((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                            & (vlSelf->weight[3U] >> 0x1eU))));
    bufp->chgBit(oldp+137,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                            & ((IData)(vlSelf->DotControl__DOT___16695___DOT___1_) 
                               | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                  & (vlSelf->weight[3U] 
                                     >> 0x1eU))))));
    bufp->chgBit(oldp+138,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                  & (vlSelf->activation[1U] 
                                     >> 0x1eU)))));
    bufp->chgBit(oldp+139,(((IData)(vlSelf->DotControl__DOT___05441_) 
                            & (vlSelf->activation[3U] 
                               >> 0x1eU))));
    bufp->chgBit(oldp+140,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 0x1eU)) | 
                                  ((IData)(vlSelf->DotControl__DOT___05441_) 
                                   & (vlSelf->activation[3U] 
                                      >> 0x1eU))))));
    bufp->chgBit(oldp+141,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                  & (vlSelf->activation[2U] 
                                     >> 0x1eU)))));
    bufp->chgBit(oldp+142,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                  & (vlSelf->activation[0U] 
                                     >> 0x1eU)))));
    bufp->chgBit(oldp+143,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 0x1eU)) | 
                                  ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                   & (vlSelf->activation[0U] 
                                      >> 0x1eU))))));
    bufp->chgBit(oldp+144,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+145,((1U & ((~ (vlSelf->activation[3U] 
                                      >> 0x1eU)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+146,(((IData)(vlSelf->fire) & 
                            ((IData)(vlSelf->DotControl__DOT___07811_) 
                             | (IData)(vlSelf->DotControl__DOT___07898_)))));
    bufp->chgBit(oldp+147,((1U & (((~ (IData)(vlSelf->DotControl__DOT___27206___DOT__IQ)) 
                                   | (IData)(vlSelf->fire)) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((IData)(vlSelf->DotControl__DOT___07811_) 
                                            | (IData)(vlSelf->DotControl__DOT___07898_)))) 
                                     | ((IData)(vlSelf->DotControl__DOT___07811_) 
                                        & (IData)(vlSelf->DotControl__DOT___07898_)))))));
    bufp->chgBit(oldp+148,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27206___DOT__IQ)) 
                                  | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+149,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((IData)(vlSelf->DotControl__DOT___07811_) 
                                         | (IData)(vlSelf->DotControl__DOT___07898_)))) 
                                  | ((IData)(vlSelf->DotControl__DOT___07811_) 
                                     & (IData)(vlSelf->DotControl__DOT___07898_))))));
    bufp->chgBit(oldp+150,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                                  & (vlSelf->weight[3U] 
                                     >> 0x17U)))));
    bufp->chgBit(oldp+151,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                  & (vlSelf->activation[1U] 
                                     >> 0x17U)))));
    bufp->chgBit(oldp+152,(((IData)(vlSelf->DotControl__DOT___05441_) 
                            & (vlSelf->activation[3U] 
                               >> 0x17U))));
    bufp->chgBit(oldp+153,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 0x17U)) | 
                                  ((IData)(vlSelf->DotControl__DOT___05441_) 
                                   & (vlSelf->activation[3U] 
                                      >> 0x17U))))));
    bufp->chgBit(oldp+154,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                  & (vlSelf->activation[2U] 
                                     >> 0x17U)))));
    bufp->chgBit(oldp+155,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                  & (vlSelf->activation[0U] 
                                     >> 0x17U)))));
    bufp->chgBit(oldp+156,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 0x17U)) | 
                                  ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                   & (vlSelf->activation[0U] 
                                      >> 0x17U))))));
    bufp->chgBit(oldp+157,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+158,((1U & ((~ (vlSelf->activation[3U] 
                                      >> 0x17U)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+159,(((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                            & (vlSelf->weight[3U] >> 0x1fU))));
    bufp->chgBit(oldp+160,(((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                            & (vlSelf->activation[1U] 
                               >> 0x1fU))));
    bufp->chgBit(oldp+161,(((IData)(vlSelf->DotControl__DOT___05441_) 
                            & (vlSelf->activation[3U] 
                               >> 0x1fU))));
    bufp->chgBit(oldp+162,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 0x1fU)) | 
                                  ((IData)(vlSelf->DotControl__DOT___05441_) 
                                   & (vlSelf->activation[3U] 
                                      >> 0x1fU))))));
    bufp->chgBit(oldp+163,(((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                            & (vlSelf->activation[2U] 
                               >> 0x1fU))));
    bufp->chgBit(oldp+164,(((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                            & (vlSelf->activation[0U] 
                               >> 0x1fU))));
    bufp->chgBit(oldp+165,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 0x1fU)) | 
                                  ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                   & (vlSelf->activation[0U] 
                                      >> 0x1fU))))));
    bufp->chgBit(oldp+166,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+167,((1U & ((~ (vlSelf->activation[3U] 
                                      >> 0x1fU)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+168,((1U & ((~ (IData)(vlSelf->fire)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___16833___DOT___2_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16931___DOT___1_)))))));
    bufp->chgBit(oldp+169,(((~ ((~ (IData)(vlSelf->fire)) 
                                | ((~ (IData)(vlSelf->DotControl__DOT___16833___DOT___2_)) 
                                   & (~ (IData)(vlSelf->DotControl__DOT___16931___DOT___1_))))) 
                            & (IData)(vlSelf->DotControl__DOT___08000_))));
    bufp->chgBit(oldp+170,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___16833___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___16931___DOT___1_))))) 
                                      & (IData)(vlSelf->DotControl__DOT___08000_))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___27207___DOT__IQ)) 
                                     | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+171,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27207___DOT__IQ)) 
                                  | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+172,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27208___DOT__IQ))));
    bufp->chgBit(oldp+173,(((IData)(vlSelf->fire) & 
                            ((~ (IData)(vlSelf->DotControl__DOT___16937___DOT___1_)) 
                             | (IData)(vlSelf->DotControl__DOT___08095_)))));
    bufp->chgBit(oldp+174,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27208___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___16937___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___08095_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___08096_))))));
    bufp->chgBit(oldp+175,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___16937___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___08095_)))) 
                                  | (IData)(vlSelf->DotControl__DOT___08096_)))));
    bufp->chgBit(oldp+176,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27209___DOT__IQ))));
    bufp->chgBit(oldp+177,(((IData)(vlSelf->fire) & 
                            ((~ (IData)(vlSelf->DotControl__DOT___17033___DOT___2_)) 
                             | (~ (IData)(vlSelf->DotControl__DOT___17131___DOT___1_))))));
    bufp->chgBit(oldp+178,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27209___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___17033___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___17131___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___17033___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___17131___DOT___1_))))))));
    bufp->chgBit(oldp+179,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___17033___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___17131___DOT___1_))))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___17033___DOT___2_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___17131___DOT___1_)))))));
    bufp->chgBit(oldp+180,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27210___DOT__IQ))));
    bufp->chgBit(oldp+181,(((IData)(vlSelf->fire) & 
                            ((~ (IData)(vlSelf->DotControl__DOT___17136___DOT___1_)) 
                             | (IData)(vlSelf->DotControl__DOT___08304_)))));
    bufp->chgBit(oldp+182,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27210___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___17136___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___08304_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___08305_))))));
    bufp->chgBit(oldp+183,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___17136___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___08304_)))) 
                                  | (IData)(vlSelf->DotControl__DOT___08305_)))));
    bufp->chgBit(oldp+184,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27211___DOT__IQ))));
    bufp->chgBit(oldp+185,(((IData)(vlSelf->fire) & 
                            ((~ (IData)(vlSelf->DotControl__DOT___17244___DOT___2_)) 
                             | (~ (IData)(vlSelf->DotControl__DOT___17339___DOT___1_))))));
    bufp->chgBit(oldp+186,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27211___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___17244___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___17339___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___17244___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___17339___DOT___1_))))))));
    bufp->chgBit(oldp+187,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___17244___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___17339___DOT___1_))))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___17244___DOT___2_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___17339___DOT___1_)))))));
    bufp->chgBit(oldp+188,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27212___DOT__IQ))));
    bufp->chgBit(oldp+189,(((~ (IData)(vlSelf->DotControl__DOT___17451___DOT___1_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+190,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27212___DOT__IQ))) 
                                  & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17344___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___08512_))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___17451___DOT___1_)) 
                                           & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+191,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17344___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___08512_))) 
                                  | (~ ((~ (IData)(vlSelf->DotControl__DOT___17451___DOT___1_)) 
                                        & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+192,(((~ ((IData)(vlSelf->DotControl__DOT___08516_) 
                                ^ ((IData)(vlSelf->DotControl__DOT___17507___DOT___1_) 
                                   ^ (IData)(vlSelf->DotControl__DOT___17558___DOT___1_)))) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+193,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27213___DOT__IQ))));
    bufp->chgBit(oldp+194,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27214___DOT__IQ))));
    bufp->chgBit(oldp+195,(((~ (IData)(vlSelf->DotControl__DOT___17652___DOT___1_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+196,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27214___DOT__IQ))) 
                                  & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17565___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___08711_))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___17652___DOT___1_)) 
                                           & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+197,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17565___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___08711_))) 
                                  | (~ ((~ (IData)(vlSelf->DotControl__DOT___17652___DOT___1_)) 
                                        & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+198,(((~ ((IData)(vlSelf->DotControl__DOT___17655___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___17707___DOT___1_))) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+199,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27215___DOT__IQ))));
    bufp->chgBit(oldp+200,(((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___17681___DOT___1_)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___17705___DOT___3_)))) 
                                & ((~ (IData)(vlSelf->DotControl__DOT___17707___DOT___1_)) 
                                   | (~ (IData)(vlSelf->DotControl__DOT___17655___DOT___1_))))) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+201,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27216___DOT__IQ))));
    bufp->chgBit(oldp+202,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27217___DOT__IQ))));
    bufp->chgBit(oldp+203,((1U & ((~ (vlSelf->weight[3U] 
                                      >> 4U)) & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+204,(((~ vlSelf->weight[3U]) 
                            & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+205,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                  & (vlSelf->weight[3U] 
                                     >> 4U)))));
    bufp->chgBit(oldp+206,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                            & vlSelf->weight[3U])));
    bufp->chgBit(oldp+207,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                  & (~ vlSelf->weight[3U])))));
    bufp->chgBit(oldp+208,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (~ vlSelf->weight[3U]))))));
    bufp->chgBit(oldp+209,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                         & (~ vlSelf->weight[3U])))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     | (IData)(vlSelf->DotControl__DOT___08772_))))));
    bufp->chgBit(oldp+210,((1U & ((~ (vlSelf->weight[3U] 
                                      >> 7U)) & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+211,(((~ (vlSelf->weight[3U] 
                                >> 3U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+212,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                  & (vlSelf->weight[3U] 
                                     >> 7U)))));
    bufp->chgBit(oldp+213,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                            & (vlSelf->weight[3U] >> 3U))));
    bufp->chgBit(oldp+214,((1U & ((~ (vlSelf->weight[3U] 
                                      >> 5U)) & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+215,(((~ (vlSelf->weight[3U] 
                                >> 1U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+216,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                  & (vlSelf->weight[3U] 
                                     >> 5U)))));
    bufp->chgBit(oldp+217,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                            & (vlSelf->weight[3U] >> 1U))));
    bufp->chgBit(oldp+218,((1U & ((~ (vlSelf->weight[3U] 
                                      >> 6U)) & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+219,(((~ (vlSelf->weight[3U] 
                                >> 2U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+220,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                  & (vlSelf->weight[3U] 
                                     >> 6U)))));
    bufp->chgBit(oldp+221,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                            & (vlSelf->weight[3U] >> 2U))));
    bufp->chgBit(oldp+222,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                             & (~ vlSelf->weight[3U])))) 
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
    bufp->chgBit(oldp+223,(((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                            & vlSelf->activation[1U])));
    bufp->chgBit(oldp+224,((vlSelf->activation[3U] 
                            & (IData)(vlSelf->DotControl__DOT___05441_))));
    bufp->chgBit(oldp+225,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                  & vlSelf->activation[0U]))));
    bufp->chgBit(oldp+226,((1U & ((vlSelf->activation[3U] 
                                   & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                     & vlSelf->activation[0U])))));
    bufp->chgBit(oldp+227,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                      & vlSelf->activation[1U])) 
                                  & ((~ vlSelf->activation[2U]) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_)))))));
    bufp->chgBit(oldp+228,((1U & ((~ ((vlSelf->activation[3U] 
                                       & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                         & vlSelf->activation[0U]))) 
                                  & ((~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                         & vlSelf->activation[1U])) 
                                     & ((~ vlSelf->activation[2U]) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_))))))));
    bufp->chgBit(oldp+229,((1U & ((~ vlSelf->activation[2U]) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_))))));
    bufp->chgBit(oldp+230,((1U & ((~ ((IData)(vlSelf->op) 
                                      >> 8U)) & vlSelf->activation[3U]))));
    bufp->chgBit(oldp+231,((1U & ((~ vlSelf->activation[3U]) 
                                  | ((IData)(vlSelf->op) 
                                     >> 8U)))));
    bufp->chgBit(oldp+232,((1U & ((~ (vlSelf->weight[3U] 
                                      >> 0xcU)) & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+233,(((~ (vlSelf->weight[3U] 
                                >> 8U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+234,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                  & (vlSelf->weight[3U] 
                                     >> 0xcU)))));
    bufp->chgBit(oldp+235,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                            & (vlSelf->weight[3U] >> 8U))));
    bufp->chgBit(oldp+236,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                  & (~ (vlSelf->weight[3U] 
                                        >> 8U))))));
    bufp->chgBit(oldp+237,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (~ (vlSelf->weight[3U] 
                                           >> 8U)))))));
    bufp->chgBit(oldp+238,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                         & (~ (vlSelf->weight[3U] 
                                               >> 8U))))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     | (IData)(vlSelf->DotControl__DOT___08796_))))));
    bufp->chgBit(oldp+239,((1U & ((~ (vlSelf->weight[3U] 
                                      >> 0xfU)) & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+240,(((~ (vlSelf->weight[3U] 
                                >> 0xbU)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+241,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                  & (vlSelf->weight[3U] 
                                     >> 0xfU)))));
    bufp->chgBit(oldp+242,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                            & (vlSelf->weight[3U] >> 0xbU))));
    bufp->chgBit(oldp+243,((1U & ((~ (vlSelf->weight[3U] 
                                      >> 0xdU)) & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+244,(((~ (vlSelf->weight[3U] 
                                >> 9U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+245,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                  & (vlSelf->weight[3U] 
                                     >> 0xdU)))));
    bufp->chgBit(oldp+246,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                            & (vlSelf->weight[3U] >> 9U))));
    bufp->chgBit(oldp+247,((1U & ((~ (vlSelf->weight[3U] 
                                      >> 0xeU)) & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+248,(((~ (vlSelf->weight[3U] 
                                >> 0xaU)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+249,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                  & (vlSelf->weight[3U] 
                                     >> 0xeU)))));
    bufp->chgBit(oldp+250,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                            & (vlSelf->weight[3U] >> 0xaU))));
    bufp->chgBit(oldp+251,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                             & (~ (
                                                   vlSelf->weight[3U] 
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
    bufp->chgBit(oldp+252,(((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                            & (vlSelf->activation[1U] 
                               >> 8U))));
    bufp->chgBit(oldp+253,(((vlSelf->activation[3U] 
                             >> 8U) & (IData)(vlSelf->DotControl__DOT___05441_))));
    bufp->chgBit(oldp+254,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                  & (vlSelf->activation[0U] 
                                     >> 8U)))));
    bufp->chgBit(oldp+255,((1U & (((vlSelf->activation[3U] 
                                    >> 8U) & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                     & (vlSelf->activation[0U] 
                                        >> 8U))))));
    bufp->chgBit(oldp+256,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                      & (vlSelf->activation[1U] 
                                         >> 8U))) & 
                                  ((~ (vlSelf->activation[2U] 
                                       >> 8U)) | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_)))))));
    bufp->chgBit(oldp+257,((1U & ((~ (((vlSelf->activation[3U] 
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
    bufp->chgBit(oldp+258,((1U & ((~ (vlSelf->activation[2U] 
                                      >> 8U)) | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_))))));
    bufp->chgBit(oldp+259,((1U & ((~ ((IData)(vlSelf->op) 
                                      >> 8U)) & (vlSelf->activation[3U] 
                                                 >> 8U)))));
    bufp->chgBit(oldp+260,((1U & ((~ (vlSelf->activation[3U] 
                                      >> 8U)) | ((IData)(vlSelf->op) 
                                                 >> 8U)))));
    bufp->chgBit(oldp+261,(((~ (IData)(vlSelf->DotControl__DOT___17762___DOT___3_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+262,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27217___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->DotControl__DOT___17761___DOT___1_) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___17753___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___17760___DOT___1_))))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___17762___DOT___3_)) 
                                           & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+263,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___17761___DOT___1_) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___17753___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___17760___DOT___1_))))) 
                                  | (~ ((~ (IData)(vlSelf->DotControl__DOT___17762___DOT___3_)) 
                                        & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+264,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27218___DOT__IQ))));
    bufp->chgBit(oldp+265,(((~ (vlSelf->weight[3U] 
                                >> 1U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))));
    bufp->chgBit(oldp+266,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                  | (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                      & (IData)(vlSelf->DotControl__DOT___08777_)) 
                                     | ((~ (vlSelf->weight[3U] 
                                            >> 1U)) 
                                        & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->chgBit(oldp+267,(((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                            & (vlSelf->activation[1U] 
                               >> 1U))));
    bufp->chgBit(oldp+268,(((vlSelf->activation[3U] 
                             >> 1U) & (IData)(vlSelf->DotControl__DOT___05441_))));
    bufp->chgBit(oldp+269,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                  & (vlSelf->activation[0U] 
                                     >> 1U)))));
    bufp->chgBit(oldp+270,((1U & (((vlSelf->activation[3U] 
                                    >> 1U) & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                     & (vlSelf->activation[0U] 
                                        >> 1U))))));
    bufp->chgBit(oldp+271,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                      & (vlSelf->activation[1U] 
                                         >> 1U))) & 
                                  ((~ (vlSelf->activation[2U] 
                                       >> 1U)) | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_)))))));
    bufp->chgBit(oldp+272,((1U & ((~ (((vlSelf->activation[3U] 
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
    bufp->chgBit(oldp+273,((1U & ((~ (vlSelf->activation[2U] 
                                      >> 1U)) | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_))))));
    bufp->chgBit(oldp+274,((1U & ((~ ((IData)(vlSelf->op) 
                                      >> 8U)) & (vlSelf->activation[3U] 
                                                 >> 1U)))));
    bufp->chgBit(oldp+275,((1U & ((~ (vlSelf->activation[3U] 
                                      >> 1U)) | ((IData)(vlSelf->op) 
                                                 >> 8U)))));
    bufp->chgBit(oldp+276,(((~ (vlSelf->weight[3U] 
                                >> 9U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))));
    bufp->chgBit(oldp+277,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                  | (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                      & (IData)(vlSelf->DotControl__DOT___08801_)) 
                                     | ((~ (vlSelf->weight[3U] 
                                            >> 9U)) 
                                        & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->chgBit(oldp+278,(((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                            & (vlSelf->activation[1U] 
                               >> 9U))));
    bufp->chgBit(oldp+279,(((vlSelf->activation[3U] 
                             >> 9U) & (IData)(vlSelf->DotControl__DOT___05441_))));
    bufp->chgBit(oldp+280,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                  & (vlSelf->activation[0U] 
                                     >> 9U)))));
    bufp->chgBit(oldp+281,((1U & (((vlSelf->activation[3U] 
                                    >> 9U) & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                     & (vlSelf->activation[0U] 
                                        >> 9U))))));
    bufp->chgBit(oldp+282,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                      & (vlSelf->activation[1U] 
                                         >> 9U))) & 
                                  ((~ (vlSelf->activation[2U] 
                                       >> 9U)) | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_)))))));
    bufp->chgBit(oldp+283,((1U & ((~ (((vlSelf->activation[3U] 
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
    bufp->chgBit(oldp+284,((1U & ((~ (vlSelf->activation[2U] 
                                      >> 9U)) | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_))))));
    bufp->chgBit(oldp+285,((1U & ((~ ((IData)(vlSelf->op) 
                                      >> 8U)) & (vlSelf->activation[3U] 
                                                 >> 9U)))));
    bufp->chgBit(oldp+286,((1U & ((~ (vlSelf->activation[3U] 
                                      >> 9U)) | ((IData)(vlSelf->op) 
                                                 >> 8U)))));
    bufp->chgBit(oldp+287,(((~ ((~ (IData)(vlSelf->DotControl__DOT___17762___DOT___3_)) 
                                & (~ (IData)(vlSelf->DotControl__DOT___17805___DOT___1_)))) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+288,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27218___DOT__IQ))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___17807___DOT___1_)) 
                                     | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___17762___DOT___3_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___17805___DOT___1_)))) 
                                           & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+289,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17807___DOT___1_)) 
                                  | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___17762___DOT___3_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___17805___DOT___1_)))) 
                                        & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+290,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                  & (vlSelf->activation[1U] 
                                     >> 2U)))));
    bufp->chgBit(oldp+291,(((IData)(vlSelf->DotControl__DOT___05441_) 
                            & (vlSelf->activation[3U] 
                               >> 2U))));
    bufp->chgBit(oldp+292,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 2U)) | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                 & (vlSelf->activation[3U] 
                                                    >> 2U))))));
    bufp->chgBit(oldp+293,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                  & (vlSelf->activation[2U] 
                                     >> 2U)))));
    bufp->chgBit(oldp+294,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                  & (vlSelf->activation[0U] 
                                     >> 2U)))));
    bufp->chgBit(oldp+295,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 2U)) | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                 & (vlSelf->activation[0U] 
                                                    >> 2U))))));
    bufp->chgBit(oldp+296,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 2U)) | 
                                      ((IData)(vlSelf->DotControl__DOT___05441_) 
                                       & (vlSelf->activation[3U] 
                                          >> 2U)))) 
                                  & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                         & (vlSelf->activation[2U] 
                                            >> 2U)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                           & (vlSelf->activation[0U] 
                                              >> 2U))))))));
    bufp->chgBit(oldp+297,((1U & ((~ (vlSelf->activation[3U] 
                                      >> 2U)) | ((IData)(vlSelf->op) 
                                                 >> 8U)))));
    bufp->chgBit(oldp+298,((1U & ((~ (vlSelf->weight[3U] 
                                      >> 2U)) | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->chgBit(oldp+299,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                  & (vlSelf->activation[1U] 
                                     >> 0xaU)))));
    bufp->chgBit(oldp+300,(((IData)(vlSelf->DotControl__DOT___05441_) 
                            & (vlSelf->activation[3U] 
                               >> 0xaU))));
    bufp->chgBit(oldp+301,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 0xaU)) | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                   & (vlSelf->activation[3U] 
                                                      >> 0xaU))))));
    bufp->chgBit(oldp+302,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                  & (vlSelf->activation[2U] 
                                     >> 0xaU)))));
    bufp->chgBit(oldp+303,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                  & (vlSelf->activation[0U] 
                                     >> 0xaU)))));
    bufp->chgBit(oldp+304,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 0xaU)) | (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                   & (vlSelf->activation[0U] 
                                                      >> 0xaU))))));
    bufp->chgBit(oldp+305,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+306,((1U & ((~ (vlSelf->activation[3U] 
                                      >> 0xaU)) | ((IData)(vlSelf->op) 
                                                   >> 8U)))));
    bufp->chgBit(oldp+307,((1U & ((~ (vlSelf->weight[3U] 
                                      >> 0xaU)) | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->chgBit(oldp+308,((1U & ((~ (IData)(vlSelf->fire)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___17810___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___17868___DOT___1_)))))));
    bufp->chgBit(oldp+309,(((~ ((~ (IData)(vlSelf->fire)) 
                                | ((~ (IData)(vlSelf->DotControl__DOT___17810___DOT___1_)) 
                                   & (~ (IData)(vlSelf->DotControl__DOT___17868___DOT___1_))))) 
                            & (IData)(vlSelf->DotControl__DOT___17870___DOT___2_))));
    bufp->chgBit(oldp+310,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___17810___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___17868___DOT___1_))))) 
                                      & (IData)(vlSelf->DotControl__DOT___17870___DOT___2_))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___27219___DOT__IQ)) 
                                     | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+311,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27219___DOT__IQ)) 
                                  | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+312,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                  & (vlSelf->activation[1U] 
                                     >> 3U)))));
    bufp->chgBit(oldp+313,(((IData)(vlSelf->DotControl__DOT___05441_) 
                            & (vlSelf->activation[3U] 
                               >> 3U))));
    bufp->chgBit(oldp+314,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 3U)) | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                 & (vlSelf->activation[3U] 
                                                    >> 3U))))));
    bufp->chgBit(oldp+315,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                  & (vlSelf->activation[2U] 
                                     >> 3U)))));
    bufp->chgBit(oldp+316,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                  & (vlSelf->activation[0U] 
                                     >> 3U)))));
    bufp->chgBit(oldp+317,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 3U)) | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                 & (vlSelf->activation[0U] 
                                                    >> 3U))))));
    bufp->chgBit(oldp+318,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 3U)) | 
                                      ((IData)(vlSelf->DotControl__DOT___05441_) 
                                       & (vlSelf->activation[3U] 
                                          >> 3U)))) 
                                  & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                         & (vlSelf->activation[2U] 
                                            >> 3U)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                           & (vlSelf->activation[0U] 
                                              >> 3U))))))));
    bufp->chgBit(oldp+319,((1U & ((~ (vlSelf->activation[3U] 
                                      >> 3U)) | ((IData)(vlSelf->op) 
                                                 >> 8U)))));
    bufp->chgBit(oldp+320,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                  & (vlSelf->weight[3U] 
                                     >> 3U)))));
    bufp->chgBit(oldp+321,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                  & (vlSelf->activation[1U] 
                                     >> 0xbU)))));
    bufp->chgBit(oldp+322,(((IData)(vlSelf->DotControl__DOT___05441_) 
                            & (vlSelf->activation[3U] 
                               >> 0xbU))));
    bufp->chgBit(oldp+323,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 0xbU)) | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                   & (vlSelf->activation[3U] 
                                                      >> 0xbU))))));
    bufp->chgBit(oldp+324,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                  & (vlSelf->activation[2U] 
                                     >> 0xbU)))));
    bufp->chgBit(oldp+325,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                  & (vlSelf->activation[0U] 
                                     >> 0xbU)))));
    bufp->chgBit(oldp+326,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 0xbU)) | (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                   & (vlSelf->activation[0U] 
                                                      >> 0xbU))))));
    bufp->chgBit(oldp+327,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+328,((1U & ((~ (vlSelf->activation[3U] 
                                      >> 0xbU)) | ((IData)(vlSelf->op) 
                                                   >> 8U)))));
    bufp->chgBit(oldp+329,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                  & (vlSelf->weight[3U] 
                                     >> 0xbU)))));
    bufp->chgBit(oldp+330,((1U & ((~ (IData)(vlSelf->fire)) 
                                  | (IData)(vlSelf->DotControl__DOT___17932___DOT___1_)))));
    bufp->chgBit(oldp+331,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      | (IData)(vlSelf->DotControl__DOT___17932___DOT___1_))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___17872___DOT___1_)) 
                                     | (IData)(vlSelf->DotControl__DOT___08986_))))));
    bufp->chgBit(oldp+332,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          | (IData)(vlSelf->DotControl__DOT___17932___DOT___1_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___17872___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___08986_)))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___27220___DOT__IQ)) 
                                     | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+333,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27220___DOT__IQ)) 
                                  | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+334,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27221___DOT__IQ))));
    bufp->chgBit(oldp+335,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                  & ((~ (vlSelf->weight[3U] 
                                         >> 4U)) | 
                                     (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->chgBit(oldp+336,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18020___DOT___1_)) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                     & ((~ (vlSelf->weight[3U] 
                                            >> 4U)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))))));
    bufp->chgBit(oldp+337,((1U & ((~ (vlSelf->weight[3U] 
                                      >> 4U)) | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->chgBit(oldp+338,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                  & (vlSelf->activation[1U] 
                                     >> 4U)))));
    bufp->chgBit(oldp+339,(((IData)(vlSelf->DotControl__DOT___05441_) 
                            & (vlSelf->activation[3U] 
                               >> 4U))));
    bufp->chgBit(oldp+340,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 4U)) | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                 & (vlSelf->activation[3U] 
                                                    >> 4U))))));
    bufp->chgBit(oldp+341,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                  & (vlSelf->activation[2U] 
                                     >> 4U)))));
    bufp->chgBit(oldp+342,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                  & (vlSelf->activation[0U] 
                                     >> 4U)))));
    bufp->chgBit(oldp+343,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 4U)) | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                 & (vlSelf->activation[0U] 
                                                    >> 4U))))));
    bufp->chgBit(oldp+344,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 4U)) | 
                                      ((IData)(vlSelf->DotControl__DOT___05441_) 
                                       & (vlSelf->activation[3U] 
                                          >> 4U)))) 
                                  & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                         & (vlSelf->activation[2U] 
                                            >> 4U)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                           & (vlSelf->activation[0U] 
                                              >> 4U))))))));
    bufp->chgBit(oldp+345,((1U & ((~ (vlSelf->activation[3U] 
                                      >> 4U)) | ((IData)(vlSelf->op) 
                                                 >> 8U)))));
    bufp->chgBit(oldp+346,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                  & ((~ (vlSelf->weight[3U] 
                                         >> 0xcU)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->chgBit(oldp+347,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18063___DOT___1_)) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                     & ((~ (vlSelf->weight[3U] 
                                            >> 0xcU)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))))));
    bufp->chgBit(oldp+348,((1U & ((~ (vlSelf->weight[3U] 
                                      >> 0xcU)) | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->chgBit(oldp+349,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                  & (vlSelf->activation[1U] 
                                     >> 0xcU)))));
    bufp->chgBit(oldp+350,(((IData)(vlSelf->DotControl__DOT___05441_) 
                            & (vlSelf->activation[3U] 
                               >> 0xcU))));
    bufp->chgBit(oldp+351,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 0xcU)) | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                   & (vlSelf->activation[3U] 
                                                      >> 0xcU))))));
    bufp->chgBit(oldp+352,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                  & (vlSelf->activation[2U] 
                                     >> 0xcU)))));
    bufp->chgBit(oldp+353,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                  & (vlSelf->activation[0U] 
                                     >> 0xcU)))));
    bufp->chgBit(oldp+354,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 0xcU)) | (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                   & (vlSelf->activation[0U] 
                                                      >> 0xcU))))));
    bufp->chgBit(oldp+355,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+356,((1U & ((~ (vlSelf->activation[3U] 
                                      >> 0xcU)) | ((IData)(vlSelf->op) 
                                                   >> 8U)))));
    bufp->chgBit(oldp+357,(((IData)(vlSelf->fire) & 
                            ((~ (IData)(vlSelf->DotControl__DOT___17936___DOT___2_)) 
                             | (~ (IData)(vlSelf->DotControl__DOT___18011___DOT___1_))))));
    bufp->chgBit(oldp+358,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27221___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___17936___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___18011___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___17936___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___18011___DOT___1_))))))));
    bufp->chgBit(oldp+359,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___17936___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___18011___DOT___1_))))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___17936___DOT___2_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___18011___DOT___1_)))))));
    bufp->chgBit(oldp+360,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27222___DOT__IQ))));
    bufp->chgBit(oldp+361,(((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                            & (vlSelf->weight[3U] >> 5U))));
    bufp->chgBit(oldp+362,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                  | ((IData)(vlSelf->DotControl__DOT___18020___DOT___1_) 
                                     | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                        & (vlSelf->weight[3U] 
                                           >> 5U)))))));
    bufp->chgBit(oldp+363,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                  & (vlSelf->activation[1U] 
                                     >> 5U)))));
    bufp->chgBit(oldp+364,(((IData)(vlSelf->DotControl__DOT___05441_) 
                            & (vlSelf->activation[3U] 
                               >> 5U))));
    bufp->chgBit(oldp+365,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 5U)) | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                 & (vlSelf->activation[3U] 
                                                    >> 5U))))));
    bufp->chgBit(oldp+366,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                  & (vlSelf->activation[2U] 
                                     >> 5U)))));
    bufp->chgBit(oldp+367,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                  & (vlSelf->activation[0U] 
                                     >> 5U)))));
    bufp->chgBit(oldp+368,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 5U)) | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                 & (vlSelf->activation[0U] 
                                                    >> 5U))))));
    bufp->chgBit(oldp+369,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 5U)) | 
                                      ((IData)(vlSelf->DotControl__DOT___05441_) 
                                       & (vlSelf->activation[3U] 
                                          >> 5U)))) 
                                  & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                         & (vlSelf->activation[2U] 
                                            >> 5U)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                           & (vlSelf->activation[0U] 
                                              >> 5U))))))));
    bufp->chgBit(oldp+370,((1U & ((~ (vlSelf->activation[3U] 
                                      >> 5U)) | ((IData)(vlSelf->op) 
                                                 >> 8U)))));
    bufp->chgBit(oldp+371,(((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                            & (vlSelf->weight[3U] >> 0xdU))));
    bufp->chgBit(oldp+372,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                  | ((IData)(vlSelf->DotControl__DOT___18063___DOT___1_) 
                                     | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                        & (vlSelf->weight[3U] 
                                           >> 0xdU)))))));
    bufp->chgBit(oldp+373,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                  & (vlSelf->activation[1U] 
                                     >> 0xdU)))));
    bufp->chgBit(oldp+374,(((IData)(vlSelf->DotControl__DOT___05441_) 
                            & (vlSelf->activation[3U] 
                               >> 0xdU))));
    bufp->chgBit(oldp+375,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 0xdU)) | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                   & (vlSelf->activation[3U] 
                                                      >> 0xdU))))));
    bufp->chgBit(oldp+376,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                  & (vlSelf->activation[2U] 
                                     >> 0xdU)))));
    bufp->chgBit(oldp+377,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                  & (vlSelf->activation[0U] 
                                     >> 0xdU)))));
    bufp->chgBit(oldp+378,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 0xdU)) | (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                   & (vlSelf->activation[0U] 
                                                      >> 0xdU))))));
    bufp->chgBit(oldp+379,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+380,((1U & ((~ (vlSelf->activation[3U] 
                                      >> 0xdU)) | ((IData)(vlSelf->op) 
                                                   >> 8U)))));
    bufp->chgBit(oldp+381,(((IData)(vlSelf->fire) & 
                            ((~ (IData)(vlSelf->DotControl__DOT___18016___DOT___1_)) 
                             | ((~ (IData)(vlSelf->DotControl__DOT___18105___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___09157_))))));
    bufp->chgBit(oldp+382,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27222___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___18016___DOT___1_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___18105___DOT___1_)) 
                                               & (IData)(vlSelf->DotControl__DOT___09157_))))) 
                                     | (IData)(vlSelf->DotControl__DOT___09160_))))));
    bufp->chgBit(oldp+383,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___18016___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___18105___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___09157_))))) 
                                  | (IData)(vlSelf->DotControl__DOT___09160_)))));
    bufp->chgBit(oldp+384,(((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                            & (vlSelf->weight[3U] >> 6U))));
    bufp->chgBit(oldp+385,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                            & ((IData)(vlSelf->DotControl__DOT___18020___DOT___1_) 
                               | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                  & (vlSelf->weight[3U] 
                                     >> 6U))))));
    bufp->chgBit(oldp+386,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                  & (vlSelf->activation[1U] 
                                     >> 6U)))));
    bufp->chgBit(oldp+387,(((IData)(vlSelf->DotControl__DOT___05441_) 
                            & (vlSelf->activation[3U] 
                               >> 6U))));
    bufp->chgBit(oldp+388,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 6U)) | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                 & (vlSelf->activation[3U] 
                                                    >> 6U))))));
    bufp->chgBit(oldp+389,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                  & (vlSelf->activation[2U] 
                                     >> 6U)))));
    bufp->chgBit(oldp+390,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                  & (vlSelf->activation[0U] 
                                     >> 6U)))));
    bufp->chgBit(oldp+391,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 6U)) | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                 & (vlSelf->activation[0U] 
                                                    >> 6U))))));
    bufp->chgBit(oldp+392,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 6U)) | 
                                      ((IData)(vlSelf->DotControl__DOT___05441_) 
                                       & (vlSelf->activation[3U] 
                                          >> 6U)))) 
                                  & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                         & (vlSelf->activation[2U] 
                                            >> 6U)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                           & (vlSelf->activation[0U] 
                                              >> 6U))))))));
    bufp->chgBit(oldp+393,((1U & ((~ (vlSelf->activation[3U] 
                                      >> 6U)) | ((IData)(vlSelf->op) 
                                                 >> 8U)))));
    bufp->chgBit(oldp+394,(((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                            & (vlSelf->weight[3U] >> 0xeU))));
    bufp->chgBit(oldp+395,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                            & ((IData)(vlSelf->DotControl__DOT___18063___DOT___1_) 
                               | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                  & (vlSelf->weight[3U] 
                                     >> 0xeU))))));
    bufp->chgBit(oldp+396,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                  & (vlSelf->activation[1U] 
                                     >> 0xeU)))));
    bufp->chgBit(oldp+397,(((IData)(vlSelf->DotControl__DOT___05441_) 
                            & (vlSelf->activation[3U] 
                               >> 0xeU))));
    bufp->chgBit(oldp+398,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 0xeU)) | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                   & (vlSelf->activation[3U] 
                                                      >> 0xeU))))));
    bufp->chgBit(oldp+399,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                  & (vlSelf->activation[2U] 
                                     >> 0xeU)))));
    bufp->chgBit(oldp+400,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                  & (vlSelf->activation[0U] 
                                     >> 0xeU)))));
    bufp->chgBit(oldp+401,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 0xeU)) | (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                   & (vlSelf->activation[0U] 
                                                      >> 0xeU))))));
    bufp->chgBit(oldp+402,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+403,((1U & ((~ (vlSelf->activation[3U] 
                                      >> 0xeU)) | ((IData)(vlSelf->op) 
                                                   >> 8U)))));
    bufp->chgBit(oldp+404,(((IData)(vlSelf->fire) & 
                            ((IData)(vlSelf->DotControl__DOT___09162_) 
                             | (IData)(vlSelf->DotControl__DOT___09249_)))));
    bufp->chgBit(oldp+405,((1U & (((~ (IData)(vlSelf->DotControl__DOT___27223___DOT__IQ)) 
                                   | (IData)(vlSelf->fire)) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((IData)(vlSelf->DotControl__DOT___09162_) 
                                            | (IData)(vlSelf->DotControl__DOT___09249_)))) 
                                     | ((IData)(vlSelf->DotControl__DOT___09162_) 
                                        & (IData)(vlSelf->DotControl__DOT___09249_)))))));
    bufp->chgBit(oldp+406,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27223___DOT__IQ)) 
                                  | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+407,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((IData)(vlSelf->DotControl__DOT___09162_) 
                                         | (IData)(vlSelf->DotControl__DOT___09249_)))) 
                                  | ((IData)(vlSelf->DotControl__DOT___09162_) 
                                     & (IData)(vlSelf->DotControl__DOT___09249_))))));
    bufp->chgBit(oldp+408,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                                  & (vlSelf->weight[3U] 
                                     >> 7U)))));
    bufp->chgBit(oldp+409,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                  & (vlSelf->activation[1U] 
                                     >> 7U)))));
    bufp->chgBit(oldp+410,(((IData)(vlSelf->DotControl__DOT___05441_) 
                            & (vlSelf->activation[3U] 
                               >> 7U))));
    bufp->chgBit(oldp+411,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 7U)) | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                 & (vlSelf->activation[3U] 
                                                    >> 7U))))));
    bufp->chgBit(oldp+412,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                  & (vlSelf->activation[2U] 
                                     >> 7U)))));
    bufp->chgBit(oldp+413,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                  & (vlSelf->activation[0U] 
                                     >> 7U)))));
    bufp->chgBit(oldp+414,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 7U)) | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                 & (vlSelf->activation[0U] 
                                                    >> 7U))))));
    bufp->chgBit(oldp+415,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 7U)) | 
                                      ((IData)(vlSelf->DotControl__DOT___05441_) 
                                       & (vlSelf->activation[3U] 
                                          >> 7U)))) 
                                  & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                         & (vlSelf->activation[2U] 
                                            >> 7U)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                           & (vlSelf->activation[0U] 
                                              >> 7U))))))));
    bufp->chgBit(oldp+416,((1U & ((~ (vlSelf->activation[3U] 
                                      >> 7U)) | ((IData)(vlSelf->op) 
                                                 >> 8U)))));
    bufp->chgBit(oldp+417,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                                  & (vlSelf->weight[3U] 
                                     >> 0xfU)))));
    bufp->chgBit(oldp+418,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                  & (vlSelf->activation[1U] 
                                     >> 0xfU)))));
    bufp->chgBit(oldp+419,(((IData)(vlSelf->DotControl__DOT___05441_) 
                            & (vlSelf->activation[3U] 
                               >> 0xfU))));
    bufp->chgBit(oldp+420,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 0xfU)) | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                                   & (vlSelf->activation[3U] 
                                                      >> 0xfU))))));
    bufp->chgBit(oldp+421,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                  & (vlSelf->activation[2U] 
                                     >> 0xfU)))));
    bufp->chgBit(oldp+422,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                  & (vlSelf->activation[0U] 
                                     >> 0xfU)))));
    bufp->chgBit(oldp+423,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 0xfU)) | (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                                   & (vlSelf->activation[0U] 
                                                      >> 0xfU))))));
    bufp->chgBit(oldp+424,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+425,((1U & ((~ (vlSelf->activation[3U] 
                                      >> 0xfU)) | ((IData)(vlSelf->op) 
                                                   >> 8U)))));
    bufp->chgBit(oldp+426,((1U & ((~ (IData)(vlSelf->fire)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___18201___DOT___2_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___18301___DOT___1_)))))));
    bufp->chgBit(oldp+427,(((~ ((~ (IData)(vlSelf->fire)) 
                                | ((~ (IData)(vlSelf->DotControl__DOT___18201___DOT___2_)) 
                                   & (~ (IData)(vlSelf->DotControl__DOT___18301___DOT___1_))))) 
                            & (IData)(vlSelf->DotControl__DOT___09353_))));
    bufp->chgBit(oldp+428,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___18201___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___18301___DOT___1_))))) 
                                      & (IData)(vlSelf->DotControl__DOT___09353_))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___27224___DOT__IQ)) 
                                     | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+429,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27224___DOT__IQ)) 
                                  | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+430,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27225___DOT__IQ))));
    bufp->chgBit(oldp+431,(((IData)(vlSelf->fire) & 
                            ((~ (IData)(vlSelf->DotControl__DOT___18307___DOT___1_)) 
                             | (IData)(vlSelf->DotControl__DOT___09449_)))));
    bufp->chgBit(oldp+432,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27225___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___18307___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___09449_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___09450_))))));
    bufp->chgBit(oldp+433,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___18307___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___09449_)))) 
                                  | (IData)(vlSelf->DotControl__DOT___09450_)))));
    bufp->chgBit(oldp+434,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27226___DOT__IQ))));
    bufp->chgBit(oldp+435,(((IData)(vlSelf->fire) & 
                            ((~ (IData)(vlSelf->DotControl__DOT___18404___DOT___2_)) 
                             | (~ (IData)(vlSelf->DotControl__DOT___18499___DOT___1_))))));
    bufp->chgBit(oldp+436,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27226___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___18404___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___18499___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___18404___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___18499___DOT___1_))))))));
    bufp->chgBit(oldp+437,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___18404___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___18499___DOT___1_))))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___18404___DOT___2_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___18499___DOT___1_)))))));
    bufp->chgBit(oldp+438,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27227___DOT__IQ))));
    bufp->chgBit(oldp+439,(((IData)(vlSelf->fire) & 
                            ((~ (IData)(vlSelf->DotControl__DOT___18504___DOT___1_)) 
                             | (IData)(vlSelf->DotControl__DOT___09655_)))));
    bufp->chgBit(oldp+440,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27227___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___18504___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___09655_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___09656_))))));
    bufp->chgBit(oldp+441,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___18504___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___09655_)))) 
                                  | (IData)(vlSelf->DotControl__DOT___09656_)))));
    bufp->chgBit(oldp+442,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27228___DOT__IQ))));
    bufp->chgBit(oldp+443,(((IData)(vlSelf->fire) & 
                            ((~ (IData)(vlSelf->DotControl__DOT___18612___DOT___2_)) 
                             | (~ (IData)(vlSelf->DotControl__DOT___18715___DOT___1_))))));
    bufp->chgBit(oldp+444,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27228___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___18612___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___18715___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___18612___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___18715___DOT___1_))))))));
    bufp->chgBit(oldp+445,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___18612___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___18715___DOT___1_))))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___18612___DOT___2_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___18715___DOT___1_)))))));
    bufp->chgBit(oldp+446,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27229___DOT__IQ))));
    bufp->chgBit(oldp+447,(((~ (IData)(vlSelf->DotControl__DOT___18823___DOT___1_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+448,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27229___DOT__IQ))) 
                                  & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18720___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___09867_))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___18823___DOT___1_)) 
                                           & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+449,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18720___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___09867_))) 
                                  | (~ ((~ (IData)(vlSelf->DotControl__DOT___18823___DOT___1_)) 
                                        & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+450,(((~ ((IData)(vlSelf->DotControl__DOT___09871_) 
                                ^ ((~ (IData)(vlSelf->DotControl__DOT___18928___DOT___1_)) 
                                   ^ (IData)(vlSelf->DotControl__DOT___09921_)))) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+451,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27230___DOT__IQ))));
    bufp->chgBit(oldp+452,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27231___DOT__IQ))));
    bufp->chgBit(oldp+453,(((~ (IData)(vlSelf->DotControl__DOT___19023___DOT___1_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+454,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27231___DOT__IQ))) 
                                  & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18935___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___10065_))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___19023___DOT___1_)) 
                                           & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+455,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18935___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___10065_))) 
                                  | (~ ((~ (IData)(vlSelf->DotControl__DOT___19023___DOT___1_)) 
                                        & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+456,(((~ ((IData)(vlSelf->DotControl__DOT___19026___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___19077___DOT___1_))) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+457,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27232___DOT__IQ))));
    bufp->chgBit(oldp+458,(((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___19051___DOT___3_)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___19075___DOT___3_)))) 
                                & ((~ (IData)(vlSelf->DotControl__DOT___19077___DOT___1_)) 
                                   | (~ (IData)(vlSelf->DotControl__DOT___19026___DOT___1_))))) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+459,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27233___DOT__IQ))));
    bufp->chgBit(oldp+460,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27234___DOT__IQ))));
    bufp->chgBit(oldp+461,((1U & ((~ (vlSelf->weight[2U] 
                                      >> 0x14U)) & 
                                  (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+462,(((~ (vlSelf->weight[2U] 
                                >> 0x10U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+463,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                  & (vlSelf->weight[2U] 
                                     >> 0x14U)))));
    bufp->chgBit(oldp+464,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                            & (vlSelf->weight[2U] >> 0x10U))));
    bufp->chgBit(oldp+465,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                  & (~ (vlSelf->weight[2U] 
                                        >> 0x10U))))));
    bufp->chgBit(oldp+466,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (~ (vlSelf->weight[2U] 
                                           >> 0x10U)))))));
    bufp->chgBit(oldp+467,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                         & (~ (vlSelf->weight[2U] 
                                               >> 0x10U))))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     | (IData)(vlSelf->DotControl__DOT___10125_))))));
    bufp->chgBit(oldp+468,((1U & ((~ (vlSelf->weight[2U] 
                                      >> 0x17U)) & 
                                  (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+469,(((~ (vlSelf->weight[2U] 
                                >> 0x13U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+470,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                  & (vlSelf->weight[2U] 
                                     >> 0x17U)))));
    bufp->chgBit(oldp+471,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                            & (vlSelf->weight[2U] >> 0x13U))));
    bufp->chgBit(oldp+472,((1U & ((~ (vlSelf->weight[2U] 
                                      >> 0x15U)) & 
                                  (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+473,(((~ (vlSelf->weight[2U] 
                                >> 0x11U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+474,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                  & (vlSelf->weight[2U] 
                                     >> 0x15U)))));
    bufp->chgBit(oldp+475,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                            & (vlSelf->weight[2U] >> 0x11U))));
    bufp->chgBit(oldp+476,((1U & ((~ (vlSelf->weight[2U] 
                                      >> 0x16U)) & 
                                  (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+477,(((~ (vlSelf->weight[2U] 
                                >> 0x12U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+478,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                  & (vlSelf->weight[2U] 
                                     >> 0x16U)))));
    bufp->chgBit(oldp+479,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                            & (vlSelf->weight[2U] >> 0x12U))));
    bufp->chgBit(oldp+480,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                             & (~ (
                                                   vlSelf->weight[2U] 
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
    bufp->chgBit(oldp+481,((1U & ((~ ((IData)(vlSelf->op) 
                                      >> 8U)) & (vlSelf->activation[2U] 
                                                 >> 0x10U)))));
    bufp->chgBit(oldp+482,((1U & ((~ (vlSelf->activation[2U] 
                                      >> 0x10U)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+483,((1U & ((~ (vlSelf->weight[2U] 
                                      >> 0x1cU)) & 
                                  (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+484,(((~ (vlSelf->weight[2U] 
                                >> 0x18U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+485,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                  & (vlSelf->weight[2U] 
                                     >> 0x1cU)))));
    bufp->chgBit(oldp+486,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                            & (vlSelf->weight[2U] >> 0x18U))));
    bufp->chgBit(oldp+487,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                  & (~ (vlSelf->weight[2U] 
                                        >> 0x18U))))));
    bufp->chgBit(oldp+488,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (~ (vlSelf->weight[2U] 
                                           >> 0x18U)))))));
    bufp->chgBit(oldp+489,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                         & (~ (vlSelf->weight[2U] 
                                               >> 0x18U))))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     | (IData)(vlSelf->DotControl__DOT___10144_))))));
    bufp->chgBit(oldp+490,((1U & ((~ (vlSelf->weight[2U] 
                                      >> 0x1fU)) & 
                                  (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+491,(((~ (vlSelf->weight[2U] 
                                >> 0x1bU)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+492,(((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                            & (vlSelf->weight[2U] >> 0x1fU))));
    bufp->chgBit(oldp+493,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                            & (vlSelf->weight[2U] >> 0x1bU))));
    bufp->chgBit(oldp+494,((1U & ((~ (vlSelf->weight[2U] 
                                      >> 0x1dU)) & 
                                  (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+495,(((~ (vlSelf->weight[2U] 
                                >> 0x19U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+496,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                  & (vlSelf->weight[2U] 
                                     >> 0x1dU)))));
    bufp->chgBit(oldp+497,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                            & (vlSelf->weight[2U] >> 0x19U))));
    bufp->chgBit(oldp+498,((1U & ((~ (vlSelf->weight[2U] 
                                      >> 0x1eU)) & 
                                  (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+499,(((~ (vlSelf->weight[2U] 
                                >> 0x1aU)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+500,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                  & (vlSelf->weight[2U] 
                                     >> 0x1eU)))));
    bufp->chgBit(oldp+501,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                            & (vlSelf->weight[2U] >> 0x1aU))));
    bufp->chgBit(oldp+502,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                             & (~ (
                                                   vlSelf->weight[2U] 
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
    bufp->chgBit(oldp+503,((1U & ((~ ((IData)(vlSelf->op) 
                                      >> 8U)) & (vlSelf->activation[2U] 
                                                 >> 0x18U)))));
    bufp->chgBit(oldp+504,((1U & ((~ (vlSelf->activation[2U] 
                                      >> 0x18U)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+505,(((~ (IData)(vlSelf->DotControl__DOT___19122___DOT___3_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+506,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27234___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->DotControl__DOT___19121___DOT___1_) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___19118___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___19120___DOT___1_))))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___19122___DOT___3_)) 
                                           & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+507,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___19121___DOT___1_) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___19118___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___19120___DOT___1_))))) 
                                  | (~ ((~ (IData)(vlSelf->DotControl__DOT___19122___DOT___3_)) 
                                        & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+508,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27235___DOT__IQ))));
    bufp->chgBit(oldp+509,(((~ (vlSelf->weight[2U] 
                                >> 0x11U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))));
    bufp->chgBit(oldp+510,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                  | (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                      & (IData)(vlSelf->DotControl__DOT___10130_)) 
                                     | ((~ (vlSelf->weight[2U] 
                                            >> 0x11U)) 
                                        & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->chgBit(oldp+511,((1U & ((~ ((IData)(vlSelf->op) 
                                      >> 8U)) & (vlSelf->activation[2U] 
                                                 >> 0x11U)))));
    bufp->chgBit(oldp+512,((1U & ((~ (vlSelf->activation[2U] 
                                      >> 0x11U)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+513,(((~ (vlSelf->weight[2U] 
                                >> 0x19U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))));
    bufp->chgBit(oldp+514,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                  | (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                      & (IData)(vlSelf->DotControl__DOT___10149_)) 
                                     | ((~ (vlSelf->weight[2U] 
                                            >> 0x19U)) 
                                        & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->chgBit(oldp+515,((1U & ((~ ((IData)(vlSelf->op) 
                                      >> 8U)) & (vlSelf->activation[2U] 
                                                 >> 0x19U)))));
    bufp->chgBit(oldp+516,((1U & ((~ (vlSelf->activation[2U] 
                                      >> 0x19U)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+517,(((~ ((~ (IData)(vlSelf->DotControl__DOT___19122___DOT___3_)) 
                                & (~ (IData)(vlSelf->DotControl__DOT___19155___DOT___1_)))) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+518,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27235___DOT__IQ))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___19157___DOT___1_)) 
                                     | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___19122___DOT___3_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___19155___DOT___1_)))) 
                                           & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+519,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19157___DOT___1_)) 
                                  | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___19122___DOT___3_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___19155___DOT___1_)))) 
                                        & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+520,((1U & ((~ (vlSelf->weight[2U] 
                                      >> 0x12U)) | 
                                  (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->chgBit(oldp+521,((1U & ((~ (vlSelf->weight[2U] 
                                      >> 0x1aU)) | 
                                  (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->chgBit(oldp+522,((1U & ((~ (IData)(vlSelf->fire)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___19160___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___19212___DOT___1_)))))));
    bufp->chgBit(oldp+523,(((~ ((~ (IData)(vlSelf->fire)) 
                                | ((~ (IData)(vlSelf->DotControl__DOT___19160___DOT___1_)) 
                                   & (~ (IData)(vlSelf->DotControl__DOT___19212___DOT___1_))))) 
                            & (IData)(vlSelf->DotControl__DOT___19214___DOT___2_))));
    bufp->chgBit(oldp+524,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___19160___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___19212___DOT___1_))))) 
                                      & (IData)(vlSelf->DotControl__DOT___19214___DOT___2_))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___27236___DOT__IQ)) 
                                     | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+525,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27236___DOT__IQ)) 
                                  | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+526,((1U & ((~ (vlSelf->activation[2U] 
                                      >> 0x13U)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+527,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                  & (vlSelf->weight[2U] 
                                     >> 0x13U)))));
    bufp->chgBit(oldp+528,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                  & (vlSelf->weight[2U] 
                                     >> 0x1bU)))));
    bufp->chgBit(oldp+529,((1U & ((~ (IData)(vlSelf->fire)) 
                                  | (IData)(vlSelf->DotControl__DOT___19269___DOT___1_)))));
    bufp->chgBit(oldp+530,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      | (IData)(vlSelf->DotControl__DOT___19269___DOT___1_))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___19216___DOT___1_)) 
                                     | (IData)(vlSelf->DotControl__DOT___10306_))))));
    bufp->chgBit(oldp+531,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          | (IData)(vlSelf->DotControl__DOT___19269___DOT___1_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___19216___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___10306_)))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___27237___DOT__IQ)) 
                                     | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+532,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27237___DOT__IQ)) 
                                  | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+533,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27238___DOT__IQ))));
    bufp->chgBit(oldp+534,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                  & ((~ (vlSelf->weight[2U] 
                                         >> 0x14U)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->chgBit(oldp+535,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19349___DOT___1_)) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                     & ((~ (vlSelf->weight[2U] 
                                            >> 0x14U)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))))));
    bufp->chgBit(oldp+536,((1U & ((~ (vlSelf->weight[2U] 
                                      >> 0x14U)) | 
                                  (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->chgBit(oldp+537,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                  & ((~ (vlSelf->weight[2U] 
                                         >> 0x1cU)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->chgBit(oldp+538,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19388___DOT___1_)) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                     & ((~ (vlSelf->weight[2U] 
                                            >> 0x1cU)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))))));
    bufp->chgBit(oldp+539,((1U & ((~ (vlSelf->weight[2U] 
                                      >> 0x1cU)) | 
                                  (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->chgBit(oldp+540,(((IData)(vlSelf->fire) & 
                            ((~ (IData)(vlSelf->DotControl__DOT___19273___DOT___2_)) 
                             | (~ (IData)(vlSelf->DotControl__DOT___19340___DOT___1_))))));
    bufp->chgBit(oldp+541,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27238___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___19273___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___19340___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___19273___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___19340___DOT___1_))))))));
    bufp->chgBit(oldp+542,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___19273___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___19340___DOT___1_))))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___19273___DOT___2_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___19340___DOT___1_)))))));
    bufp->chgBit(oldp+543,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27239___DOT__IQ))));
    bufp->chgBit(oldp+544,(((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                            & (vlSelf->weight[2U] >> 0x15U))));
    bufp->chgBit(oldp+545,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                  | ((IData)(vlSelf->DotControl__DOT___19349___DOT___1_) 
                                     | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                        & (vlSelf->weight[2U] 
                                           >> 0x15U)))))));
    bufp->chgBit(oldp+546,((1U & ((~ (vlSelf->activation[2U] 
                                      >> 0x15U)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+547,(((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                            & (vlSelf->weight[2U] >> 0x1dU))));
    bufp->chgBit(oldp+548,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                  | ((IData)(vlSelf->DotControl__DOT___19388___DOT___1_) 
                                     | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                        & (vlSelf->weight[2U] 
                                           >> 0x1dU)))))));
    bufp->chgBit(oldp+549,((1U & ((~ (vlSelf->activation[2U] 
                                      >> 0x1dU)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+550,(((IData)(vlSelf->fire) & 
                            ((~ (IData)(vlSelf->DotControl__DOT___19345___DOT___1_)) 
                             | ((~ (IData)(vlSelf->DotControl__DOT___19426___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___10461_))))));
    bufp->chgBit(oldp+551,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27239___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___19345___DOT___1_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___19426___DOT___1_)) 
                                               & (IData)(vlSelf->DotControl__DOT___10461_))))) 
                                     | (IData)(vlSelf->DotControl__DOT___10464_))))));
    bufp->chgBit(oldp+552,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___19345___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___19426___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___10461_))))) 
                                  | (IData)(vlSelf->DotControl__DOT___10464_)))));
    bufp->chgBit(oldp+553,(((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                            & (vlSelf->weight[2U] >> 0x16U))));
    bufp->chgBit(oldp+554,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                            & ((IData)(vlSelf->DotControl__DOT___19349___DOT___1_) 
                               | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                  & (vlSelf->weight[2U] 
                                     >> 0x16U))))));
    bufp->chgBit(oldp+555,((1U & ((~ (vlSelf->activation[2U] 
                                      >> 0x16U)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+556,(((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                            & (vlSelf->weight[2U] >> 0x1eU))));
    bufp->chgBit(oldp+557,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                            & ((IData)(vlSelf->DotControl__DOT___19388___DOT___1_) 
                               | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                  & (vlSelf->weight[2U] 
                                     >> 0x1eU))))));
    bufp->chgBit(oldp+558,((1U & ((~ (vlSelf->activation[2U] 
                                      >> 0x1eU)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+559,(((IData)(vlSelf->fire) & 
                            ((IData)(vlSelf->DotControl__DOT___10466_) 
                             | (IData)(vlSelf->DotControl__DOT___10545_)))));
    bufp->chgBit(oldp+560,(((~ (IData)(vlSelf->DotControl__DOT___19512___DOT___1_)) 
                            & ((IData)(vlSelf->fire) 
                               & ((IData)(vlSelf->DotControl__DOT___10466_) 
                                  | (IData)(vlSelf->DotControl__DOT___10545_))))));
    bufp->chgBit(oldp+561,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19512___DOT___1_)) 
                                      & ((IData)(vlSelf->fire) 
                                         & ((IData)(vlSelf->DotControl__DOT___10466_) 
                                            | (IData)(vlSelf->DotControl__DOT___10545_))))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___27240___DOT__IQ)) 
                                     | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+562,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27240___DOT__IQ)) 
                                  | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+563,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27241___DOT__IQ))));
    bufp->chgBit(oldp+564,((1U & ((~ (vlSelf->weight[2U] 
                                      >> 0x17U)) & 
                                  (~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_))))));
    bufp->chgBit(oldp+565,((1U & ((~ (vlSelf->activation[2U] 
                                      >> 0x17U)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+566,((1U & ((~ (vlSelf->weight[2U] 
                                      >> 0x1fU)) & 
                                  (~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_))))));
    bufp->chgBit(oldp+567,((1U & ((~ (vlSelf->activation[2U] 
                                      >> 0x1fU)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+568,(((IData)(vlSelf->fire) & (IData)(vlSelf->DotControl__DOT___19604___DOT___2_))));
    bufp->chgBit(oldp+569,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27241___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & (IData)(vlSelf->DotControl__DOT___19604___DOT___2_))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___19602___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___10550_)))))));
    bufp->chgBit(oldp+570,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & (IData)(vlSelf->DotControl__DOT___19604___DOT___2_))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___19602___DOT___1_)) 
                                     & (IData)(vlSelf->DotControl__DOT___10550_))))));
    bufp->chgBit(oldp+571,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27242___DOT__IQ))));
    bufp->chgBit(oldp+572,(((IData)(vlSelf->fire) & 
                            ((~ (IData)(vlSelf->DotControl__DOT___19607___DOT___1_)) 
                             | (IData)(vlSelf->DotControl__DOT___10729_)))));
    bufp->chgBit(oldp+573,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27242___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___19607___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___10729_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___10730_))))));
    bufp->chgBit(oldp+574,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___19607___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___10729_)))) 
                                  | (IData)(vlSelf->DotControl__DOT___10730_)))));
    bufp->chgBit(oldp+575,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27243___DOT__IQ))));
    bufp->chgBit(oldp+576,(((IData)(vlSelf->fire) & 
                            ((~ (IData)(vlSelf->DotControl__DOT___19701___DOT___2_)) 
                             | (~ (IData)(vlSelf->DotControl__DOT___19797___DOT___1_))))));
    bufp->chgBit(oldp+577,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27243___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___19701___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___19797___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___19701___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___19797___DOT___1_))))))));
    bufp->chgBit(oldp+578,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___19701___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___19797___DOT___1_))))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___19701___DOT___2_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___19797___DOT___1_)))))));
    bufp->chgBit(oldp+579,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27244___DOT__IQ))));
    bufp->chgBit(oldp+580,(((IData)(vlSelf->fire) & 
                            ((~ (IData)(vlSelf->DotControl__DOT___19802___DOT___1_)) 
                             | (IData)(vlSelf->DotControl__DOT___10933_)))));
    bufp->chgBit(oldp+581,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27244___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___19802___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___10933_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___10934_))))));
    bufp->chgBit(oldp+582,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___19802___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___10933_)))) 
                                  | (IData)(vlSelf->DotControl__DOT___10934_)))));
    bufp->chgBit(oldp+583,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27245___DOT__IQ))));
    bufp->chgBit(oldp+584,(((IData)(vlSelf->fire) & 
                            ((~ (IData)(vlSelf->DotControl__DOT___19907___DOT___2_)) 
                             | (~ (IData)(vlSelf->DotControl__DOT___20009___DOT___1_))))));
    bufp->chgBit(oldp+585,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27245___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___19907___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___20009___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___19907___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___20009___DOT___1_))))))));
    bufp->chgBit(oldp+586,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___19907___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___20009___DOT___1_))))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___19907___DOT___2_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___20009___DOT___1_)))))));
    bufp->chgBit(oldp+587,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27246___DOT__IQ))));
    bufp->chgBit(oldp+588,(((IData)(vlSelf->fire) & 
                            ((~ (IData)(vlSelf->DotControl__DOT___20014___DOT___1_)) 
                             | (IData)(vlSelf->DotControl__DOT___11143_)))));
    bufp->chgBit(oldp+589,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27246___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___20014___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___11143_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___11144_))))));
    bufp->chgBit(oldp+590,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___20014___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___11143_)))) 
                                  | (IData)(vlSelf->DotControl__DOT___11144_)))));
    bufp->chgBit(oldp+591,((1U & ((~ (IData)(vlSelf->fire)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___20118___DOT___2_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___20219___DOT___1_)))))));
    bufp->chgBit(oldp+592,(((~ ((~ (IData)(vlSelf->fire)) 
                                | ((~ (IData)(vlSelf->DotControl__DOT___20118___DOT___2_)) 
                                   & (~ (IData)(vlSelf->DotControl__DOT___20219___DOT___1_))))) 
                            & (IData)(vlSelf->DotControl__DOT___11248_))));
    bufp->chgBit(oldp+593,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___20118___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___20219___DOT___1_))))) 
                                      & (IData)(vlSelf->DotControl__DOT___11248_))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___27247___DOT__IQ)) 
                                     | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+594,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27247___DOT__IQ)) 
                                  | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+595,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27248___DOT__IQ))));
    bufp->chgBit(oldp+596,(((~ (IData)(vlSelf->DotControl__DOT___20311___DOT___1_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+597,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27248___DOT__IQ))) 
                                  & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20225___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___11336_))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___20311___DOT___1_)) 
                                           & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+598,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20225___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11336_))) 
                                  | (~ ((~ (IData)(vlSelf->DotControl__DOT___20311___DOT___1_)) 
                                        & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+599,((((~ ((IData)(vlSelf->DotControl__DOT___11391_) 
                                 | (IData)(vlSelf->DotControl__DOT___20367___DOT___1_))) 
                             | (IData)(vlSelf->DotControl__DOT___11393_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+600,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27249___DOT__IQ))));
    bufp->chgBit(oldp+601,(((IData)(vlSelf->fire) & 
                            (((~ (IData)(vlSelf->DotControl__DOT___20338___DOT___1_)) 
                              & (~ (IData)(vlSelf->DotControl__DOT___20363___DOT___3_))) 
                             | (IData)(vlSelf->DotControl__DOT___11393_)))));
    bufp->chgBit(oldp+602,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & (((~ (IData)(vlSelf->DotControl__DOT___20338___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___20363___DOT___3_))) 
                                         | (IData)(vlSelf->DotControl__DOT___11393_)))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___27250___DOT__IQ)) 
                                     | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+603,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27250___DOT__IQ)) 
                                  | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+604,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27251___DOT__IQ))));
    bufp->chgBit(oldp+605,((1U & ((~ (vlSelf->weight[2U] 
                                      >> 4U)) & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+606,(((~ vlSelf->weight[2U]) 
                            & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+607,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                  & (vlSelf->weight[2U] 
                                     >> 4U)))));
    bufp->chgBit(oldp+608,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                            & vlSelf->weight[2U])));
    bufp->chgBit(oldp+609,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                  & (~ vlSelf->weight[2U])))));
    bufp->chgBit(oldp+610,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (~ vlSelf->weight[2U]))))));
    bufp->chgBit(oldp+611,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                         & (~ vlSelf->weight[2U])))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     | (IData)(vlSelf->DotControl__DOT___11398_))))));
    bufp->chgBit(oldp+612,((1U & ((~ (vlSelf->weight[2U] 
                                      >> 7U)) & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+613,(((~ (vlSelf->weight[2U] 
                                >> 3U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+614,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                  & (vlSelf->weight[2U] 
                                     >> 7U)))));
    bufp->chgBit(oldp+615,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                            & (vlSelf->weight[2U] >> 3U))));
    bufp->chgBit(oldp+616,((1U & ((~ (vlSelf->weight[2U] 
                                      >> 5U)) & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+617,(((~ (vlSelf->weight[2U] 
                                >> 1U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+618,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                  & (vlSelf->weight[2U] 
                                     >> 5U)))));
    bufp->chgBit(oldp+619,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                            & (vlSelf->weight[2U] >> 1U))));
    bufp->chgBit(oldp+620,((1U & ((~ (vlSelf->weight[2U] 
                                      >> 6U)) & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+621,(((~ (vlSelf->weight[2U] 
                                >> 2U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+622,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                  & (vlSelf->weight[2U] 
                                     >> 6U)))));
    bufp->chgBit(oldp+623,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                            & (vlSelf->weight[2U] >> 2U))));
    bufp->chgBit(oldp+624,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                             & (~ vlSelf->weight[2U])))) 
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
                                           | (~ ((~ (IData)(vlSelf->DotControl__DOT___20388___DOT___2_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___11401_))))))))));
    bufp->chgBit(oldp+625,((1U & ((~ ((IData)(vlSelf->op) 
                                      >> 8U)) & vlSelf->activation[2U]))));
    bufp->chgBit(oldp+626,((1U & ((~ vlSelf->activation[2U]) 
                                  | ((IData)(vlSelf->op) 
                                     >> 8U)))));
    bufp->chgBit(oldp+627,((1U & ((~ (vlSelf->weight[2U] 
                                      >> 0xcU)) & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+628,(((~ (vlSelf->weight[2U] 
                                >> 8U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+629,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                  & (vlSelf->weight[2U] 
                                     >> 0xcU)))));
    bufp->chgBit(oldp+630,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                            & (vlSelf->weight[2U] >> 8U))));
    bufp->chgBit(oldp+631,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                  & (~ (vlSelf->weight[2U] 
                                        >> 8U))))));
    bufp->chgBit(oldp+632,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (~ (vlSelf->weight[2U] 
                                           >> 8U)))))));
    bufp->chgBit(oldp+633,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                         & (~ (vlSelf->weight[2U] 
                                               >> 8U))))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     | (IData)(vlSelf->DotControl__DOT___11420_))))));
    bufp->chgBit(oldp+634,((1U & ((~ (vlSelf->weight[2U] 
                                      >> 0xfU)) & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+635,(((~ (vlSelf->weight[2U] 
                                >> 0xbU)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+636,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                  & (vlSelf->weight[2U] 
                                     >> 0xfU)))));
    bufp->chgBit(oldp+637,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                            & (vlSelf->weight[2U] >> 0xbU))));
    bufp->chgBit(oldp+638,((1U & ((~ (vlSelf->weight[2U] 
                                      >> 0xdU)) & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+639,(((~ (vlSelf->weight[2U] 
                                >> 9U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+640,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                  & (vlSelf->weight[2U] 
                                     >> 0xdU)))));
    bufp->chgBit(oldp+641,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                            & (vlSelf->weight[2U] >> 9U))));
    bufp->chgBit(oldp+642,((1U & ((~ (vlSelf->weight[2U] 
                                      >> 0xeU)) & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+643,(((~ (vlSelf->weight[2U] 
                                >> 0xaU)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+644,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                  & (vlSelf->weight[2U] 
                                     >> 0xeU)))));
    bufp->chgBit(oldp+645,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                            & (vlSelf->weight[2U] >> 0xaU))));
    bufp->chgBit(oldp+646,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                             & (~ (
                                                   vlSelf->weight[2U] 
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
    bufp->chgBit(oldp+647,((1U & ((~ ((IData)(vlSelf->op) 
                                      >> 8U)) & (vlSelf->activation[2U] 
                                                 >> 8U)))));
    bufp->chgBit(oldp+648,((1U & ((~ (vlSelf->activation[2U] 
                                      >> 8U)) | ((IData)(vlSelf->op) 
                                                 >> 8U)))));
    bufp->chgBit(oldp+649,(((~ (IData)(vlSelf->DotControl__DOT___20415___DOT___3_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+650,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27251___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->DotControl__DOT___20414___DOT___1_) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___20411___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___20413___DOT___1_))))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___20415___DOT___3_)) 
                                           & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+651,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___20414___DOT___1_) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___20411___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___20413___DOT___1_))))) 
                                  | (~ ((~ (IData)(vlSelf->DotControl__DOT___20415___DOT___3_)) 
                                        & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+652,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27252___DOT__IQ))));
    bufp->chgBit(oldp+653,(((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                            & (vlSelf->weight[2U] >> 1U))));
    bufp->chgBit(oldp+654,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                            & (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                & (IData)(vlSelf->DotControl__DOT___11404_)) 
                               | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                  & (vlSelf->weight[2U] 
                                     >> 1U))))));
    bufp->chgBit(oldp+655,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                      & (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11404_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                            & (vlSelf->weight[2U] 
                                               >> 1U))))) 
                                  & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___20388___DOT___2_)) 
                                           | (~ ((((IData)(vlSelf->DotControl__DOT___11403_) 
                                                   & (IData)(vlSelf->DotControl__DOT___11398_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___11405_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___11402_))))))))));
    bufp->chgBit(oldp+656,((1U & ((~ ((IData)(vlSelf->op) 
                                      >> 8U)) & (vlSelf->activation[2U] 
                                                 >> 1U)))));
    bufp->chgBit(oldp+657,((1U & ((~ (vlSelf->activation[2U] 
                                      >> 1U)) | ((IData)(vlSelf->op) 
                                                 >> 8U)))));
    bufp->chgBit(oldp+658,(((~ (vlSelf->weight[2U] 
                                >> 9U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))));
    bufp->chgBit(oldp+659,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                  | (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                      & (IData)(vlSelf->DotControl__DOT___11425_)) 
                                     | ((~ (vlSelf->weight[2U] 
                                            >> 9U)) 
                                        & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->chgBit(oldp+660,((1U & ((~ ((IData)(vlSelf->op) 
                                      >> 8U)) & (vlSelf->activation[2U] 
                                                 >> 9U)))));
    bufp->chgBit(oldp+661,((1U & ((~ (vlSelf->activation[2U] 
                                      >> 9U)) | ((IData)(vlSelf->op) 
                                                 >> 8U)))));
    bufp->chgBit(oldp+662,(((~ ((~ (IData)(vlSelf->DotControl__DOT___20415___DOT___3_)) 
                                & (~ (IData)(vlSelf->DotControl__DOT___20446___DOT___1_)))) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+663,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27252___DOT__IQ))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___20448___DOT___1_)) 
                                     | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20415___DOT___3_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___20446___DOT___1_)))) 
                                           & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+664,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20448___DOT___1_)) 
                                  | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20415___DOT___3_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___20446___DOT___1_)))) 
                                        & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+665,((1U & ((~ (vlSelf->activation[2U] 
                                      >> 2U)) | ((IData)(vlSelf->op) 
                                                 >> 8U)))));
    bufp->chgBit(oldp+666,((1U & ((~ (vlSelf->weight[2U] 
                                      >> 2U)) | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->chgBit(oldp+667,((1U & ((~ ((~ (vlSelf->weight[2U] 
                                          >> 2U)) | 
                                      (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                     & (IData)(vlSelf->DotControl__DOT___11406_))))));
    bufp->chgBit(oldp+668,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                  | ((~ ((~ (vlSelf->weight[2U] 
                                             >> 2U)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                        & (IData)(vlSelf->DotControl__DOT___11406_)))))));
    bufp->chgBit(oldp+669,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                      | ((~ ((~ (vlSelf->weight[2U] 
                                                 >> 2U)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                            & (IData)(vlSelf->DotControl__DOT___11406_))))) 
                                  | ((~ ((~ (IData)(vlSelf->DotControl__DOT___20384___DOT___1_)) 
                                         | ((~ ((((IData)(vlSelf->DotControl__DOT___11406_) 
                                                  & (IData)(vlSelf->DotControl__DOT___11397_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___11403_)) 
                                                | (IData)(vlSelf->DotControl__DOT___11402_))) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___20387___DOT___1_)) 
                                               & (IData)(vlSelf->DotControl__DOT___11402_))))) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)))))));
    bufp->chgBit(oldp+670,((1U & ((~ ((IData)(vlSelf->op) 
                                      >> 8U)) & (vlSelf->activation[2U] 
                                                 >> 0xaU)))));
    bufp->chgBit(oldp+671,((1U & ((~ (vlSelf->activation[2U] 
                                      >> 0xaU)) | ((IData)(vlSelf->op) 
                                                   >> 8U)))));
    bufp->chgBit(oldp+672,((1U & ((~ (vlSelf->weight[2U] 
                                      >> 0xaU)) | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->chgBit(oldp+673,((1U & ((~ (IData)(vlSelf->fire)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___20451___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___20491___DOT___1_)))))));
    bufp->chgBit(oldp+674,(((~ ((~ (IData)(vlSelf->fire)) 
                                | ((~ (IData)(vlSelf->DotControl__DOT___20451___DOT___1_)) 
                                   & (~ (IData)(vlSelf->DotControl__DOT___20491___DOT___1_))))) 
                            & (IData)(vlSelf->DotControl__DOT___20493___DOT___2_))));
    bufp->chgBit(oldp+675,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___20451___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___20491___DOT___1_))))) 
                                      & (IData)(vlSelf->DotControl__DOT___20493___DOT___2_))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___27253___DOT__IQ)) 
                                     | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+676,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27253___DOT__IQ)) 
                                  | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+677,((1U & ((~ (vlSelf->activation[2U] 
                                      >> 3U)) | ((IData)(vlSelf->op) 
                                                 >> 8U)))));
    bufp->chgBit(oldp+678,(((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                            & (vlSelf->weight[2U] >> 3U))));
    bufp->chgBit(oldp+679,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                            & ((IData)(vlSelf->DotControl__DOT___20502___DOT___1_) 
                               | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                  & (vlSelf->weight[2U] 
                                     >> 3U))))));
    bufp->chgBit(oldp+680,((1U & ((~ (vlSelf->activation[2U] 
                                      >> 0xbU)) | ((IData)(vlSelf->op) 
                                                   >> 8U)))));
    bufp->chgBit(oldp+681,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                  & (vlSelf->weight[2U] 
                                     >> 0xbU)))));
    bufp->chgBit(oldp+682,((1U & ((~ (IData)(vlSelf->fire)) 
                                  | (IData)(vlSelf->DotControl__DOT___20547___DOT___1_)))));
    bufp->chgBit(oldp+683,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      | (IData)(vlSelf->DotControl__DOT___20547___DOT___1_))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___20495___DOT___1_)) 
                                     | (IData)(vlSelf->DotControl__DOT___11567_))))));
    bufp->chgBit(oldp+684,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          | (IData)(vlSelf->DotControl__DOT___20547___DOT___1_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___20495___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___11567_)))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___27254___DOT__IQ)) 
                                     | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+685,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27254___DOT__IQ)) 
                                  | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+686,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27255___DOT__IQ))));
    bufp->chgBit(oldp+687,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                  & ((~ (vlSelf->weight[2U] 
                                         >> 4U)) | 
                                     (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->chgBit(oldp+688,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20502___DOT___1_)) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                     & ((~ (vlSelf->weight[2U] 
                                            >> 4U)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))))));
    bufp->chgBit(oldp+689,((1U & ((~ (vlSelf->weight[2U] 
                                      >> 4U)) | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->chgBit(oldp+690,((1U & ((~ (vlSelf->activation[2U] 
                                      >> 4U)) | ((IData)(vlSelf->op) 
                                                 >> 8U)))));
    bufp->chgBit(oldp+691,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                  & ((~ (vlSelf->weight[2U] 
                                         >> 0xcU)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->chgBit(oldp+692,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20655___DOT___1_)) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                     & ((~ (vlSelf->weight[2U] 
                                            >> 0xcU)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))))));
    bufp->chgBit(oldp+693,((1U & ((~ (vlSelf->weight[2U] 
                                      >> 0xcU)) | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->chgBit(oldp+694,((1U & ((~ (vlSelf->activation[2U] 
                                      >> 0xcU)) | ((IData)(vlSelf->op) 
                                                   >> 8U)))));
    bufp->chgBit(oldp+695,(((~ ((~ (IData)(vlSelf->DotControl__DOT___20551___DOT___2_)) 
                                & (~ (IData)(vlSelf->DotControl__DOT___20613___DOT___1_)))) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+696,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27255___DOT__IQ))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___20615___DOT___1_)) 
                                     | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20551___DOT___2_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___20613___DOT___1_)))) 
                                           & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+697,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20615___DOT___1_)) 
                                  | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20551___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___20613___DOT___1_)))) 
                                        & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+698,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27256___DOT__IQ))));
    bufp->chgBit(oldp+699,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                  & ((~ (vlSelf->weight[2U] 
                                         >> 5U)) | 
                                     (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->chgBit(oldp+700,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20502___DOT___1_)) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                     & ((~ (vlSelf->weight[2U] 
                                            >> 5U)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))))));
    bufp->chgBit(oldp+701,((1U & ((~ (vlSelf->weight[2U] 
                                      >> 5U)) | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->chgBit(oldp+702,((1U & ((~ (vlSelf->activation[2U] 
                                      >> 5U)) | ((IData)(vlSelf->op) 
                                                 >> 8U)))));
    bufp->chgBit(oldp+703,(((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                            & (vlSelf->weight[2U] >> 0xdU))));
    bufp->chgBit(oldp+704,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                  | ((IData)(vlSelf->DotControl__DOT___20655___DOT___1_) 
                                     | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                        & (vlSelf->weight[2U] 
                                           >> 0xdU)))))));
    bufp->chgBit(oldp+705,((1U & ((~ (vlSelf->activation[2U] 
                                      >> 0xdU)) | ((IData)(vlSelf->op) 
                                                   >> 8U)))));
    bufp->chgBit(oldp+706,(((IData)(vlSelf->fire) & 
                            ((IData)(vlSelf->DotControl__DOT___11638_) 
                             | (IData)(vlSelf->DotControl__DOT___11709_)))));
    bufp->chgBit(oldp+707,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27256___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((IData)(vlSelf->DotControl__DOT___11638_) 
                                            | (IData)(vlSelf->DotControl__DOT___11709_)))) 
                                     | ((IData)(vlSelf->DotControl__DOT___11638_) 
                                        & (IData)(vlSelf->DotControl__DOT___11709_)))))));
    bufp->chgBit(oldp+708,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((IData)(vlSelf->DotControl__DOT___11638_) 
                                         | (IData)(vlSelf->DotControl__DOT___11709_)))) 
                                  | ((IData)(vlSelf->DotControl__DOT___11638_) 
                                     & (IData)(vlSelf->DotControl__DOT___11709_))))));
    bufp->chgBit(oldp+709,(((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                            & (vlSelf->weight[2U] >> 6U))));
    bufp->chgBit(oldp+710,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                            & ((IData)(vlSelf->DotControl__DOT___20502___DOT___1_) 
                               | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                  & (vlSelf->weight[2U] 
                                     >> 6U))))));
    bufp->chgBit(oldp+711,((1U & ((~ (vlSelf->activation[2U] 
                                      >> 6U)) | ((IData)(vlSelf->op) 
                                                 >> 8U)))));
    bufp->chgBit(oldp+712,(((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                            & (vlSelf->weight[2U] >> 0xeU))));
    bufp->chgBit(oldp+713,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                            & ((IData)(vlSelf->DotControl__DOT___20655___DOT___1_) 
                               | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                  & (vlSelf->weight[2U] 
                                     >> 0xeU))))));
    bufp->chgBit(oldp+714,((1U & ((~ (vlSelf->activation[2U] 
                                      >> 0xeU)) | ((IData)(vlSelf->op) 
                                                   >> 8U)))));
    bufp->chgBit(oldp+715,(((~ ((~ (IData)(vlSelf->DotControl__DOT___20694___DOT___2_)) 
                                & (~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_)))) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+716,((1U & (((~ (IData)(vlSelf->DotControl__DOT___27257___DOT__IQ)) 
                                   | (IData)(vlSelf->fire)) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___20777___DOT___1_)) 
                                     | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20694___DOT___2_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_)))) 
                                           & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+717,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27257___DOT__IQ)) 
                                  | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+718,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20777___DOT___1_)) 
                                  | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20694___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_)))) 
                                        & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+719,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27258___DOT__IQ))));
    bufp->chgBit(oldp+720,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                                  & (vlSelf->weight[2U] 
                                     >> 7U)))));
    bufp->chgBit(oldp+721,((1U & ((~ (vlSelf->activation[2U] 
                                      >> 7U)) | ((IData)(vlSelf->op) 
                                                 >> 8U)))));
    bufp->chgBit(oldp+722,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                                  & (vlSelf->weight[2U] 
                                     >> 0xfU)))));
    bufp->chgBit(oldp+723,((1U & ((~ (vlSelf->activation[2U] 
                                      >> 0xfU)) | ((IData)(vlSelf->op) 
                                                   >> 8U)))));
    bufp->chgBit(oldp+724,(((IData)(vlSelf->fire) & 
                            ((IData)(vlSelf->DotControl__DOT___11798_) 
                             | (IData)(vlSelf->DotControl__DOT___11883_)))));
    bufp->chgBit(oldp+725,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27258___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((IData)(vlSelf->DotControl__DOT___11798_) 
                                            | (IData)(vlSelf->DotControl__DOT___11883_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___11884_))))));
    bufp->chgBit(oldp+726,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((IData)(vlSelf->DotControl__DOT___11798_) 
                                         | (IData)(vlSelf->DotControl__DOT___11883_)))) 
                                  | (IData)(vlSelf->DotControl__DOT___11884_)))));
    bufp->chgBit(oldp+727,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27259___DOT__IQ))));
    bufp->chgBit(oldp+728,(((IData)(vlSelf->fire) & 
                            ((~ (IData)(vlSelf->DotControl__DOT___20871___DOT___1_)) 
                             | (~ (IData)(vlSelf->DotControl__DOT___20964___DOT___1_))))));
    bufp->chgBit(oldp+729,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27259___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___20871___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___20964___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___20871___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___20964___DOT___1_))))))));
    bufp->chgBit(oldp+730,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___20871___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___20964___DOT___1_))))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___20871___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___20964___DOT___1_)))))));
    bufp->chgBit(oldp+731,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27260___DOT__IQ))));
    bufp->chgBit(oldp+732,(((IData)(vlSelf->fire) & 
                            ((~ (IData)(vlSelf->DotControl__DOT___20969___DOT___1_)) 
                             | (IData)(vlSelf->DotControl__DOT___12085_)))));
    bufp->chgBit(oldp+733,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27260___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___20969___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___12085_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___12086_))))));
    bufp->chgBit(oldp+734,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___20969___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___12085_)))) 
                                  | (IData)(vlSelf->DotControl__DOT___12086_)))));
    bufp->chgBit(oldp+735,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27261___DOT__IQ))));
    bufp->chgBit(oldp+736,(((IData)(vlSelf->fire) & 
                            ((~ (IData)(vlSelf->DotControl__DOT___21075___DOT___2_)) 
                             | (~ (IData)(vlSelf->DotControl__DOT___21174___DOT___1_))))));
    bufp->chgBit(oldp+737,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27261___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___21075___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___21174___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___21075___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___21174___DOT___1_))))))));
    bufp->chgBit(oldp+738,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___21075___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21174___DOT___1_))))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___21075___DOT___2_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___21174___DOT___1_)))))));
    bufp->chgBit(oldp+739,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27262___DOT__IQ))));
    bufp->chgBit(oldp+740,(((IData)(vlSelf->fire) & 
                            ((~ (IData)(vlSelf->DotControl__DOT___21179___DOT___1_)) 
                             | (IData)(vlSelf->DotControl__DOT___12297_)))));
    bufp->chgBit(oldp+741,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27262___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___21179___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___12297_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___12298_))))));
    bufp->chgBit(oldp+742,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___21179___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___12297_)))) 
                                  | (IData)(vlSelf->DotControl__DOT___12298_)))));
    bufp->chgBit(oldp+743,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27263___DOT__IQ))));
    bufp->chgBit(oldp+744,(((~ ((~ (IData)(vlSelf->DotControl__DOT___21289___DOT___2_)) 
                                & (~ (IData)(vlSelf->DotControl__DOT___21392___DOT___1_)))) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+745,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27263___DOT__IQ))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___21394___DOT___1_)) 
                                     | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21289___DOT___2_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___21392___DOT___1_)))) 
                                           & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+746,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21394___DOT___1_)) 
                                  | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21289___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___21392___DOT___1_)))) 
                                        & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+747,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27264___DOT__IQ))));
    bufp->chgBit(oldp+748,(((~ (IData)(vlSelf->DotControl__DOT___21504___DOT___1_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+749,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27264___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->DotControl__DOT___12409_) 
                                         | (IData)(vlSelf->DotControl__DOT___12513_))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___21504___DOT___1_)) 
                                           & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+750,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___12409_) 
                                      | (IData)(vlSelf->DotControl__DOT___12513_))) 
                                  | (~ ((~ (IData)(vlSelf->DotControl__DOT___21504___DOT___1_)) 
                                        & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+751,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27265___DOT__IQ))));
    bufp->chgBit(oldp+752,(((~ ((~ (IData)(vlSelf->DotControl__DOT___21591___DOT___1_)) 
                                & ((~ (IData)(vlSelf->DotControl__DOT___21501___DOT___1_)) 
                                   & (~ (IData)(vlSelf->DotControl__DOT___21504___DOT___1_))))) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+753,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27265___DOT__IQ))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___21593___DOT___2_)) 
                                     | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21591___DOT___1_)) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___21501___DOT___1_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___21504___DOT___1_))))) 
                                           & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+754,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21593___DOT___2_)) 
                                  | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21591___DOT___1_)) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___21501___DOT___1_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___21504___DOT___1_))))) 
                                        & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+755,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27266___DOT__IQ))));
    bufp->chgBit(oldp+756,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27266___DOT__IQ))) 
                                  & ((~ ((~ (IData)(vlSelf->DotControl__DOT___21597___DOT___1_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___12658_))) 
                                     | (~ (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+757,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___21597___DOT___1_)) 
                                      ^ (IData)(vlSelf->DotControl__DOT___12658_))) 
                                  | (~ (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+758,(((IData)(vlSelf->fire) & 
                            ((~ ((IData)(vlSelf->DotControl__DOT___21597___DOT___1_) 
                                 | (IData)(vlSelf->DotControl__DOT___12658_))) 
                             | (IData)(vlSelf->DotControl__DOT___12656_)))));
    bufp->chgBit(oldp+759,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((~ ((IData)(vlSelf->DotControl__DOT___21597___DOT___1_) 
                                             | (IData)(vlSelf->DotControl__DOT___12658_))) 
                                         | (IData)(vlSelf->DotControl__DOT___12656_)))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___27267___DOT__IQ)) 
                                     | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+760,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27267___DOT__IQ)) 
                                  | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+761,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27268___DOT__IQ))));
    bufp->chgBit(oldp+762,((1U & ((~ (vlSelf->activation[1U] 
                                      >> 0x10U)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+763,((1U & ((~ (vlSelf->weight[1U] 
                                      >> 0x14U)) & 
                                  (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+764,(((~ (vlSelf->weight[1U] 
                                >> 0x10U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+765,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                  & (vlSelf->weight[1U] 
                                     >> 0x14U)))));
    bufp->chgBit(oldp+766,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                            & (vlSelf->weight[1U] >> 0x10U))));
    bufp->chgBit(oldp+767,(((~ (vlSelf->weight[1U] 
                                >> 0x10U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))));
    bufp->chgBit(oldp+768,((1U & ((~ (vlSelf->weight[1U] 
                                      >> 0x17U)) & 
                                  (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+769,(((~ (vlSelf->weight[1U] 
                                >> 0x13U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+770,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                  & (vlSelf->weight[1U] 
                                     >> 0x17U)))));
    bufp->chgBit(oldp+771,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                            & (vlSelf->weight[1U] >> 0x13U))));
    bufp->chgBit(oldp+772,((1U & ((~ (vlSelf->weight[1U] 
                                      >> 0x15U)) & 
                                  (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+773,(((~ (vlSelf->weight[1U] 
                                >> 0x11U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+774,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                  & (vlSelf->weight[1U] 
                                     >> 0x15U)))));
    bufp->chgBit(oldp+775,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                            & (vlSelf->weight[1U] >> 0x11U))));
    bufp->chgBit(oldp+776,((1U & ((~ (vlSelf->weight[1U] 
                                      >> 0x16U)) & 
                                  (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+777,(((~ (vlSelf->weight[1U] 
                                >> 0x12U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+778,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                  & (vlSelf->weight[1U] 
                                     >> 0x16U)))));
    bufp->chgBit(oldp+779,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                            & (vlSelf->weight[1U] >> 0x12U))));
    bufp->chgBit(oldp+780,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                  | (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                      & (IData)(vlSelf->DotControl__DOT___12665_)) 
                                     | ((~ (vlSelf->weight[1U] 
                                            >> 0x10U)) 
                                        & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->chgBit(oldp+781,((1U & ((~ (vlSelf->activation[1U] 
                                      >> 0x18U)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+782,((1U & ((~ (vlSelf->weight[1U] 
                                      >> 0x18U)) | 
                                  (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->chgBit(oldp+783,((1U & ((~ (vlSelf->weight[1U] 
                                      >> 0x1cU)) & 
                                  (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+784,(((~ (vlSelf->weight[1U] 
                                >> 0x18U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+785,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                  & (vlSelf->weight[1U] 
                                     >> 0x1cU)))));
    bufp->chgBit(oldp+786,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                            & (vlSelf->weight[1U] >> 0x18U))));
    bufp->chgBit(oldp+787,((1U & ((~ (vlSelf->weight[1U] 
                                      >> 0x1fU)) & 
                                  (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+788,(((~ (vlSelf->weight[1U] 
                                >> 0x1bU)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+789,(((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                            & (vlSelf->weight[1U] >> 0x1fU))));
    bufp->chgBit(oldp+790,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                            & (vlSelf->weight[1U] >> 0x1bU))));
    bufp->chgBit(oldp+791,((1U & ((~ (vlSelf->weight[1U] 
                                      >> 0x1dU)) & 
                                  (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+792,(((~ (vlSelf->weight[1U] 
                                >> 0x19U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+793,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                  & (vlSelf->weight[1U] 
                                     >> 0x1dU)))));
    bufp->chgBit(oldp+794,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                            & (vlSelf->weight[1U] >> 0x19U))));
    bufp->chgBit(oldp+795,((1U & ((~ (vlSelf->weight[1U] 
                                      >> 0x1eU)) & 
                                  (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+796,(((~ (vlSelf->weight[1U] 
                                >> 0x1aU)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+797,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                  & (vlSelf->weight[1U] 
                                     >> 0x1eU)))));
    bufp->chgBit(oldp+798,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                            & (vlSelf->weight[1U] >> 0x1aU))));
    bufp->chgBit(oldp+799,((1U & ((~ ((~ (vlSelf->weight[1U] 
                                          >> 0x18U)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                     & (IData)(vlSelf->DotControl__DOT___12684_))))));
    bufp->chgBit(oldp+800,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                  | ((~ ((~ (vlSelf->weight[1U] 
                                             >> 0x18U)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                        & (IData)(vlSelf->DotControl__DOT___12684_)))))));
    bufp->chgBit(oldp+801,(((~ (IData)(vlSelf->DotControl__DOT___21693___DOT___3_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+802,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27268___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->DotControl__DOT___21704___DOT___0_) 
                                         | (IData)(vlSelf->DotControl__DOT___21715___DOT___0_))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___21693___DOT___3_)) 
                                           & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+803,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___21704___DOT___0_) 
                                      | (IData)(vlSelf->DotControl__DOT___21715___DOT___0_))) 
                                  | (~ ((~ (IData)(vlSelf->DotControl__DOT___21693___DOT___3_)) 
                                        & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+804,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                  & (vlSelf->weight[1U] 
                                     >> 0x11U)))));
    bufp->chgBit(oldp+805,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                      & (vlSelf->weight[1U] 
                                         >> 0x11U))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        | (IData)(vlSelf->DotControl__DOT___12670_)))))));
    bufp->chgBit(oldp+806,((1U & ((~ (vlSelf->activation[1U] 
                                      >> 0x11U)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+807,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                  & (vlSelf->weight[1U] 
                                     >> 0x19U)))));
    bufp->chgBit(oldp+808,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                      & (vlSelf->weight[1U] 
                                         >> 0x19U))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        | (IData)(vlSelf->DotControl__DOT___12687_)))))));
    bufp->chgBit(oldp+809,((1U & ((~ ((IData)(vlSelf->op) 
                                      >> 8U)) & (vlSelf->activation[1U] 
                                                 >> 0x19U)))));
    bufp->chgBit(oldp+810,((1U & ((~ (vlSelf->activation[1U] 
                                      >> 0x19U)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+811,((1U & ((~ (IData)(vlSelf->fire)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___21693___DOT___3_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___21719___DOT___1_)))))));
    bufp->chgBit(oldp+812,(((~ ((~ (IData)(vlSelf->fire)) 
                                | ((~ (IData)(vlSelf->DotControl__DOT___21693___DOT___3_)) 
                                   & (~ (IData)(vlSelf->DotControl__DOT___21719___DOT___1_))))) 
                            & (IData)(vlSelf->DotControl__DOT___12726_))));
    bufp->chgBit(oldp+813,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___21693___DOT___3_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___21719___DOT___1_))))) 
                                      & (IData)(vlSelf->DotControl__DOT___12726_))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___27269___DOT__IQ)) 
                                     | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+814,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27269___DOT__IQ)) 
                                  | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+815,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27270___DOT__IQ))));
    bufp->chgBit(oldp+816,((1U & ((~ (vlSelf->activation[1U] 
                                      >> 0x12U)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+817,(((~ (vlSelf->weight[1U] 
                                >> 0x12U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))));
    bufp->chgBit(oldp+818,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                            & (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                & (IData)(vlSelf->DotControl__DOT___12672_)) 
                               | ((~ (vlSelf->weight[1U] 
                                      >> 0x12U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->chgBit(oldp+819,((1U & ((~ (vlSelf->activation[1U] 
                                      >> 0x1aU)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+820,((1U & ((~ (vlSelf->weight[1U] 
                                      >> 0x1aU)) | 
                                  (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->chgBit(oldp+821,(((IData)(vlSelf->fire) & 
                            ((~ (IData)(vlSelf->DotControl__DOT___21725___DOT___1_)) 
                             | (IData)(vlSelf->DotControl__DOT___12770_)))));
    bufp->chgBit(oldp+822,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27270___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___21725___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___12770_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___12771_))))));
    bufp->chgBit(oldp+823,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___21725___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___12770_)))) 
                                  | (IData)(vlSelf->DotControl__DOT___12771_)))));
    bufp->chgBit(oldp+824,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27271___DOT__IQ))));
    bufp->chgBit(oldp+825,((1U & ((~ (vlSelf->activation[1U] 
                                      >> 0x13U)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+826,((1U & ((~ (vlSelf->weight[1U] 
                                      >> 0x13U)) | 
                                  (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->chgBit(oldp+827,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                  & ((~ ((~ (vlSelf->weight[1U] 
                                             >> 0x13U)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___21776___DOT___1_)))))));
    bufp->chgBit(oldp+828,((1U & ((~ ((~ (vlSelf->weight[1U] 
                                          >> 0x13U)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___21776___DOT___1_))))));
    bufp->chgBit(oldp+829,((1U & ((~ (vlSelf->activation[1U] 
                                      >> 0x1bU)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+830,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                  & (vlSelf->weight[1U] 
                                     >> 0x1bU)))));
    bufp->chgBit(oldp+831,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21798___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (vlSelf->weight[1U] 
                                        >> 0x1bU))))));
    bufp->chgBit(oldp+832,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___21798___DOT___1_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (vlSelf->weight[1U] 
                                           >> 0x1bU)))))));
    bufp->chgBit(oldp+833,(((IData)(vlSelf->fire) & 
                            ((~ (IData)(vlSelf->DotControl__DOT___21770___DOT___1_)) 
                             | (~ (IData)(vlSelf->DotControl__DOT___21823___DOT___1_))))));
    bufp->chgBit(oldp+834,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27271___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___21770___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___21823___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___21770___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___21823___DOT___1_))))))));
    bufp->chgBit(oldp+835,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___21770___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21823___DOT___1_))))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___21770___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___21823___DOT___1_)))))));
    bufp->chgBit(oldp+836,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27272___DOT__IQ))));
    bufp->chgBit(oldp+837,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                  & (vlSelf->weight[1U] 
                                     >> 0x14U)))));
    bufp->chgBit(oldp+838,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (vlSelf->weight[1U] 
                                        >> 0x14U))))));
    bufp->chgBit(oldp+839,((1U & ((~ (vlSelf->activation[1U] 
                                      >> 0x14U)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+840,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                  & (vlSelf->weight[1U] 
                                     >> 0x1cU)))));
    bufp->chgBit(oldp+841,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (vlSelf->weight[1U] 
                                        >> 0x1cU))))));
    bufp->chgBit(oldp+842,((1U & ((~ (vlSelf->activation[1U] 
                                      >> 0x1cU)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+843,(((IData)(vlSelf->fire) & 
                            ((~ (IData)(vlSelf->DotControl__DOT___21828___DOT___1_)) 
                             | (IData)(vlSelf->DotControl__DOT___12891_)))));
    bufp->chgBit(oldp+844,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27272___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___21828___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___12891_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___12892_))))));
    bufp->chgBit(oldp+845,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___21828___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___12891_)))) 
                                  | (IData)(vlSelf->DotControl__DOT___12892_)))));
    bufp->chgBit(oldp+846,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27273___DOT__IQ))));
    bufp->chgBit(oldp+847,((1U & ((~ (vlSelf->activation[1U] 
                                      >> 0x15U)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+848,((1U & ((~ (vlSelf->activation[1U] 
                                      >> 0x1dU)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+849,(((IData)(vlSelf->fire) & 
                            ((~ (IData)(vlSelf->DotControl__DOT___21893___DOT___1_)) 
                             | (~ (IData)(vlSelf->DotControl__DOT___21966___DOT___1_))))));
    bufp->chgBit(oldp+850,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27273___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___21893___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___21966___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___21893___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___21966___DOT___1_))))))));
    bufp->chgBit(oldp+851,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___21893___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21966___DOT___1_))))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___21893___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___21966___DOT___1_)))))));
    bufp->chgBit(oldp+852,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27274___DOT__IQ))));
    bufp->chgBit(oldp+853,(((~ (vlSelf->weight[1U] 
                                >> 0x16U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))));
    bufp->chgBit(oldp+854,((1U & ((~ (vlSelf->activation[1U] 
                                      >> 0x16U)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+855,(((~ (vlSelf->weight[1U] 
                                >> 0x1eU)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))));
    bufp->chgBit(oldp+856,((1U & ((~ (vlSelf->activation[1U] 
                                      >> 0x1eU)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+857,(((IData)(vlSelf->fire) & 
                            ((~ (IData)(vlSelf->DotControl__DOT___21971___DOT___1_)) 
                             | (IData)(vlSelf->DotControl__DOT___13060_)))));
    bufp->chgBit(oldp+858,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27274___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___21971___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___13060_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___13061_))))));
    bufp->chgBit(oldp+859,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___21971___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___13060_)))) 
                                  | (IData)(vlSelf->DotControl__DOT___13061_)))));
    bufp->chgBit(oldp+860,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                                  & (vlSelf->weight[1U] 
                                     >> 0x17U)))));
    bufp->chgBit(oldp+861,((1U & ((~ (vlSelf->activation[1U] 
                                      >> 0x17U)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+862,(((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                            & (vlSelf->weight[1U] >> 0x1fU))));
    bufp->chgBit(oldp+863,((1U & ((~ (vlSelf->activation[1U] 
                                      >> 0x1fU)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+864,(((~ ((~ (IData)(vlSelf->DotControl__DOT___13064_)) 
                                & (~ (IData)(vlSelf->DotControl__DOT___22157___DOT___1_)))) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+865,((1U & (((~ (IData)(vlSelf->DotControl__DOT___27275___DOT__IQ)) 
                                   | (IData)(vlSelf->fire)) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___22159___DOT___1_)) 
                                     | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___13064_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___22157___DOT___1_)))) 
                                           & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+866,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27275___DOT__IQ)) 
                                  | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+867,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22159___DOT___1_)) 
                                  | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___13064_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___22157___DOT___1_)))) 
                                        & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+868,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27276___DOT__IQ))));
    bufp->chgBit(oldp+869,(((IData)(vlSelf->fire) & 
                            ((IData)(vlSelf->DotControl__DOT___00473_) 
                             | (IData)(vlSelf->DotControl__DOT___00575_)))));
    bufp->chgBit(oldp+870,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27276___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((IData)(vlSelf->DotControl__DOT___00473_) 
                                            | (IData)(vlSelf->DotControl__DOT___00575_)))) 
                                     | ((IData)(vlSelf->DotControl__DOT___00473_) 
                                        & (IData)(vlSelf->DotControl__DOT___00575_)))))));
    bufp->chgBit(oldp+871,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((IData)(vlSelf->DotControl__DOT___00473_) 
                                         | (IData)(vlSelf->DotControl__DOT___00575_)))) 
                                  | ((IData)(vlSelf->DotControl__DOT___00473_) 
                                     & (IData)(vlSelf->DotControl__DOT___00575_))))));
    bufp->chgBit(oldp+872,(((IData)(vlSelf->fire) & 
                            ((~ (IData)(vlSelf->DotControl__DOT___22270___DOT___1_)) 
                             | (IData)(vlSelf->DotControl__DOT___00676_)))));
    bufp->chgBit(oldp+873,((1U & (((~ (IData)(vlSelf->DotControl__DOT___27277___DOT__IQ)) 
                                   | (IData)(vlSelf->fire)) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___22270___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___00676_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___00677_))))));
    bufp->chgBit(oldp+874,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27277___DOT__IQ)) 
                                  | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+875,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___22270___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___00676_)))) 
                                  | (IData)(vlSelf->DotControl__DOT___00677_)))));
    bufp->chgBit(oldp+876,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27278___DOT__IQ))));
    bufp->chgBit(oldp+877,(((IData)(vlSelf->fire) & 
                            ((~ (IData)(vlSelf->DotControl__DOT___22373___DOT___2_)) 
                             | (~ (IData)(vlSelf->DotControl__DOT___22474___DOT___1_))))));
    bufp->chgBit(oldp+878,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27278___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___22373___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___22474___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___22373___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___22474___DOT___1_))))))));
    bufp->chgBit(oldp+879,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___22373___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___22474___DOT___1_))))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___22373___DOT___2_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___22474___DOT___1_)))))));
    bufp->chgBit(oldp+880,(((~ (IData)(vlSelf->DotControl__DOT___22581___DOT___1_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+881,((1U & (((~ (IData)(vlSelf->DotControl__DOT___27279___DOT__IQ)) 
                                   | (IData)(vlSelf->fire)) 
                                  & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22478___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___00885_))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___22581___DOT___1_)) 
                                           & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+882,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27279___DOT__IQ)) 
                                  | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+883,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22478___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___00885_))) 
                                  | (~ ((~ (IData)(vlSelf->DotControl__DOT___22581___DOT___1_)) 
                                        & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+884,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27280___DOT__IQ))));
    bufp->chgBit(oldp+885,(((~ ((~ (IData)(vlSelf->DotControl__DOT___22682___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___00890_))) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+886,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27280___DOT__IQ))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___22684___DOT___1_)) 
                                     | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22682___DOT___1_)) 
                                               & (IData)(vlSelf->DotControl__DOT___00890_))) 
                                           & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+887,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22684___DOT___1_)) 
                                  | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22682___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___00890_))) 
                                        & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+888,(((~ (((IData)(vlSelf->DotControl__DOT___22687___DOT___2_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___22738___DOT___1_)) 
                                ^ (IData)(vlSelf->DotControl__DOT___01090_))) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+889,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27281___DOT__IQ))));
    bufp->chgBit(oldp+890,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27282___DOT__IQ))));
    bufp->chgBit(oldp+891,(((~ (IData)(vlSelf->DotControl__DOT___22881___DOT___1_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+892,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27282___DOT__IQ))) 
                                  & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22793___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___01182_))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___22881___DOT___1_)) 
                                           & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+893,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22793___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___01182_))) 
                                  | (~ ((~ (IData)(vlSelf->DotControl__DOT___22881___DOT___1_)) 
                                        & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+894,(((IData)(vlSelf->fire) & 
                            ((~ ((~ (IData)(vlSelf->DotControl__DOT___22936___DOT___1_)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___22881___DOT___1_)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___22878___DOT___1_))))) 
                             | (IData)(vlSelf->DotControl__DOT___01240_)))));
    bufp->chgBit(oldp+895,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22936___DOT___1_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___22881___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___22878___DOT___1_))))) 
                                         | (IData)(vlSelf->DotControl__DOT___01240_)))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___27283___DOT__IQ)) 
                                     | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+896,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27283___DOT__IQ)) 
                                  | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+897,(((IData)(vlSelf->fire) & 
                            ((~ ((~ (IData)(vlSelf->DotControl__DOT___22933___DOT___2_)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___22876___DOT___1_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___22909___DOT___2_))))) 
                             | (IData)(vlSelf->DotControl__DOT___01240_)))));
    bufp->chgBit(oldp+898,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22933___DOT___2_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___22876___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___22909___DOT___2_))))) 
                                         | (IData)(vlSelf->DotControl__DOT___01240_)))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___27284___DOT__IQ)) 
                                     | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+899,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27284___DOT__IQ)) 
                                  | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+900,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27285___DOT__IQ))));
    bufp->chgBit(oldp+901,((1U & ((~ vlSelf->activation[1U]) 
                                  | ((IData)(vlSelf->op) 
                                     >> 8U)))));
    bufp->chgBit(oldp+902,((1U & ((~ (vlSelf->weight[1U] 
                                      >> 4U)) & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+903,(((~ vlSelf->weight[1U]) 
                            & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+904,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                  & (vlSelf->weight[1U] 
                                     >> 4U)))));
    bufp->chgBit(oldp+905,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                            & vlSelf->weight[1U])));
    bufp->chgBit(oldp+906,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                  | vlSelf->weight[1U]))));
    bufp->chgBit(oldp+907,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                      | vlSelf->weight[1U])) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                     & (IData)(vlSelf->DotControl__DOT___01246_))))));
    bufp->chgBit(oldp+908,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                  | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                         | vlSelf->weight[1U])) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                        & (IData)(vlSelf->DotControl__DOT___01246_)))))));
    bufp->chgBit(oldp+909,((1U & ((~ (vlSelf->weight[1U] 
                                      >> 7U)) & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+910,(((~ (vlSelf->weight[1U] 
                                >> 3U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+911,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                  & (vlSelf->weight[1U] 
                                     >> 7U)))));
    bufp->chgBit(oldp+912,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                            & (vlSelf->weight[1U] >> 3U))));
    bufp->chgBit(oldp+913,((1U & ((~ (vlSelf->weight[1U] 
                                      >> 5U)) & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+914,(((~ (vlSelf->weight[1U] 
                                >> 1U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+915,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                  & (vlSelf->weight[1U] 
                                     >> 5U)))));
    bufp->chgBit(oldp+916,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                            & (vlSelf->weight[1U] >> 1U))));
    bufp->chgBit(oldp+917,((1U & ((~ (vlSelf->weight[1U] 
                                      >> 6U)) & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+918,(((~ (vlSelf->weight[1U] 
                                >> 2U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+919,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                  & (vlSelf->weight[1U] 
                                     >> 6U)))));
    bufp->chgBit(oldp+920,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                            & (vlSelf->weight[1U] >> 2U))));
    bufp->chgBit(oldp+921,((1U & ((~ (vlSelf->activation[1U] 
                                      >> 8U)) | ((IData)(vlSelf->op) 
                                                 >> 8U)))));
    bufp->chgBit(oldp+922,((1U & ((~ (vlSelf->weight[1U] 
                                      >> 0xcU)) & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+923,(((~ (vlSelf->weight[1U] 
                                >> 8U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+924,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                  & (vlSelf->weight[1U] 
                                     >> 0xcU)))));
    bufp->chgBit(oldp+925,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                            & (vlSelf->weight[1U] >> 8U))));
    bufp->chgBit(oldp+926,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                  | (vlSelf->weight[1U] 
                                     >> 8U)))));
    bufp->chgBit(oldp+927,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                      | (vlSelf->weight[1U] 
                                         >> 8U))) | 
                                  ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                   & (IData)(vlSelf->DotControl__DOT___01264_))))));
    bufp->chgBit(oldp+928,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                  | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                         | (vlSelf->weight[1U] 
                                            >> 8U))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                        & (IData)(vlSelf->DotControl__DOT___01264_)))))));
    bufp->chgBit(oldp+929,((1U & ((~ (vlSelf->weight[1U] 
                                      >> 0xfU)) & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+930,(((~ (vlSelf->weight[1U] 
                                >> 0xbU)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+931,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                  & (vlSelf->weight[1U] 
                                     >> 0xfU)))));
    bufp->chgBit(oldp+932,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                            & (vlSelf->weight[1U] >> 0xbU))));
    bufp->chgBit(oldp+933,((1U & ((~ (vlSelf->weight[1U] 
                                      >> 0xdU)) & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+934,(((~ (vlSelf->weight[1U] 
                                >> 9U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+935,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                  & (vlSelf->weight[1U] 
                                     >> 0xdU)))));
    bufp->chgBit(oldp+936,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                            & (vlSelf->weight[1U] >> 9U))));
    bufp->chgBit(oldp+937,((1U & ((~ (vlSelf->weight[1U] 
                                      >> 0xeU)) & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+938,(((~ (vlSelf->weight[1U] 
                                >> 0xaU)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+939,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                  & (vlSelf->weight[1U] 
                                     >> 0xeU)))));
    bufp->chgBit(oldp+940,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                            & (vlSelf->weight[1U] >> 0xaU))));
    bufp->chgBit(oldp+941,(((~ (IData)(vlSelf->DotControl__DOT___22981___DOT___3_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+942,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27285___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->DotControl__DOT___22993___DOT___0_) 
                                         | (IData)(vlSelf->DotControl__DOT___23004___DOT___0_))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___22981___DOT___3_)) 
                                           & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+943,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___22993___DOT___0_) 
                                      | (IData)(vlSelf->DotControl__DOT___23004___DOT___0_))) 
                                  | (~ ((~ (IData)(vlSelf->DotControl__DOT___22981___DOT___3_)) 
                                        & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+944,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27286___DOT__IQ))));
    bufp->chgBit(oldp+945,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                     | (vlSelf->weight[1U] 
                                        >> 1U))))));
    bufp->chgBit(oldp+946,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                      & (IData)(vlSelf->DotControl__DOT___01252_))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                        | (vlSelf->weight[1U] 
                                           >> 1U)))))));
    bufp->chgBit(oldp+947,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                  | (vlSelf->weight[1U] 
                                     >> 1U)))));
    bufp->chgBit(oldp+948,((1U & ((~ (vlSelf->activation[1U] 
                                      >> 1U)) | ((IData)(vlSelf->op) 
                                                 >> 8U)))));
    bufp->chgBit(oldp+949,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                  & (vlSelf->weight[1U] 
                                     >> 9U)))));
    bufp->chgBit(oldp+950,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___01270_))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (vlSelf->weight[1U] 
                                        >> 9U))))));
    bufp->chgBit(oldp+951,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                  | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___01270_))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (vlSelf->weight[1U] 
                                           >> 9U)))))));
    bufp->chgBit(oldp+952,((1U & ((~ (vlSelf->activation[1U] 
                                      >> 9U)) | ((IData)(vlSelf->op) 
                                                 >> 8U)))));
    bufp->chgBit(oldp+953,(((~ ((~ (IData)(vlSelf->DotControl__DOT___22981___DOT___3_)) 
                                & (IData)(vlSelf->DotControl__DOT___01307_))) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+954,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27286___DOT__IQ))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___23010___DOT___1_)) 
                                     | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22981___DOT___3_)) 
                                               & (IData)(vlSelf->DotControl__DOT___01307_))) 
                                           & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+955,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23010___DOT___1_)) 
                                  | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22981___DOT___3_)) 
                                            & (IData)(vlSelf->DotControl__DOT___01307_))) 
                                        & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+956,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27287___DOT__IQ))));
    bufp->chgBit(oldp+957,((1U & ((~ (vlSelf->activation[1U] 
                                      >> 2U)) | ((IData)(vlSelf->op) 
                                                 >> 8U)))));
    bufp->chgBit(oldp+958,(((~ (vlSelf->weight[1U] 
                                >> 2U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))));
    bufp->chgBit(oldp+959,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                            & (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                & (IData)(vlSelf->DotControl__DOT___01254_)) 
                               | ((~ (vlSelf->weight[1U] 
                                      >> 2U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->chgBit(oldp+960,((1U & ((~ (vlSelf->activation[1U] 
                                      >> 0xaU)) | ((IData)(vlSelf->op) 
                                                   >> 8U)))));
    bufp->chgBit(oldp+961,((1U & ((~ (vlSelf->weight[1U] 
                                      >> 0xaU)) | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->chgBit(oldp+962,((1U & ((~ ((~ (vlSelf->weight[1U] 
                                          >> 0xaU)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                     & (IData)(vlSelf->DotControl__DOT___01273_))))));
    bufp->chgBit(oldp+963,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                  | ((~ ((~ (vlSelf->weight[1U] 
                                             >> 0xaU)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                        & (IData)(vlSelf->DotControl__DOT___01273_)))))));
    bufp->chgBit(oldp+964,(((IData)(vlSelf->fire) & 
                            ((IData)(vlSelf->DotControl__DOT___01312_) 
                             | (IData)(vlSelf->DotControl__DOT___01350_)))));
    bufp->chgBit(oldp+965,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27287___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((IData)(vlSelf->DotControl__DOT___01312_) 
                                            | (IData)(vlSelf->DotControl__DOT___01350_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___01351_))))));
    bufp->chgBit(oldp+966,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((IData)(vlSelf->DotControl__DOT___01312_) 
                                         | (IData)(vlSelf->DotControl__DOT___01350_)))) 
                                  | (IData)(vlSelf->DotControl__DOT___01351_)))));
    bufp->chgBit(oldp+967,((1U & ((~ (vlSelf->activation[1U] 
                                      >> 3U)) | ((IData)(vlSelf->op) 
                                                 >> 8U)))));
    bufp->chgBit(oldp+968,((1U & ((~ (vlSelf->weight[1U] 
                                      >> 3U)) | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->chgBit(oldp+969,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                  & ((~ ((~ (vlSelf->weight[1U] 
                                             >> 3U)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___23062___DOT___1_)))))));
    bufp->chgBit(oldp+970,((1U & ((~ ((~ (vlSelf->weight[1U] 
                                          >> 3U)) | 
                                      (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___23062___DOT___1_))))));
    bufp->chgBit(oldp+971,((1U & ((~ (vlSelf->activation[1U] 
                                      >> 0xbU)) | ((IData)(vlSelf->op) 
                                                   >> 8U)))));
    bufp->chgBit(oldp+972,(((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                            & (vlSelf->weight[1U] >> 0xbU))));
    bufp->chgBit(oldp+973,(((IData)(vlSelf->DotControl__DOT___16459___DOT___0_) 
                            & (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                & (IData)(vlSelf->DotControl__DOT___01268_)) 
                               | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                  & (vlSelf->weight[1U] 
                                     >> 0xbU))))));
    bufp->chgBit(oldp+974,((1U & ((~ (IData)(vlSelf->fire)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___23056___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___23102___DOT___1_)))))));
    bufp->chgBit(oldp+975,(((~ ((~ (IData)(vlSelf->fire)) 
                                | ((~ (IData)(vlSelf->DotControl__DOT___23056___DOT___1_)) 
                                   & (~ (IData)(vlSelf->DotControl__DOT___23102___DOT___1_))))) 
                            & (IData)(vlSelf->DotControl__DOT___23104___DOT___2_))));
    bufp->chgBit(oldp+976,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___23056___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___23102___DOT___1_))))) 
                                      & (IData)(vlSelf->DotControl__DOT___23104___DOT___2_))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___27288___DOT__IQ)) 
                                     | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+977,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27288___DOT__IQ)) 
                                  | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+978,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27289___DOT__IQ))));
    bufp->chgBit(oldp+979,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                  & (vlSelf->weight[1U] 
                                     >> 4U)))));
    bufp->chgBit(oldp+980,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (vlSelf->weight[1U] 
                                        >> 4U))))));
    bufp->chgBit(oldp+981,((1U & ((~ (vlSelf->activation[1U] 
                                      >> 4U)) | ((IData)(vlSelf->op) 
                                                 >> 8U)))));
    bufp->chgBit(oldp+982,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                  & (vlSelf->weight[1U] 
                                     >> 0xcU)))));
    bufp->chgBit(oldp+983,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (vlSelf->weight[1U] 
                                        >> 0xcU))))));
    bufp->chgBit(oldp+984,((1U & ((~ (vlSelf->activation[1U] 
                                      >> 0xcU)) | ((IData)(vlSelf->op) 
                                                   >> 8U)))));
    bufp->chgBit(oldp+985,(((IData)(vlSelf->fire) & 
                            ((~ (IData)(vlSelf->DotControl__DOT___23107___DOT___1_)) 
                             | (IData)(vlSelf->DotControl__DOT___01462_)))));
    bufp->chgBit(oldp+986,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27289___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___23107___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___01462_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___01463_))))));
    bufp->chgBit(oldp+987,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___23107___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___01462_)))) 
                                  | (IData)(vlSelf->DotControl__DOT___01463_)))));
    bufp->chgBit(oldp+988,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27290___DOT__IQ))));
    bufp->chgBit(oldp+989,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                  & (vlSelf->weight[1U] 
                                     >> 5U)))));
    bufp->chgBit(oldp+990,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23062___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (vlSelf->weight[1U] 
                                        >> 5U))))));
    bufp->chgBit(oldp+991,((1U & ((~ (vlSelf->activation[1U] 
                                      >> 5U)) | ((IData)(vlSelf->op) 
                                                 >> 8U)))));
    bufp->chgBit(oldp+992,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                  & (vlSelf->weight[1U] 
                                     >> 0xdU)))));
    bufp->chgBit(oldp+993,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (vlSelf->weight[1U] 
                                        >> 0xdU))))));
    bufp->chgBit(oldp+994,((1U & ((~ (vlSelf->activation[1U] 
                                      >> 0xdU)) | ((IData)(vlSelf->op) 
                                                   >> 8U)))));
    bufp->chgBit(oldp+995,(((IData)(vlSelf->fire) & 
                            ((~ (IData)(vlSelf->DotControl__DOT___23171___DOT___1_)) 
                             | (~ (IData)(vlSelf->DotControl__DOT___23246___DOT___1_))))));
    bufp->chgBit(oldp+996,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27290___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___23171___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___23246___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___23171___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___23246___DOT___1_))))))));
    bufp->chgBit(oldp+997,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___23171___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___23246___DOT___1_))))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___23171___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___23246___DOT___1_)))))));
    bufp->chgBit(oldp+998,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27291___DOT__IQ))));
    bufp->chgBit(oldp+999,(((~ (vlSelf->weight[1U] 
                                >> 6U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))));
    bufp->chgBit(oldp+1000,((1U & ((~ (vlSelf->activation[1U] 
                                       >> 6U)) | ((IData)(vlSelf->op) 
                                                  >> 8U)))));
    bufp->chgBit(oldp+1001,(((~ (vlSelf->weight[1U] 
                                 >> 0xeU)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))));
    bufp->chgBit(oldp+1002,((1U & ((~ (vlSelf->activation[1U] 
                                       >> 0xeU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1003,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___23251___DOT___1_)) 
                                | (IData)(vlSelf->DotControl__DOT___01630_)))));
    bufp->chgBit(oldp+1004,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27291___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___23251___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___01630_)))) 
                                      | (IData)(vlSelf->DotControl__DOT___01631_))))));
    bufp->chgBit(oldp+1005,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___23251___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___01630_)))) 
                                   | (IData)(vlSelf->DotControl__DOT___01631_)))));
    bufp->chgBit(oldp+1006,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27292___DOT__IQ))));
    bufp->chgBit(oldp+1007,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                                   & (vlSelf->weight[1U] 
                                      >> 7U)))));
    bufp->chgBit(oldp+1008,((1U & ((~ (vlSelf->activation[1U] 
                                       >> 7U)) | ((IData)(vlSelf->op) 
                                                  >> 8U)))));
    bufp->chgBit(oldp+1009,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                                   & (vlSelf->weight[1U] 
                                      >> 0xfU)))));
    bufp->chgBit(oldp+1010,((1U & ((~ (vlSelf->activation[1U] 
                                       >> 0xfU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1011,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___23341___DOT___2_)) 
                                | (~ (IData)(vlSelf->DotControl__DOT___23433___DOT___1_))))));
    bufp->chgBit(oldp+1012,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27292___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___23341___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___23433___DOT___1_))))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___23341___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___23433___DOT___1_))))))));
    bufp->chgBit(oldp+1013,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___23341___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___23433___DOT___1_))))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___23341___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___23433___DOT___1_)))))));
    bufp->chgBit(oldp+1014,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27293___DOT__IQ))));
    bufp->chgBit(oldp+1015,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___23438___DOT___1_)) 
                                | (IData)(vlSelf->DotControl__DOT___01825_)))));
    bufp->chgBit(oldp+1016,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27293___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___23438___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___01825_)))) 
                                      | (IData)(vlSelf->DotControl__DOT___01826_))))));
    bufp->chgBit(oldp+1017,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___23438___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___01825_)))) 
                                   | (IData)(vlSelf->DotControl__DOT___01826_)))));
    bufp->chgBit(oldp+1018,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27294___DOT__IQ))));
    bufp->chgBit(oldp+1019,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___23538___DOT___2_)) 
                                | (~ (IData)(vlSelf->DotControl__DOT___23636___DOT___1_))))));
    bufp->chgBit(oldp+1020,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27294___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___23538___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___23636___DOT___1_))))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___23538___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___23636___DOT___1_))))))));
    bufp->chgBit(oldp+1021,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___23538___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___23636___DOT___1_))))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___23538___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___23636___DOT___1_)))))));
    bufp->chgBit(oldp+1022,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27295___DOT__IQ))));
    bufp->chgBit(oldp+1023,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___23641___DOT___1_)) 
                                | (IData)(vlSelf->DotControl__DOT___02038_)))));
    bufp->chgBit(oldp+1024,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27295___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___23641___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___02038_)))) 
                                      | (IData)(vlSelf->DotControl__DOT___02039_))))));
    bufp->chgBit(oldp+1025,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___23641___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___02038_)))) 
                                   | (IData)(vlSelf->DotControl__DOT___02039_)))));
    bufp->chgBit(oldp+1026,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27296___DOT__IQ))));
    bufp->chgBit(oldp+1027,(((~ (IData)(vlSelf->DotControl__DOT___23854___DOT___1_)) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1028,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27296___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->DotControl__DOT___02042_) 
                                          | (IData)(vlSelf->DotControl__DOT___02141_))) 
                                      | (~ ((~ (IData)(vlSelf->DotControl__DOT___23854___DOT___1_)) 
                                            & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+1029,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___02042_) 
                                       | (IData)(vlSelf->DotControl__DOT___02141_))) 
                                   | (~ ((~ (IData)(vlSelf->DotControl__DOT___23854___DOT___1_)) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1030,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27297___DOT__IQ))));
    bufp->chgBit(oldp+1031,(((~ ((~ (IData)(vlSelf->DotControl__DOT___23956___DOT___1_)) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___23851___DOT___1_)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___23854___DOT___1_))))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1032,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27297___DOT__IQ))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___23958___DOT___2_)) 
                                      | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___23956___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___23851___DOT___1_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___23854___DOT___1_))))) 
                                            & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+1033,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23958___DOT___2_)) 
                                   | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___23956___DOT___1_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___23851___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___23854___DOT___1_))))) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1034,(((~ ((~ (IData)(vlSelf->DotControl__DOT___23961___DOT___2_)) 
                                 ^ ((IData)(vlSelf->DotControl__DOT___24014___DOT___1_) 
                                    ^ (IData)(vlSelf->DotControl__DOT___24064___DOT___1_)))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1035,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27298___DOT__IQ))));
    bufp->chgBit(oldp+1036,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27299___DOT__IQ))));
    bufp->chgBit(oldp+1037,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___24071___DOT___1_)) 
                                | (~ (IData)(vlSelf->DotControl__DOT___24154___DOT___1_))))));
    bufp->chgBit(oldp+1038,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27299___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___24071___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___24154___DOT___1_))))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___24071___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___24154___DOT___1_))))))));
    bufp->chgBit(oldp+1039,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___24071___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24154___DOT___1_))))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___24071___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24154___DOT___1_)))))));
    bufp->chgBit(oldp+1040,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27300___DOT__IQ))));
    bufp->chgBit(oldp+1041,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27300___DOT__IQ))) 
                                   & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24159___DOT___1_)) 
                                          ^ ((IData)(vlSelf->DotControl__DOT___24184___DOT___2_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___24208___DOT___3_)))) 
                                      | (~ (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1042,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24159___DOT___1_)) 
                                       ^ ((IData)(vlSelf->DotControl__DOT___24184___DOT___2_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___24208___DOT___3_)))) 
                                   | (~ (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1043,(((~ (((~ (IData)(vlSelf->DotControl__DOT___24184___DOT___2_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___24208___DOT___3_))) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___24159___DOT___1_)) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___24184___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24208___DOT___3_)))))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1044,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27301___DOT__IQ))));
    bufp->chgBit(oldp+1045,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27302___DOT__IQ))));
    bufp->chgBit(oldp+1046,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 0x10U)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1047,((1U & ((~ (vlSelf->weight[0U] 
                                       >> 0x14U)) & 
                                   (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+1048,(((~ (vlSelf->weight[0U] 
                                 >> 0x10U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+1049,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                   & (vlSelf->weight[0U] 
                                      >> 0x14U)))));
    bufp->chgBit(oldp+1050,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                             & (vlSelf->weight[0U] 
                                >> 0x10U))));
    bufp->chgBit(oldp+1051,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                   | (vlSelf->weight[0U] 
                                      >> 0x10U)))));
    bufp->chgBit(oldp+1052,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                       | (vlSelf->weight[0U] 
                                          >> 0x10U))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                      & (IData)(vlSelf->DotControl__DOT___02501_))))));
    bufp->chgBit(oldp+1053,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                   | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                          | (vlSelf->weight[0U] 
                                             >> 0x10U))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                         & (IData)(vlSelf->DotControl__DOT___02501_)))))));
    bufp->chgBit(oldp+1054,((1U & ((~ (vlSelf->weight[0U] 
                                       >> 0x17U)) & 
                                   (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+1055,(((~ (vlSelf->weight[0U] 
                                 >> 0x13U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+1056,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                   & (vlSelf->weight[0U] 
                                      >> 0x17U)))));
    bufp->chgBit(oldp+1057,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                             & (vlSelf->weight[0U] 
                                >> 0x13U))));
    bufp->chgBit(oldp+1058,((1U & ((~ (vlSelf->weight[0U] 
                                       >> 0x15U)) & 
                                   (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+1059,(((~ (vlSelf->weight[0U] 
                                 >> 0x11U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+1060,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                   & (vlSelf->weight[0U] 
                                      >> 0x15U)))));
    bufp->chgBit(oldp+1061,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                             & (vlSelf->weight[0U] 
                                >> 0x11U))));
    bufp->chgBit(oldp+1062,((1U & ((~ (vlSelf->weight[0U] 
                                       >> 0x16U)) & 
                                   (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+1063,(((~ (vlSelf->weight[0U] 
                                 >> 0x12U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+1064,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                   & (vlSelf->weight[0U] 
                                      >> 0x16U)))));
    bufp->chgBit(oldp+1065,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                             & (vlSelf->weight[0U] 
                                >> 0x12U))));
    bufp->chgBit(oldp+1066,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 0x18U)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1067,((1U & ((~ (vlSelf->weight[0U] 
                                       >> 0x1cU)) & 
                                   (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+1068,(((~ (vlSelf->weight[0U] 
                                 >> 0x18U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+1069,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                   & (vlSelf->weight[0U] 
                                      >> 0x1cU)))));
    bufp->chgBit(oldp+1070,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                             & (vlSelf->weight[0U] 
                                >> 0x18U))));
    bufp->chgBit(oldp+1071,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                   | (vlSelf->weight[0U] 
                                      >> 0x18U)))));
    bufp->chgBit(oldp+1072,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                       | (vlSelf->weight[0U] 
                                          >> 0x18U))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                      & (IData)(vlSelf->DotControl__DOT___02517_))))));
    bufp->chgBit(oldp+1073,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                   | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                          | (vlSelf->weight[0U] 
                                             >> 0x18U))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                         & (IData)(vlSelf->DotControl__DOT___02517_)))))));
    bufp->chgBit(oldp+1074,((1U & ((~ (vlSelf->weight[0U] 
                                       >> 0x1fU)) & 
                                   (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+1075,(((~ (vlSelf->weight[0U] 
                                 >> 0x1bU)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+1076,(((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                             & (vlSelf->weight[0U] 
                                >> 0x1fU))));
    bufp->chgBit(oldp+1077,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                             & (vlSelf->weight[0U] 
                                >> 0x1bU))));
    bufp->chgBit(oldp+1078,((1U & ((~ (vlSelf->weight[0U] 
                                       >> 0x1dU)) & 
                                   (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+1079,(((~ (vlSelf->weight[0U] 
                                 >> 0x19U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+1080,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                   & (vlSelf->weight[0U] 
                                      >> 0x1dU)))));
    bufp->chgBit(oldp+1081,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                             & (vlSelf->weight[0U] 
                                >> 0x19U))));
    bufp->chgBit(oldp+1082,((1U & ((~ (vlSelf->weight[0U] 
                                       >> 0x1eU)) & 
                                   (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+1083,(((~ (vlSelf->weight[0U] 
                                 >> 0x1aU)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+1084,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                   & (vlSelf->weight[0U] 
                                      >> 0x1eU)))));
    bufp->chgBit(oldp+1085,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                             & (vlSelf->weight[0U] 
                                >> 0x1aU))));
    bufp->chgBit(oldp+1086,(((~ (IData)(vlSelf->DotControl__DOT___24250___DOT___3_)) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1087,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27302___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->DotControl__DOT___24260___DOT___0_) 
                                          | (IData)(vlSelf->DotControl__DOT___24269___DOT___0_))) 
                                      | (~ ((~ (IData)(vlSelf->DotControl__DOT___24250___DOT___3_)) 
                                            & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+1088,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___24260___DOT___0_) 
                                       | (IData)(vlSelf->DotControl__DOT___24269___DOT___0_))) 
                                   | (~ ((~ (IData)(vlSelf->DotControl__DOT___24250___DOT___3_)) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1089,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27303___DOT__IQ))));
    bufp->chgBit(oldp+1090,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                      | (vlSelf->weight[0U] 
                                         >> 0x11U))))));
    bufp->chgBit(oldp+1091,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                       & (IData)(vlSelf->DotControl__DOT___02507_))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                         | (vlSelf->weight[0U] 
                                            >> 0x11U)))))));
    bufp->chgBit(oldp+1092,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                   | (vlSelf->weight[0U] 
                                      >> 0x11U)))));
    bufp->chgBit(oldp+1093,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 0x11U)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1094,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                      | (vlSelf->weight[0U] 
                                         >> 0x19U))))));
    bufp->chgBit(oldp+1095,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                       & (IData)(vlSelf->DotControl__DOT___02523_))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                         | (vlSelf->weight[0U] 
                                            >> 0x19U)))))));
    bufp->chgBit(oldp+1096,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                   | (vlSelf->weight[0U] 
                                      >> 0x19U)))));
    bufp->chgBit(oldp+1097,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 0x19U)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1098,(((~ ((~ (IData)(vlSelf->DotControl__DOT___24250___DOT___3_)) 
                                 & (~ (IData)(vlSelf->DotControl__DOT___24273___DOT___1_)))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1099,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27303___DOT__IQ))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___24275___DOT___1_)) 
                                      | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___24250___DOT___3_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___24273___DOT___1_)))) 
                                            & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+1100,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24275___DOT___1_)) 
                                   | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___24250___DOT___3_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___24273___DOT___1_)))) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1101,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27304___DOT__IQ))));
    bufp->chgBit(oldp+1102,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 0x12U)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1103,((1U & ((~ (vlSelf->weight[0U] 
                                       >> 0x12U)) | 
                                   (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->chgBit(oldp+1104,((1U & ((~ ((~ (vlSelf->weight[0U] 
                                           >> 0x12U)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                      & (IData)(vlSelf->DotControl__DOT___02510_))))));
    bufp->chgBit(oldp+1105,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                   | ((~ ((~ (vlSelf->weight[0U] 
                                              >> 0x12U)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                         & (IData)(vlSelf->DotControl__DOT___02510_)))))));
    bufp->chgBit(oldp+1106,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 0x1aU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1107,(((~ (vlSelf->weight[0U] 
                                 >> 0x1aU)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))));
    bufp->chgBit(oldp+1108,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                             & (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02525_)) 
                                | ((~ (vlSelf->weight[0U] 
                                       >> 0x1aU)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->chgBit(oldp+1109,(((IData)(vlSelf->fire) 
                             & ((IData)(vlSelf->DotControl__DOT___02560_) 
                                | (IData)(vlSelf->DotControl__DOT___02597_)))));
    bufp->chgBit(oldp+1110,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27304___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((IData)(vlSelf->DotControl__DOT___02560_) 
                                             | (IData)(vlSelf->DotControl__DOT___02597_)))) 
                                      | (IData)(vlSelf->DotControl__DOT___02598_))))));
    bufp->chgBit(oldp+1111,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((IData)(vlSelf->DotControl__DOT___02560_) 
                                          | (IData)(vlSelf->DotControl__DOT___02597_)))) 
                                   | (IData)(vlSelf->DotControl__DOT___02598_)))));
    bufp->chgBit(oldp+1112,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 0x13U)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1113,((1U & ((~ (vlSelf->weight[0U] 
                                       >> 0x13U)) | 
                                   (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->chgBit(oldp+1114,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                   & ((~ ((~ (vlSelf->weight[0U] 
                                              >> 0x13U)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24326___DOT___1_)))))));
    bufp->chgBit(oldp+1115,((1U & ((~ ((~ (vlSelf->weight[0U] 
                                           >> 0x13U)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                   | (~ (IData)(vlSelf->DotControl__DOT___24326___DOT___1_))))));
    bufp->chgBit(oldp+1116,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 0x1bU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1117,((1U & ((~ (vlSelf->weight[0U] 
                                       >> 0x1bU)) | 
                                   (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->chgBit(oldp+1118,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                   & ((~ ((~ (vlSelf->weight[0U] 
                                              >> 0x1bU)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24349___DOT___1_)))))));
    bufp->chgBit(oldp+1119,((1U & ((~ ((~ (vlSelf->weight[0U] 
                                           >> 0x1bU)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                   | (~ (IData)(vlSelf->DotControl__DOT___24349___DOT___1_))))));
    bufp->chgBit(oldp+1120,((1U & ((~ (IData)(vlSelf->fire)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___24320___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24368___DOT___1_)))))));
    bufp->chgBit(oldp+1121,(((~ ((~ (IData)(vlSelf->fire)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___24320___DOT___1_)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___24368___DOT___1_))))) 
                             & (IData)(vlSelf->DotControl__DOT___24370___DOT___2_))));
    bufp->chgBit(oldp+1122,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___24320___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___24368___DOT___1_))))) 
                                       & (IData)(vlSelf->DotControl__DOT___24370___DOT___2_))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___27305___DOT__IQ)) 
                                      | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1123,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27305___DOT__IQ)) 
                                   | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+1124,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27306___DOT__IQ))));
    bufp->chgBit(oldp+1125,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                   & (vlSelf->weight[0U] 
                                      >> 0x14U)))));
    bufp->chgBit(oldp+1126,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                      & (vlSelf->weight[0U] 
                                         >> 0x14U))))));
    bufp->chgBit(oldp+1127,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 0x14U)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1128,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                   & (vlSelf->weight[0U] 
                                      >> 0x1cU)))));
    bufp->chgBit(oldp+1129,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                      & (vlSelf->weight[0U] 
                                         >> 0x1cU))))));
    bufp->chgBit(oldp+1130,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 0x1cU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1131,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___24373___DOT___1_)) 
                                | (IData)(vlSelf->DotControl__DOT___02711_)))));
    bufp->chgBit(oldp+1132,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27306___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___24373___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___02711_)))) 
                                      | (IData)(vlSelf->DotControl__DOT___02712_))))));
    bufp->chgBit(oldp+1133,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___24373___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___02711_)))) 
                                   | (IData)(vlSelf->DotControl__DOT___02712_)))));
    bufp->chgBit(oldp+1134,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27307___DOT__IQ))));
    bufp->chgBit(oldp+1135,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                   & (vlSelf->weight[0U] 
                                      >> 0x15U)))));
    bufp->chgBit(oldp+1136,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24326___DOT___1_)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                      & (vlSelf->weight[0U] 
                                         >> 0x15U))))));
    bufp->chgBit(oldp+1137,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 0x15U)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1138,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                   & (vlSelf->weight[0U] 
                                      >> 0x1dU)))));
    bufp->chgBit(oldp+1139,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24349___DOT___1_)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                      & (vlSelf->weight[0U] 
                                         >> 0x1dU))))));
    bufp->chgBit(oldp+1140,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 0x1dU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1141,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___24437___DOT___1_)) 
                                | (~ (IData)(vlSelf->DotControl__DOT___24505___DOT___1_))))));
    bufp->chgBit(oldp+1142,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27307___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___24437___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___24505___DOT___1_))))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___24437___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___24505___DOT___1_))))))));
    bufp->chgBit(oldp+1143,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___24437___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24505___DOT___1_))))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___24437___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24505___DOT___1_)))))));
    bufp->chgBit(oldp+1144,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27308___DOT__IQ))));
    bufp->chgBit(oldp+1145,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                   & (vlSelf->weight[0U] 
                                      >> 0x16U)))));
    bufp->chgBit(oldp+1146,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24326___DOT___1_)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                      & (vlSelf->weight[0U] 
                                         >> 0x16U))))));
    bufp->chgBit(oldp+1147,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___24326___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                         & (vlSelf->weight[0U] 
                                            >> 0x16U)))))));
    bufp->chgBit(oldp+1148,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 0x16U)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1149,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                   & (vlSelf->weight[0U] 
                                      >> 0x1eU)))));
    bufp->chgBit(oldp+1150,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24349___DOT___1_)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                      & (vlSelf->weight[0U] 
                                         >> 0x1eU))))));
    bufp->chgBit(oldp+1151,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___24349___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                         & (vlSelf->weight[0U] 
                                            >> 0x1eU)))))));
    bufp->chgBit(oldp+1152,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 0x1eU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1153,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___24510___DOT___1_)) 
                                | (IData)(vlSelf->DotControl__DOT___02864_)))));
    bufp->chgBit(oldp+1154,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27308___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___24510___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___02864_)))) 
                                      | (IData)(vlSelf->DotControl__DOT___02865_))))));
    bufp->chgBit(oldp+1155,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___24510___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___02864_)))) 
                                   | (IData)(vlSelf->DotControl__DOT___02865_)))));
    bufp->chgBit(oldp+1156,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27309___DOT__IQ))));
    bufp->chgBit(oldp+1157,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                                   & (vlSelf->weight[0U] 
                                      >> 0x17U)))));
    bufp->chgBit(oldp+1158,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 0x17U)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1159,(((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                             & (vlSelf->weight[0U] 
                                >> 0x1fU))));
    bufp->chgBit(oldp+1160,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 0x1fU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1161,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___24592___DOT___2_)) 
                                | (~ (IData)(vlSelf->DotControl__DOT___24682___DOT___1_))))));
    bufp->chgBit(oldp+1162,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27309___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___24592___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___24682___DOT___1_))))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___24592___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___24682___DOT___1_))))))));
    bufp->chgBit(oldp+1163,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___24592___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24682___DOT___1_))))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___24592___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24682___DOT___1_)))))));
    bufp->chgBit(oldp+1164,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27310___DOT__IQ))));
    bufp->chgBit(oldp+1165,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___24687___DOT___1_)) 
                                | (IData)(vlSelf->DotControl__DOT___03058_)))));
    bufp->chgBit(oldp+1166,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27310___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___24687___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___03058_)))) 
                                      | (IData)(vlSelf->DotControl__DOT___03059_))))));
    bufp->chgBit(oldp+1167,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___24687___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___03058_)))) 
                                   | (IData)(vlSelf->DotControl__DOT___03059_)))));
    bufp->chgBit(oldp+1168,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27311___DOT__IQ))));
    bufp->chgBit(oldp+1169,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___24788___DOT___1_)) 
                                | (~ (IData)(vlSelf->DotControl__DOT___24884___DOT___1_))))));
    bufp->chgBit(oldp+1170,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27311___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___24788___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___24884___DOT___1_))))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___24788___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___24884___DOT___1_))))))));
    bufp->chgBit(oldp+1171,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___24788___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24884___DOT___1_))))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___24788___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24884___DOT___1_)))))));
    bufp->chgBit(oldp+1172,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27312___DOT__IQ))));
    bufp->chgBit(oldp+1173,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___24889___DOT___1_)) 
                                | (IData)(vlSelf->DotControl__DOT___03271_)))));
    bufp->chgBit(oldp+1174,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27312___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___24889___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___03271_)))) 
                                      | (IData)(vlSelf->DotControl__DOT___03272_))))));
    bufp->chgBit(oldp+1175,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___24889___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___03271_)))) 
                                   | (IData)(vlSelf->DotControl__DOT___03272_)))));
    bufp->chgBit(oldp+1176,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27313___DOT__IQ))));
    bufp->chgBit(oldp+1177,(((~ (IData)(vlSelf->DotControl__DOT___25107___DOT___1_)) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1178,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27313___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->DotControl__DOT___03275_) 
                                          | (IData)(vlSelf->DotControl__DOT___03377_))) 
                                      | (~ ((~ (IData)(vlSelf->DotControl__DOT___25107___DOT___1_)) 
                                            & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+1179,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___03275_) 
                                       | (IData)(vlSelf->DotControl__DOT___03377_))) 
                                   | (~ ((~ (IData)(vlSelf->DotControl__DOT___25107___DOT___1_)) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1180,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27314___DOT__IQ))));
    bufp->chgBit(oldp+1181,(((~ ((~ (IData)(vlSelf->DotControl__DOT___25207___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03382_))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1182,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27314___DOT__IQ))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___25209___DOT___1_)) 
                                      | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25207___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___03382_))) 
                                            & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+1183,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25209___DOT___1_)) 
                                   | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25207___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___03382_))) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1184,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27315___DOT__IQ))));
    bufp->chgBit(oldp+1185,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27315___DOT__IQ))) 
                                   & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25213___DOT___1_)) 
                                          ^ ((IData)(vlSelf->DotControl__DOT___25263___DOT___1_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___25314___DOT___1_)))) 
                                      | (~ (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1186,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25213___DOT___1_)) 
                                       ^ ((IData)(vlSelf->DotControl__DOT___25263___DOT___1_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___25314___DOT___1_)))) 
                                   | (~ (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1187,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27316___DOT__IQ))));
    bufp->chgBit(oldp+1188,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___25321___DOT___2_)) 
                                | (~ (IData)(vlSelf->DotControl__DOT___25403___DOT___1_))))));
    bufp->chgBit(oldp+1189,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27316___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___25321___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___25403___DOT___1_))))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___25321___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___25403___DOT___1_))))))));
    bufp->chgBit(oldp+1190,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___25321___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___25403___DOT___1_))))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___25321___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___25403___DOT___1_)))))));
    bufp->chgBit(oldp+1191,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27317___DOT__IQ))));
    bufp->chgBit(oldp+1192,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27317___DOT__IQ))) 
                                   & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25408___DOT___1_)) 
                                          ^ ((IData)(vlSelf->DotControl__DOT___25433___DOT___2_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___25458___DOT___2_)))) 
                                      | (~ (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1193,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25408___DOT___1_)) 
                                       ^ ((IData)(vlSelf->DotControl__DOT___25433___DOT___2_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___25458___DOT___2_)))) 
                                   | (~ (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1194,(((~ (((~ (IData)(vlSelf->DotControl__DOT___25433___DOT___2_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___25458___DOT___2_))) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___25408___DOT___1_)) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___25433___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25458___DOT___2_)))))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1195,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27318___DOT__IQ))));
    bufp->chgBit(oldp+1196,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27319___DOT__IQ))));
    bufp->chgBit(oldp+1197,((1U & ((~ vlSelf->activation[0U]) 
                                   | ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->chgBit(oldp+1198,((1U & ((~ (vlSelf->weight[0U] 
                                       >> 4U)) & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+1199,(((~ vlSelf->weight[0U]) 
                             & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+1200,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                   & (vlSelf->weight[0U] 
                                      >> 4U)))));
    bufp->chgBit(oldp+1201,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                             & vlSelf->weight[0U])));
    bufp->chgBit(oldp+1202,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                   | vlSelf->weight[0U]))));
    bufp->chgBit(oldp+1203,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                       | vlSelf->weight[0U])) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                      & (IData)(vlSelf->DotControl__DOT___03735_))))));
    bufp->chgBit(oldp+1204,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                   | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                          | vlSelf->weight[0U])) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                         & (IData)(vlSelf->DotControl__DOT___03735_)))))));
    bufp->chgBit(oldp+1205,((1U & ((~ (vlSelf->weight[0U] 
                                       >> 7U)) & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+1206,(((~ (vlSelf->weight[0U] 
                                 >> 3U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+1207,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                   & (vlSelf->weight[0U] 
                                      >> 7U)))));
    bufp->chgBit(oldp+1208,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                             & (vlSelf->weight[0U] 
                                >> 3U))));
    bufp->chgBit(oldp+1209,((1U & ((~ (vlSelf->weight[0U] 
                                       >> 5U)) & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+1210,(((~ (vlSelf->weight[0U] 
                                 >> 1U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+1211,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                   & (vlSelf->weight[0U] 
                                      >> 5U)))));
    bufp->chgBit(oldp+1212,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                             & (vlSelf->weight[0U] 
                                >> 1U))));
    bufp->chgBit(oldp+1213,((1U & ((~ (vlSelf->weight[0U] 
                                       >> 6U)) & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+1214,(((~ (vlSelf->weight[0U] 
                                 >> 2U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+1215,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                   & (vlSelf->weight[0U] 
                                      >> 6U)))));
    bufp->chgBit(oldp+1216,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                             & (vlSelf->weight[0U] 
                                >> 2U))));
    bufp->chgBit(oldp+1217,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 8U)) | ((IData)(vlSelf->op) 
                                                  >> 8U)))));
    bufp->chgBit(oldp+1218,((1U & ((~ (vlSelf->weight[0U] 
                                       >> 0xcU)) & 
                                   (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+1219,(((~ (vlSelf->weight[0U] 
                                 >> 8U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+1220,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                   & (vlSelf->weight[0U] 
                                      >> 0xcU)))));
    bufp->chgBit(oldp+1221,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                             & (vlSelf->weight[0U] 
                                >> 8U))));
    bufp->chgBit(oldp+1222,(((~ (vlSelf->weight[0U] 
                                 >> 8U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))));
    bufp->chgBit(oldp+1223,((1U & ((~ (vlSelf->weight[0U] 
                                       >> 0xfU)) & 
                                   (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+1224,(((~ (vlSelf->weight[0U] 
                                 >> 0xbU)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+1225,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                   & (vlSelf->weight[0U] 
                                      >> 0xfU)))));
    bufp->chgBit(oldp+1226,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                             & (vlSelf->weight[0U] 
                                >> 0xbU))));
    bufp->chgBit(oldp+1227,((1U & ((~ (vlSelf->weight[0U] 
                                       >> 0xdU)) & 
                                   (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+1228,(((~ (vlSelf->weight[0U] 
                                 >> 9U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+1229,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                   & (vlSelf->weight[0U] 
                                      >> 0xdU)))));
    bufp->chgBit(oldp+1230,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                             & (vlSelf->weight[0U] 
                                >> 9U))));
    bufp->chgBit(oldp+1231,((1U & ((~ (vlSelf->weight[0U] 
                                       >> 0xeU)) & 
                                   (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+1232,(((~ (vlSelf->weight[0U] 
                                 >> 0xaU)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+1233,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                   & (vlSelf->weight[0U] 
                                      >> 0xeU)))));
    bufp->chgBit(oldp+1234,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                             & (vlSelf->weight[0U] 
                                >> 0xaU))));
    bufp->chgBit(oldp+1235,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                   | (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                       & (IData)(vlSelf->DotControl__DOT___03754_)) 
                                      | ((~ (vlSelf->weight[0U] 
                                             >> 8U)) 
                                         & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->chgBit(oldp+1236,(((~ (IData)(vlSelf->DotControl__DOT___25504___DOT___3_)) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1237,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27319___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->DotControl__DOT___25515___DOT___0_) 
                                          | (IData)(vlSelf->DotControl__DOT___25526___DOT___0_))) 
                                      | (~ ((~ (IData)(vlSelf->DotControl__DOT___25504___DOT___3_)) 
                                            & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+1238,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___25515___DOT___0_) 
                                       | (IData)(vlSelf->DotControl__DOT___25526___DOT___0_))) 
                                   | (~ ((~ (IData)(vlSelf->DotControl__DOT___25504___DOT___3_)) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1239,((1U & ((~ (vlSelf->weight[0U] 
                                       >> 1U)) & (~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_))))));
    bufp->chgBit(oldp+1240,((1U & ((~ ((~ (vlSelf->weight[0U] 
                                           >> 1U)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___03742_)))))));
    bufp->chgBit(oldp+1241,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 1U)) | ((IData)(vlSelf->op) 
                                                  >> 8U)))));
    bufp->chgBit(oldp+1242,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                   & (vlSelf->weight[0U] 
                                      >> 9U)))));
    bufp->chgBit(oldp+1243,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                       & (vlSelf->weight[0U] 
                                          >> 9U))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___03759_)))))));
    bufp->chgBit(oldp+1244,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 9U)) | ((IData)(vlSelf->op) 
                                                  >> 8U)))));
    bufp->chgBit(oldp+1245,((1U & ((~ (IData)(vlSelf->fire)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___25504___DOT___3_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___25530___DOT___1_)))))));
    bufp->chgBit(oldp+1246,(((~ ((~ (IData)(vlSelf->fire)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___25504___DOT___3_)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___25530___DOT___1_))))) 
                             & (IData)(vlSelf->DotControl__DOT___03796_))));
    bufp->chgBit(oldp+1247,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___25504___DOT___3_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___25530___DOT___1_))))) 
                                       & (IData)(vlSelf->DotControl__DOT___03796_))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___27320___DOT__IQ)) 
                                      | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1248,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27320___DOT__IQ)) 
                                   | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+1249,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27321___DOT__IQ))));
    bufp->chgBit(oldp+1250,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 2U)) | ((IData)(vlSelf->op) 
                                                  >> 8U)))));
    bufp->chgBit(oldp+1251,(((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                             & (vlSelf->weight[0U] 
                                >> 2U))));
    bufp->chgBit(oldp+1252,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                             & (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03744_)) 
                                | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                   & (vlSelf->weight[0U] 
                                      >> 2U))))));
    bufp->chgBit(oldp+1253,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 0xaU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1254,(((~ (vlSelf->weight[0U] 
                                 >> 0xaU)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))));
    bufp->chgBit(oldp+1255,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                             & (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03761_)) 
                                | ((~ (vlSelf->weight[0U] 
                                       >> 0xaU)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->chgBit(oldp+1256,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___25536___DOT___1_)) 
                                | (IData)(vlSelf->DotControl__DOT___03834_)))));
    bufp->chgBit(oldp+1257,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27321___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___25536___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___03834_)))) 
                                      | (IData)(vlSelf->DotControl__DOT___03835_))))));
    bufp->chgBit(oldp+1258,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___25536___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___03834_)))) 
                                   | (IData)(vlSelf->DotControl__DOT___03835_)))));
    bufp->chgBit(oldp+1259,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 3U)) | ((IData)(vlSelf->op) 
                                                  >> 8U)))));
    bufp->chgBit(oldp+1260,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                   & (vlSelf->weight[0U] 
                                      >> 3U)))));
    bufp->chgBit(oldp+1261,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25579___DOT___1_)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                      & (vlSelf->weight[0U] 
                                         >> 3U))))));
    bufp->chgBit(oldp+1262,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___25579___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                         & (vlSelf->weight[0U] 
                                            >> 3U)))))));
    bufp->chgBit(oldp+1263,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 0xbU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1264,((1U & ((~ (vlSelf->weight[0U] 
                                       >> 0xbU)) | 
                                   (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))));
    bufp->chgBit(oldp+1265,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                   & ((~ ((~ (vlSelf->weight[0U] 
                                              >> 0xbU)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25604___DOT___1_)))))));
    bufp->chgBit(oldp+1266,((1U & ((~ ((~ (vlSelf->weight[0U] 
                                           >> 0xbU)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                   | (~ (IData)(vlSelf->DotControl__DOT___25604___DOT___1_))))));
    bufp->chgBit(oldp+1267,((1U & ((~ (IData)(vlSelf->fire)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___25574___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___25623___DOT___1_)))))));
    bufp->chgBit(oldp+1268,(((~ ((~ (IData)(vlSelf->fire)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___25574___DOT___1_)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___25623___DOT___1_))))) 
                             & (IData)(vlSelf->DotControl__DOT___25625___DOT___2_))));
    bufp->chgBit(oldp+1269,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___25574___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___25623___DOT___1_))))) 
                                       & (IData)(vlSelf->DotControl__DOT___25625___DOT___2_))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___27322___DOT__IQ)) 
                                      | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1270,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27322___DOT__IQ)) 
                                   | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+1271,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27323___DOT__IQ))));
    bufp->chgBit(oldp+1272,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                   & (vlSelf->weight[0U] 
                                      >> 4U)))));
    bufp->chgBit(oldp+1273,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                      & (vlSelf->weight[0U] 
                                         >> 4U))))));
    bufp->chgBit(oldp+1274,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 4U)) | ((IData)(vlSelf->op) 
                                                  >> 8U)))));
    bufp->chgBit(oldp+1275,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                   & (vlSelf->weight[0U] 
                                      >> 0xcU)))));
    bufp->chgBit(oldp+1276,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                      & (vlSelf->weight[0U] 
                                         >> 0xcU))))));
    bufp->chgBit(oldp+1277,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 0xcU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1278,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___25628___DOT___1_)) 
                                | (IData)(vlSelf->DotControl__DOT___03951_)))));
    bufp->chgBit(oldp+1279,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27323___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___25628___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___03951_)))) 
                                      | (IData)(vlSelf->DotControl__DOT___03952_))))));
    bufp->chgBit(oldp+1280,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___25628___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___03951_)))) 
                                   | (IData)(vlSelf->DotControl__DOT___03952_)))));
    bufp->chgBit(oldp+1281,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27324___DOT__IQ))));
    bufp->chgBit(oldp+1282,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                   & (vlSelf->weight[0U] 
                                      >> 5U)))));
    bufp->chgBit(oldp+1283,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25579___DOT___1_)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                      & (vlSelf->weight[0U] 
                                         >> 5U))))));
    bufp->chgBit(oldp+1284,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 5U)) | ((IData)(vlSelf->op) 
                                                  >> 8U)))));
    bufp->chgBit(oldp+1285,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                   & (vlSelf->weight[0U] 
                                      >> 0xdU)))));
    bufp->chgBit(oldp+1286,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25604___DOT___1_)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                      & (vlSelf->weight[0U] 
                                         >> 0xdU))))));
    bufp->chgBit(oldp+1287,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 0xdU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1288,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___25694___DOT___1_)) 
                                | (~ (IData)(vlSelf->DotControl__DOT___25769___DOT___1_))))));
    bufp->chgBit(oldp+1289,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27324___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___25694___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___25769___DOT___1_))))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___25694___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___25769___DOT___1_))))))));
    bufp->chgBit(oldp+1290,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___25694___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___25769___DOT___1_))))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___25694___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___25769___DOT___1_)))))));
    bufp->chgBit(oldp+1291,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27325___DOT__IQ))));
    bufp->chgBit(oldp+1292,(((~ (vlSelf->weight[0U] 
                                 >> 6U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))));
    bufp->chgBit(oldp+1293,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 6U)) | ((IData)(vlSelf->op) 
                                                  >> 8U)))));
    bufp->chgBit(oldp+1294,(((~ (vlSelf->weight[0U] 
                                 >> 0xeU)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))));
    bufp->chgBit(oldp+1295,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 0xeU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1296,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___25774___DOT___1_)) 
                                | (IData)(vlSelf->DotControl__DOT___04122_)))));
    bufp->chgBit(oldp+1297,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27325___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___25774___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___04122_)))) 
                                      | (IData)(vlSelf->DotControl__DOT___04123_))))));
    bufp->chgBit(oldp+1298,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___25774___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___04122_)))) 
                                   | (IData)(vlSelf->DotControl__DOT___04123_)))));
    bufp->chgBit(oldp+1299,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27326___DOT__IQ))));
    bufp->chgBit(oldp+1300,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                                   & (vlSelf->weight[0U] 
                                      >> 7U)))));
    bufp->chgBit(oldp+1301,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 7U)) | ((IData)(vlSelf->op) 
                                                  >> 8U)))));
    bufp->chgBit(oldp+1302,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)) 
                                   & (vlSelf->weight[0U] 
                                      >> 0xfU)))));
    bufp->chgBit(oldp+1303,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 0xfU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1304,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___04127_)) 
                                | (~ (IData)(vlSelf->DotControl__DOT___25961___DOT___1_))))));
    bufp->chgBit(oldp+1305,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27326___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___04127_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___25961___DOT___1_))))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___04127_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___25961___DOT___1_))))))));
    bufp->chgBit(oldp+1306,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___04127_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___25961___DOT___1_))))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___04127_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___25961___DOT___1_)))))));
    bufp->chgBit(oldp+1307,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27327___DOT__IQ))));
    bufp->chgBit(oldp+1308,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___25966___DOT___2_)) 
                                | (~ (IData)(vlSelf->DotControl__DOT___26068___DOT___1_))))));
    bufp->chgBit(oldp+1309,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27327___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___25966___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___26068___DOT___1_))))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___25966___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___26068___DOT___1_))))))));
    bufp->chgBit(oldp+1310,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___25966___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26068___DOT___1_))))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___25966___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___26068___DOT___1_)))))));
    bufp->chgBit(oldp+1311,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27328___DOT__IQ))));
    bufp->chgBit(oldp+1312,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___26073___DOT___1_)) 
                                | (IData)(vlSelf->DotControl__DOT___04426_)))));
    bufp->chgBit(oldp+1313,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27328___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___26073___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___04426_)))) 
                                      | (IData)(vlSelf->DotControl__DOT___04427_))))));
    bufp->chgBit(oldp+1314,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26073___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___04426_)))) 
                                   | (IData)(vlSelf->DotControl__DOT___04427_)))));
    bufp->chgBit(oldp+1315,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27329___DOT__IQ))));
    bufp->chgBit(oldp+1316,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___26174___DOT___2_)) 
                                | (~ (IData)(vlSelf->DotControl__DOT___26275___DOT___1_))))));
    bufp->chgBit(oldp+1317,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27329___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___26174___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___26275___DOT___1_))))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___26174___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___26275___DOT___1_))))))));
    bufp->chgBit(oldp+1318,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26174___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26275___DOT___1_))))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___26174___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___26275___DOT___1_)))))));
    bufp->chgBit(oldp+1319,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27330___DOT__IQ))));
    bufp->chgBit(oldp+1320,(((~ (IData)(vlSelf->DotControl__DOT___26386___DOT___1_)) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1321,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27330___DOT__IQ))) 
                                   & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26280___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___04639_))) 
                                      | (~ ((~ (IData)(vlSelf->DotControl__DOT___26386___DOT___1_)) 
                                            & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+1322,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26280___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04639_))) 
                                   | (~ ((~ (IData)(vlSelf->DotControl__DOT___26386___DOT___1_)) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1323,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27331___DOT__IQ))));
    bufp->chgBit(oldp+1324,(((~ ((~ (IData)(vlSelf->DotControl__DOT___26488___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04644_))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1325,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27331___DOT__IQ))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___26490___DOT___1_)) 
                                      | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26488___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___04644_))) 
                                            & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+1326,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26490___DOT___1_)) 
                                   | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26488___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___04644_))) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1327,(((~ (((IData)(vlSelf->DotControl__DOT___26493___DOT___2_) 
                                  ^ (IData)(vlSelf->DotControl__DOT___26594___DOT___1_)) 
                                 ^ (IData)(vlSelf->DotControl__DOT___04797_))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1328,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27332___DOT__IQ))));
    bufp->chgBit(oldp+1329,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27333___DOT__IQ))));
    bufp->chgBit(oldp+1330,(((~ (IData)(vlSelf->DotControl__DOT___26688___DOT___1_)) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1331,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27333___DOT__IQ))) 
                                   & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26601___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___04940_))) 
                                      | (~ ((~ (IData)(vlSelf->DotControl__DOT___26688___DOT___1_)) 
                                            & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+1332,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26601___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04940_))) 
                                   | (~ ((~ (IData)(vlSelf->DotControl__DOT___26688___DOT___1_)) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1333,(((~ ((IData)(vlSelf->DotControl__DOT___26691___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___26744___DOT___1_))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1334,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27334___DOT__IQ))));
    bufp->chgBit(oldp+1335,(((~ ((IData)(vlSelf->DotControl__DOT___05001_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___26744___DOT___1_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___26691___DOT___1_))))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1336,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27335___DOT__IQ))));
    bufp->chgBit(oldp+1337,((1U & (~ (IData)(vlSelf->clock)))));
}
