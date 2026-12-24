// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "VDotControl__Syms.h"


void VDotControl___024root__trace_chg_0_sub_8(VDotControl___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  
    VDotControl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDotControl___024root__trace_chg_0_sub_8\n"); );
    
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 28697);
    
    bufp->chgBit(oldp+0,((1U & ((~ (vlSelf->activation[0U] 
                                    >> 0x1dU)) | ((IData)(vlSelf->op) 
                                                  >> 8U)))));
    bufp->chgBit(oldp+1,(((IData)(vlSelf->fire) & ((IData)(vlSelf->DotControl__DOT___02975_) 
                                                   | (IData)(vlSelf->DotControl__DOT___03043_)))));
    bufp->chgBit(oldp+2,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                    & (IData)(vlSelf->DotControl__DOT___27987___DOT__IQ))) 
                                & ((~ ((IData)(vlSelf->fire) 
                                       & ((IData)(vlSelf->DotControl__DOT___02975_) 
                                          | (IData)(vlSelf->DotControl__DOT___03043_)))) 
                                   | ((IData)(vlSelf->DotControl__DOT___02975_) 
                                      & (IData)(vlSelf->DotControl__DOT___03043_)))))));
    bufp->chgBit(oldp+3,((1U & ((~ ((IData)(vlSelf->fire) 
                                    & ((IData)(vlSelf->DotControl__DOT___02975_) 
                                       | (IData)(vlSelf->DotControl__DOT___03043_)))) 
                                | ((IData)(vlSelf->DotControl__DOT___02975_) 
                                   & (IData)(vlSelf->DotControl__DOT___03043_))))));
    bufp->chgBit(oldp+4,(((~ (IData)(vlSelf->fire)) 
                          & (IData)(vlSelf->DotControl__DOT___27988___DOT__IQ))));
    bufp->chgBit(oldp+5,((1U & ((~ (vlSelf->activation[0U] 
                                    >> 0x16U)) | ((IData)(vlSelf->op) 
                                                  >> 8U)))));
    bufp->chgBit(oldp+6,((1U & ((~ (vlSelf->activation[0U] 
                                    >> 0x1eU)) | ((IData)(vlSelf->op) 
                                                  >> 8U)))));
    bufp->chgBit(oldp+7,(((~ ((~ (IData)(vlSelf->DotControl__DOT___25111___DOT___2_)) 
                              & (~ (IData)(vlSelf->DotControl__DOT___25203___DOT___1_)))) 
                          & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+8,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                    & (IData)(vlSelf->DotControl__DOT___27988___DOT__IQ))) 
                                & ((~ (IData)(vlSelf->DotControl__DOT___25205___DOT___1_)) 
                                   | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25111___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___25203___DOT___1_)))) 
                                         & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+9,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25205___DOT___1_)) 
                                | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25111___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___25203___DOT___1_)))) 
                                      & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+10,(((~ (IData)(vlSelf->fire)) 
                           & (IData)(vlSelf->DotControl__DOT___27989___DOT__IQ))));
    bufp->chgBit(oldp+11,(((~ (vlSelf->weight[0U] >> 0x17U)) 
                           & (IData)(vlSelf->DotControl__DOT___08209_))));
    bufp->chgBit(oldp+12,(((IData)(vlSelf->DotControl__DOT___08209_) 
                           & (vlSelf->weight[0U] >> 0x17U))));
    bufp->chgBit(oldp+13,((1U & ((~ (vlSelf->activation[0U] 
                                     >> 0x17U)) | ((IData)(vlSelf->op) 
                                                   >> 8U)))));
    bufp->chgBit(oldp+14,(((vlSelf->weight[0U] >> 0x1fU) 
                           & (IData)(vlSelf->DotControl__DOT___08209_))));
    bufp->chgBit(oldp+15,((1U & ((~ (vlSelf->activation[0U] 
                                     >> 0x1fU)) | ((IData)(vlSelf->op) 
                                                   >> 8U)))));
    bufp->chgBit(oldp+16,(((IData)(vlSelf->fire) & 
                           ((~ (IData)(vlSelf->DotControl__DOT___03145_)) 
                            | (~ (IData)(vlSelf->DotControl__DOT___25306___DOT___1_))))));
    bufp->chgBit(oldp+17,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27989___DOT__IQ))) 
                                 & ((~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___03145_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___25306___DOT___1_))))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___03145_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25306___DOT___1_))))))));
    bufp->chgBit(oldp+18,((1U & ((~ ((IData)(vlSelf->fire) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___03145_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___25306___DOT___1_))))) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___03145_)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___25306___DOT___1_)))))));
    bufp->chgBit(oldp+19,(((IData)(vlSelf->fire) & 
                           ((~ (IData)(vlSelf->DotControl__DOT___25310___DOT___2_)) 
                            | (~ (IData)(vlSelf->DotControl__DOT___25405___DOT___1_))))));
    bufp->chgBit(oldp+20,((1U & (((~ (IData)(vlSelf->DotControl__DOT___27990___DOT__IQ)) 
                                  | (IData)(vlSelf->fire)) 
                                 & ((~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___25310___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___25405___DOT___1_))))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___25310___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25405___DOT___1_))))))));
    bufp->chgBit(oldp+21,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27990___DOT__IQ)) 
                                 | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+22,((1U & ((~ ((IData)(vlSelf->fire) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___25310___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___25405___DOT___1_))))) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___25310___DOT___2_)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___25405___DOT___1_)))))));
    bufp->chgBit(oldp+23,(((~ (IData)(vlSelf->fire)) 
                           & (IData)(vlSelf->DotControl__DOT___27991___DOT__IQ))));
    bufp->chgBit(oldp+24,(((IData)(vlSelf->fire) & 
                           ((~ (IData)(vlSelf->DotControl__DOT___25410___DOT___1_)) 
                            | (IData)(vlSelf->DotControl__DOT___03439_)))));
    bufp->chgBit(oldp+25,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27991___DOT__IQ))) 
                                 & ((~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___25410___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___03439_)))) 
                                    | (IData)(vlSelf->DotControl__DOT___03440_))))));
    bufp->chgBit(oldp+26,((1U & ((~ ((IData)(vlSelf->fire) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___25410___DOT___1_)) 
                                        | (IData)(vlSelf->DotControl__DOT___03439_)))) 
                                 | (IData)(vlSelf->DotControl__DOT___03440_)))));
    bufp->chgBit(oldp+27,(((~ (IData)(vlSelf->fire)) 
                           & (IData)(vlSelf->DotControl__DOT___27992___DOT__IQ))));
    bufp->chgBit(oldp+28,(((IData)(vlSelf->fire) & 
                           ((~ (IData)(vlSelf->DotControl__DOT___25511___DOT___2_)) 
                            | (~ (IData)(vlSelf->DotControl__DOT___25614___DOT___1_))))));
    bufp->chgBit(oldp+29,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27992___DOT__IQ))) 
                                 & ((~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___25511___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___25614___DOT___1_))))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___25511___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25614___DOT___1_))))))));
    bufp->chgBit(oldp+30,((1U & ((~ ((IData)(vlSelf->fire) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___25511___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___25614___DOT___1_))))) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___25511___DOT___2_)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___25614___DOT___1_)))))));
    bufp->chgBit(oldp+31,(((~ (IData)(vlSelf->fire)) 
                           & (IData)(vlSelf->DotControl__DOT___27993___DOT__IQ))));
    bufp->chgBit(oldp+32,(((~ (IData)(vlSelf->DotControl__DOT___25732___DOT___1_)) 
                           & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+33,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27993___DOT__IQ))) 
                                 & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25619___DOT___1_)) 
                                        | (IData)(vlSelf->DotControl__DOT___03661_))) 
                                    | (~ ((~ (IData)(vlSelf->DotControl__DOT___25732___DOT___1_)) 
                                          & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+34,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25619___DOT___1_)) 
                                     | (IData)(vlSelf->DotControl__DOT___03661_))) 
                                 | (~ ((~ (IData)(vlSelf->DotControl__DOT___25732___DOT___1_)) 
                                       & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+35,(((~ (IData)(vlSelf->fire)) 
                           & (IData)(vlSelf->DotControl__DOT___27994___DOT__IQ))));
    bufp->chgBit(oldp+36,(((~ ((~ (IData)(vlSelf->DotControl__DOT___25838___DOT___1_)) 
                               & (IData)(vlSelf->DotControl__DOT___03666_))) 
                           & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+37,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27994___DOT__IQ))) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___25840___DOT___1_)) 
                                    | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25838___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___03666_))) 
                                          & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+38,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25840___DOT___1_)) 
                                 | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25838___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___03666_))) 
                                       & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+39,(((~ (IData)(vlSelf->fire)) 
                           & (IData)(vlSelf->DotControl__DOT___27995___DOT__IQ))));
    bufp->chgBit(oldp+40,(((~ (IData)(vlSelf->DotControl__DOT___25949___DOT___1_)) 
                           & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+41,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27995___DOT__IQ))) 
                                 & ((~ (((~ (IData)(vlSelf->DotControl__DOT___25837___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___25840___DOT___1_))) 
                                        | (IData)(vlSelf->DotControl__DOT___03876_))) 
                                    | (~ ((~ (IData)(vlSelf->DotControl__DOT___25949___DOT___1_)) 
                                          & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+42,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___25837___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25840___DOT___1_))) 
                                     | (IData)(vlSelf->DotControl__DOT___03876_))) 
                                 | (~ ((~ (IData)(vlSelf->DotControl__DOT___25949___DOT___1_)) 
                                       & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+43,(((~ (IData)(vlSelf->fire)) 
                           & (IData)(vlSelf->DotControl__DOT___27996___DOT__IQ))));
    bufp->chgBit(oldp+44,(((~ (IData)(vlSelf->DotControl__DOT___26042___DOT___1_)) 
                           & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+45,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27996___DOT__IQ))) 
                                 & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25953___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___26040___DOT___1_)))) 
                                    | (~ ((~ (IData)(vlSelf->DotControl__DOT___26042___DOT___1_)) 
                                          & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+46,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25953___DOT___1_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___26040___DOT___1_)))) 
                                 | (~ ((~ (IData)(vlSelf->DotControl__DOT___26042___DOT___1_)) 
                                       & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+47,(((~ ((~ (IData)(vlSelf->DotControl__DOT___26045___DOT___1_)) 
                               ^ (IData)(vlSelf->DotControl__DOT___04023_))) 
                           & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+48,(((~ (IData)(vlSelf->fire)) 
                           & (IData)(vlSelf->DotControl__DOT___27997___DOT__IQ))));
    bufp->chgBit(oldp+49,(((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26094___DOT___3_)) 
                                   & (IData)(vlSelf->DotControl__DOT___26070___DOT___2_))) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___26045___DOT___1_)) 
                                  | (IData)(vlSelf->DotControl__DOT___04023_)))) 
                           & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+50,(((~ (IData)(vlSelf->fire)) 
                           & (IData)(vlSelf->DotControl__DOT___27998___DOT__IQ))));
    bufp->chgBit(oldp+51,((1U & ((~ ((IData)(vlSelf->op) 
                                     >> 8U)) & vlSelf->activation[0U]))));
    bufp->chgBit(oldp+52,((1U & ((~ vlSelf->activation[0U]) 
                                 | ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+53,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05710_)) 
                                 & vlSelf->weight[0U]))));
    bufp->chgBit(oldp+54,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16622___DOT___3_)) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___05710_)) 
                                    & vlSelf->weight[0U])))));
    bufp->chgBit(oldp+55,((1U & vlSelf->weight[0U])));
    bufp->chgBit(oldp+56,(((vlSelf->weight[0U] >> 4U) 
                           & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))));
    bufp->chgBit(oldp+57,((1U & (vlSelf->weight[0U] 
                                 | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+58,(((IData)(vlSelf->DotControl__DOT___07694_) 
                           & vlSelf->weight[0U])));
    bufp->chgBit(oldp+59,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26204___DOT___1_)) 
                                     | (IData)(vlSelf->DotControl__DOT___07694_))) 
                                 | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                    & vlSelf->weight[0U])))));
    bufp->chgBit(oldp+60,((1U & ((vlSelf->weight[0U] 
                                  >> 7U) | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)))));
    bufp->chgBit(oldp+61,(((~ (vlSelf->weight[0U] >> 7U)) 
                           & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))));
    bufp->chgBit(oldp+62,((1U & ((vlSelf->weight[0U] 
                                  >> 3U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+63,((1U & (vlSelf->weight[0U] 
                                 >> 3U))));
    bufp->chgBit(oldp+64,(((~ (vlSelf->weight[0U] >> 5U)) 
                           & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))));
    bufp->chgBit(oldp+65,((1U & ((vlSelf->weight[0U] 
                                  >> 1U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+66,((1U & (vlSelf->weight[0U] 
                                 >> 1U))));
    bufp->chgBit(oldp+67,((1U & ((vlSelf->weight[0U] 
                                  >> 2U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+68,((1U & (vlSelf->weight[0U] 
                                 >> 2U))));
    bufp->chgBit(oldp+69,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26204___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___07694_))) 
                                     | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                        & vlSelf->weight[0U]))) 
                                 | (~ (IData)(vlSelf->DotControl__DOT___05719_))))));
    bufp->chgBit(oldp+70,((1U & ((~ ((IData)(vlSelf->op) 
                                     >> 8U)) & (vlSelf->activation[0U] 
                                                >> 8U)))));
    bufp->chgBit(oldp+71,((1U & ((~ (vlSelf->activation[0U] 
                                     >> 8U)) | ((IData)(vlSelf->op) 
                                                >> 8U)))));
    bufp->chgBit(oldp+72,((1U & ((vlSelf->weight[0U] 
                                  >> 8U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+73,((1U & (vlSelf->weight[0U] 
                                 >> 8U))));
    bufp->chgBit(oldp+74,(((IData)(vlSelf->DotControl__DOT___07694_) 
                           & (vlSelf->weight[0U] >> 8U))));
    bufp->chgBit(oldp+75,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05710_)) 
                                 & (vlSelf->weight[0U] 
                                    >> 0xbU)))));
    bufp->chgBit(oldp+76,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16622___DOT___3_)) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___05710_)) 
                                    & (vlSelf->weight[0U] 
                                       >> 0xbU))))));
    bufp->chgBit(oldp+77,(((vlSelf->weight[0U] >> 0xfU) 
                           & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))));
    bufp->chgBit(oldp+78,((1U & (vlSelf->weight[0U] 
                                 >> 0xfU))));
    bufp->chgBit(oldp+79,((1U & ((vlSelf->weight[0U] 
                                  >> 0xbU) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+80,((1U & ((vlSelf->weight[0U] 
                                  >> 9U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+81,((1U & (vlSelf->weight[0U] 
                                 >> 9U))));
    bufp->chgBit(oldp+82,((1U & ((vlSelf->weight[0U] 
                                  >> 0xeU) | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)))));
    bufp->chgBit(oldp+83,((1U & ((vlSelf->weight[0U] 
                                  >> 0xaU) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+84,((1U & (vlSelf->weight[0U] 
                                 >> 0xaU))));
    bufp->chgBit(oldp+85,(((IData)(vlSelf->DotControl__DOT___05719_) 
                           & (((~ (IData)(vlSelf->DotControl__DOT___26144___DOT___1_)) 
                               & (~ (IData)(vlSelf->DotControl__DOT___07694_))) 
                              | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                 & (vlSelf->weight[0U] 
                                    >> 8U))))));
    bufp->chgBit(oldp+86,((1U & ((~ (IData)(vlSelf->fire)) 
                                 | (~ ((IData)(vlSelf->DotControl__DOT___26173___DOT___0_) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___26139___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04096_))))))));
    bufp->chgBit(oldp+87,((1U & ((((~ (IData)(vlSelf->fire)) 
                                   | (~ ((IData)(vlSelf->DotControl__DOT___26173___DOT___0_) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___26139___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___04096_))))) 
                                  | (IData)(vlSelf->DotControl__DOT___04098_)) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___27999___DOT__IQ)) 
                                    | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+88,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27999___DOT__IQ)) 
                                 | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+89,(((~ (IData)(vlSelf->fire)) 
                           & (IData)(vlSelf->DotControl__DOT___28000___DOT__IQ))));
    bufp->chgBit(oldp+90,(((IData)(vlSelf->DotControl__DOT___07694_) 
                           & (vlSelf->weight[0U] >> 1U))));
    bufp->chgBit(oldp+91,(((IData)(vlSelf->DotControl__DOT___05719_) 
                           & (((~ (IData)(vlSelf->DotControl__DOT___26121___DOT___1_)) 
                               & (~ (IData)(vlSelf->DotControl__DOT___07694_))) 
                              | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                 & (vlSelf->weight[0U] 
                                    >> 1U))))));
    bufp->chgBit(oldp+92,((1U & ((~ ((IData)(vlSelf->op) 
                                     >> 8U)) & (vlSelf->activation[0U] 
                                                >> 1U)))));
    bufp->chgBit(oldp+93,((1U & ((~ (vlSelf->activation[0U] 
                                     >> 1U)) | ((IData)(vlSelf->op) 
                                                >> 8U)))));
    bufp->chgBit(oldp+94,(((IData)(vlSelf->DotControl__DOT___07694_) 
                           & (vlSelf->weight[0U] >> 9U))));
    bufp->chgBit(oldp+95,(((IData)(vlSelf->DotControl__DOT___05719_) 
                           & (((~ (IData)(vlSelf->DotControl__DOT___26156___DOT___1_)) 
                               & (~ (IData)(vlSelf->DotControl__DOT___07694_))) 
                              | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                 & (vlSelf->weight[0U] 
                                    >> 9U))))));
    bufp->chgBit(oldp+96,((1U & ((~ ((IData)(vlSelf->op) 
                                     >> 8U)) & (vlSelf->activation[0U] 
                                                >> 9U)))));
    bufp->chgBit(oldp+97,((1U & ((~ (vlSelf->activation[0U] 
                                     >> 9U)) | ((IData)(vlSelf->op) 
                                                >> 8U)))));
    bufp->chgBit(oldp+98,(((IData)(vlSelf->fire) & 
                           ((IData)(vlSelf->DotControl__DOT___04098_) 
                            | (IData)(vlSelf->DotControl__DOT___04120_)))));
    bufp->chgBit(oldp+99,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___28000___DOT__IQ))) 
                                 & ((~ ((IData)(vlSelf->fire) 
                                        & ((IData)(vlSelf->DotControl__DOT___04098_) 
                                           | (IData)(vlSelf->DotControl__DOT___04120_)))) 
                                    | (IData)(vlSelf->DotControl__DOT___04121_))))));
    bufp->chgBit(oldp+100,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((IData)(vlSelf->DotControl__DOT___04098_) 
                                         | (IData)(vlSelf->DotControl__DOT___04120_)))) 
                                  | (IData)(vlSelf->DotControl__DOT___04121_)))));
    bufp->chgBit(oldp+101,((1U & ((~ ((IData)(vlSelf->op) 
                                      >> 8U)) & (vlSelf->activation[0U] 
                                                 >> 2U)))));
    bufp->chgBit(oldp+102,((1U & ((~ (vlSelf->activation[0U] 
                                      >> 2U)) | ((IData)(vlSelf->op) 
                                                 >> 8U)))));
    bufp->chgBit(oldp+103,(((IData)(vlSelf->DotControl__DOT___07694_) 
                            & (vlSelf->weight[0U] >> 2U))));
    bufp->chgBit(oldp+104,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26132___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07694_))) 
                                  | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                     & (vlSelf->weight[0U] 
                                        >> 2U))))));
    bufp->chgBit(oldp+105,((1U & ((~ ((IData)(vlSelf->op) 
                                      >> 8U)) & (vlSelf->activation[0U] 
                                                 >> 0xaU)))));
    bufp->chgBit(oldp+106,((1U & ((~ (vlSelf->activation[0U] 
                                      >> 0xaU)) | ((IData)(vlSelf->op) 
                                                   >> 8U)))));
    bufp->chgBit(oldp+107,(((vlSelf->weight[0U] >> 0xaU) 
                            & (IData)(vlSelf->DotControl__DOT___07694_))));
    bufp->chgBit(oldp+108,((1U & ((~ ((vlSelf->weight[0U] 
                                       >> 0xaU) & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                  & (~ ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___26165___DOT___1_))))))));
    bufp->chgBit(oldp+109,((1U & ((~ (IData)(vlSelf->fire)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___26200___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___26243___DOT___1_)))))));
    bufp->chgBit(oldp+110,(((~ ((~ (IData)(vlSelf->fire)) 
                                | ((~ (IData)(vlSelf->DotControl__DOT___26200___DOT___1_)) 
                                   & (~ (IData)(vlSelf->DotControl__DOT___26243___DOT___1_))))) 
                            & (IData)(vlSelf->DotControl__DOT___26245___DOT___2_))));
    bufp->chgBit(oldp+111,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___26200___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___26243___DOT___1_))))) 
                                      & (IData)(vlSelf->DotControl__DOT___26245___DOT___2_))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___28001___DOT__IQ)) 
                                     | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+112,((1U & ((~ (IData)(vlSelf->DotControl__DOT___28001___DOT__IQ)) 
                                  | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+113,((1U & ((~ ((IData)(vlSelf->op) 
                                      >> 8U)) & (vlSelf->activation[0U] 
                                                 >> 3U)))));
    bufp->chgBit(oldp+114,((1U & ((~ (vlSelf->activation[0U] 
                                      >> 3U)) | ((IData)(vlSelf->op) 
                                                 >> 8U)))));
    bufp->chgBit(oldp+115,(((vlSelf->weight[0U] >> 3U) 
                            & (IData)(vlSelf->DotControl__DOT___07694_))));
    bufp->chgBit(oldp+116,((1U & ((~ ((vlSelf->weight[0U] 
                                       >> 3U) & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                  & (~ (IData)(vlSelf->DotControl__DOT___26256___DOT___1_))))));
    bufp->chgBit(oldp+117,((1U & ((~ (vlSelf->activation[0U] 
                                      >> 0xbU)) | ((IData)(vlSelf->op) 
                                                   >> 8U)))));
    bufp->chgBit(oldp+118,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26281___DOT___1_)) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                     | (~ (vlSelf->weight[0U] 
                                           >> 0xbU)))))));
    bufp->chgBit(oldp+119,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                  | (~ (vlSelf->weight[0U] 
                                        >> 0xbU))))));
    bufp->chgBit(oldp+120,(((~ ((~ (IData)(vlSelf->DotControl__DOT___26281___DOT___1_)) 
                                & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                   | (~ (vlSelf->weight[0U] 
                                         >> 0xbU))))) 
                            & (IData)(vlSelf->DotControl__DOT___05719_))));
    bufp->chgBit(oldp+121,((1U & ((~ (IData)(vlSelf->fire)) 
                                  | (IData)(vlSelf->DotControl__DOT___26303___DOT___1_)))));
    bufp->chgBit(oldp+122,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      | (IData)(vlSelf->DotControl__DOT___26303___DOT___1_))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___26247___DOT___1_)) 
                                     | (IData)(vlSelf->DotControl__DOT___04224_))))));
    bufp->chgBit(oldp+123,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          | (IData)(vlSelf->DotControl__DOT___26303___DOT___1_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___26247___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___04224_)))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___28002___DOT__IQ)) 
                                     | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+124,((1U & ((~ (IData)(vlSelf->DotControl__DOT___28002___DOT__IQ)) 
                                  | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+125,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___28003___DOT__IQ))));
    bufp->chgBit(oldp+126,(((IData)(vlSelf->DotControl__DOT___07694_) 
                            & (vlSelf->weight[0U] >> 4U))));
    bufp->chgBit(oldp+127,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26255___DOT___1_)) 
                                  | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                     & (vlSelf->weight[0U] 
                                        >> 4U))))));
    bufp->chgBit(oldp+128,((1U & ((~ ((IData)(vlSelf->op) 
                                      >> 8U)) & (vlSelf->activation[0U] 
                                                 >> 4U)))));
    bufp->chgBit(oldp+129,((1U & ((~ (vlSelf->activation[0U] 
                                      >> 4U)) | ((IData)(vlSelf->op) 
                                                 >> 8U)))));
    bufp->chgBit(oldp+130,(((IData)(vlSelf->DotControl__DOT___07694_) 
                            & (vlSelf->weight[0U] >> 0xcU))));
    bufp->chgBit(oldp+131,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26280___DOT___1_)) 
                                  | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                     & (vlSelf->weight[0U] 
                                        >> 0xcU))))));
    bufp->chgBit(oldp+132,((1U & ((~ (vlSelf->activation[0U] 
                                      >> 0xcU)) | ((IData)(vlSelf->op) 
                                                   >> 8U)))));
    bufp->chgBit(oldp+133,(((~ ((~ (IData)(vlSelf->DotControl__DOT___26307___DOT___2_)) 
                                & (~ (IData)(vlSelf->DotControl__DOT___26367___DOT___1_)))) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+134,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___28003___DOT__IQ))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___26369___DOT___1_)) 
                                     | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26307___DOT___2_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___26367___DOT___1_)))) 
                                           & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+135,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26369___DOT___1_)) 
                                  | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26307___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___26367___DOT___1_)))) 
                                        & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+136,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___28004___DOT__IQ))));
    bufp->chgBit(oldp+137,(((IData)(vlSelf->DotControl__DOT___07694_) 
                            & (vlSelf->weight[0U] >> 5U))));
    bufp->chgBit(oldp+138,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26255___DOT___1_)) 
                                  | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                     & (vlSelf->weight[0U] 
                                        >> 5U))))));
    bufp->chgBit(oldp+139,((1U & ((~ ((IData)(vlSelf->op) 
                                      >> 8U)) & (vlSelf->activation[0U] 
                                                 >> 5U)))));
    bufp->chgBit(oldp+140,((1U & ((~ (vlSelf->activation[0U] 
                                      >> 5U)) | ((IData)(vlSelf->op) 
                                                 >> 8U)))));
    bufp->chgBit(oldp+141,(((IData)(vlSelf->DotControl__DOT___07694_) 
                            & (vlSelf->weight[0U] >> 0xdU))));
    bufp->chgBit(oldp+142,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26280___DOT___1_)) 
                                  | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                     & (vlSelf->weight[0U] 
                                        >> 0xdU))))));
    bufp->chgBit(oldp+143,((1U & ((~ (vlSelf->activation[0U] 
                                      >> 0xdU)) | ((IData)(vlSelf->op) 
                                                   >> 8U)))));
    bufp->chgBit(oldp+144,(((IData)(vlSelf->fire) & 
                            ((IData)(vlSelf->DotControl__DOT___04293_) 
                             | (IData)(vlSelf->DotControl__DOT___04361_)))));
    bufp->chgBit(oldp+145,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___28004___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((IData)(vlSelf->DotControl__DOT___04293_) 
                                            | (IData)(vlSelf->DotControl__DOT___04361_)))) 
                                     | ((IData)(vlSelf->DotControl__DOT___04293_) 
                                        & (IData)(vlSelf->DotControl__DOT___04361_)))))));
    bufp->chgBit(oldp+146,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((IData)(vlSelf->DotControl__DOT___04293_) 
                                         | (IData)(vlSelf->DotControl__DOT___04361_)))) 
                                  | ((IData)(vlSelf->DotControl__DOT___04293_) 
                                     & (IData)(vlSelf->DotControl__DOT___04361_))))));
    bufp->chgBit(oldp+147,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___28005___DOT__IQ))));
    bufp->chgBit(oldp+148,((1U & ((~ (vlSelf->activation[0U] 
                                      >> 6U)) | ((IData)(vlSelf->op) 
                                                 >> 8U)))));
    bufp->chgBit(oldp+149,((1U & ((~ (vlSelf->activation[0U] 
                                      >> 0xeU)) | ((IData)(vlSelf->op) 
                                                   >> 8U)))));
    bufp->chgBit(oldp+150,(((~ ((~ (IData)(vlSelf->DotControl__DOT___26446___DOT___2_)) 
                                & (~ (IData)(vlSelf->DotControl__DOT___26538___DOT___1_)))) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+151,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___28005___DOT__IQ))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___26540___DOT___1_)) 
                                     | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26446___DOT___2_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___26538___DOT___1_)))) 
                                           & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+152,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26540___DOT___1_)) 
                                  | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26446___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___26538___DOT___1_)))) 
                                        & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+153,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___28006___DOT__IQ))));
    bufp->chgBit(oldp+154,(((~ (vlSelf->weight[0U] 
                                >> 7U)) & (IData)(vlSelf->DotControl__DOT___08209_))));
    bufp->chgBit(oldp+155,(((IData)(vlSelf->DotControl__DOT___08209_) 
                            & (vlSelf->weight[0U] >> 7U))));
    bufp->chgBit(oldp+156,((1U & ((~ (vlSelf->activation[0U] 
                                      >> 7U)) | ((IData)(vlSelf->op) 
                                                 >> 8U)))));
    bufp->chgBit(oldp+157,(((vlSelf->weight[0U] >> 0xfU) 
                            & (IData)(vlSelf->DotControl__DOT___08209_))));
    bufp->chgBit(oldp+158,((1U & ((~ (vlSelf->activation[0U] 
                                      >> 0xfU)) | ((IData)(vlSelf->op) 
                                                   >> 8U)))));
    bufp->chgBit(oldp+159,(((IData)(vlSelf->fire) & 
                            ((~ (IData)(vlSelf->DotControl__DOT___04463_)) 
                             | (~ (IData)(vlSelf->DotControl__DOT___26641___DOT___1_))))));
    bufp->chgBit(oldp+160,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___28006___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___04463_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___26641___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___04463_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___26641___DOT___1_))))))));
    bufp->chgBit(oldp+161,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___04463_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___26641___DOT___1_))))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___04463_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___26641___DOT___1_)))))));
    bufp->chgBit(oldp+162,(((IData)(vlSelf->fire) & 
                            ((~ (IData)(vlSelf->DotControl__DOT___26645___DOT___2_)) 
                             | (~ (IData)(vlSelf->DotControl__DOT___26740___DOT___1_))))));
    bufp->chgBit(oldp+163,((1U & (((~ (IData)(vlSelf->DotControl__DOT___28007___DOT__IQ)) 
                                   | (IData)(vlSelf->fire)) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___26645___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___26740___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___26645___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___26740___DOT___1_))))))));
    bufp->chgBit(oldp+164,((1U & ((~ (IData)(vlSelf->DotControl__DOT___28007___DOT__IQ)) 
                                  | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+165,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___26645___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___26740___DOT___1_))))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___26645___DOT___2_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___26740___DOT___1_)))))));
    bufp->chgBit(oldp+166,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___28008___DOT__IQ))));
    bufp->chgBit(oldp+167,(((IData)(vlSelf->fire) & 
                            ((~ (IData)(vlSelf->DotControl__DOT___26745___DOT___1_)) 
                             | (IData)(vlSelf->DotControl__DOT___04757_)))));
    bufp->chgBit(oldp+168,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___28008___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___26745___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___04757_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___04758_))))));
    bufp->chgBit(oldp+169,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___26745___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___04757_)))) 
                                  | (IData)(vlSelf->DotControl__DOT___04758_)))));
    bufp->chgBit(oldp+170,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___28009___DOT__IQ))));
    bufp->chgBit(oldp+171,(((IData)(vlSelf->fire) & 
                            ((~ (IData)(vlSelf->DotControl__DOT___26846___DOT___2_)) 
                             | (~ (IData)(vlSelf->DotControl__DOT___26949___DOT___1_))))));
    bufp->chgBit(oldp+172,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___28009___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___26846___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___26949___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___26846___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___26949___DOT___1_))))))));
    bufp->chgBit(oldp+173,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___26846___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___26949___DOT___1_))))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___26846___DOT___2_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___26949___DOT___1_)))))));
    bufp->chgBit(oldp+174,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___28010___DOT__IQ))));
    bufp->chgBit(oldp+175,(((~ (IData)(vlSelf->DotControl__DOT___27063___DOT___1_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+176,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___28010___DOT__IQ))) 
                                  & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26954___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___04981_))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___27063___DOT___1_)) 
                                           & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+177,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26954___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___04981_))) 
                                  | (~ ((~ (IData)(vlSelf->DotControl__DOT___27063___DOT___1_)) 
                                        & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+178,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___28011___DOT__IQ))));
    bufp->chgBit(oldp+179,(((~ ((~ (IData)(vlSelf->DotControl__DOT___27169___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___04986_))) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+180,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___28011___DOT__IQ))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___27171___DOT___1_)) 
                                     | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27169___DOT___1_)) 
                                               & (IData)(vlSelf->DotControl__DOT___04986_))) 
                                           & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+181,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27171___DOT___1_)) 
                                  | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27169___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___04986_))) 
                                        & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+182,(((~ ((~ (IData)(vlSelf->DotControl__DOT___27174___DOT___2_)) 
                                ^ ((IData)(vlSelf->DotControl__DOT___27225___DOT___1_) 
                                   ^ (IData)(vlSelf->DotControl__DOT___27276___DOT___1_)))) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+183,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___28012___DOT__IQ))));
    bufp->chgBit(oldp+184,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___28013___DOT__IQ))));
    bufp->chgBit(oldp+185,(((~ (IData)(vlSelf->DotControl__DOT___27369___DOT___1_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+186,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___28013___DOT__IQ))) 
                                  & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27283___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___05314_))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___27369___DOT___1_)) 
                                           & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+187,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27283___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___05314_))) 
                                  | (~ ((~ (IData)(vlSelf->DotControl__DOT___27369___DOT___1_)) 
                                        & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+188,(((~ ((IData)(vlSelf->DotControl__DOT___27372___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___27424___DOT___1_))) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+189,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___28014___DOT__IQ))));
    bufp->chgBit(oldp+190,(((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27422___DOT___3_)) 
                                    & (IData)(vlSelf->DotControl__DOT___05347_))) 
                                & ((~ (IData)(vlSelf->DotControl__DOT___27424___DOT___1_)) 
                                   | (~ (IData)(vlSelf->DotControl__DOT___27372___DOT___1_))))) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+191,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___28015___DOT__IQ))));
    bufp->chgBit(oldp+192,((1U & (~ (IData)(vlSelf->clock)))));
}

void VDotControl___024root__trace_cleanup(void* voidSelf, VerilatedVcd* ) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDotControl___024root__trace_cleanup\n"); );
    
    VDotControl___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VDotControl___024root*>(voidSelf);
    VDotControl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
}
