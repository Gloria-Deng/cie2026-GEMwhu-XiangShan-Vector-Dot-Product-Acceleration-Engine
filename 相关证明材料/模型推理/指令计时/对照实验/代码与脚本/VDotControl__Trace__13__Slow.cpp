// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "VDotControl__Syms.h"


VL_ATTR_COLD void VDotControl___024root__trace_full_0_sub_8(VDotControl___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  
    VDotControl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDotControl___024root__trace_full_0_sub_8\n"); );
    
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    
    bufp->fullBit(oldp+28697,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 0x1dU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+28698,(((IData)(vlSelf->fire) 
                               & ((IData)(vlSelf->DotControl__DOT___02975_) 
                                  | (IData)(vlSelf->DotControl__DOT___03043_)))));
    bufp->fullBit(oldp+28699,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27987___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((IData)(vlSelf->DotControl__DOT___02975_) 
                                               | (IData)(vlSelf->DotControl__DOT___03043_)))) 
                                        | ((IData)(vlSelf->DotControl__DOT___02975_) 
                                           & (IData)(vlSelf->DotControl__DOT___03043_)))))));
    bufp->fullBit(oldp+28700,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((IData)(vlSelf->DotControl__DOT___02975_) 
                                            | (IData)(vlSelf->DotControl__DOT___03043_)))) 
                                     | ((IData)(vlSelf->DotControl__DOT___02975_) 
                                        & (IData)(vlSelf->DotControl__DOT___03043_))))));
    bufp->fullBit(oldp+28701,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27988___DOT__IQ))));
    bufp->fullBit(oldp+28702,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 0x16U)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+28703,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 0x1eU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+28704,(((~ ((~ (IData)(vlSelf->DotControl__DOT___25111___DOT___2_)) 
                                   & (~ (IData)(vlSelf->DotControl__DOT___25203___DOT___1_)))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+28705,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27988___DOT__IQ))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___25205___DOT___1_)) 
                                        | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25111___DOT___2_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___25203___DOT___1_)))) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+28706,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25205___DOT___1_)) 
                                     | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25111___DOT___2_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___25203___DOT___1_)))) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+28707,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27989___DOT__IQ))));
    bufp->fullBit(oldp+28708,(((~ (vlSelf->weight[0U] 
                                   >> 0x17U)) & (IData)(vlSelf->DotControl__DOT___08209_))));
    bufp->fullBit(oldp+28709,(((IData)(vlSelf->DotControl__DOT___08209_) 
                               & (vlSelf->weight[0U] 
                                  >> 0x17U))));
    bufp->fullBit(oldp+28710,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 0x17U)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+28711,(((vlSelf->weight[0U] 
                                >> 0x1fU) & (IData)(vlSelf->DotControl__DOT___08209_))));
    bufp->fullBit(oldp+28712,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 0x1fU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+28713,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___03145_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___25306___DOT___1_))))));
    bufp->fullBit(oldp+28714,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27989___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___03145_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___25306___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___03145_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___25306___DOT___1_))))))));
    bufp->fullBit(oldp+28715,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___03145_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___25306___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___03145_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___25306___DOT___1_)))))));
    bufp->fullBit(oldp+28716,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___25310___DOT___2_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___25405___DOT___1_))))));
    bufp->fullBit(oldp+28717,((1U & (((~ (IData)(vlSelf->DotControl__DOT___27990___DOT__IQ)) 
                                      | (IData)(vlSelf->fire)) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___25310___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___25405___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___25310___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___25405___DOT___1_))))))));
    bufp->fullBit(oldp+28718,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27990___DOT__IQ)) 
                                     | (IData)(vlSelf->fire)))));
    bufp->fullBit(oldp+28719,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___25310___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___25405___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___25310___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___25405___DOT___1_)))))));
    bufp->fullBit(oldp+28720,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27991___DOT__IQ))));
    bufp->fullBit(oldp+28721,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___25410___DOT___1_)) 
                                  | (IData)(vlSelf->DotControl__DOT___03439_)))));
    bufp->fullBit(oldp+28722,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27991___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___25410___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___03439_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___03440_))))));
    bufp->fullBit(oldp+28723,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___25410___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___03439_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___03440_)))));
    bufp->fullBit(oldp+28724,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27992___DOT__IQ))));
    bufp->fullBit(oldp+28725,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___25511___DOT___2_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___25614___DOT___1_))))));
    bufp->fullBit(oldp+28726,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27992___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___25511___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___25614___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___25511___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___25614___DOT___1_))))))));
    bufp->fullBit(oldp+28727,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___25511___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___25614___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___25511___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___25614___DOT___1_)))))));
    bufp->fullBit(oldp+28728,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27993___DOT__IQ))));
    bufp->fullBit(oldp+28729,(((~ (IData)(vlSelf->DotControl__DOT___25732___DOT___1_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+28730,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27993___DOT__IQ))) 
                                     & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25619___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___03661_))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___25732___DOT___1_)) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+28731,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25619___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___03661_))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___25732___DOT___1_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+28732,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27994___DOT__IQ))));
    bufp->fullBit(oldp+28733,(((~ ((~ (IData)(vlSelf->DotControl__DOT___25838___DOT___1_)) 
                                   & (IData)(vlSelf->DotControl__DOT___03666_))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+28734,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27994___DOT__IQ))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___25840___DOT___1_)) 
                                        | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25838___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___03666_))) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+28735,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25840___DOT___1_)) 
                                     | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25838___DOT___1_)) 
                                               & (IData)(vlSelf->DotControl__DOT___03666_))) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+28736,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27995___DOT__IQ))));
    bufp->fullBit(oldp+28737,(((~ (IData)(vlSelf->DotControl__DOT___25949___DOT___1_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+28738,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27995___DOT__IQ))) 
                                     & ((~ (((~ (IData)(vlSelf->DotControl__DOT___25837___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___25840___DOT___1_))) 
                                            | (IData)(vlSelf->DotControl__DOT___03876_))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___25949___DOT___1_)) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+28739,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___25837___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___25840___DOT___1_))) 
                                         | (IData)(vlSelf->DotControl__DOT___03876_))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___25949___DOT___1_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+28740,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27996___DOT__IQ))));
    bufp->fullBit(oldp+28741,(((~ (IData)(vlSelf->DotControl__DOT___26042___DOT___1_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+28742,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27996___DOT__IQ))) 
                                     & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25953___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___26040___DOT___1_)))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___26042___DOT___1_)) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+28743,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25953___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___26040___DOT___1_)))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___26042___DOT___1_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+28744,(((~ ((~ (IData)(vlSelf->DotControl__DOT___26045___DOT___1_)) 
                                   ^ (IData)(vlSelf->DotControl__DOT___04023_))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+28745,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27997___DOT__IQ))));
    bufp->fullBit(oldp+28746,(((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26094___DOT___3_)) 
                                       & (IData)(vlSelf->DotControl__DOT___26070___DOT___2_))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___26045___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___04023_)))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+28747,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27998___DOT__IQ))));
    bufp->fullBit(oldp+28748,((1U & ((~ ((IData)(vlSelf->op) 
                                         >> 8U)) & 
                                     vlSelf->activation[0U]))));
    bufp->fullBit(oldp+28749,((1U & ((~ vlSelf->activation[0U]) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+28750,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05710_)) 
                                     & vlSelf->weight[0U]))));
    bufp->fullBit(oldp+28751,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16622___DOT___3_)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___05710_)) 
                                        & vlSelf->weight[0U])))));
    bufp->fullBit(oldp+28752,((1U & vlSelf->weight[0U])));
    bufp->fullBit(oldp+28753,(((vlSelf->weight[0U] 
                                >> 4U) & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))));
    bufp->fullBit(oldp+28754,((1U & (vlSelf->weight[0U] 
                                     | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->fullBit(oldp+28755,(((IData)(vlSelf->DotControl__DOT___07694_) 
                               & vlSelf->weight[0U])));
    bufp->fullBit(oldp+28756,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26204___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___07694_))) 
                                     | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                        & vlSelf->weight[0U])))));
    bufp->fullBit(oldp+28757,((1U & ((vlSelf->weight[0U] 
                                      >> 7U) | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)))));
    bufp->fullBit(oldp+28758,(((~ (vlSelf->weight[0U] 
                                   >> 7U)) & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))));
    bufp->fullBit(oldp+28759,((1U & ((vlSelf->weight[0U] 
                                      >> 3U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->fullBit(oldp+28760,((1U & (vlSelf->weight[0U] 
                                     >> 3U))));
    bufp->fullBit(oldp+28761,(((~ (vlSelf->weight[0U] 
                                   >> 5U)) & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))));
    bufp->fullBit(oldp+28762,((1U & ((vlSelf->weight[0U] 
                                      >> 1U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->fullBit(oldp+28763,((1U & (vlSelf->weight[0U] 
                                     >> 1U))));
    bufp->fullBit(oldp+28764,((1U & ((vlSelf->weight[0U] 
                                      >> 2U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->fullBit(oldp+28765,((1U & (vlSelf->weight[0U] 
                                     >> 2U))));
    bufp->fullBit(oldp+28766,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26204___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___07694_))) 
                                         | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                            & vlSelf->weight[0U]))) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___05719_))))));
    bufp->fullBit(oldp+28767,((1U & ((~ ((IData)(vlSelf->op) 
                                         >> 8U)) & 
                                     (vlSelf->activation[0U] 
                                      >> 8U)))));
    bufp->fullBit(oldp+28768,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 8U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+28769,((1U & ((vlSelf->weight[0U] 
                                      >> 8U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->fullBit(oldp+28770,((1U & (vlSelf->weight[0U] 
                                     >> 8U))));
    bufp->fullBit(oldp+28771,(((IData)(vlSelf->DotControl__DOT___07694_) 
                               & (vlSelf->weight[0U] 
                                  >> 8U))));
    bufp->fullBit(oldp+28772,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05710_)) 
                                     & (vlSelf->weight[0U] 
                                        >> 0xbU)))));
    bufp->fullBit(oldp+28773,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16622___DOT___3_)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___05710_)) 
                                        & (vlSelf->weight[0U] 
                                           >> 0xbU))))));
    bufp->fullBit(oldp+28774,(((vlSelf->weight[0U] 
                                >> 0xfU) & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))));
    bufp->fullBit(oldp+28775,((1U & (vlSelf->weight[0U] 
                                     >> 0xfU))));
    bufp->fullBit(oldp+28776,((1U & ((vlSelf->weight[0U] 
                                      >> 0xbU) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->fullBit(oldp+28777,((1U & ((vlSelf->weight[0U] 
                                      >> 9U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->fullBit(oldp+28778,((1U & (vlSelf->weight[0U] 
                                     >> 9U))));
    bufp->fullBit(oldp+28779,((1U & ((vlSelf->weight[0U] 
                                      >> 0xeU) | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)))));
    bufp->fullBit(oldp+28780,((1U & ((vlSelf->weight[0U] 
                                      >> 0xaU) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->fullBit(oldp+28781,((1U & (vlSelf->weight[0U] 
                                     >> 0xaU))));
    bufp->fullBit(oldp+28782,(((IData)(vlSelf->DotControl__DOT___05719_) 
                               & (((~ (IData)(vlSelf->DotControl__DOT___26144___DOT___1_)) 
                                   & (~ (IData)(vlSelf->DotControl__DOT___07694_))) 
                                  | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                     & (vlSelf->weight[0U] 
                                        >> 8U))))));
    bufp->fullBit(oldp+28783,((1U & ((~ (IData)(vlSelf->fire)) 
                                     | (~ ((IData)(vlSelf->DotControl__DOT___26173___DOT___0_) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___26139___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___04096_))))))));
    bufp->fullBit(oldp+28784,((1U & ((((~ (IData)(vlSelf->fire)) 
                                       | (~ ((IData)(vlSelf->DotControl__DOT___26173___DOT___0_) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___26139___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___04096_))))) 
                                      | (IData)(vlSelf->DotControl__DOT___04098_)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27999___DOT__IQ)) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+28785,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27999___DOT__IQ)) 
                                     | (IData)(vlSelf->fire)))));
    bufp->fullBit(oldp+28786,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___28000___DOT__IQ))));
    bufp->fullBit(oldp+28787,(((IData)(vlSelf->DotControl__DOT___07694_) 
                               & (vlSelf->weight[0U] 
                                  >> 1U))));
    bufp->fullBit(oldp+28788,(((IData)(vlSelf->DotControl__DOT___05719_) 
                               & (((~ (IData)(vlSelf->DotControl__DOT___26121___DOT___1_)) 
                                   & (~ (IData)(vlSelf->DotControl__DOT___07694_))) 
                                  | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                     & (vlSelf->weight[0U] 
                                        >> 1U))))));
    bufp->fullBit(oldp+28789,((1U & ((~ ((IData)(vlSelf->op) 
                                         >> 8U)) & 
                                     (vlSelf->activation[0U] 
                                      >> 1U)))));
    bufp->fullBit(oldp+28790,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 1U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+28791,(((IData)(vlSelf->DotControl__DOT___07694_) 
                               & (vlSelf->weight[0U] 
                                  >> 9U))));
    bufp->fullBit(oldp+28792,(((IData)(vlSelf->DotControl__DOT___05719_) 
                               & (((~ (IData)(vlSelf->DotControl__DOT___26156___DOT___1_)) 
                                   & (~ (IData)(vlSelf->DotControl__DOT___07694_))) 
                                  | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                     & (vlSelf->weight[0U] 
                                        >> 9U))))));
    bufp->fullBit(oldp+28793,((1U & ((~ ((IData)(vlSelf->op) 
                                         >> 8U)) & 
                                     (vlSelf->activation[0U] 
                                      >> 9U)))));
    bufp->fullBit(oldp+28794,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 9U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+28795,(((IData)(vlSelf->fire) 
                               & ((IData)(vlSelf->DotControl__DOT___04098_) 
                                  | (IData)(vlSelf->DotControl__DOT___04120_)))));
    bufp->fullBit(oldp+28796,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___28000___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((IData)(vlSelf->DotControl__DOT___04098_) 
                                               | (IData)(vlSelf->DotControl__DOT___04120_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___04121_))))));
    bufp->fullBit(oldp+28797,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((IData)(vlSelf->DotControl__DOT___04098_) 
                                            | (IData)(vlSelf->DotControl__DOT___04120_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___04121_)))));
    bufp->fullBit(oldp+28798,((1U & ((~ ((IData)(vlSelf->op) 
                                         >> 8U)) & 
                                     (vlSelf->activation[0U] 
                                      >> 2U)))));
    bufp->fullBit(oldp+28799,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 2U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+28800,(((IData)(vlSelf->DotControl__DOT___07694_) 
                               & (vlSelf->weight[0U] 
                                  >> 2U))));
    bufp->fullBit(oldp+28801,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26132___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___07694_))) 
                                     | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                        & (vlSelf->weight[0U] 
                                           >> 2U))))));
    bufp->fullBit(oldp+28802,((1U & ((~ ((IData)(vlSelf->op) 
                                         >> 8U)) & 
                                     (vlSelf->activation[0U] 
                                      >> 0xaU)))));
    bufp->fullBit(oldp+28803,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 0xaU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+28804,(((vlSelf->weight[0U] 
                                >> 0xaU) & (IData)(vlSelf->DotControl__DOT___07694_))));
    bufp->fullBit(oldp+28805,((1U & ((~ ((vlSelf->weight[0U] 
                                          >> 0xaU) 
                                         & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                     & (~ ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___26165___DOT___1_))))))));
    bufp->fullBit(oldp+28806,((1U & ((~ (IData)(vlSelf->fire)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___26200___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___26243___DOT___1_)))))));
    bufp->fullBit(oldp+28807,(((~ ((~ (IData)(vlSelf->fire)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___26200___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___26243___DOT___1_))))) 
                               & (IData)(vlSelf->DotControl__DOT___26245___DOT___2_))));
    bufp->fullBit(oldp+28808,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___26200___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___26243___DOT___1_))))) 
                                         & (IData)(vlSelf->DotControl__DOT___26245___DOT___2_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___28001___DOT__IQ)) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+28809,((1U & ((~ (IData)(vlSelf->DotControl__DOT___28001___DOT__IQ)) 
                                     | (IData)(vlSelf->fire)))));
    bufp->fullBit(oldp+28810,((1U & ((~ ((IData)(vlSelf->op) 
                                         >> 8U)) & 
                                     (vlSelf->activation[0U] 
                                      >> 3U)))));
    bufp->fullBit(oldp+28811,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 3U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+28812,(((vlSelf->weight[0U] 
                                >> 3U) & (IData)(vlSelf->DotControl__DOT___07694_))));
    bufp->fullBit(oldp+28813,((1U & ((~ ((vlSelf->weight[0U] 
                                          >> 3U) & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___26256___DOT___1_))))));
    bufp->fullBit(oldp+28814,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 0xbU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+28815,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26281___DOT___1_)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                        | (~ (vlSelf->weight[0U] 
                                              >> 0xbU)))))));
    bufp->fullBit(oldp+28816,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                     | (~ (vlSelf->weight[0U] 
                                           >> 0xbU))))));
    bufp->fullBit(oldp+28817,(((~ ((~ (IData)(vlSelf->DotControl__DOT___26281___DOT___1_)) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                      | (~ (vlSelf->weight[0U] 
                                            >> 0xbU))))) 
                               & (IData)(vlSelf->DotControl__DOT___05719_))));
    bufp->fullBit(oldp+28818,((1U & ((~ (IData)(vlSelf->fire)) 
                                     | (IData)(vlSelf->DotControl__DOT___26303___DOT___1_)))));
    bufp->fullBit(oldp+28819,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         | (IData)(vlSelf->DotControl__DOT___26303___DOT___1_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___26247___DOT___1_)) 
                                        | (IData)(vlSelf->DotControl__DOT___04224_))))));
    bufp->fullBit(oldp+28820,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                             | (IData)(vlSelf->DotControl__DOT___26303___DOT___1_))) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___26247___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___04224_)))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___28002___DOT__IQ)) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+28821,((1U & ((~ (IData)(vlSelf->DotControl__DOT___28002___DOT__IQ)) 
                                     | (IData)(vlSelf->fire)))));
    bufp->fullBit(oldp+28822,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___28003___DOT__IQ))));
    bufp->fullBit(oldp+28823,(((IData)(vlSelf->DotControl__DOT___07694_) 
                               & (vlSelf->weight[0U] 
                                  >> 4U))));
    bufp->fullBit(oldp+28824,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26255___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                        & (vlSelf->weight[0U] 
                                           >> 4U))))));
    bufp->fullBit(oldp+28825,((1U & ((~ ((IData)(vlSelf->op) 
                                         >> 8U)) & 
                                     (vlSelf->activation[0U] 
                                      >> 4U)))));
    bufp->fullBit(oldp+28826,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 4U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+28827,(((IData)(vlSelf->DotControl__DOT___07694_) 
                               & (vlSelf->weight[0U] 
                                  >> 0xcU))));
    bufp->fullBit(oldp+28828,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26280___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                        & (vlSelf->weight[0U] 
                                           >> 0xcU))))));
    bufp->fullBit(oldp+28829,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 0xcU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+28830,(((~ ((~ (IData)(vlSelf->DotControl__DOT___26307___DOT___2_)) 
                                   & (~ (IData)(vlSelf->DotControl__DOT___26367___DOT___1_)))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+28831,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___28003___DOT__IQ))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___26369___DOT___1_)) 
                                        | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26307___DOT___2_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___26367___DOT___1_)))) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+28832,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26369___DOT___1_)) 
                                     | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26307___DOT___2_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___26367___DOT___1_)))) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+28833,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___28004___DOT__IQ))));
    bufp->fullBit(oldp+28834,(((IData)(vlSelf->DotControl__DOT___07694_) 
                               & (vlSelf->weight[0U] 
                                  >> 5U))));
    bufp->fullBit(oldp+28835,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26255___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                        & (vlSelf->weight[0U] 
                                           >> 5U))))));
    bufp->fullBit(oldp+28836,((1U & ((~ ((IData)(vlSelf->op) 
                                         >> 8U)) & 
                                     (vlSelf->activation[0U] 
                                      >> 5U)))));
    bufp->fullBit(oldp+28837,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 5U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+28838,(((IData)(vlSelf->DotControl__DOT___07694_) 
                               & (vlSelf->weight[0U] 
                                  >> 0xdU))));
    bufp->fullBit(oldp+28839,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26280___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                        & (vlSelf->weight[0U] 
                                           >> 0xdU))))));
    bufp->fullBit(oldp+28840,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 0xdU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+28841,(((IData)(vlSelf->fire) 
                               & ((IData)(vlSelf->DotControl__DOT___04293_) 
                                  | (IData)(vlSelf->DotControl__DOT___04361_)))));
    bufp->fullBit(oldp+28842,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___28004___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((IData)(vlSelf->DotControl__DOT___04293_) 
                                               | (IData)(vlSelf->DotControl__DOT___04361_)))) 
                                        | ((IData)(vlSelf->DotControl__DOT___04293_) 
                                           & (IData)(vlSelf->DotControl__DOT___04361_)))))));
    bufp->fullBit(oldp+28843,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((IData)(vlSelf->DotControl__DOT___04293_) 
                                            | (IData)(vlSelf->DotControl__DOT___04361_)))) 
                                     | ((IData)(vlSelf->DotControl__DOT___04293_) 
                                        & (IData)(vlSelf->DotControl__DOT___04361_))))));
    bufp->fullBit(oldp+28844,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___28005___DOT__IQ))));
    bufp->fullBit(oldp+28845,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 6U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+28846,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 0xeU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+28847,(((~ ((~ (IData)(vlSelf->DotControl__DOT___26446___DOT___2_)) 
                                   & (~ (IData)(vlSelf->DotControl__DOT___26538___DOT___1_)))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+28848,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___28005___DOT__IQ))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___26540___DOT___1_)) 
                                        | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26446___DOT___2_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___26538___DOT___1_)))) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+28849,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26540___DOT___1_)) 
                                     | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26446___DOT___2_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___26538___DOT___1_)))) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+28850,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___28006___DOT__IQ))));
    bufp->fullBit(oldp+28851,(((~ (vlSelf->weight[0U] 
                                   >> 7U)) & (IData)(vlSelf->DotControl__DOT___08209_))));
    bufp->fullBit(oldp+28852,(((IData)(vlSelf->DotControl__DOT___08209_) 
                               & (vlSelf->weight[0U] 
                                  >> 7U))));
    bufp->fullBit(oldp+28853,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 7U)) | 
                                     ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->fullBit(oldp+28854,(((vlSelf->weight[0U] 
                                >> 0xfU) & (IData)(vlSelf->DotControl__DOT___08209_))));
    bufp->fullBit(oldp+28855,((1U & ((~ (vlSelf->activation[0U] 
                                         >> 0xfU)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+28856,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___04463_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___26641___DOT___1_))))));
    bufp->fullBit(oldp+28857,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___28006___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___04463_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___26641___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___04463_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___26641___DOT___1_))))))));
    bufp->fullBit(oldp+28858,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___04463_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___26641___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___04463_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___26641___DOT___1_)))))));
    bufp->fullBit(oldp+28859,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___26645___DOT___2_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___26740___DOT___1_))))));
    bufp->fullBit(oldp+28860,((1U & (((~ (IData)(vlSelf->DotControl__DOT___28007___DOT__IQ)) 
                                      | (IData)(vlSelf->fire)) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___26645___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___26740___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___26645___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___26740___DOT___1_))))))));
    bufp->fullBit(oldp+28861,((1U & ((~ (IData)(vlSelf->DotControl__DOT___28007___DOT__IQ)) 
                                     | (IData)(vlSelf->fire)))));
    bufp->fullBit(oldp+28862,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___26645___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___26740___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___26645___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___26740___DOT___1_)))))));
    bufp->fullBit(oldp+28863,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___28008___DOT__IQ))));
    bufp->fullBit(oldp+28864,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___26745___DOT___1_)) 
                                  | (IData)(vlSelf->DotControl__DOT___04757_)))));
    bufp->fullBit(oldp+28865,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___28008___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___26745___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___04757_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___04758_))))));
    bufp->fullBit(oldp+28866,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___26745___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___04757_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___04758_)))));
    bufp->fullBit(oldp+28867,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___28009___DOT__IQ))));
    bufp->fullBit(oldp+28868,(((IData)(vlSelf->fire) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___26846___DOT___2_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___26949___DOT___1_))))));
    bufp->fullBit(oldp+28869,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___28009___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___26846___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___26949___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___26846___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___26949___DOT___1_))))))));
    bufp->fullBit(oldp+28870,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___26846___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___26949___DOT___1_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___26846___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___26949___DOT___1_)))))));
    bufp->fullBit(oldp+28871,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___28010___DOT__IQ))));
    bufp->fullBit(oldp+28872,(((~ (IData)(vlSelf->DotControl__DOT___27063___DOT___1_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+28873,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___28010___DOT__IQ))) 
                                     & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26954___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___04981_))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___27063___DOT___1_)) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+28874,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26954___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___04981_))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___27063___DOT___1_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+28875,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___28011___DOT__IQ))));
    bufp->fullBit(oldp+28876,(((~ ((~ (IData)(vlSelf->DotControl__DOT___27169___DOT___1_)) 
                                   & (IData)(vlSelf->DotControl__DOT___04986_))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+28877,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___28011___DOT__IQ))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27171___DOT___1_)) 
                                        | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27169___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___04986_))) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+28878,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27171___DOT___1_)) 
                                     | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27169___DOT___1_)) 
                                               & (IData)(vlSelf->DotControl__DOT___04986_))) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+28879,(((~ ((~ (IData)(vlSelf->DotControl__DOT___27174___DOT___2_)) 
                                   ^ ((IData)(vlSelf->DotControl__DOT___27225___DOT___1_) 
                                      ^ (IData)(vlSelf->DotControl__DOT___27276___DOT___1_)))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+28880,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___28012___DOT__IQ))));
    bufp->fullBit(oldp+28881,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___28013___DOT__IQ))));
    bufp->fullBit(oldp+28882,(((~ (IData)(vlSelf->DotControl__DOT___27369___DOT___1_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+28883,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___28013___DOT__IQ))) 
                                     & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27283___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___05314_))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___27369___DOT___1_)) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+28884,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27283___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___05314_))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___27369___DOT___1_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+28885,(((~ ((IData)(vlSelf->DotControl__DOT___27372___DOT___1_) 
                                   ^ (IData)(vlSelf->DotControl__DOT___27424___DOT___1_))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+28886,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___28014___DOT__IQ))));
    bufp->fullBit(oldp+28887,(((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27422___DOT___3_)) 
                                       & (IData)(vlSelf->DotControl__DOT___05347_))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___27424___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___27372___DOT___1_))))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+28888,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___28015___DOT__IQ))));
    bufp->fullBit(oldp+28889,((1U & (~ (IData)(vlSelf->clock)))));
}
