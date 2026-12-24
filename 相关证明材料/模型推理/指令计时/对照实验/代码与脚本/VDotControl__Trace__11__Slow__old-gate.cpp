// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "VDotControl__Syms.h"


VL_ATTR_COLD void VDotControl___024root__trace_full_0_sub_6(VDotControl___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  
    VDotControl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDotControl___024root__trace_full_0_sub_6\n"); );
    
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    
    bufp->fullBit(oldp+24733,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                               & (IData)(vlSelf->DotControl__DOT___26937___DOT__IQ))));
    bufp->fullBit(oldp+24734,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                               & (IData)(vlSelf->DotControl__DOT___26938___DOT__IQ))));
    bufp->fullBit(oldp+24735,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___26939___DOT__IQ)))))));
    bufp->fullBit(oldp+24736,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___26939___DOT__IQ))))));
    bufp->fullBit(oldp+24737,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                               & (IData)(vlSelf->DotControl__DOT___26940___DOT__IQ))));
    bufp->fullBit(oldp+24738,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                               & (IData)(vlSelf->DotControl__DOT___26941___DOT__IQ))));
    bufp->fullBit(oldp+24739,((1U & (~ (IData)(vlSelf->DotControl__DOT___27216___DOT__IQ)))));
    bufp->fullBit(oldp+24740,((1U & (~ (IData)(vlSelf->DotControl__DOT___27233___DOT__IQ)))));
    bufp->fullBit(oldp+24741,((1U & (~ (IData)(vlSelf->DotControl__DOT___27301___DOT__IQ)))));
    bufp->fullBit(oldp+24742,((1U & (~ (IData)(vlSelf->DotControl__DOT___27318___DOT__IQ)))));
    bufp->fullBit(oldp+24743,((1U & (~ (IData)(vlSelf->DotControl__DOT___27335___DOT__IQ)))));
    bufp->fullBit(oldp+24744,(vlSelf->clock));
    bufp->fullBit(oldp+24745,(vlSelf->fire));
    bufp->fullBit(oldp+24746,(vlSelf->reset));
    bufp->fullBit(oldp+24747,(vlSelf->vl16));
    bufp->fullWData(oldp+24748,(vlSelf->activation),128);
    bufp->fullSData(oldp+24752,(vlSelf->op),9);
    bufp->fullWData(oldp+24753,(vlSelf->previous),128);
    bufp->fullWData(oldp+24757,(vlSelf->result),128);
    bufp->fullWData(oldp+24761,(vlSelf->weight),128);
    bufp->fullBit(oldp+24765,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___26877___DOT__IQ) 
                                            | (IData)(vlSelf->fire))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14055___DOT___1_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+24766,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___26878___DOT__IQ) 
                                            | (IData)(vlSelf->fire))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14058___DOT___1_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+24767,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___26879___DOT__IQ) 
                                            | (IData)(vlSelf->fire))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14061___DOT___1_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+24768,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___26880___DOT__IQ) 
                                            | (IData)(vlSelf->fire))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14064___DOT___1_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+24769,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___26881___DOT__IQ) 
                                            | (IData)(vlSelf->fire))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14067___DOT___1_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+24770,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___26882___DOT__IQ) 
                                            | (IData)(vlSelf->fire))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14070___DOT___1_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+24771,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___26883___DOT__IQ) 
                                            | (IData)(vlSelf->fire))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14073___DOT___1_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+24772,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___26884___DOT__IQ) 
                                            | (IData)(vlSelf->fire))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14076___DOT___1_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+24773,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___26885___DOT__IQ) 
                                            | (IData)(vlSelf->fire))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14079___DOT___1_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+24774,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___26886___DOT__IQ) 
                                            | (IData)(vlSelf->fire))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14082___DOT___1_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+24775,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___26887___DOT__IQ) 
                                            | (IData)(vlSelf->fire))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14085___DOT___1_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+24776,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___26888___DOT__IQ) 
                                            | (IData)(vlSelf->fire))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14088___DOT___1_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+24777,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___26889___DOT__IQ) 
                                            | (IData)(vlSelf->fire))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14091___DOT___1_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+24778,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___26890___DOT__IQ) 
                                            | (IData)(vlSelf->fire))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14094___DOT___1_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+24779,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___26891___DOT__IQ) 
                                            | (IData)(vlSelf->fire))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14097___DOT___1_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+24780,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___26892___DOT__IQ) 
                                            | (IData)(vlSelf->fire))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14100___DOT___1_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+24781,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___26893___DOT__IQ) 
                                            | (IData)(vlSelf->fire))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14103___DOT___1_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+24782,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___26894___DOT__IQ) 
                                            | (IData)(vlSelf->fire))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14106___DOT___1_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+24783,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___26895___DOT__IQ) 
                                            | (IData)(vlSelf->fire))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14109___DOT___1_)) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+24784,((((~ (IData)(vlSelf->DotControl__DOT___14112___DOT___1_)) 
                                & (IData)(vlSelf->fire)) 
                               | ((~ (IData)(vlSelf->fire)) 
                                  & (IData)(vlSelf->DotControl__DOT___26896___DOT__IQ)))));
    bufp->fullBit(oldp+24785,((1U & (~ ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14112___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___14114___DOT___1_)))) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___14116___DOT___1_))))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___26897___DOT__IQ)) 
                                           | (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+24786,((((~ ((IData)(vlSelf->DotControl__DOT___14116___DOT___1_) 
                                    ^ (IData)(vlSelf->DotControl__DOT___14119___DOT___1_))) 
                                & (IData)(vlSelf->fire)) 
                               | ((~ (IData)(vlSelf->fire)) 
                                  & (IData)(vlSelf->DotControl__DOT___26898___DOT__IQ)))));
    bufp->fullBit(oldp+24787,(((((IData)(vlSelf->DotControl__DOT___14120___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___14123___DOT___1_)) 
                                & (IData)(vlSelf->fire)) 
                               | ((~ (IData)(vlSelf->fire)) 
                                  & (IData)(vlSelf->DotControl__DOT___26899___DOT__IQ)))));
    bufp->fullBit(oldp+24788,(((((IData)(vlSelf->DotControl__DOT___14124___DOT___2_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___14127___DOT___1_)) 
                                & (IData)(vlSelf->fire)) 
                               | ((~ (IData)(vlSelf->fire)) 
                                  & (IData)(vlSelf->DotControl__DOT___26900___DOT__IQ)))));
    bufp->fullBit(oldp+24789,((((~ ((IData)(vlSelf->DotControl__DOT___14128___DOT___2_) 
                                    ^ (IData)(vlSelf->DotControl__DOT___14131___DOT___1_))) 
                                & (IData)(vlSelf->fire)) 
                               | ((~ (IData)(vlSelf->fire)) 
                                  & (IData)(vlSelf->DotControl__DOT___26901___DOT__IQ)))));
    bufp->fullBit(oldp+24790,((1U & (~ ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14134___DOT___1_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___14131___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___14128___DOT___2_))))) 
                                               | (IData)(vlSelf->DotControl__DOT___05509_)))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___26902___DOT__IQ)) 
                                           | (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+24791,((((~ ((~ (IData)(vlSelf->DotControl__DOT___14139___DOT___1_)) 
                                    ^ (IData)(vlSelf->DotControl__DOT___05509_))) 
                                & (IData)(vlSelf->fire)) 
                               | ((~ (IData)(vlSelf->fire)) 
                                  & (IData)(vlSelf->DotControl__DOT___26903___DOT__IQ)))));
    bufp->fullBit(oldp+24792,(((((IData)(vlSelf->DotControl__DOT___14140___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___14143___DOT___1_)) 
                                & (IData)(vlSelf->fire)) 
                               | ((~ (IData)(vlSelf->fire)) 
                                  & (IData)(vlSelf->DotControl__DOT___26904___DOT__IQ)))));
    bufp->fullBit(oldp+24793,((((~ ((IData)(vlSelf->DotControl__DOT___14144___DOT___2_) 
                                    ^ (IData)(vlSelf->DotControl__DOT___14147___DOT___1_))) 
                                & (IData)(vlSelf->fire)) 
                               | ((~ (IData)(vlSelf->fire)) 
                                  & (IData)(vlSelf->DotControl__DOT___26905___DOT__IQ)))));
    bufp->fullBit(oldp+24794,(((((IData)(vlSelf->DotControl__DOT___14148___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___14151___DOT___1_)) 
                                & (IData)(vlSelf->fire)) 
                               | ((~ (IData)(vlSelf->fire)) 
                                  & (IData)(vlSelf->DotControl__DOT___26906___DOT__IQ)))));
    bufp->fullBit(oldp+24795,((((~ ((IData)(vlSelf->DotControl__DOT___14152___DOT___2_) 
                                    ^ (IData)(vlSelf->DotControl__DOT___14155___DOT___1_))) 
                                & (IData)(vlSelf->fire)) 
                               | ((~ (IData)(vlSelf->fire)) 
                                  & (IData)(vlSelf->DotControl__DOT___26907___DOT__IQ)))));
    bufp->fullBit(oldp+24796,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___26908___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->DotControl__DOT___14160___DOT___1_) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___14152___DOT___2_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___14155___DOT___1_))))) 
                                           | (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___14155___DOT___1_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___14152___DOT___2_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___14160___DOT___1_)))) 
                                                 & (IData)(vlSelf->fire)))))))));
    bufp->fullBit(oldp+24797,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___27038___DOT__IQ)) 
                                           | (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+24798,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & vlSelf->previous[3U]))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27039___DOT__IQ))))))));
    bufp->fullBit(oldp+24799,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[3U] 
                                                  >> 1U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27040___DOT__IQ))))))));
    bufp->fullBit(oldp+24800,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[3U] 
                                                  >> 2U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27041___DOT__IQ))))))));
    bufp->fullBit(oldp+24801,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[3U] 
                                                  >> 3U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27042___DOT__IQ))))))));
    bufp->fullBit(oldp+24802,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[3U] 
                                                  >> 4U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27043___DOT__IQ))))))));
    bufp->fullBit(oldp+24803,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[3U] 
                                                  >> 5U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27044___DOT__IQ))))))));
    bufp->fullBit(oldp+24804,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[3U] 
                                                  >> 6U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27045___DOT__IQ))))))));
    bufp->fullBit(oldp+24805,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[3U] 
                                                  >> 7U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27046___DOT__IQ))))))));
    bufp->fullBit(oldp+24806,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[3U] 
                                                  >> 8U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27047___DOT__IQ))))))));
    bufp->fullBit(oldp+24807,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[3U] 
                                                  >> 9U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27048___DOT__IQ))))))));
    bufp->fullBit(oldp+24808,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[3U] 
                                                  >> 0xaU)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27049___DOT__IQ))))))));
    bufp->fullBit(oldp+24809,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[3U] 
                                                  >> 0xbU)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27050___DOT__IQ))))))));
    bufp->fullBit(oldp+24810,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[3U] 
                                                  >> 0xcU)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27051___DOT__IQ))))))));
    bufp->fullBit(oldp+24811,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[3U] 
                                                  >> 0xdU)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27052___DOT__IQ))))))));
    bufp->fullBit(oldp+24812,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[3U] 
                                                  >> 0xeU)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27053___DOT__IQ))))))));
    bufp->fullBit(oldp+24813,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[3U] 
                                                  >> 0xfU)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27054___DOT__IQ))))))));
    bufp->fullBit(oldp+24814,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[3U] 
                                                  >> 0x10U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27055___DOT__IQ))))))));
    bufp->fullBit(oldp+24815,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[3U] 
                                                  >> 0x11U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27056___DOT__IQ))))))));
    bufp->fullBit(oldp+24816,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[3U] 
                                                  >> 0x12U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27057___DOT__IQ))))))));
    bufp->fullBit(oldp+24817,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[3U] 
                                                  >> 0x13U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27058___DOT__IQ))))))));
    bufp->fullBit(oldp+24818,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[3U] 
                                                  >> 0x14U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27059___DOT__IQ))))))));
    bufp->fullBit(oldp+24819,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[3U] 
                                                  >> 0x15U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27060___DOT__IQ))))))));
    bufp->fullBit(oldp+24820,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[3U] 
                                                  >> 0x16U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27061___DOT__IQ))))))));
    bufp->fullBit(oldp+24821,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[3U] 
                                                  >> 0x17U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27062___DOT__IQ))))))));
    bufp->fullBit(oldp+24822,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[3U] 
                                                  >> 0x18U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27063___DOT__IQ))))))));
    bufp->fullBit(oldp+24823,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[3U] 
                                                  >> 0x19U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27064___DOT__IQ))))))));
    bufp->fullBit(oldp+24824,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[3U] 
                                                  >> 0x1aU)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27065___DOT__IQ))))))));
    bufp->fullBit(oldp+24825,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[3U] 
                                                  >> 0x1bU)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27066___DOT__IQ))))))));
    bufp->fullBit(oldp+24826,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[3U] 
                                                  >> 0x1cU)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27067___DOT__IQ))))))));
    bufp->fullBit(oldp+24827,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[3U] 
                                                  >> 0x1dU)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27068___DOT__IQ))))))));
    bufp->fullBit(oldp+24828,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[3U] 
                                                  >> 0x1eU)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27069___DOT__IQ))))))));
    bufp->fullBit(oldp+24829,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[3U] 
                                                  >> 0x1fU)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27070___DOT__IQ))))))));
    bufp->fullBit(oldp+24830,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & vlSelf->previous[2U]))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27071___DOT__IQ))))))));
    bufp->fullBit(oldp+24831,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[2U] 
                                                  >> 1U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27072___DOT__IQ))))))));
    bufp->fullBit(oldp+24832,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[2U] 
                                                  >> 2U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27073___DOT__IQ))))))));
    bufp->fullBit(oldp+24833,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[2U] 
                                                  >> 3U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27074___DOT__IQ))))))));
    bufp->fullBit(oldp+24834,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[2U] 
                                                  >> 4U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27075___DOT__IQ))))))));
    bufp->fullBit(oldp+24835,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[2U] 
                                                  >> 5U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27076___DOT__IQ))))))));
    bufp->fullBit(oldp+24836,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[2U] 
                                                  >> 6U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27077___DOT__IQ))))))));
    bufp->fullBit(oldp+24837,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[2U] 
                                                  >> 7U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27078___DOT__IQ))))))));
    bufp->fullBit(oldp+24838,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[2U] 
                                                  >> 8U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27079___DOT__IQ))))))));
    bufp->fullBit(oldp+24839,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[2U] 
                                                  >> 9U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27080___DOT__IQ))))))));
    bufp->fullBit(oldp+24840,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[2U] 
                                                  >> 0xaU)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27081___DOT__IQ))))))));
    bufp->fullBit(oldp+24841,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[2U] 
                                                  >> 0xbU)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27082___DOT__IQ))))))));
    bufp->fullBit(oldp+24842,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[2U] 
                                                  >> 0xcU)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27083___DOT__IQ))))))));
    bufp->fullBit(oldp+24843,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[2U] 
                                                  >> 0xdU)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27084___DOT__IQ))))))));
    bufp->fullBit(oldp+24844,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[2U] 
                                                  >> 0xeU)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27085___DOT__IQ))))))));
    bufp->fullBit(oldp+24845,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[2U] 
                                                  >> 0xfU)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27086___DOT__IQ))))))));
    bufp->fullBit(oldp+24846,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[2U] 
                                                  >> 0x10U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27087___DOT__IQ))))))));
    bufp->fullBit(oldp+24847,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[2U] 
                                                  >> 0x11U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27088___DOT__IQ))))))));
    bufp->fullBit(oldp+24848,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[2U] 
                                                  >> 0x12U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27089___DOT__IQ))))))));
    bufp->fullBit(oldp+24849,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[2U] 
                                                  >> 0x13U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27090___DOT__IQ))))))));
    bufp->fullBit(oldp+24850,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[2U] 
                                                  >> 0x14U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27091___DOT__IQ))))))));
    bufp->fullBit(oldp+24851,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[2U] 
                                                  >> 0x15U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27092___DOT__IQ))))))));
    bufp->fullBit(oldp+24852,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[2U] 
                                                  >> 0x16U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27093___DOT__IQ))))))));
    bufp->fullBit(oldp+24853,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[2U] 
                                                  >> 0x17U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27094___DOT__IQ))))))));
    bufp->fullBit(oldp+24854,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[2U] 
                                                  >> 0x18U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27095___DOT__IQ))))))));
    bufp->fullBit(oldp+24855,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[2U] 
                                                  >> 0x19U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27096___DOT__IQ))))))));
    bufp->fullBit(oldp+24856,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[2U] 
                                                  >> 0x1aU)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27097___DOT__IQ))))))));
    bufp->fullBit(oldp+24857,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[2U] 
                                                  >> 0x1bU)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27098___DOT__IQ))))))));
    bufp->fullBit(oldp+24858,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[2U] 
                                                  >> 0x1cU)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27099___DOT__IQ))))))));
    bufp->fullBit(oldp+24859,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[2U] 
                                                  >> 0x1dU)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27100___DOT__IQ))))))));
    bufp->fullBit(oldp+24860,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[2U] 
                                                  >> 0x1eU)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27101___DOT__IQ))))))));
    bufp->fullBit(oldp+24861,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[2U] 
                                                  >> 0x1fU)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27102___DOT__IQ))))))));
    bufp->fullBit(oldp+24862,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & vlSelf->previous[1U]))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27103___DOT__IQ))))))));
    bufp->fullBit(oldp+24863,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[1U] 
                                                  >> 1U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27104___DOT__IQ))))))));
    bufp->fullBit(oldp+24864,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[1U] 
                                                  >> 2U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27105___DOT__IQ))))))));
    bufp->fullBit(oldp+24865,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[1U] 
                                                  >> 3U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27106___DOT__IQ))))))));
    bufp->fullBit(oldp+24866,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[1U] 
                                                  >> 4U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27107___DOT__IQ))))))));
    bufp->fullBit(oldp+24867,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[1U] 
                                                  >> 5U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27108___DOT__IQ))))))));
    bufp->fullBit(oldp+24868,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[1U] 
                                                  >> 6U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27109___DOT__IQ))))))));
    bufp->fullBit(oldp+24869,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[1U] 
                                                  >> 7U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27110___DOT__IQ))))))));
    bufp->fullBit(oldp+24870,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[1U] 
                                                  >> 8U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27111___DOT__IQ))))))));
    bufp->fullBit(oldp+24871,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[1U] 
                                                  >> 9U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27112___DOT__IQ))))))));
    bufp->fullBit(oldp+24872,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[1U] 
                                                  >> 0xaU)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27113___DOT__IQ))))))));
    bufp->fullBit(oldp+24873,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[1U] 
                                                  >> 0xbU)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27114___DOT__IQ))))))));
    bufp->fullBit(oldp+24874,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[1U] 
                                                  >> 0xcU)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27115___DOT__IQ))))))));
    bufp->fullBit(oldp+24875,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[1U] 
                                                  >> 0xdU)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27116___DOT__IQ))))))));
    bufp->fullBit(oldp+24876,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[1U] 
                                                  >> 0xeU)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27117___DOT__IQ))))))));
    bufp->fullBit(oldp+24877,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[1U] 
                                                  >> 0xfU)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27118___DOT__IQ))))))));
    bufp->fullBit(oldp+24878,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[1U] 
                                                  >> 0x10U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27119___DOT__IQ))))))));
    bufp->fullBit(oldp+24879,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[1U] 
                                                  >> 0x11U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27120___DOT__IQ))))))));
    bufp->fullBit(oldp+24880,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[1U] 
                                                  >> 0x12U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27121___DOT__IQ))))))));
    bufp->fullBit(oldp+24881,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[1U] 
                                                  >> 0x13U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27122___DOT__IQ))))))));
    bufp->fullBit(oldp+24882,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[1U] 
                                                  >> 0x14U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27123___DOT__IQ))))))));
    bufp->fullBit(oldp+24883,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[1U] 
                                                  >> 0x15U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27124___DOT__IQ))))))));
    bufp->fullBit(oldp+24884,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[1U] 
                                                  >> 0x16U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27125___DOT__IQ))))))));
    bufp->fullBit(oldp+24885,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[1U] 
                                                  >> 0x17U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27126___DOT__IQ))))))));
    bufp->fullBit(oldp+24886,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[1U] 
                                                  >> 0x18U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27127___DOT__IQ))))))));
    bufp->fullBit(oldp+24887,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[1U] 
                                                  >> 0x19U)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27128___DOT__IQ))))))));
    bufp->fullBit(oldp+24888,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[1U] 
                                                  >> 0x1aU)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27129___DOT__IQ))))))));
    bufp->fullBit(oldp+24889,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[1U] 
                                                  >> 0x1bU)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27130___DOT__IQ))))))));
    bufp->fullBit(oldp+24890,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[1U] 
                                                  >> 0x1cU)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27131___DOT__IQ))))))));
    bufp->fullBit(oldp+24891,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[1U] 
                                                  >> 0x1dU)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27132___DOT__IQ))))))));
    bufp->fullBit(oldp+24892,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[1U] 
                                                  >> 0x1eU)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27133___DOT__IQ))))))));
    bufp->fullBit(oldp+24893,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[1U] 
                                                  >> 0x1fU)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27134___DOT__IQ))))))));
    bufp->fullBit(oldp+24894,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                               & (vlSelf->previous[0U] 
                                                  >> 0x1fU)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27166___DOT__IQ))))))));
    bufp->fullBit(oldp+24895,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        | (IData)(vlSelf->reset))))));
    bufp->fullBit(oldp+24896,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27200___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->DotControl__DOT___16394___DOT___1_) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___16386___DOT___2_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___16393___DOT___1_))))) 
                                           | (~ ((~ (IData)(vlSelf->DotControl__DOT___16395___DOT___3_)) 
                                                 & (IData)(vlSelf->fire)))))))));
    bufp->fullBit(oldp+24897,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27201___DOT__IQ))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___16440___DOT___1_)) 
                                           | (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___16395___DOT___3_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___16438___DOT___1_)))) 
                                                 & (IData)(vlSelf->fire)))))))));
    bufp->fullBit(oldp+24898,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___16443___DOT___1_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___16500___DOT___1_))))) 
                                            & (IData)(vlSelf->DotControl__DOT___16502___DOT___2_))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___27202___DOT__IQ)) 
                                           | (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+24899,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                                | (IData)(vlSelf->DotControl__DOT___16564___DOT___1_))) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___16504___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___07635_)))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___27203___DOT__IQ)) 
                                           | (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+24900,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27204___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___16568___DOT___2_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___16643___DOT___1_))))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___16568___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___16643___DOT___1_)))))))));
    bufp->fullBit(oldp+24901,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27205___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___16648___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___16737___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___07806_))))) 
                                           | (IData)(vlSelf->DotControl__DOT___07809_)))))));
    bufp->fullBit(oldp+24902,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___27206___DOT__IQ)) 
                                         | (IData)(vlSelf->fire)) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((IData)(vlSelf->DotControl__DOT___07811_) 
                                                  | (IData)(vlSelf->DotControl__DOT___07898_)))) 
                                           | ((IData)(vlSelf->DotControl__DOT___07811_) 
                                              & (IData)(vlSelf->DotControl__DOT___07898_))))))));
    bufp->fullBit(oldp+24903,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___16833___DOT___2_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___16931___DOT___1_))))) 
                                            & (IData)(vlSelf->DotControl__DOT___08000_))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___27207___DOT__IQ)) 
                                           | (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+24904,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27208___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___16937___DOT___1_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___08095_)))) 
                                           | (IData)(vlSelf->DotControl__DOT___08096_)))))));
    bufp->fullBit(oldp+24905,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27209___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___17033___DOT___2_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___17131___DOT___1_))))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___17033___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___17131___DOT___1_)))))))));
    bufp->fullBit(oldp+24906,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27210___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___17136___DOT___1_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___08304_)))) 
                                           | (IData)(vlSelf->DotControl__DOT___08305_)))))));
    bufp->fullBit(oldp+24907,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27211___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___17244___DOT___2_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___17339___DOT___1_))))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___17244___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___17339___DOT___1_)))))))));
    bufp->fullBit(oldp+24908,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27212___DOT__IQ))) 
                                        & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17344___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___08512_))) 
                                           | (~ ((~ (IData)(vlSelf->DotControl__DOT___17451___DOT___1_)) 
                                                 & (IData)(vlSelf->fire)))))))));
    bufp->fullBit(oldp+24909,((((~ ((IData)(vlSelf->DotControl__DOT___08516_) 
                                    ^ ((IData)(vlSelf->DotControl__DOT___17507___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___17558___DOT___1_)))) 
                                & (IData)(vlSelf->fire)) 
                               | ((~ (IData)(vlSelf->fire)) 
                                  & (IData)(vlSelf->DotControl__DOT___27213___DOT__IQ)))));
    bufp->fullBit(oldp+24910,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27214___DOT__IQ))) 
                                        & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17565___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___08711_))) 
                                           | (~ ((~ (IData)(vlSelf->DotControl__DOT___17652___DOT___1_)) 
                                                 & (IData)(vlSelf->fire)))))))));
    bufp->fullBit(oldp+24911,((((~ ((IData)(vlSelf->DotControl__DOT___17655___DOT___1_) 
                                    ^ (IData)(vlSelf->DotControl__DOT___17707___DOT___1_))) 
                                & (IData)(vlSelf->fire)) 
                               | ((~ (IData)(vlSelf->fire)) 
                                  & (IData)(vlSelf->DotControl__DOT___27215___DOT__IQ)))));
    bufp->fullBit(oldp+24912,((((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___17681___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___17705___DOT___3_)))) 
                                    & ((~ (IData)(vlSelf->DotControl__DOT___17707___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17655___DOT___1_))))) 
                                & (IData)(vlSelf->fire)) 
                               | ((~ (IData)(vlSelf->fire)) 
                                  & (IData)(vlSelf->DotControl__DOT___27216___DOT__IQ)))));
    bufp->fullBit(oldp+24913,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27217___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->DotControl__DOT___17761___DOT___1_) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___17753___DOT___2_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___17760___DOT___1_))))) 
                                           | (~ ((~ (IData)(vlSelf->DotControl__DOT___17762___DOT___3_)) 
                                                 & (IData)(vlSelf->fire)))))))));
    bufp->fullBit(oldp+24914,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27218___DOT__IQ))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___17807___DOT___1_)) 
                                           | (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___17762___DOT___3_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___17805___DOT___1_)))) 
                                                 & (IData)(vlSelf->fire)))))))));
    bufp->fullBit(oldp+24915,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___17810___DOT___1_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___17868___DOT___1_))))) 
                                            & (IData)(vlSelf->DotControl__DOT___17870___DOT___2_))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___27219___DOT__IQ)) 
                                           | (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+24916,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                                | (IData)(vlSelf->DotControl__DOT___17932___DOT___1_))) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___17872___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___08986_)))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___27220___DOT__IQ)) 
                                           | (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+24917,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27221___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___17936___DOT___2_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___18011___DOT___1_))))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___17936___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___18011___DOT___1_)))))))));
    bufp->fullBit(oldp+24918,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27222___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___18016___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___18105___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___09157_))))) 
                                           | (IData)(vlSelf->DotControl__DOT___09160_)))))));
    bufp->fullBit(oldp+24919,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___27223___DOT__IQ)) 
                                         | (IData)(vlSelf->fire)) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((IData)(vlSelf->DotControl__DOT___09162_) 
                                                  | (IData)(vlSelf->DotControl__DOT___09249_)))) 
                                           | ((IData)(vlSelf->DotControl__DOT___09162_) 
                                              & (IData)(vlSelf->DotControl__DOT___09249_))))))));
    bufp->fullBit(oldp+24920,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___18201___DOT___2_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___18301___DOT___1_))))) 
                                            & (IData)(vlSelf->DotControl__DOT___09353_))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___27224___DOT__IQ)) 
                                           | (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+24921,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27225___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___18307___DOT___1_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___09449_)))) 
                                           | (IData)(vlSelf->DotControl__DOT___09450_)))))));
    bufp->fullBit(oldp+24922,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27226___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___18404___DOT___2_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___18499___DOT___1_))))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___18404___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___18499___DOT___1_)))))))));
    bufp->fullBit(oldp+24923,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27227___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___18504___DOT___1_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___09655_)))) 
                                           | (IData)(vlSelf->DotControl__DOT___09656_)))))));
    bufp->fullBit(oldp+24924,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27228___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___18612___DOT___2_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___18715___DOT___1_))))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___18612___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___18715___DOT___1_)))))))));
    bufp->fullBit(oldp+24925,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27229___DOT__IQ))) 
                                        & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18720___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___09867_))) 
                                           | (~ ((~ (IData)(vlSelf->DotControl__DOT___18823___DOT___1_)) 
                                                 & (IData)(vlSelf->fire)))))))));
    bufp->fullBit(oldp+24926,((((~ ((IData)(vlSelf->DotControl__DOT___09871_) 
                                    ^ ((~ (IData)(vlSelf->DotControl__DOT___18928___DOT___1_)) 
                                       ^ (IData)(vlSelf->DotControl__DOT___09921_)))) 
                                & (IData)(vlSelf->fire)) 
                               | ((~ (IData)(vlSelf->fire)) 
                                  & (IData)(vlSelf->DotControl__DOT___27230___DOT__IQ)))));
    bufp->fullBit(oldp+24927,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27231___DOT__IQ))) 
                                        & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18935___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___10065_))) 
                                           | (~ ((~ (IData)(vlSelf->DotControl__DOT___19023___DOT___1_)) 
                                                 & (IData)(vlSelf->fire)))))))));
    bufp->fullBit(oldp+24928,((((~ ((IData)(vlSelf->DotControl__DOT___19026___DOT___1_) 
                                    ^ (IData)(vlSelf->DotControl__DOT___19077___DOT___1_))) 
                                & (IData)(vlSelf->fire)) 
                               | ((~ (IData)(vlSelf->fire)) 
                                  & (IData)(vlSelf->DotControl__DOT___27232___DOT__IQ)))));
    bufp->fullBit(oldp+24929,((((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___19051___DOT___3_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___19075___DOT___3_)))) 
                                    & ((~ (IData)(vlSelf->DotControl__DOT___19077___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19026___DOT___1_))))) 
                                & (IData)(vlSelf->fire)) 
                               | ((~ (IData)(vlSelf->fire)) 
                                  & (IData)(vlSelf->DotControl__DOT___27233___DOT__IQ)))));
    bufp->fullBit(oldp+24930,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27234___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->DotControl__DOT___19121___DOT___1_) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___19118___DOT___2_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___19120___DOT___1_))))) 
                                           | (~ ((~ (IData)(vlSelf->DotControl__DOT___19122___DOT___3_)) 
                                                 & (IData)(vlSelf->fire)))))))));
    bufp->fullBit(oldp+24931,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27235___DOT__IQ))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___19157___DOT___1_)) 
                                           | (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___19122___DOT___3_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___19155___DOT___1_)))) 
                                                 & (IData)(vlSelf->fire)))))))));
    bufp->fullBit(oldp+24932,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___19160___DOT___1_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___19212___DOT___1_))))) 
                                            & (IData)(vlSelf->DotControl__DOT___19214___DOT___2_))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___27236___DOT__IQ)) 
                                           | (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+24933,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                                | (IData)(vlSelf->DotControl__DOT___19269___DOT___1_))) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___19216___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___10306_)))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___27237___DOT__IQ)) 
                                           | (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+24934,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27238___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___19273___DOT___2_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___19340___DOT___1_))))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___19273___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___19340___DOT___1_)))))))));
    bufp->fullBit(oldp+24935,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27239___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___19345___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___19426___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___10461_))))) 
                                           | (IData)(vlSelf->DotControl__DOT___10464_)))))));
    bufp->fullBit(oldp+24936,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___19512___DOT___1_)) 
                                            & ((IData)(vlSelf->fire) 
                                               & ((IData)(vlSelf->DotControl__DOT___10466_) 
                                                  | (IData)(vlSelf->DotControl__DOT___10545_))))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___27240___DOT__IQ)) 
                                           | (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+24937,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27241___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & (IData)(vlSelf->DotControl__DOT___19604___DOT___2_))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___19602___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___10550_))))))));
    bufp->fullBit(oldp+24938,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27242___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___19607___DOT___1_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___10729_)))) 
                                           | (IData)(vlSelf->DotControl__DOT___10730_)))))));
    bufp->fullBit(oldp+24939,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27243___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___19701___DOT___2_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___19797___DOT___1_))))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___19701___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___19797___DOT___1_)))))))));
    bufp->fullBit(oldp+24940,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27244___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___19802___DOT___1_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___10933_)))) 
                                           | (IData)(vlSelf->DotControl__DOT___10934_)))))));
    bufp->fullBit(oldp+24941,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27245___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___19907___DOT___2_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___20009___DOT___1_))))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___19907___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___20009___DOT___1_)))))))));
    bufp->fullBit(oldp+24942,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27246___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___20014___DOT___1_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___11143_)))) 
                                           | (IData)(vlSelf->DotControl__DOT___11144_)))))));
    bufp->fullBit(oldp+24943,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___20118___DOT___2_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___20219___DOT___1_))))) 
                                            & (IData)(vlSelf->DotControl__DOT___11248_))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___27247___DOT__IQ)) 
                                           | (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+24944,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27248___DOT__IQ))) 
                                        & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20225___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___11336_))) 
                                           | (~ ((~ (IData)(vlSelf->DotControl__DOT___20311___DOT___1_)) 
                                                 & (IData)(vlSelf->fire)))))))));
    bufp->fullBit(oldp+24945,(((((~ ((IData)(vlSelf->DotControl__DOT___11391_) 
                                     | (IData)(vlSelf->DotControl__DOT___20367___DOT___1_))) 
                                 | (IData)(vlSelf->DotControl__DOT___11393_)) 
                                & (IData)(vlSelf->fire)) 
                               | ((~ (IData)(vlSelf->fire)) 
                                  & (IData)(vlSelf->DotControl__DOT___27249___DOT__IQ)))));
    bufp->fullBit(oldp+24946,((1U & (~ ((~ ((IData)(vlSelf->fire) 
                                            & (((~ (IData)(vlSelf->DotControl__DOT___20338___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___20363___DOT___3_))) 
                                               | (IData)(vlSelf->DotControl__DOT___11393_)))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___27250___DOT__IQ)) 
                                           | (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+24947,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27251___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->DotControl__DOT___20414___DOT___1_) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___20411___DOT___2_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___20413___DOT___1_))))) 
                                           | (~ ((~ (IData)(vlSelf->DotControl__DOT___20415___DOT___3_)) 
                                                 & (IData)(vlSelf->fire)))))))));
    bufp->fullBit(oldp+24948,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27252___DOT__IQ))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___20448___DOT___1_)) 
                                           | (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___20415___DOT___3_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___20446___DOT___1_)))) 
                                                 & (IData)(vlSelf->fire)))))))));
    bufp->fullBit(oldp+24949,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___20451___DOT___1_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___20491___DOT___1_))))) 
                                            & (IData)(vlSelf->DotControl__DOT___20493___DOT___2_))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___27253___DOT__IQ)) 
                                           | (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+24950,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                                | (IData)(vlSelf->DotControl__DOT___20547___DOT___1_))) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___20495___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___11567_)))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___27254___DOT__IQ)) 
                                           | (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+24951,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27255___DOT__IQ))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___20615___DOT___1_)) 
                                           | (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___20551___DOT___2_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___20613___DOT___1_)))) 
                                                 & (IData)(vlSelf->fire)))))))));
    bufp->fullBit(oldp+24952,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27256___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((IData)(vlSelf->DotControl__DOT___11638_) 
                                                  | (IData)(vlSelf->DotControl__DOT___11709_)))) 
                                           | ((IData)(vlSelf->DotControl__DOT___11638_) 
                                              & (IData)(vlSelf->DotControl__DOT___11709_))))))));
    bufp->fullBit(oldp+24953,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___27257___DOT__IQ)) 
                                         | (IData)(vlSelf->fire)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___20777___DOT___1_)) 
                                           | (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___20694___DOT___2_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_)))) 
                                                 & (IData)(vlSelf->fire)))))))));
    bufp->fullBit(oldp+24954,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27258___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((IData)(vlSelf->DotControl__DOT___11798_) 
                                                  | (IData)(vlSelf->DotControl__DOT___11883_)))) 
                                           | (IData)(vlSelf->DotControl__DOT___11884_)))))));
    bufp->fullBit(oldp+24955,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27259___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___20871___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___20964___DOT___1_))))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___20871___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___20964___DOT___1_)))))))));
    bufp->fullBit(oldp+24956,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27260___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___20969___DOT___1_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___12085_)))) 
                                           | (IData)(vlSelf->DotControl__DOT___12086_)))))));
    bufp->fullBit(oldp+24957,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27261___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___21075___DOT___2_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___21174___DOT___1_))))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___21075___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___21174___DOT___1_)))))))));
    bufp->fullBit(oldp+24958,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27262___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___21179___DOT___1_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___12297_)))) 
                                           | (IData)(vlSelf->DotControl__DOT___12298_)))))));
    bufp->fullBit(oldp+24959,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27263___DOT__IQ))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___21394___DOT___1_)) 
                                           | (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___21289___DOT___2_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___21392___DOT___1_)))) 
                                                 & (IData)(vlSelf->fire)))))))));
    bufp->fullBit(oldp+24960,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27264___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->DotControl__DOT___12409_) 
                                               | (IData)(vlSelf->DotControl__DOT___12513_))) 
                                           | (~ ((~ (IData)(vlSelf->DotControl__DOT___21504___DOT___1_)) 
                                                 & (IData)(vlSelf->fire)))))))));
    bufp->fullBit(oldp+24961,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27265___DOT__IQ))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___21593___DOT___2_)) 
                                           | (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___21591___DOT___1_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___21501___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___21504___DOT___1_))))) 
                                                 & (IData)(vlSelf->fire)))))))));
    bufp->fullBit(oldp+24962,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27266___DOT__IQ))) 
                                        & ((~ ((~ (IData)(vlSelf->DotControl__DOT___21597___DOT___1_)) 
                                               ^ (IData)(vlSelf->DotControl__DOT___12658_))) 
                                           | (~ (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+24963,((1U & (~ ((~ ((IData)(vlSelf->fire) 
                                            & ((~ ((IData)(vlSelf->DotControl__DOT___21597___DOT___1_) 
                                                   | (IData)(vlSelf->DotControl__DOT___12658_))) 
                                               | (IData)(vlSelf->DotControl__DOT___12656_)))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___27267___DOT__IQ)) 
                                           | (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+24964,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27268___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->DotControl__DOT___21704___DOT___0_) 
                                               | (IData)(vlSelf->DotControl__DOT___21715___DOT___0_))) 
                                           | (~ ((~ (IData)(vlSelf->DotControl__DOT___21693___DOT___3_)) 
                                                 & (IData)(vlSelf->fire)))))))));
    bufp->fullBit(oldp+24965,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___21693___DOT___3_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___21719___DOT___1_))))) 
                                            & (IData)(vlSelf->DotControl__DOT___12726_))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___27269___DOT__IQ)) 
                                           | (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+24966,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27270___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___21725___DOT___1_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___12770_)))) 
                                           | (IData)(vlSelf->DotControl__DOT___12771_)))))));
    bufp->fullBit(oldp+24967,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27271___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___21770___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___21823___DOT___1_))))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___21770___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___21823___DOT___1_)))))))));
    bufp->fullBit(oldp+24968,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27272___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___21828___DOT___1_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___12891_)))) 
                                           | (IData)(vlSelf->DotControl__DOT___12892_)))))));
    bufp->fullBit(oldp+24969,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27273___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___21893___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___21966___DOT___1_))))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___21893___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___21966___DOT___1_)))))))));
    bufp->fullBit(oldp+24970,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27274___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___21971___DOT___1_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___13060_)))) 
                                           | (IData)(vlSelf->DotControl__DOT___13061_)))))));
    bufp->fullBit(oldp+24971,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___27275___DOT__IQ)) 
                                         | (IData)(vlSelf->fire)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___22159___DOT___1_)) 
                                           | (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___13064_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___22157___DOT___1_)))) 
                                                 & (IData)(vlSelf->fire)))))))));
    bufp->fullBit(oldp+24972,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27276___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((IData)(vlSelf->DotControl__DOT___00473_) 
                                                  | (IData)(vlSelf->DotControl__DOT___00575_)))) 
                                           | ((IData)(vlSelf->DotControl__DOT___00473_) 
                                              & (IData)(vlSelf->DotControl__DOT___00575_))))))));
    bufp->fullBit(oldp+24973,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___27277___DOT__IQ)) 
                                         | (IData)(vlSelf->fire)) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___22270___DOT___1_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___00676_)))) 
                                           | (IData)(vlSelf->DotControl__DOT___00677_)))))));
    bufp->fullBit(oldp+24974,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27278___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___22373___DOT___2_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___22474___DOT___1_))))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___22373___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___22474___DOT___1_)))))))));
    bufp->fullBit(oldp+24975,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___27279___DOT__IQ)) 
                                         | (IData)(vlSelf->fire)) 
                                        & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22478___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___00885_))) 
                                           | (~ ((~ (IData)(vlSelf->DotControl__DOT___22581___DOT___1_)) 
                                                 & (IData)(vlSelf->fire)))))))));
    bufp->fullBit(oldp+24976,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27280___DOT__IQ))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___22684___DOT___1_)) 
                                           | (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___22682___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___00890_))) 
                                                 & (IData)(vlSelf->fire)))))))));
    bufp->fullBit(oldp+24977,((((~ (((IData)(vlSelf->DotControl__DOT___22687___DOT___2_) 
                                     ^ (IData)(vlSelf->DotControl__DOT___22738___DOT___1_)) 
                                    ^ (IData)(vlSelf->DotControl__DOT___01090_))) 
                                & (IData)(vlSelf->fire)) 
                               | ((~ (IData)(vlSelf->fire)) 
                                  & (IData)(vlSelf->DotControl__DOT___27281___DOT__IQ)))));
    bufp->fullBit(oldp+24978,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27282___DOT__IQ))) 
                                        & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22793___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___01182_))) 
                                           | (~ ((~ (IData)(vlSelf->DotControl__DOT___22881___DOT___1_)) 
                                                 & (IData)(vlSelf->fire)))))))));
    bufp->fullBit(oldp+24979,((1U & (~ ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___22936___DOT___1_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___22881___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___22878___DOT___1_))))) 
                                               | (IData)(vlSelf->DotControl__DOT___01240_)))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___27283___DOT__IQ)) 
                                           | (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+24980,((1U & (~ ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___22933___DOT___2_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___22876___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___22909___DOT___2_))))) 
                                               | (IData)(vlSelf->DotControl__DOT___01240_)))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___27284___DOT__IQ)) 
                                           | (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+24981,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27285___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->DotControl__DOT___22993___DOT___0_) 
                                               | (IData)(vlSelf->DotControl__DOT___23004___DOT___0_))) 
                                           | (~ ((~ (IData)(vlSelf->DotControl__DOT___22981___DOT___3_)) 
                                                 & (IData)(vlSelf->fire)))))))));
    bufp->fullBit(oldp+24982,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27286___DOT__IQ))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___23010___DOT___1_)) 
                                           | (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___22981___DOT___3_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___01307_))) 
                                                 & (IData)(vlSelf->fire)))))))));
    bufp->fullBit(oldp+24983,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27287___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((IData)(vlSelf->DotControl__DOT___01312_) 
                                                  | (IData)(vlSelf->DotControl__DOT___01350_)))) 
                                           | (IData)(vlSelf->DotControl__DOT___01351_)))))));
    bufp->fullBit(oldp+24984,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___23056___DOT___1_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___23102___DOT___1_))))) 
                                            & (IData)(vlSelf->DotControl__DOT___23104___DOT___2_))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___27288___DOT__IQ)) 
                                           | (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+24985,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27289___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___23107___DOT___1_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___01462_)))) 
                                           | (IData)(vlSelf->DotControl__DOT___01463_)))))));
    bufp->fullBit(oldp+24986,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27290___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___23171___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___23246___DOT___1_))))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___23171___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___23246___DOT___1_)))))))));
    bufp->fullBit(oldp+24987,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27291___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___23251___DOT___1_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___01630_)))) 
                                           | (IData)(vlSelf->DotControl__DOT___01631_)))))));
    bufp->fullBit(oldp+24988,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27292___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___23341___DOT___2_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___23433___DOT___1_))))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___23341___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___23433___DOT___1_)))))))));
    bufp->fullBit(oldp+24989,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27293___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___23438___DOT___1_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___01825_)))) 
                                           | (IData)(vlSelf->DotControl__DOT___01826_)))))));
    bufp->fullBit(oldp+24990,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27294___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___23538___DOT___2_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___23636___DOT___1_))))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___23538___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___23636___DOT___1_)))))))));
    bufp->fullBit(oldp+24991,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27295___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___23641___DOT___1_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___02038_)))) 
                                           | (IData)(vlSelf->DotControl__DOT___02039_)))))));
    bufp->fullBit(oldp+24992,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27296___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->DotControl__DOT___02042_) 
                                               | (IData)(vlSelf->DotControl__DOT___02141_))) 
                                           | (~ ((~ (IData)(vlSelf->DotControl__DOT___23854___DOT___1_)) 
                                                 & (IData)(vlSelf->fire)))))))));
    bufp->fullBit(oldp+24993,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27297___DOT__IQ))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___23958___DOT___2_)) 
                                           | (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___23956___DOT___1_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___23851___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___23854___DOT___1_))))) 
                                                 & (IData)(vlSelf->fire)))))))));
    bufp->fullBit(oldp+24994,((((~ ((~ (IData)(vlSelf->DotControl__DOT___23961___DOT___2_)) 
                                    ^ ((IData)(vlSelf->DotControl__DOT___24014___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___24064___DOT___1_)))) 
                                & (IData)(vlSelf->fire)) 
                               | ((~ (IData)(vlSelf->fire)) 
                                  & (IData)(vlSelf->DotControl__DOT___27298___DOT__IQ)))));
    bufp->fullBit(oldp+24995,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27299___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___24071___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___24154___DOT___1_))))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___24071___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___24154___DOT___1_)))))))));
    bufp->fullBit(oldp+24996,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27300___DOT__IQ))) 
                                        & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24159___DOT___1_)) 
                                               ^ ((IData)(vlSelf->DotControl__DOT___24184___DOT___2_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___24208___DOT___3_)))) 
                                           | (~ (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+24997,((((~ (((~ (IData)(vlSelf->DotControl__DOT___24184___DOT___2_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___24208___DOT___3_))) 
                                    & ((~ (IData)(vlSelf->DotControl__DOT___24159___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24184___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___24208___DOT___3_)))))) 
                                & (IData)(vlSelf->fire)) 
                               | ((~ (IData)(vlSelf->fire)) 
                                  & (IData)(vlSelf->DotControl__DOT___27301___DOT__IQ)))));
    bufp->fullBit(oldp+24998,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27302___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->DotControl__DOT___24260___DOT___0_) 
                                               | (IData)(vlSelf->DotControl__DOT___24269___DOT___0_))) 
                                           | (~ ((~ (IData)(vlSelf->DotControl__DOT___24250___DOT___3_)) 
                                                 & (IData)(vlSelf->fire)))))))));
    bufp->fullBit(oldp+24999,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27303___DOT__IQ))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___24275___DOT___1_)) 
                                           | (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___24250___DOT___3_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___24273___DOT___1_)))) 
                                                 & (IData)(vlSelf->fire)))))))));
    bufp->fullBit(oldp+25000,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27304___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((IData)(vlSelf->DotControl__DOT___02560_) 
                                                  | (IData)(vlSelf->DotControl__DOT___02597_)))) 
                                           | (IData)(vlSelf->DotControl__DOT___02598_)))))));
    bufp->fullBit(oldp+25001,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___24320___DOT___1_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___24368___DOT___1_))))) 
                                            & (IData)(vlSelf->DotControl__DOT___24370___DOT___2_))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___27305___DOT__IQ)) 
                                           | (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+25002,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27306___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___24373___DOT___1_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___02711_)))) 
                                           | (IData)(vlSelf->DotControl__DOT___02712_)))))));
    bufp->fullBit(oldp+25003,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27307___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___24437___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___24505___DOT___1_))))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___24437___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___24505___DOT___1_)))))))));
    bufp->fullBit(oldp+25004,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27308___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___24510___DOT___1_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___02864_)))) 
                                           | (IData)(vlSelf->DotControl__DOT___02865_)))))));
    bufp->fullBit(oldp+25005,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27309___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___24592___DOT___2_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___24682___DOT___1_))))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___24592___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___24682___DOT___1_)))))))));
    bufp->fullBit(oldp+25006,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27310___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___24687___DOT___1_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___03058_)))) 
                                           | (IData)(vlSelf->DotControl__DOT___03059_)))))));
    bufp->fullBit(oldp+25007,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27311___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___24788___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___24884___DOT___1_))))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___24788___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___24884___DOT___1_)))))))));
    bufp->fullBit(oldp+25008,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27312___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___24889___DOT___1_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___03271_)))) 
                                           | (IData)(vlSelf->DotControl__DOT___03272_)))))));
    bufp->fullBit(oldp+25009,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27313___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->DotControl__DOT___03275_) 
                                               | (IData)(vlSelf->DotControl__DOT___03377_))) 
                                           | (~ ((~ (IData)(vlSelf->DotControl__DOT___25107___DOT___1_)) 
                                                 & (IData)(vlSelf->fire)))))))));
    bufp->fullBit(oldp+25010,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27314___DOT__IQ))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___25209___DOT___1_)) 
                                           | (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___25207___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___03382_))) 
                                                 & (IData)(vlSelf->fire)))))))));
    bufp->fullBit(oldp+25011,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27315___DOT__IQ))) 
                                        & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25213___DOT___1_)) 
                                               ^ ((IData)(vlSelf->DotControl__DOT___25263___DOT___1_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___25314___DOT___1_)))) 
                                           | (~ (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+25012,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27316___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___25321___DOT___2_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___25403___DOT___1_))))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___25321___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___25403___DOT___1_)))))))));
    bufp->fullBit(oldp+25013,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27317___DOT__IQ))) 
                                        & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25408___DOT___1_)) 
                                               ^ ((IData)(vlSelf->DotControl__DOT___25433___DOT___2_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___25458___DOT___2_)))) 
                                           | (~ (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+25014,((((~ (((~ (IData)(vlSelf->DotControl__DOT___25433___DOT___2_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___25458___DOT___2_))) 
                                    & ((~ (IData)(vlSelf->DotControl__DOT___25408___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___25433___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___25458___DOT___2_)))))) 
                                & (IData)(vlSelf->fire)) 
                               | ((~ (IData)(vlSelf->fire)) 
                                  & (IData)(vlSelf->DotControl__DOT___27318___DOT__IQ)))));
    bufp->fullBit(oldp+25015,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27319___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->DotControl__DOT___25515___DOT___0_) 
                                               | (IData)(vlSelf->DotControl__DOT___25526___DOT___0_))) 
                                           | (~ ((~ (IData)(vlSelf->DotControl__DOT___25504___DOT___3_)) 
                                                 & (IData)(vlSelf->fire)))))))));
    bufp->fullBit(oldp+25016,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___25504___DOT___3_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___25530___DOT___1_))))) 
                                            & (IData)(vlSelf->DotControl__DOT___03796_))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___27320___DOT__IQ)) 
                                           | (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+25017,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27321___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___25536___DOT___1_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___03834_)))) 
                                           | (IData)(vlSelf->DotControl__DOT___03835_)))))));
    bufp->fullBit(oldp+25018,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___25574___DOT___1_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___25623___DOT___1_))))) 
                                            & (IData)(vlSelf->DotControl__DOT___25625___DOT___2_))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___27322___DOT__IQ)) 
                                           | (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+25019,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27323___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___25628___DOT___1_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___03951_)))) 
                                           | (IData)(vlSelf->DotControl__DOT___03952_)))))));
    bufp->fullBit(oldp+25020,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27324___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___25694___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___25769___DOT___1_))))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___25694___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___25769___DOT___1_)))))))));
    bufp->fullBit(oldp+25021,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27325___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___25774___DOT___1_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___04122_)))) 
                                           | (IData)(vlSelf->DotControl__DOT___04123_)))))));
    bufp->fullBit(oldp+25022,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27326___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___04127_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___25961___DOT___1_))))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___04127_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___25961___DOT___1_)))))))));
    bufp->fullBit(oldp+25023,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27327___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___25966___DOT___2_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___26068___DOT___1_))))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___25966___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___26068___DOT___1_)))))))));
    bufp->fullBit(oldp+25024,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27328___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___26073___DOT___1_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___04426_)))) 
                                           | (IData)(vlSelf->DotControl__DOT___04427_)))))));
    bufp->fullBit(oldp+25025,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27329___DOT__IQ))) 
                                        & ((~ ((IData)(vlSelf->fire) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___26174___DOT___2_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___26275___DOT___1_))))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___26174___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___26275___DOT___1_)))))))));
    bufp->fullBit(oldp+25026,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27330___DOT__IQ))) 
                                        & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26280___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___04639_))) 
                                           | (~ ((~ (IData)(vlSelf->DotControl__DOT___26386___DOT___1_)) 
                                                 & (IData)(vlSelf->fire)))))))));
    bufp->fullBit(oldp+25027,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27331___DOT__IQ))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___26490___DOT___1_)) 
                                           | (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___26488___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___04644_))) 
                                                 & (IData)(vlSelf->fire)))))))));
    bufp->fullBit(oldp+25028,((((~ (((IData)(vlSelf->DotControl__DOT___26493___DOT___2_) 
                                     ^ (IData)(vlSelf->DotControl__DOT___26594___DOT___1_)) 
                                    ^ (IData)(vlSelf->DotControl__DOT___04797_))) 
                                & (IData)(vlSelf->fire)) 
                               | ((~ (IData)(vlSelf->fire)) 
                                  & (IData)(vlSelf->DotControl__DOT___27332___DOT__IQ)))));
    bufp->fullBit(oldp+25029,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            & (IData)(vlSelf->DotControl__DOT___27333___DOT__IQ))) 
                                        & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26601___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___04940_))) 
                                           | (~ ((~ (IData)(vlSelf->DotControl__DOT___26688___DOT___1_)) 
                                                 & (IData)(vlSelf->fire)))))))));
    bufp->fullBit(oldp+25030,((((~ ((IData)(vlSelf->DotControl__DOT___26691___DOT___1_) 
                                    ^ (IData)(vlSelf->DotControl__DOT___26744___DOT___1_))) 
                                & (IData)(vlSelf->fire)) 
                               | ((~ (IData)(vlSelf->fire)) 
                                  & (IData)(vlSelf->DotControl__DOT___27334___DOT__IQ)))));
    bufp->fullBit(oldp+25031,((((~ ((IData)(vlSelf->DotControl__DOT___05001_) 
                                    & ((~ (IData)(vlSelf->DotControl__DOT___26744___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26691___DOT___1_))))) 
                                & (IData)(vlSelf->fire)) 
                               | ((~ (IData)(vlSelf->fire)) 
                                  & (IData)(vlSelf->DotControl__DOT___27335___DOT__IQ)))));
    bufp->fullBit(oldp+25032,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___13064_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___22157___DOT___1_)))) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25033,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27276___DOT__IQ))))));
    bufp->fullBit(oldp+25034,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((IData)(vlSelf->DotControl__DOT___00473_) 
                                           | (IData)(vlSelf->DotControl__DOT___00575_)))))));
    bufp->fullBit(oldp+25035,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___22270___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___00676_)))))));
    bufp->fullBit(oldp+25036,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27278___DOT__IQ))))));
    bufp->fullBit(oldp+25037,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___22373___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___22474___DOT___1_))))))));
    bufp->fullBit(oldp+25038,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22581___DOT___1_)) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25039,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27280___DOT__IQ))))));
    bufp->fullBit(oldp+25040,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22682___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___00890_))) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25041,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27282___DOT__IQ))))));
    bufp->fullBit(oldp+25042,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22881___DOT___1_)) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25043,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22936___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___22881___DOT___1_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___22878___DOT___1_))))) 
                                           | (IData)(vlSelf->DotControl__DOT___01240_)))))));
    bufp->fullBit(oldp+25044,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22933___DOT___2_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___22876___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___22909___DOT___2_))))) 
                                           | (IData)(vlSelf->DotControl__DOT___01240_)))))));
    bufp->fullBit(oldp+25045,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27285___DOT__IQ))))));
    bufp->fullBit(oldp+25046,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                        | vlSelf->weight[1U])))));
    bufp->fullBit(oldp+25047,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                        | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                               | vlSelf->weight[1U])) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                              & (IData)(vlSelf->DotControl__DOT___01246_))))))));
    bufp->fullBit(oldp+25048,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                        | (vlSelf->weight[1U] 
                                           >> 8U))))));
    bufp->fullBit(oldp+25049,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                        | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                               | (vlSelf->weight[1U] 
                                                  >> 8U))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                              & (IData)(vlSelf->DotControl__DOT___01264_))))))));
    bufp->fullBit(oldp+25050,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22981___DOT___3_)) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25051,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27286___DOT__IQ))))));
    bufp->fullBit(oldp+25052,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                            & (IData)(vlSelf->DotControl__DOT___01252_))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                              | (vlSelf->weight[1U] 
                                                 >> 1U))))))));
    bufp->fullBit(oldp+25053,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                        | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                               | (IData)(vlSelf->DotControl__DOT___01270_))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                              & (vlSelf->weight[1U] 
                                                 >> 9U))))))));
    bufp->fullBit(oldp+25054,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22981___DOT___3_)) 
                                            & (IData)(vlSelf->DotControl__DOT___01307_))) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25055,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27287___DOT__IQ))))));
    bufp->fullBit(oldp+25056,((((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                & (IData)(vlSelf->DotControl__DOT___01254_)) 
                               | ((~ (vlSelf->weight[1U] 
                                      >> 2U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))));
    bufp->fullBit(oldp+25057,((1U & (~ ((~ (vlSelf->weight[1U] 
                                            >> 0xaU)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->fullBit(oldp+25058,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                        | ((~ ((~ (
                                                   vlSelf->weight[1U] 
                                                   >> 0xaU)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                              & (IData)(vlSelf->DotControl__DOT___01273_))))))));
    bufp->fullBit(oldp+25059,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((IData)(vlSelf->DotControl__DOT___01312_) 
                                           | (IData)(vlSelf->DotControl__DOT___01350_)))))));
    bufp->fullBit(oldp+25060,((1U & (~ ((~ (vlSelf->weight[1U] 
                                            >> 3U)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->fullBit(oldp+25061,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                        & ((~ ((~ (
                                                   vlSelf->weight[1U] 
                                                   >> 3U)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___23062___DOT___1_))))))));
    bufp->fullBit(oldp+25062,((((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                & (IData)(vlSelf->DotControl__DOT___01268_)) 
                               | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                  & (vlSelf->weight[1U] 
                                     >> 0xbU)))));
    bufp->fullBit(oldp+25063,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___23056___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___23102___DOT___1_))))))));
    bufp->fullBit(oldp+25064,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___23056___DOT___1_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___23102___DOT___1_))))) 
                                        & (IData)(vlSelf->DotControl__DOT___23104___DOT___2_))))));
    bufp->fullBit(oldp+25065,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27289___DOT__IQ))))));
    bufp->fullBit(oldp+25066,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           & (vlSelf->weight[1U] 
                                              >> 4U)))))));
    bufp->fullBit(oldp+25067,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           & (vlSelf->weight[1U] 
                                              >> 0xcU)))))));
    bufp->fullBit(oldp+25068,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___23107___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___01462_)))))));
    bufp->fullBit(oldp+25069,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27290___DOT__IQ))))));
    bufp->fullBit(oldp+25070,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23062___DOT___1_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           & (vlSelf->weight[1U] 
                                              >> 5U)))))));
    bufp->fullBit(oldp+25071,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           & (vlSelf->weight[1U] 
                                              >> 0xdU)))))));
    bufp->fullBit(oldp+25072,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___23171___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___23246___DOT___1_))))))));
    bufp->fullBit(oldp+25073,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27291___DOT__IQ))))));
    bufp->fullBit(oldp+25074,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___23251___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___01630_)))))));
    bufp->fullBit(oldp+25075,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27292___DOT__IQ))))));
    bufp->fullBit(oldp+25076,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___23341___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___23433___DOT___1_))))))));
    bufp->fullBit(oldp+25077,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27293___DOT__IQ))))));
    bufp->fullBit(oldp+25078,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___23438___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___01825_)))))));
    bufp->fullBit(oldp+25079,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27294___DOT__IQ))))));
    bufp->fullBit(oldp+25080,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___23538___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___23636___DOT___1_))))))));
    bufp->fullBit(oldp+25081,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27295___DOT__IQ))))));
    bufp->fullBit(oldp+25082,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___23641___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___02038_)))))));
    bufp->fullBit(oldp+25083,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27296___DOT__IQ))))));
    bufp->fullBit(oldp+25084,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23854___DOT___1_)) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25085,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27297___DOT__IQ))))));
    bufp->fullBit(oldp+25086,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___23956___DOT___1_)) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___23851___DOT___1_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___23854___DOT___1_))))) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25087,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27299___DOT__IQ))))));
    bufp->fullBit(oldp+25088,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___24071___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___24154___DOT___1_))))))));
    bufp->fullBit(oldp+25089,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27300___DOT__IQ))))));
    bufp->fullBit(oldp+25090,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27302___DOT__IQ))))));
    bufp->fullBit(oldp+25091,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                        | (vlSelf->weight[0U] 
                                           >> 0x10U))))));
    bufp->fullBit(oldp+25092,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                        | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                               | (vlSelf->weight[0U] 
                                                  >> 0x10U))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                              & (IData)(vlSelf->DotControl__DOT___02501_))))))));
    bufp->fullBit(oldp+25093,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                        | (vlSelf->weight[0U] 
                                           >> 0x18U))))));
    bufp->fullBit(oldp+25094,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                        | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                               | (vlSelf->weight[0U] 
                                                  >> 0x18U))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                              & (IData)(vlSelf->DotControl__DOT___02517_))))))));
    bufp->fullBit(oldp+25095,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24250___DOT___3_)) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25096,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27303___DOT__IQ))))));
    bufp->fullBit(oldp+25097,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                            & (IData)(vlSelf->DotControl__DOT___02507_))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                              | (vlSelf->weight[0U] 
                                                 >> 0x11U))))))));
    bufp->fullBit(oldp+25098,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                            & (IData)(vlSelf->DotControl__DOT___02523_))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                              | (vlSelf->weight[0U] 
                                                 >> 0x19U))))))));
    bufp->fullBit(oldp+25099,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___24250___DOT___3_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___24273___DOT___1_)))) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25100,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27304___DOT__IQ))))));
    bufp->fullBit(oldp+25101,((1U & (~ ((~ (vlSelf->weight[0U] 
                                            >> 0x12U)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->fullBit(oldp+25102,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                        | ((~ ((~ (
                                                   vlSelf->weight[0U] 
                                                   >> 0x12U)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                              & (IData)(vlSelf->DotControl__DOT___02510_))))))));
    bufp->fullBit(oldp+25103,((((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                & (IData)(vlSelf->DotControl__DOT___02525_)) 
                               | ((~ (vlSelf->weight[0U] 
                                      >> 0x1aU)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))));
    bufp->fullBit(oldp+25104,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((IData)(vlSelf->DotControl__DOT___02560_) 
                                           | (IData)(vlSelf->DotControl__DOT___02597_)))))));
    bufp->fullBit(oldp+25105,((1U & (~ ((~ (vlSelf->weight[0U] 
                                            >> 0x13U)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->fullBit(oldp+25106,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                        & ((~ ((~ (
                                                   vlSelf->weight[0U] 
                                                   >> 0x13U)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___24326___DOT___1_))))))));
    bufp->fullBit(oldp+25107,((1U & (~ ((~ (vlSelf->weight[0U] 
                                            >> 0x1bU)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->fullBit(oldp+25108,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                        & ((~ ((~ (
                                                   vlSelf->weight[0U] 
                                                   >> 0x1bU)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___24349___DOT___1_))))))));
    bufp->fullBit(oldp+25109,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___24320___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___24368___DOT___1_))))))));
    bufp->fullBit(oldp+25110,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___24320___DOT___1_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___24368___DOT___1_))))) 
                                        & (IData)(vlSelf->DotControl__DOT___24370___DOT___2_))))));
    bufp->fullBit(oldp+25111,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27306___DOT__IQ))))));
    bufp->fullBit(oldp+25112,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           & (vlSelf->weight[0U] 
                                              >> 0x14U)))))));
    bufp->fullBit(oldp+25113,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           & (vlSelf->weight[0U] 
                                              >> 0x1cU)))))));
    bufp->fullBit(oldp+25114,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___24373___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___02711_)))))));
    bufp->fullBit(oldp+25115,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27307___DOT__IQ))))));
    bufp->fullBit(oldp+25116,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24326___DOT___1_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           & (vlSelf->weight[0U] 
                                              >> 0x15U)))))));
    bufp->fullBit(oldp+25117,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24349___DOT___1_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           & (vlSelf->weight[0U] 
                                              >> 0x1dU)))))));
    bufp->fullBit(oldp+25118,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___24437___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___24505___DOT___1_))))))));
    bufp->fullBit(oldp+25119,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27308___DOT__IQ))))));
    bufp->fullBit(oldp+25120,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___24326___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                              & (vlSelf->weight[0U] 
                                                 >> 0x16U))))))));
    bufp->fullBit(oldp+25121,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___24349___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                              & (vlSelf->weight[0U] 
                                                 >> 0x1eU))))))));
    bufp->fullBit(oldp+25122,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___24510___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___02864_)))))));
    bufp->fullBit(oldp+25123,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27309___DOT__IQ))))));
    bufp->fullBit(oldp+25124,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___24592___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___24682___DOT___1_))))))));
    bufp->fullBit(oldp+25125,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27310___DOT__IQ))))));
    bufp->fullBit(oldp+25126,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___24687___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___03058_)))))));
    bufp->fullBit(oldp+25127,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27311___DOT__IQ))))));
    bufp->fullBit(oldp+25128,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___24788___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___24884___DOT___1_))))))));
    bufp->fullBit(oldp+25129,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27312___DOT__IQ))))));
    bufp->fullBit(oldp+25130,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___24889___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___03271_)))))));
    bufp->fullBit(oldp+25131,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27313___DOT__IQ))))));
    bufp->fullBit(oldp+25132,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25107___DOT___1_)) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25133,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27314___DOT__IQ))))));
    bufp->fullBit(oldp+25134,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25207___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___03382_))) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25135,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27315___DOT__IQ))))));
    bufp->fullBit(oldp+25136,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27316___DOT__IQ))))));
    bufp->fullBit(oldp+25137,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___25321___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___25403___DOT___1_))))))));
    bufp->fullBit(oldp+25138,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27317___DOT__IQ))))));
    bufp->fullBit(oldp+25139,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27319___DOT__IQ))))));
    bufp->fullBit(oldp+25140,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                        | vlSelf->weight[0U])))));
    bufp->fullBit(oldp+25141,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                        | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                               | vlSelf->weight[0U])) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                              & (IData)(vlSelf->DotControl__DOT___03735_))))))));
    bufp->fullBit(oldp+25142,((((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                & (IData)(vlSelf->DotControl__DOT___03754_)) 
                               | ((~ (vlSelf->weight[0U] 
                                      >> 8U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))));
    bufp->fullBit(oldp+25143,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25504___DOT___3_)) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25144,((1U & (~ ((~ (vlSelf->weight[0U] 
                                            >> 1U)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)))))));
    bufp->fullBit(oldp+25145,((1U & (~ ((~ ((~ (vlSelf->weight[0U] 
                                                >> 1U)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                              | (IData)(vlSelf->DotControl__DOT___03742_))))))));
    bufp->fullBit(oldp+25146,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (vlSelf->weight[0U] 
                                           >> 9U))))));
    bufp->fullBit(oldp+25147,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                            & (vlSelf->weight[0U] 
                                               >> 9U))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                              | (IData)(vlSelf->DotControl__DOT___03759_))))))));
    bufp->fullBit(oldp+25148,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___25504___DOT___3_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___25530___DOT___1_))))))));
    bufp->fullBit(oldp+25149,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___25504___DOT___3_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___25530___DOT___1_))))) 
                                        & (IData)(vlSelf->DotControl__DOT___03796_))))));
    bufp->fullBit(oldp+25150,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27321___DOT__IQ))))));
    bufp->fullBit(oldp+25151,((((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                & (IData)(vlSelf->DotControl__DOT___03744_)) 
                               | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                  & (vlSelf->weight[0U] 
                                     >> 2U)))));
    bufp->fullBit(oldp+25152,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                        & (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                            & (IData)(vlSelf->DotControl__DOT___03744_)) 
                                           | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                              & (vlSelf->weight[0U] 
                                                 >> 2U))))))));
    bufp->fullBit(oldp+25153,((((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                & (IData)(vlSelf->DotControl__DOT___03761_)) 
                               | ((~ (vlSelf->weight[0U] 
                                      >> 0xaU)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))));
    bufp->fullBit(oldp+25154,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___25536___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___03834_)))))));
    bufp->fullBit(oldp+25155,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___25579___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                              & (vlSelf->weight[0U] 
                                                 >> 3U))))))));
    bufp->fullBit(oldp+25156,((1U & (~ ((~ (vlSelf->weight[0U] 
                                            >> 0xbU)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->fullBit(oldp+25157,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                        & ((~ ((~ (
                                                   vlSelf->weight[0U] 
                                                   >> 0xbU)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___25604___DOT___1_))))))));
    bufp->fullBit(oldp+25158,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___25574___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___25623___DOT___1_))))))));
    bufp->fullBit(oldp+25159,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___25574___DOT___1_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___25623___DOT___1_))))) 
                                        & (IData)(vlSelf->DotControl__DOT___25625___DOT___2_))))));
    bufp->fullBit(oldp+25160,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27323___DOT__IQ))))));
    bufp->fullBit(oldp+25161,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           & (vlSelf->weight[0U] 
                                              >> 4U)))))));
    bufp->fullBit(oldp+25162,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           & (vlSelf->weight[0U] 
                                              >> 0xcU)))))));
    bufp->fullBit(oldp+25163,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___25628___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___03951_)))))));
    bufp->fullBit(oldp+25164,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27324___DOT__IQ))))));
    bufp->fullBit(oldp+25165,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25579___DOT___1_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           & (vlSelf->weight[0U] 
                                              >> 5U)))))));
    bufp->fullBit(oldp+25166,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25604___DOT___1_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           & (vlSelf->weight[0U] 
                                              >> 0xdU)))))));
    bufp->fullBit(oldp+25167,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___25694___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___25769___DOT___1_))))))));
    bufp->fullBit(oldp+25168,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27325___DOT__IQ))))));
    bufp->fullBit(oldp+25169,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___25774___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___04122_)))))));
    bufp->fullBit(oldp+25170,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27326___DOT__IQ))))));
    bufp->fullBit(oldp+25171,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___04127_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___25961___DOT___1_))))))));
    bufp->fullBit(oldp+25172,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27327___DOT__IQ))))));
    bufp->fullBit(oldp+25173,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___25966___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___26068___DOT___1_))))))));
    bufp->fullBit(oldp+25174,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27328___DOT__IQ))))));
    bufp->fullBit(oldp+25175,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___26073___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___04426_)))))));
    bufp->fullBit(oldp+25176,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27329___DOT__IQ))))));
    bufp->fullBit(oldp+25177,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___26174___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___26275___DOT___1_))))))));
    bufp->fullBit(oldp+25178,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27330___DOT__IQ))))));
    bufp->fullBit(oldp+25179,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26386___DOT___1_)) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25180,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27331___DOT__IQ))))));
    bufp->fullBit(oldp+25181,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26488___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___04644_))) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25182,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27333___DOT__IQ))))));
    bufp->fullBit(oldp+25183,((1U & (~ (IData)(vlSelf->fire)))));
    bufp->fullBit(oldp+25184,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26688___DOT___1_)) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25185,((1U & (~ ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+25186,((1U & (~ ((IData)(vlSelf->op) 
                                        >> 2U)))));
    bufp->fullBit(oldp+25187,((1U & (~ ((IData)(vlSelf->op) 
                                        >> 3U)))));
    bufp->fullBit(oldp+25188,((1U & (~ (IData)(vlSelf->op)))));
    bufp->fullBit(oldp+25189,((1U & (~ ((IData)(vlSelf->op) 
                                        >> 1U)))));
    bufp->fullBit(oldp+25190,((1U & (~ (IData)(vlSelf->vl16)))));
    bufp->fullBit(oldp+25191,((1U & (~ (vlSelf->activation[3U] 
                                        >> 0x18U)))));
    bufp->fullBit(oldp+25192,((1U & (~ (vlSelf->activation[3U] 
                                        >> 0x19U)))));
    bufp->fullBit(oldp+25193,((1U & (~ (vlSelf->activation[3U] 
                                        >> 0x1aU)))));
    bufp->fullBit(oldp+25194,((1U & (~ (vlSelf->activation[3U] 
                                        >> 0x1bU)))));
    bufp->fullBit(oldp+25195,((1U & (~ (vlSelf->activation[3U] 
                                        >> 0x1cU)))));
    bufp->fullBit(oldp+25196,((1U & (~ (vlSelf->activation[3U] 
                                        >> 0x1dU)))));
    bufp->fullBit(oldp+25197,((1U & (~ (vlSelf->activation[3U] 
                                        >> 0x1eU)))));
    bufp->fullBit(oldp+25198,((1U & (~ (vlSelf->activation[3U] 
                                        >> 0x1fU)))));
    bufp->fullBit(oldp+25199,((1U & (~ (vlSelf->weight[3U] 
                                        >> 0x18U)))));
    bufp->fullBit(oldp+25200,((1U & (~ (vlSelf->weight[3U] 
                                        >> 0x19U)))));
    bufp->fullBit(oldp+25201,((1U & (~ (vlSelf->weight[3U] 
                                        >> 0x1aU)))));
    bufp->fullBit(oldp+25202,((1U & (~ (vlSelf->weight[3U] 
                                        >> 0x1bU)))));
    bufp->fullBit(oldp+25203,((1U & (~ (vlSelf->weight[3U] 
                                        >> 0x1cU)))));
    bufp->fullBit(oldp+25204,((1U & (~ (vlSelf->weight[3U] 
                                        >> 0x1dU)))));
    bufp->fullBit(oldp+25205,((1U & (~ (vlSelf->weight[3U] 
                                        >> 0x1eU)))));
    bufp->fullBit(oldp+25206,((1U & (~ (vlSelf->weight[3U] 
                                        >> 0x1fU)))));
    bufp->fullBit(oldp+25207,((1U & (~ (vlSelf->activation[3U] 
                                        >> 0x10U)))));
    bufp->fullBit(oldp+25208,((1U & (~ (vlSelf->activation[3U] 
                                        >> 0x11U)))));
    bufp->fullBit(oldp+25209,((1U & (~ (vlSelf->activation[3U] 
                                        >> 0x12U)))));
    bufp->fullBit(oldp+25210,((1U & (~ (vlSelf->activation[3U] 
                                        >> 0x13U)))));
    bufp->fullBit(oldp+25211,((1U & (~ (vlSelf->activation[3U] 
                                        >> 0x14U)))));
    bufp->fullBit(oldp+25212,((1U & (~ (vlSelf->activation[3U] 
                                        >> 0x15U)))));
    bufp->fullBit(oldp+25213,((1U & (~ (vlSelf->activation[3U] 
                                        >> 0x16U)))));
    bufp->fullBit(oldp+25214,((1U & (~ (vlSelf->activation[3U] 
                                        >> 0x17U)))));
    bufp->fullBit(oldp+25215,((1U & (~ (vlSelf->weight[3U] 
                                        >> 0x10U)))));
    bufp->fullBit(oldp+25216,((1U & (~ (vlSelf->weight[3U] 
                                        >> 0x11U)))));
    bufp->fullBit(oldp+25217,((1U & (~ (vlSelf->weight[3U] 
                                        >> 0x12U)))));
    bufp->fullBit(oldp+25218,((1U & (~ (vlSelf->weight[3U] 
                                        >> 0x13U)))));
    bufp->fullBit(oldp+25219,((1U & (~ (vlSelf->weight[3U] 
                                        >> 0x14U)))));
    bufp->fullBit(oldp+25220,((1U & (~ (vlSelf->weight[3U] 
                                        >> 0x15U)))));
    bufp->fullBit(oldp+25221,((1U & (~ (vlSelf->weight[3U] 
                                        >> 0x16U)))));
    bufp->fullBit(oldp+25222,((1U & (~ (vlSelf->weight[3U] 
                                        >> 0x17U)))));
    bufp->fullBit(oldp+25223,((1U & (~ (vlSelf->activation[3U] 
                                        >> 8U)))));
    bufp->fullBit(oldp+25224,((1U & (~ (vlSelf->activation[3U] 
                                        >> 9U)))));
    bufp->fullBit(oldp+25225,((1U & (~ (vlSelf->activation[3U] 
                                        >> 0xaU)))));
    bufp->fullBit(oldp+25226,((1U & (~ (vlSelf->activation[3U] 
                                        >> 0xbU)))));
    bufp->fullBit(oldp+25227,((1U & (~ (vlSelf->activation[3U] 
                                        >> 0xcU)))));
    bufp->fullBit(oldp+25228,((1U & (~ (vlSelf->activation[3U] 
                                        >> 0xdU)))));
    bufp->fullBit(oldp+25229,((1U & (~ (vlSelf->activation[3U] 
                                        >> 0xeU)))));
    bufp->fullBit(oldp+25230,((1U & (~ (vlSelf->activation[3U] 
                                        >> 0xfU)))));
    bufp->fullBit(oldp+25231,((1U & (~ (vlSelf->weight[3U] 
                                        >> 8U)))));
    bufp->fullBit(oldp+25232,((1U & (~ (vlSelf->weight[3U] 
                                        >> 9U)))));
    bufp->fullBit(oldp+25233,((1U & (~ (vlSelf->weight[3U] 
                                        >> 0xaU)))));
    bufp->fullBit(oldp+25234,((1U & (~ (vlSelf->weight[3U] 
                                        >> 0xbU)))));
    bufp->fullBit(oldp+25235,((1U & (~ (vlSelf->weight[3U] 
                                        >> 0xcU)))));
    bufp->fullBit(oldp+25236,((1U & (~ (vlSelf->weight[3U] 
                                        >> 0xdU)))));
    bufp->fullBit(oldp+25237,((1U & (~ (vlSelf->weight[3U] 
                                        >> 0xeU)))));
    bufp->fullBit(oldp+25238,((1U & (~ (vlSelf->weight[3U] 
                                        >> 0xfU)))));
    bufp->fullBit(oldp+25239,((1U & (~ vlSelf->activation[3U]))));
    bufp->fullBit(oldp+25240,((1U & (~ (vlSelf->activation[3U] 
                                        >> 1U)))));
    bufp->fullBit(oldp+25241,((1U & (~ (vlSelf->activation[3U] 
                                        >> 2U)))));
    bufp->fullBit(oldp+25242,((1U & (~ (vlSelf->activation[3U] 
                                        >> 3U)))));
    bufp->fullBit(oldp+25243,((1U & (~ (vlSelf->activation[3U] 
                                        >> 4U)))));
    bufp->fullBit(oldp+25244,((1U & (~ (vlSelf->activation[3U] 
                                        >> 5U)))));
    bufp->fullBit(oldp+25245,((1U & (~ (vlSelf->activation[3U] 
                                        >> 6U)))));
    bufp->fullBit(oldp+25246,((1U & (~ (vlSelf->activation[3U] 
                                        >> 7U)))));
    bufp->fullBit(oldp+25247,((1U & (~ vlSelf->weight[3U]))));
    bufp->fullBit(oldp+25248,((1U & (~ (vlSelf->weight[3U] 
                                        >> 1U)))));
    bufp->fullBit(oldp+25249,((1U & (~ (vlSelf->weight[3U] 
                                        >> 2U)))));
    bufp->fullBit(oldp+25250,((1U & (~ (vlSelf->weight[3U] 
                                        >> 3U)))));
    bufp->fullBit(oldp+25251,((1U & (~ (vlSelf->weight[3U] 
                                        >> 4U)))));
    bufp->fullBit(oldp+25252,((1U & (~ (vlSelf->weight[3U] 
                                        >> 5U)))));
    bufp->fullBit(oldp+25253,((1U & (~ (vlSelf->weight[3U] 
                                        >> 6U)))));
    bufp->fullBit(oldp+25254,((1U & (~ (vlSelf->weight[3U] 
                                        >> 7U)))));
    bufp->fullBit(oldp+25255,((1U & (~ (vlSelf->activation[2U] 
                                        >> 0x18U)))));
    bufp->fullBit(oldp+25256,((1U & (~ (vlSelf->activation[2U] 
                                        >> 0x19U)))));
    bufp->fullBit(oldp+25257,((1U & (~ (vlSelf->activation[2U] 
                                        >> 0x1aU)))));
    bufp->fullBit(oldp+25258,((1U & (~ (vlSelf->activation[2U] 
                                        >> 0x1bU)))));
    bufp->fullBit(oldp+25259,((1U & (~ (vlSelf->activation[2U] 
                                        >> 0x1cU)))));
    bufp->fullBit(oldp+25260,((1U & (~ (vlSelf->activation[2U] 
                                        >> 0x1dU)))));
    bufp->fullBit(oldp+25261,((1U & (~ (vlSelf->activation[2U] 
                                        >> 0x1eU)))));
    bufp->fullBit(oldp+25262,((1U & (~ (vlSelf->activation[2U] 
                                        >> 0x1fU)))));
    bufp->fullBit(oldp+25263,((1U & (~ (vlSelf->weight[2U] 
                                        >> 0x18U)))));
    bufp->fullBit(oldp+25264,((1U & (~ (vlSelf->weight[2U] 
                                        >> 0x19U)))));
    bufp->fullBit(oldp+25265,((1U & (~ (vlSelf->weight[2U] 
                                        >> 0x1aU)))));
    bufp->fullBit(oldp+25266,((1U & (~ (vlSelf->weight[2U] 
                                        >> 0x1bU)))));
    bufp->fullBit(oldp+25267,((1U & (~ (vlSelf->weight[2U] 
                                        >> 0x1cU)))));
    bufp->fullBit(oldp+25268,((1U & (~ (vlSelf->weight[2U] 
                                        >> 0x1dU)))));
    bufp->fullBit(oldp+25269,((1U & (~ (vlSelf->weight[2U] 
                                        >> 0x1eU)))));
    bufp->fullBit(oldp+25270,((1U & (~ (vlSelf->weight[2U] 
                                        >> 0x1fU)))));
    bufp->fullBit(oldp+25271,((1U & (~ (vlSelf->activation[2U] 
                                        >> 0x10U)))));
    bufp->fullBit(oldp+25272,((1U & (~ (vlSelf->activation[2U] 
                                        >> 0x11U)))));
    bufp->fullBit(oldp+25273,((1U & (~ (vlSelf->activation[2U] 
                                        >> 0x12U)))));
    bufp->fullBit(oldp+25274,((1U & (~ (vlSelf->activation[2U] 
                                        >> 0x13U)))));
    bufp->fullBit(oldp+25275,((1U & (~ (vlSelf->activation[2U] 
                                        >> 0x14U)))));
    bufp->fullBit(oldp+25276,((1U & (~ (vlSelf->activation[2U] 
                                        >> 0x15U)))));
    bufp->fullBit(oldp+25277,((1U & (~ (vlSelf->activation[2U] 
                                        >> 0x16U)))));
    bufp->fullBit(oldp+25278,((1U & (~ (vlSelf->activation[2U] 
                                        >> 0x17U)))));
    bufp->fullBit(oldp+25279,((1U & (~ (vlSelf->weight[2U] 
                                        >> 0x10U)))));
    bufp->fullBit(oldp+25280,((1U & (~ (vlSelf->weight[2U] 
                                        >> 0x11U)))));
    bufp->fullBit(oldp+25281,((1U & (~ (vlSelf->weight[2U] 
                                        >> 0x12U)))));
    bufp->fullBit(oldp+25282,((1U & (~ (vlSelf->weight[2U] 
                                        >> 0x13U)))));
    bufp->fullBit(oldp+25283,((1U & (~ (vlSelf->weight[2U] 
                                        >> 0x14U)))));
    bufp->fullBit(oldp+25284,((1U & (~ (vlSelf->weight[2U] 
                                        >> 0x15U)))));
    bufp->fullBit(oldp+25285,((1U & (~ (vlSelf->weight[2U] 
                                        >> 0x16U)))));
    bufp->fullBit(oldp+25286,((1U & (~ (vlSelf->weight[2U] 
                                        >> 0x17U)))));
    bufp->fullBit(oldp+25287,((1U & (~ (vlSelf->activation[2U] 
                                        >> 8U)))));
    bufp->fullBit(oldp+25288,((1U & (~ (vlSelf->activation[2U] 
                                        >> 9U)))));
    bufp->fullBit(oldp+25289,((1U & (~ (vlSelf->activation[2U] 
                                        >> 0xaU)))));
    bufp->fullBit(oldp+25290,((1U & (~ (vlSelf->activation[2U] 
                                        >> 0xbU)))));
    bufp->fullBit(oldp+25291,((1U & (~ (vlSelf->activation[2U] 
                                        >> 0xcU)))));
    bufp->fullBit(oldp+25292,((1U & (~ (vlSelf->activation[2U] 
                                        >> 0xdU)))));
    bufp->fullBit(oldp+25293,((1U & (~ (vlSelf->activation[2U] 
                                        >> 0xeU)))));
    bufp->fullBit(oldp+25294,((1U & (~ (vlSelf->activation[2U] 
                                        >> 0xfU)))));
    bufp->fullBit(oldp+25295,((1U & (~ (vlSelf->weight[2U] 
                                        >> 8U)))));
    bufp->fullBit(oldp+25296,((1U & (~ (vlSelf->weight[2U] 
                                        >> 9U)))));
    bufp->fullBit(oldp+25297,((1U & (~ (vlSelf->weight[2U] 
                                        >> 0xaU)))));
    bufp->fullBit(oldp+25298,((1U & (~ (vlSelf->weight[2U] 
                                        >> 0xbU)))));
    bufp->fullBit(oldp+25299,((1U & (~ (vlSelf->weight[2U] 
                                        >> 0xcU)))));
    bufp->fullBit(oldp+25300,((1U & (~ (vlSelf->weight[2U] 
                                        >> 0xdU)))));
    bufp->fullBit(oldp+25301,((1U & (~ (vlSelf->weight[2U] 
                                        >> 0xeU)))));
    bufp->fullBit(oldp+25302,((1U & (~ (vlSelf->weight[2U] 
                                        >> 0xfU)))));
    bufp->fullBit(oldp+25303,((1U & (~ vlSelf->activation[2U]))));
    bufp->fullBit(oldp+25304,((1U & (~ (vlSelf->activation[2U] 
                                        >> 1U)))));
    bufp->fullBit(oldp+25305,((1U & (~ (vlSelf->activation[2U] 
                                        >> 2U)))));
    bufp->fullBit(oldp+25306,((1U & (~ (vlSelf->activation[2U] 
                                        >> 3U)))));
    bufp->fullBit(oldp+25307,((1U & (~ (vlSelf->activation[2U] 
                                        >> 4U)))));
    bufp->fullBit(oldp+25308,((1U & (~ (vlSelf->activation[2U] 
                                        >> 5U)))));
    bufp->fullBit(oldp+25309,((1U & (~ (vlSelf->activation[2U] 
                                        >> 6U)))));
    bufp->fullBit(oldp+25310,((1U & (~ (vlSelf->activation[2U] 
                                        >> 7U)))));
    bufp->fullBit(oldp+25311,((1U & (~ vlSelf->weight[2U]))));
    bufp->fullBit(oldp+25312,((1U & (~ (vlSelf->weight[2U] 
                                        >> 1U)))));
    bufp->fullBit(oldp+25313,((1U & (~ (vlSelf->weight[2U] 
                                        >> 2U)))));
    bufp->fullBit(oldp+25314,((1U & (~ (vlSelf->weight[2U] 
                                        >> 3U)))));
    bufp->fullBit(oldp+25315,((1U & (~ (vlSelf->weight[2U] 
                                        >> 4U)))));
    bufp->fullBit(oldp+25316,((1U & (~ (vlSelf->weight[2U] 
                                        >> 5U)))));
    bufp->fullBit(oldp+25317,((1U & (~ (vlSelf->weight[2U] 
                                        >> 6U)))));
    bufp->fullBit(oldp+25318,((1U & (~ (vlSelf->weight[2U] 
                                        >> 7U)))));
    bufp->fullBit(oldp+25319,((1U & (~ (vlSelf->activation[1U] 
                                        >> 0x18U)))));
    bufp->fullBit(oldp+25320,((1U & (~ (vlSelf->activation[1U] 
                                        >> 0x19U)))));
    bufp->fullBit(oldp+25321,((1U & (~ (vlSelf->activation[1U] 
                                        >> 0x1aU)))));
    bufp->fullBit(oldp+25322,((1U & (~ (vlSelf->activation[1U] 
                                        >> 0x1bU)))));
    bufp->fullBit(oldp+25323,((1U & (~ (vlSelf->activation[1U] 
                                        >> 0x1cU)))));
    bufp->fullBit(oldp+25324,((1U & (~ (vlSelf->activation[1U] 
                                        >> 0x1dU)))));
    bufp->fullBit(oldp+25325,((1U & (~ (vlSelf->activation[1U] 
                                        >> 0x1eU)))));
    bufp->fullBit(oldp+25326,((1U & (~ (vlSelf->activation[1U] 
                                        >> 0x1fU)))));
    bufp->fullBit(oldp+25327,((1U & (~ (vlSelf->weight[1U] 
                                        >> 0x18U)))));
    bufp->fullBit(oldp+25328,((1U & (~ (vlSelf->weight[1U] 
                                        >> 0x19U)))));
    bufp->fullBit(oldp+25329,((1U & (~ (vlSelf->weight[1U] 
                                        >> 0x1aU)))));
    bufp->fullBit(oldp+25330,((1U & (~ (vlSelf->weight[1U] 
                                        >> 0x1bU)))));
    bufp->fullBit(oldp+25331,((1U & (~ (vlSelf->weight[1U] 
                                        >> 0x1cU)))));
    bufp->fullBit(oldp+25332,((1U & (~ (vlSelf->weight[1U] 
                                        >> 0x1dU)))));
    bufp->fullBit(oldp+25333,((1U & (~ (vlSelf->weight[1U] 
                                        >> 0x1eU)))));
    bufp->fullBit(oldp+25334,((1U & (~ (vlSelf->weight[1U] 
                                        >> 0x1fU)))));
    bufp->fullBit(oldp+25335,((1U & (~ (vlSelf->activation[1U] 
                                        >> 0x10U)))));
    bufp->fullBit(oldp+25336,((1U & (~ (vlSelf->activation[1U] 
                                        >> 0x11U)))));
    bufp->fullBit(oldp+25337,((1U & (~ (vlSelf->activation[1U] 
                                        >> 0x12U)))));
    bufp->fullBit(oldp+25338,((1U & (~ (vlSelf->activation[1U] 
                                        >> 0x13U)))));
    bufp->fullBit(oldp+25339,((1U & (~ (vlSelf->activation[1U] 
                                        >> 0x14U)))));
    bufp->fullBit(oldp+25340,((1U & (~ (vlSelf->activation[1U] 
                                        >> 0x15U)))));
    bufp->fullBit(oldp+25341,((1U & (~ (vlSelf->activation[1U] 
                                        >> 0x16U)))));
    bufp->fullBit(oldp+25342,((1U & (~ (vlSelf->activation[1U] 
                                        >> 0x17U)))));
    bufp->fullBit(oldp+25343,((1U & (~ (vlSelf->weight[1U] 
                                        >> 0x10U)))));
    bufp->fullBit(oldp+25344,((1U & (~ (vlSelf->weight[1U] 
                                        >> 0x11U)))));
    bufp->fullBit(oldp+25345,((1U & (~ (vlSelf->weight[1U] 
                                        >> 0x12U)))));
    bufp->fullBit(oldp+25346,((1U & (~ (vlSelf->weight[1U] 
                                        >> 0x13U)))));
    bufp->fullBit(oldp+25347,((1U & (~ (vlSelf->weight[1U] 
                                        >> 0x14U)))));
    bufp->fullBit(oldp+25348,((1U & (~ (vlSelf->weight[1U] 
                                        >> 0x15U)))));
    bufp->fullBit(oldp+25349,((1U & (~ (vlSelf->weight[1U] 
                                        >> 0x16U)))));
    bufp->fullBit(oldp+25350,((1U & (~ (vlSelf->weight[1U] 
                                        >> 0x17U)))));
    bufp->fullBit(oldp+25351,((1U & (~ (vlSelf->activation[1U] 
                                        >> 8U)))));
    bufp->fullBit(oldp+25352,((1U & (~ (vlSelf->activation[1U] 
                                        >> 9U)))));
    bufp->fullBit(oldp+25353,((1U & (~ (vlSelf->activation[1U] 
                                        >> 0xaU)))));
    bufp->fullBit(oldp+25354,((1U & (~ (vlSelf->activation[1U] 
                                        >> 0xbU)))));
    bufp->fullBit(oldp+25355,((1U & (~ (vlSelf->activation[1U] 
                                        >> 0xcU)))));
    bufp->fullBit(oldp+25356,((1U & (~ (vlSelf->activation[1U] 
                                        >> 0xdU)))));
    bufp->fullBit(oldp+25357,((1U & (~ (vlSelf->activation[1U] 
                                        >> 0xeU)))));
    bufp->fullBit(oldp+25358,((1U & (~ (vlSelf->activation[1U] 
                                        >> 0xfU)))));
    bufp->fullBit(oldp+25359,((1U & (~ (vlSelf->weight[1U] 
                                        >> 8U)))));
    bufp->fullBit(oldp+25360,((1U & (~ (vlSelf->weight[1U] 
                                        >> 9U)))));
    bufp->fullBit(oldp+25361,((1U & (~ (vlSelf->weight[1U] 
                                        >> 0xaU)))));
    bufp->fullBit(oldp+25362,((1U & (~ (vlSelf->weight[1U] 
                                        >> 0xbU)))));
    bufp->fullBit(oldp+25363,((1U & (~ (vlSelf->weight[1U] 
                                        >> 0xcU)))));
    bufp->fullBit(oldp+25364,((1U & (~ (vlSelf->weight[1U] 
                                        >> 0xdU)))));
    bufp->fullBit(oldp+25365,((1U & (~ (vlSelf->weight[1U] 
                                        >> 0xeU)))));
    bufp->fullBit(oldp+25366,((1U & (~ (vlSelf->weight[1U] 
                                        >> 0xfU)))));
    bufp->fullBit(oldp+25367,((1U & (~ vlSelf->activation[1U]))));
    bufp->fullBit(oldp+25368,((1U & (~ (vlSelf->activation[1U] 
                                        >> 1U)))));
    bufp->fullBit(oldp+25369,((1U & (~ (vlSelf->activation[1U] 
                                        >> 2U)))));
    bufp->fullBit(oldp+25370,((1U & (~ (vlSelf->activation[1U] 
                                        >> 3U)))));
    bufp->fullBit(oldp+25371,((1U & (~ (vlSelf->activation[1U] 
                                        >> 4U)))));
    bufp->fullBit(oldp+25372,((1U & (~ (vlSelf->activation[1U] 
                                        >> 5U)))));
    bufp->fullBit(oldp+25373,((1U & (~ (vlSelf->activation[1U] 
                                        >> 6U)))));
    bufp->fullBit(oldp+25374,((1U & (~ (vlSelf->activation[1U] 
                                        >> 7U)))));
    bufp->fullBit(oldp+25375,((1U & (~ vlSelf->weight[1U]))));
    bufp->fullBit(oldp+25376,((1U & (~ (vlSelf->weight[1U] 
                                        >> 1U)))));
    bufp->fullBit(oldp+25377,((1U & (~ (vlSelf->weight[1U] 
                                        >> 2U)))));
    bufp->fullBit(oldp+25378,((1U & (~ (vlSelf->weight[1U] 
                                        >> 3U)))));
    bufp->fullBit(oldp+25379,((1U & (~ (vlSelf->weight[1U] 
                                        >> 4U)))));
    bufp->fullBit(oldp+25380,((1U & (~ (vlSelf->weight[1U] 
                                        >> 5U)))));
    bufp->fullBit(oldp+25381,((1U & (~ (vlSelf->weight[1U] 
                                        >> 6U)))));
    bufp->fullBit(oldp+25382,((1U & (~ (vlSelf->weight[1U] 
                                        >> 7U)))));
    bufp->fullBit(oldp+25383,((1U & (~ (vlSelf->activation[0U] 
                                        >> 0x18U)))));
    bufp->fullBit(oldp+25384,((1U & (~ (vlSelf->activation[0U] 
                                        >> 0x19U)))));
    bufp->fullBit(oldp+25385,((1U & (~ (vlSelf->activation[0U] 
                                        >> 0x1aU)))));
    bufp->fullBit(oldp+25386,((1U & (~ (vlSelf->activation[0U] 
                                        >> 0x1bU)))));
    bufp->fullBit(oldp+25387,((1U & (~ (vlSelf->activation[0U] 
                                        >> 0x1cU)))));
    bufp->fullBit(oldp+25388,((1U & (~ (vlSelf->activation[0U] 
                                        >> 0x1dU)))));
    bufp->fullBit(oldp+25389,((1U & (~ (vlSelf->activation[0U] 
                                        >> 0x1eU)))));
    bufp->fullBit(oldp+25390,((1U & (~ (vlSelf->activation[0U] 
                                        >> 0x1fU)))));
    bufp->fullBit(oldp+25391,((1U & (~ (vlSelf->weight[0U] 
                                        >> 0x18U)))));
    bufp->fullBit(oldp+25392,((1U & (~ (vlSelf->weight[0U] 
                                        >> 0x19U)))));
    bufp->fullBit(oldp+25393,((1U & (~ (vlSelf->weight[0U] 
                                        >> 0x1aU)))));
    bufp->fullBit(oldp+25394,((1U & (~ (vlSelf->weight[0U] 
                                        >> 0x1bU)))));
    bufp->fullBit(oldp+25395,((1U & (~ (vlSelf->weight[0U] 
                                        >> 0x1cU)))));
    bufp->fullBit(oldp+25396,((1U & (~ (vlSelf->weight[0U] 
                                        >> 0x1dU)))));
    bufp->fullBit(oldp+25397,((1U & (~ (vlSelf->weight[0U] 
                                        >> 0x1eU)))));
    bufp->fullBit(oldp+25398,((1U & (~ (vlSelf->weight[0U] 
                                        >> 0x1fU)))));
    bufp->fullBit(oldp+25399,((1U & (~ (vlSelf->activation[0U] 
                                        >> 0x10U)))));
    bufp->fullBit(oldp+25400,((1U & (~ (vlSelf->activation[0U] 
                                        >> 0x11U)))));
    bufp->fullBit(oldp+25401,((1U & (~ (vlSelf->activation[0U] 
                                        >> 0x12U)))));
    bufp->fullBit(oldp+25402,((1U & (~ (vlSelf->activation[0U] 
                                        >> 0x13U)))));
    bufp->fullBit(oldp+25403,((1U & (~ (vlSelf->activation[0U] 
                                        >> 0x14U)))));
    bufp->fullBit(oldp+25404,((1U & (~ (vlSelf->activation[0U] 
                                        >> 0x15U)))));
    bufp->fullBit(oldp+25405,((1U & (~ (vlSelf->activation[0U] 
                                        >> 0x16U)))));
    bufp->fullBit(oldp+25406,((1U & (~ (vlSelf->activation[0U] 
                                        >> 0x17U)))));
    bufp->fullBit(oldp+25407,((1U & (~ (vlSelf->weight[0U] 
                                        >> 0x10U)))));
    bufp->fullBit(oldp+25408,((1U & (~ (vlSelf->weight[0U] 
                                        >> 0x11U)))));
    bufp->fullBit(oldp+25409,((1U & (~ (vlSelf->weight[0U] 
                                        >> 0x12U)))));
    bufp->fullBit(oldp+25410,((1U & (~ (vlSelf->weight[0U] 
                                        >> 0x13U)))));
    bufp->fullBit(oldp+25411,((1U & (~ (vlSelf->weight[0U] 
                                        >> 0x14U)))));
    bufp->fullBit(oldp+25412,((1U & (~ (vlSelf->weight[0U] 
                                        >> 0x15U)))));
    bufp->fullBit(oldp+25413,((1U & (~ (vlSelf->weight[0U] 
                                        >> 0x16U)))));
    bufp->fullBit(oldp+25414,((1U & (~ (vlSelf->weight[0U] 
                                        >> 0x17U)))));
    bufp->fullBit(oldp+25415,((1U & (~ (vlSelf->activation[0U] 
                                        >> 8U)))));
    bufp->fullBit(oldp+25416,((1U & (~ (vlSelf->activation[0U] 
                                        >> 9U)))));
    bufp->fullBit(oldp+25417,((1U & (~ (vlSelf->activation[0U] 
                                        >> 0xaU)))));
    bufp->fullBit(oldp+25418,((1U & (~ (vlSelf->activation[0U] 
                                        >> 0xbU)))));
    bufp->fullBit(oldp+25419,((1U & (~ (vlSelf->activation[0U] 
                                        >> 0xcU)))));
    bufp->fullBit(oldp+25420,((1U & (~ (vlSelf->activation[0U] 
                                        >> 0xdU)))));
    bufp->fullBit(oldp+25421,((1U & (~ (vlSelf->activation[0U] 
                                        >> 0xeU)))));
    bufp->fullBit(oldp+25422,((1U & (~ (vlSelf->activation[0U] 
                                        >> 0xfU)))));
    bufp->fullBit(oldp+25423,((1U & (~ (vlSelf->weight[0U] 
                                        >> 8U)))));
    bufp->fullBit(oldp+25424,((1U & (~ (vlSelf->weight[0U] 
                                        >> 9U)))));
    bufp->fullBit(oldp+25425,((1U & (~ (vlSelf->weight[0U] 
                                        >> 0xaU)))));
    bufp->fullBit(oldp+25426,((1U & (~ (vlSelf->weight[0U] 
                                        >> 0xbU)))));
    bufp->fullBit(oldp+25427,((1U & (~ (vlSelf->weight[0U] 
                                        >> 0xcU)))));
    bufp->fullBit(oldp+25428,((1U & (~ (vlSelf->weight[0U] 
                                        >> 0xdU)))));
    bufp->fullBit(oldp+25429,((1U & (~ (vlSelf->weight[0U] 
                                        >> 0xeU)))));
    bufp->fullBit(oldp+25430,((1U & (~ (vlSelf->weight[0U] 
                                        >> 0xfU)))));
    bufp->fullBit(oldp+25431,((1U & (~ vlSelf->activation[0U]))));
    bufp->fullBit(oldp+25432,((1U & (~ (vlSelf->activation[0U] 
                                        >> 1U)))));
    bufp->fullBit(oldp+25433,((1U & (~ (vlSelf->activation[0U] 
                                        >> 2U)))));
    bufp->fullBit(oldp+25434,((1U & (~ (vlSelf->activation[0U] 
                                        >> 3U)))));
    bufp->fullBit(oldp+25435,((1U & (~ (vlSelf->activation[0U] 
                                        >> 4U)))));
    bufp->fullBit(oldp+25436,((1U & (~ (vlSelf->activation[0U] 
                                        >> 5U)))));
    bufp->fullBit(oldp+25437,((1U & (~ (vlSelf->activation[0U] 
                                        >> 6U)))));
    bufp->fullBit(oldp+25438,((1U & (~ (vlSelf->activation[0U] 
                                        >> 7U)))));
    bufp->fullBit(oldp+25439,((1U & (~ vlSelf->weight[0U]))));
    bufp->fullBit(oldp+25440,((1U & (~ (vlSelf->weight[0U] 
                                        >> 1U)))));
    bufp->fullBit(oldp+25441,((1U & (~ (vlSelf->weight[0U] 
                                        >> 2U)))));
    bufp->fullBit(oldp+25442,((1U & (~ (vlSelf->weight[0U] 
                                        >> 3U)))));
    bufp->fullBit(oldp+25443,((1U & (~ (vlSelf->weight[0U] 
                                        >> 4U)))));
    bufp->fullBit(oldp+25444,((1U & (~ (vlSelf->weight[0U] 
                                        >> 5U)))));
    bufp->fullBit(oldp+25445,((1U & (~ (vlSelf->weight[0U] 
                                        >> 6U)))));
    bufp->fullBit(oldp+25446,((1U & (~ (vlSelf->weight[0U] 
                                        >> 7U)))));
    bufp->fullBit(oldp+25447,((1U & (~ (IData)((0U 
                                                != 
                                                (0x90U 
                                                 & (IData)(vlSelf->op))))))));
    bufp->fullBit(oldp+25448,((1U & (~ ((IData)((0x100U 
                                                 != 
                                                 (0x104U 
                                                  & (IData)(vlSelf->op)))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___05434_)) 
                                           | (IData)(vlSelf->DotControl__DOT___05444_)))))));
    bufp->fullBit(oldp+25449,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26877___DOT__IQ) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25450,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26878___DOT__IQ) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25451,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26879___DOT__IQ) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25452,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26880___DOT__IQ) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25453,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26881___DOT__IQ) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25454,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26882___DOT__IQ) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25455,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26883___DOT__IQ) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25456,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26884___DOT__IQ) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25457,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26885___DOT__IQ) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25458,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26886___DOT__IQ) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25459,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26887___DOT__IQ) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25460,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26888___DOT__IQ) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25461,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26889___DOT__IQ) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25462,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26890___DOT__IQ) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25463,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26891___DOT__IQ) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25464,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26892___DOT__IQ) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25465,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26893___DOT__IQ) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25466,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26894___DOT__IQ) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25467,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26895___DOT__IQ) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25468,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14112___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___14114___DOT___1_)))) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___14116___DOT___1_))))))));
    bufp->fullBit(oldp+25469,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14134___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___14131___DOT___1_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___14128___DOT___2_))))) 
                                           | (IData)(vlSelf->DotControl__DOT___05509_)))))));
    bufp->fullBit(oldp+25470,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___26908___DOT__IQ))))));
    bufp->fullBit(oldp+25471,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14155___DOT___1_)) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___14152___DOT___2_)) 
                                               & (IData)(vlSelf->DotControl__DOT___14160___DOT___1_)))) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25472,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & vlSelf->previous[3U]))))));
    bufp->fullBit(oldp+25473,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 1U)))))));
    bufp->fullBit(oldp+25474,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 2U)))))));
    bufp->fullBit(oldp+25475,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 3U)))))));
    bufp->fullBit(oldp+25476,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 4U)))))));
    bufp->fullBit(oldp+25477,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 5U)))))));
    bufp->fullBit(oldp+25478,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 6U)))))));
    bufp->fullBit(oldp+25479,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 7U)))))));
    bufp->fullBit(oldp+25480,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 8U)))))));
    bufp->fullBit(oldp+25481,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 9U)))))));
    bufp->fullBit(oldp+25482,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0xaU)))))));
    bufp->fullBit(oldp+25483,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0xbU)))))));
    bufp->fullBit(oldp+25484,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0xcU)))))));
    bufp->fullBit(oldp+25485,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0xdU)))))));
    bufp->fullBit(oldp+25486,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0xeU)))))));
    bufp->fullBit(oldp+25487,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0xfU)))))));
    bufp->fullBit(oldp+25488,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0x10U)))))));
    bufp->fullBit(oldp+25489,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0x11U)))))));
    bufp->fullBit(oldp+25490,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0x12U)))))));
    bufp->fullBit(oldp+25491,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0x13U)))))));
    bufp->fullBit(oldp+25492,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0x14U)))))));
    bufp->fullBit(oldp+25493,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0x15U)))))));
    bufp->fullBit(oldp+25494,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0x16U)))))));
    bufp->fullBit(oldp+25495,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0x17U)))))));
    bufp->fullBit(oldp+25496,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0x18U)))))));
    bufp->fullBit(oldp+25497,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0x19U)))))));
    bufp->fullBit(oldp+25498,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0x1aU)))))));
    bufp->fullBit(oldp+25499,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0x1bU)))))));
    bufp->fullBit(oldp+25500,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0x1cU)))))));
    bufp->fullBit(oldp+25501,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0x1dU)))))));
    bufp->fullBit(oldp+25502,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0x1eU)))))));
    bufp->fullBit(oldp+25503,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0x1fU)))))));
    bufp->fullBit(oldp+25504,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & vlSelf->previous[2U]))))));
    bufp->fullBit(oldp+25505,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[2U] 
                                              >> 1U)))))));
    bufp->fullBit(oldp+25506,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[2U] 
                                              >> 2U)))))));
    bufp->fullBit(oldp+25507,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[2U] 
                                              >> 3U)))))));
    bufp->fullBit(oldp+25508,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[2U] 
                                              >> 4U)))))));
    bufp->fullBit(oldp+25509,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[2U] 
                                              >> 5U)))))));
    bufp->fullBit(oldp+25510,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[2U] 
                                              >> 6U)))))));
    bufp->fullBit(oldp+25511,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[2U] 
                                              >> 7U)))))));
    bufp->fullBit(oldp+25512,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[2U] 
                                              >> 8U)))))));
    bufp->fullBit(oldp+25513,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[2U] 
                                              >> 9U)))))));
    bufp->fullBit(oldp+25514,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[2U] 
                                              >> 0xaU)))))));
    bufp->fullBit(oldp+25515,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[2U] 
                                              >> 0xbU)))))));
    bufp->fullBit(oldp+25516,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[2U] 
                                              >> 0xcU)))))));
    bufp->fullBit(oldp+25517,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[2U] 
                                              >> 0xdU)))))));
    bufp->fullBit(oldp+25518,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[2U] 
                                              >> 0xeU)))))));
    bufp->fullBit(oldp+25519,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[2U] 
                                              >> 0xfU)))))));
    bufp->fullBit(oldp+25520,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[2U] 
                                              >> 0x10U)))))));
    bufp->fullBit(oldp+25521,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[2U] 
                                              >> 0x11U)))))));
    bufp->fullBit(oldp+25522,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[2U] 
                                              >> 0x12U)))))));
    bufp->fullBit(oldp+25523,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[2U] 
                                              >> 0x13U)))))));
    bufp->fullBit(oldp+25524,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[2U] 
                                              >> 0x14U)))))));
    bufp->fullBit(oldp+25525,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[2U] 
                                              >> 0x15U)))))));
    bufp->fullBit(oldp+25526,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[2U] 
                                              >> 0x16U)))))));
    bufp->fullBit(oldp+25527,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[2U] 
                                              >> 0x17U)))))));
    bufp->fullBit(oldp+25528,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[2U] 
                                              >> 0x18U)))))));
    bufp->fullBit(oldp+25529,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[2U] 
                                              >> 0x19U)))))));
    bufp->fullBit(oldp+25530,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[2U] 
                                              >> 0x1aU)))))));
    bufp->fullBit(oldp+25531,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[2U] 
                                              >> 0x1bU)))))));
    bufp->fullBit(oldp+25532,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[2U] 
                                              >> 0x1cU)))))));
    bufp->fullBit(oldp+25533,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[2U] 
                                              >> 0x1dU)))))));
    bufp->fullBit(oldp+25534,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[2U] 
                                              >> 0x1eU)))))));
    bufp->fullBit(oldp+25535,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[2U] 
                                              >> 0x1fU)))))));
    bufp->fullBit(oldp+25536,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & vlSelf->previous[1U]))))));
    bufp->fullBit(oldp+25537,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[1U] 
                                              >> 1U)))))));
    bufp->fullBit(oldp+25538,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[1U] 
                                              >> 2U)))))));
    bufp->fullBit(oldp+25539,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[1U] 
                                              >> 3U)))))));
    bufp->fullBit(oldp+25540,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[1U] 
                                              >> 4U)))))));
    bufp->fullBit(oldp+25541,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[1U] 
                                              >> 5U)))))));
    bufp->fullBit(oldp+25542,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[1U] 
                                              >> 6U)))))));
    bufp->fullBit(oldp+25543,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[1U] 
                                              >> 7U)))))));
    bufp->fullBit(oldp+25544,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[1U] 
                                              >> 8U)))))));
    bufp->fullBit(oldp+25545,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[1U] 
                                              >> 9U)))))));
    bufp->fullBit(oldp+25546,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[1U] 
                                              >> 0xaU)))))));
    bufp->fullBit(oldp+25547,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[1U] 
                                              >> 0xbU)))))));
    bufp->fullBit(oldp+25548,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[1U] 
                                              >> 0xcU)))))));
    bufp->fullBit(oldp+25549,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[1U] 
                                              >> 0xdU)))))));
    bufp->fullBit(oldp+25550,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[1U] 
                                              >> 0xeU)))))));
    bufp->fullBit(oldp+25551,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[1U] 
                                              >> 0xfU)))))));
    bufp->fullBit(oldp+25552,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[1U] 
                                              >> 0x10U)))))));
    bufp->fullBit(oldp+25553,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[1U] 
                                              >> 0x11U)))))));
    bufp->fullBit(oldp+25554,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[1U] 
                                              >> 0x12U)))))));
    bufp->fullBit(oldp+25555,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[1U] 
                                              >> 0x13U)))))));
    bufp->fullBit(oldp+25556,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[1U] 
                                              >> 0x14U)))))));
    bufp->fullBit(oldp+25557,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[1U] 
                                              >> 0x15U)))))));
    bufp->fullBit(oldp+25558,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[1U] 
                                              >> 0x16U)))))));
    bufp->fullBit(oldp+25559,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[1U] 
                                              >> 0x17U)))))));
    bufp->fullBit(oldp+25560,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[1U] 
                                              >> 0x18U)))))));
    bufp->fullBit(oldp+25561,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[1U] 
                                              >> 0x19U)))))));
    bufp->fullBit(oldp+25562,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[1U] 
                                              >> 0x1aU)))))));
    bufp->fullBit(oldp+25563,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[1U] 
                                              >> 0x1bU)))))));
    bufp->fullBit(oldp+25564,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[1U] 
                                              >> 0x1cU)))))));
    bufp->fullBit(oldp+25565,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[1U] 
                                              >> 0x1dU)))))));
    bufp->fullBit(oldp+25566,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[1U] 
                                              >> 0x1eU)))))));
    bufp->fullBit(oldp+25567,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[1U] 
                                              >> 0x1fU)))))));
    bufp->fullBit(oldp+25568,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[0U] 
                                              >> 0x1fU)))))));
    bufp->fullBit(oldp+25569,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27200___DOT__IQ))))));
    bufp->fullBit(oldp+25570,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           & (~ (vlSelf->weight[3U] 
                                                 >> 0x10U))))))));
    bufp->fullBit(oldp+25571,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                               & (~ 
                                                  (vlSelf->weight[3U] 
                                                   >> 0x10U))))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___07422_)))))));
    bufp->fullBit(oldp+25572,((1U & (~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                        & (vlSelf->activation[1U] 
                                           >> 0x10U))))));
    bufp->fullBit(oldp+25573,((1U & (~ (((vlSelf->activation[3U] 
                                          >> 0x10U) 
                                         & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                           & (vlSelf->activation[0U] 
                                              >> 0x10U)))))));
    bufp->fullBit(oldp+25574,((1U & (~ ((~ (((vlSelf->activation[3U] 
                                              >> 0x10U) 
                                             & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                               & (vlSelf->activation[0U] 
                                                  >> 0x10U)))) 
                                        & ((~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                               & (vlSelf->activation[1U] 
                                                  >> 0x10U))) 
                                           & ((~ (vlSelf->activation[2U] 
                                                  >> 0x10U)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_)))))))));
    bufp->fullBit(oldp+25575,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           & (~ (vlSelf->weight[3U] 
                                                 >> 0x18U))))))));
    bufp->fullBit(oldp+25576,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                               & (~ 
                                                  (vlSelf->weight[3U] 
                                                   >> 0x18U))))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___07446_)))))));
    bufp->fullBit(oldp+25577,((1U & (~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                        & (vlSelf->activation[1U] 
                                           >> 0x18U))))));
    bufp->fullBit(oldp+25578,((1U & (~ (((vlSelf->activation[3U] 
                                          >> 0x18U) 
                                         & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                           & (vlSelf->activation[0U] 
                                              >> 0x18U)))))));
    bufp->fullBit(oldp+25579,((1U & (~ ((~ (((vlSelf->activation[3U] 
                                              >> 0x18U) 
                                             & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                               & (vlSelf->activation[0U] 
                                                  >> 0x18U)))) 
                                        & ((~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                               & (vlSelf->activation[1U] 
                                                  >> 0x18U))) 
                                           & ((~ (vlSelf->activation[2U] 
                                                  >> 0x18U)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_)))))))));
    bufp->fullBit(oldp+25580,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16395___DOT___3_)) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25581,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27201___DOT__IQ))))));
    bufp->fullBit(oldp+25582,((((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                & (IData)(vlSelf->DotControl__DOT___07427_)) 
                               | ((~ (vlSelf->weight[3U] 
                                      >> 0x11U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))));
    bufp->fullBit(oldp+25583,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                        | (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                            & (IData)(vlSelf->DotControl__DOT___07427_)) 
                                           | ((~ (vlSelf->weight[3U] 
                                                  >> 0x11U)) 
                                              & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))))));
    bufp->fullBit(oldp+25584,((1U & (~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                        & (vlSelf->activation[1U] 
                                           >> 0x11U))))));
    bufp->fullBit(oldp+25585,((1U & (~ (((vlSelf->activation[3U] 
                                          >> 0x11U) 
                                         & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                           & (vlSelf->activation[0U] 
                                              >> 0x11U)))))));
    bufp->fullBit(oldp+25586,((1U & (~ ((~ (((vlSelf->activation[3U] 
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
                                              | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_)))))))));
    bufp->fullBit(oldp+25587,((((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                & (IData)(vlSelf->DotControl__DOT___07451_)) 
                               | ((~ (vlSelf->weight[3U] 
                                      >> 0x19U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))));
    bufp->fullBit(oldp+25588,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                        | (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                            & (IData)(vlSelf->DotControl__DOT___07451_)) 
                                           | ((~ (vlSelf->weight[3U] 
                                                  >> 0x19U)) 
                                              & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))))));
    bufp->fullBit(oldp+25589,((1U & (~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                        & (vlSelf->activation[1U] 
                                           >> 0x19U))))));
    bufp->fullBit(oldp+25590,((1U & (~ (((vlSelf->activation[3U] 
                                          >> 0x19U) 
                                         & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                           & (vlSelf->activation[0U] 
                                              >> 0x19U)))))));
    bufp->fullBit(oldp+25591,((1U & (~ ((~ (((vlSelf->activation[3U] 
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
                                              | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_)))))))));
    bufp->fullBit(oldp+25592,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16395___DOT___3_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___16438___DOT___1_)))) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25593,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                         & (vlSelf->activation[1U] 
                                            >> 0x12U)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                           & (vlSelf->activation[3U] 
                                              >> 0x12U)))))));
    bufp->fullBit(oldp+25594,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                         & (vlSelf->activation[2U] 
                                            >> 0x12U)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                           & (vlSelf->activation[0U] 
                                              >> 0x12U)))))));
    bufp->fullBit(oldp+25595,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
                                                    >> 0x12U)))))))));
    bufp->fullBit(oldp+25596,((1U & (~ ((~ (vlSelf->weight[3U] 
                                            >> 0x12U)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->fullBit(oldp+25597,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                         & (vlSelf->activation[1U] 
                                            >> 0x1aU)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                           & (vlSelf->activation[3U] 
                                              >> 0x1aU)))))));
    bufp->fullBit(oldp+25598,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                         & (vlSelf->activation[2U] 
                                            >> 0x1aU)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                           & (vlSelf->activation[0U] 
                                              >> 0x1aU)))))));
    bufp->fullBit(oldp+25599,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
                                                    >> 0x1aU)))))))));
    bufp->fullBit(oldp+25600,((1U & (~ ((~ (vlSelf->weight[3U] 
                                            >> 0x1aU)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->fullBit(oldp+25601,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___16443___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___16500___DOT___1_))))))));
    bufp->fullBit(oldp+25602,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___16443___DOT___1_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16500___DOT___1_))))) 
                                        & (IData)(vlSelf->DotControl__DOT___16502___DOT___2_))))));
    bufp->fullBit(oldp+25603,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                         & (vlSelf->activation[1U] 
                                            >> 0x13U)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                           & (vlSelf->activation[3U] 
                                              >> 0x13U)))))));
    bufp->fullBit(oldp+25604,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                         & (vlSelf->activation[2U] 
                                            >> 0x13U)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                           & (vlSelf->activation[0U] 
                                              >> 0x13U)))))));
    bufp->fullBit(oldp+25605,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
                                                    >> 0x13U)))))))));
    bufp->fullBit(oldp+25606,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                         & (vlSelf->activation[1U] 
                                            >> 0x1bU)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                           & (vlSelf->activation[3U] 
                                              >> 0x1bU)))))));
    bufp->fullBit(oldp+25607,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                         & (vlSelf->activation[2U] 
                                            >> 0x1bU)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                           & (vlSelf->activation[0U] 
                                              >> 0x1bU)))))));
    bufp->fullBit(oldp+25608,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
                                                    >> 0x1bU)))))))));
    bufp->fullBit(oldp+25609,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (vlSelf->weight[3U] 
                                           >> 0x1bU))))));
    bufp->fullBit(oldp+25610,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        | (IData)(vlSelf->DotControl__DOT___16564___DOT___1_))))));
    bufp->fullBit(oldp+25611,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            | (IData)(vlSelf->DotControl__DOT___16564___DOT___1_))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___16504___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___07635_)))))));
    bufp->fullBit(oldp+25612,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27204___DOT__IQ))))));
    bufp->fullBit(oldp+25613,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16652___DOT___1_)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                           & ((~ (vlSelf->weight[3U] 
                                                  >> 0x14U)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))))));
    bufp->fullBit(oldp+25614,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                         & (vlSelf->activation[1U] 
                                            >> 0x14U)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                           & (vlSelf->activation[3U] 
                                              >> 0x14U)))))));
    bufp->fullBit(oldp+25615,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                         & (vlSelf->activation[2U] 
                                            >> 0x14U)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                           & (vlSelf->activation[0U] 
                                              >> 0x14U)))))));
    bufp->fullBit(oldp+25616,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
                                                    >> 0x14U)))))))));
    bufp->fullBit(oldp+25617,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16695___DOT___1_)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                           & ((~ (vlSelf->weight[3U] 
                                                  >> 0x1cU)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))))));
    bufp->fullBit(oldp+25618,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                         & (vlSelf->activation[1U] 
                                            >> 0x1cU)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                           & (vlSelf->activation[3U] 
                                              >> 0x1cU)))))));
    bufp->fullBit(oldp+25619,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                         & (vlSelf->activation[2U] 
                                            >> 0x1cU)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                           & (vlSelf->activation[0U] 
                                              >> 0x1cU)))))));
    bufp->fullBit(oldp+25620,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
                                                    >> 0x1cU)))))))));
    bufp->fullBit(oldp+25621,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___16568___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___16643___DOT___1_))))))));
    bufp->fullBit(oldp+25622,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27205___DOT__IQ))))));
    bufp->fullBit(oldp+25623,(((IData)(vlSelf->DotControl__DOT___16652___DOT___1_) 
                               | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                  & (vlSelf->weight[3U] 
                                     >> 0x15U)))));
    bufp->fullBit(oldp+25624,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                         & (vlSelf->activation[1U] 
                                            >> 0x15U)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                           & (vlSelf->activation[3U] 
                                              >> 0x15U)))))));
    bufp->fullBit(oldp+25625,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                         & (vlSelf->activation[2U] 
                                            >> 0x15U)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                           & (vlSelf->activation[0U] 
                                              >> 0x15U)))))));
    bufp->fullBit(oldp+25626,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
                                                    >> 0x15U)))))))));
    bufp->fullBit(oldp+25627,(((IData)(vlSelf->DotControl__DOT___16695___DOT___1_) 
                               | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                  & (vlSelf->weight[3U] 
                                     >> 0x1dU)))));
    bufp->fullBit(oldp+25628,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                         & (vlSelf->activation[1U] 
                                            >> 0x1dU)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                           & (vlSelf->activation[3U] 
                                              >> 0x1dU)))))));
    bufp->fullBit(oldp+25629,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                         & (vlSelf->activation[2U] 
                                            >> 0x1dU)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                           & (vlSelf->activation[0U] 
                                              >> 0x1dU)))))));
    bufp->fullBit(oldp+25630,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
                                                    >> 0x1dU)))))))));
    bufp->fullBit(oldp+25631,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___16648___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___16737___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___07806_))))))));
    bufp->fullBit(oldp+25632,(((IData)(vlSelf->DotControl__DOT___16652___DOT___1_) 
                               | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                  & (vlSelf->weight[3U] 
                                     >> 0x16U)))));
    bufp->fullBit(oldp+25633,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                         & (vlSelf->activation[1U] 
                                            >> 0x16U)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                           & (vlSelf->activation[3U] 
                                              >> 0x16U)))))));
    bufp->fullBit(oldp+25634,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                         & (vlSelf->activation[2U] 
                                            >> 0x16U)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                           & (vlSelf->activation[0U] 
                                              >> 0x16U)))))));
    bufp->fullBit(oldp+25635,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
                                                    >> 0x16U)))))))));
    bufp->fullBit(oldp+25636,(((IData)(vlSelf->DotControl__DOT___16695___DOT___1_) 
                               | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                  & (vlSelf->weight[3U] 
                                     >> 0x1eU)))));
    bufp->fullBit(oldp+25637,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                         & (vlSelf->activation[1U] 
                                            >> 0x1eU)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                           & (vlSelf->activation[3U] 
                                              >> 0x1eU)))))));
    bufp->fullBit(oldp+25638,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                         & (vlSelf->activation[2U] 
                                            >> 0x1eU)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                           & (vlSelf->activation[0U] 
                                              >> 0x1eU)))))));
    bufp->fullBit(oldp+25639,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
                                                    >> 0x1eU)))))))));
    bufp->fullBit(oldp+25640,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((IData)(vlSelf->DotControl__DOT___07811_) 
                                           | (IData)(vlSelf->DotControl__DOT___07898_)))))));
    bufp->fullBit(oldp+25641,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                         & (vlSelf->activation[1U] 
                                            >> 0x17U)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                           & (vlSelf->activation[3U] 
                                              >> 0x17U)))))));
    bufp->fullBit(oldp+25642,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                         & (vlSelf->activation[2U] 
                                            >> 0x17U)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                           & (vlSelf->activation[0U] 
                                              >> 0x17U)))))));
    bufp->fullBit(oldp+25643,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
                                                    >> 0x17U)))))))));
    bufp->fullBit(oldp+25644,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                         & (vlSelf->activation[1U] 
                                            >> 0x1fU)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                           & (vlSelf->activation[3U] 
                                              >> 0x1fU)))))));
    bufp->fullBit(oldp+25645,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                         & (vlSelf->activation[2U] 
                                            >> 0x1fU)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                           & (vlSelf->activation[0U] 
                                              >> 0x1fU)))))));
    bufp->fullBit(oldp+25646,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
                                                    >> 0x1fU)))))))));
    bufp->fullBit(oldp+25647,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___16833___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___16931___DOT___1_))))))));
    bufp->fullBit(oldp+25648,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___16833___DOT___2_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16931___DOT___1_))))) 
                                        & (IData)(vlSelf->DotControl__DOT___08000_))))));
    bufp->fullBit(oldp+25649,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27208___DOT__IQ))))));
    bufp->fullBit(oldp+25650,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___16937___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___08095_)))))));
    bufp->fullBit(oldp+25651,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27209___DOT__IQ))))));
    bufp->fullBit(oldp+25652,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___17033___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___17131___DOT___1_))))))));
    bufp->fullBit(oldp+25653,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27210___DOT__IQ))))));
    bufp->fullBit(oldp+25654,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___17136___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___08304_)))))));
    bufp->fullBit(oldp+25655,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27211___DOT__IQ))))));
    bufp->fullBit(oldp+25656,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___17244___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___17339___DOT___1_))))))));
    bufp->fullBit(oldp+25657,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27212___DOT__IQ))))));
    bufp->fullBit(oldp+25658,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17451___DOT___1_)) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25659,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27214___DOT__IQ))))));
    bufp->fullBit(oldp+25660,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17652___DOT___1_)) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25661,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27217___DOT__IQ))))));
    bufp->fullBit(oldp+25662,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           & (~ vlSelf->weight[3U])))))));
    bufp->fullBit(oldp+25663,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                               & (~ 
                                                  vlSelf->weight[3U])))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___08772_)))))));
    bufp->fullBit(oldp+25664,((1U & (~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                        & vlSelf->activation[1U])))));
    bufp->fullBit(oldp+25665,((1U & (~ ((vlSelf->activation[3U] 
                                         & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                           & vlSelf->activation[0U]))))));
    bufp->fullBit(oldp+25666,((1U & (~ ((~ ((vlSelf->activation[3U] 
                                             & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                               & vlSelf->activation[0U]))) 
                                        & ((~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                               & vlSelf->activation[1U])) 
                                           & ((~ vlSelf->activation[2U]) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_)))))))));
    bufp->fullBit(oldp+25667,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           & (~ (vlSelf->weight[3U] 
                                                 >> 8U))))))));
    bufp->fullBit(oldp+25668,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                               & (~ 
                                                  (vlSelf->weight[3U] 
                                                   >> 8U))))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___08796_)))))));
    bufp->fullBit(oldp+25669,((1U & (~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                        & (vlSelf->activation[1U] 
                                           >> 8U))))));
    bufp->fullBit(oldp+25670,((1U & (~ (((vlSelf->activation[3U] 
                                          >> 8U) & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                           & (vlSelf->activation[0U] 
                                              >> 8U)))))));
    bufp->fullBit(oldp+25671,((1U & (~ ((~ (((vlSelf->activation[3U] 
                                              >> 8U) 
                                             & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                               & (vlSelf->activation[0U] 
                                                  >> 8U)))) 
                                        & ((~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                               & (vlSelf->activation[1U] 
                                                  >> 8U))) 
                                           & ((~ (vlSelf->activation[2U] 
                                                  >> 8U)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_)))))))));
    bufp->fullBit(oldp+25672,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17762___DOT___3_)) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25673,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27218___DOT__IQ))))));
    bufp->fullBit(oldp+25674,((((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                & (IData)(vlSelf->DotControl__DOT___08777_)) 
                               | ((~ (vlSelf->weight[3U] 
                                      >> 1U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))));
    bufp->fullBit(oldp+25675,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                        | (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                            & (IData)(vlSelf->DotControl__DOT___08777_)) 
                                           | ((~ (vlSelf->weight[3U] 
                                                  >> 1U)) 
                                              & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))))));
    bufp->fullBit(oldp+25676,((1U & (~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                        & (vlSelf->activation[1U] 
                                           >> 1U))))));
    bufp->fullBit(oldp+25677,((1U & (~ (((vlSelf->activation[3U] 
                                          >> 1U) & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                           & (vlSelf->activation[0U] 
                                              >> 1U)))))));
    bufp->fullBit(oldp+25678,((1U & (~ ((~ (((vlSelf->activation[3U] 
                                              >> 1U) 
                                             & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                               & (vlSelf->activation[0U] 
                                                  >> 1U)))) 
                                        & ((~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                               & (vlSelf->activation[1U] 
                                                  >> 1U))) 
                                           & ((~ (vlSelf->activation[2U] 
                                                  >> 1U)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_)))))))));
    bufp->fullBit(oldp+25679,((((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                & (IData)(vlSelf->DotControl__DOT___08801_)) 
                               | ((~ (vlSelf->weight[3U] 
                                      >> 9U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))));
    bufp->fullBit(oldp+25680,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                        | (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                            & (IData)(vlSelf->DotControl__DOT___08801_)) 
                                           | ((~ (vlSelf->weight[3U] 
                                                  >> 9U)) 
                                              & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))))));
    bufp->fullBit(oldp+25681,((1U & (~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                        & (vlSelf->activation[1U] 
                                           >> 9U))))));
    bufp->fullBit(oldp+25682,((1U & (~ (((vlSelf->activation[3U] 
                                          >> 9U) & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                           & (vlSelf->activation[0U] 
                                              >> 9U)))))));
    bufp->fullBit(oldp+25683,((1U & (~ ((~ (((vlSelf->activation[3U] 
                                              >> 9U) 
                                             & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                               & (vlSelf->activation[0U] 
                                                  >> 9U)))) 
                                        & ((~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                               & (vlSelf->activation[1U] 
                                                  >> 9U))) 
                                           & ((~ (vlSelf->activation[2U] 
                                                  >> 9U)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_)))))))));
    bufp->fullBit(oldp+25684,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___17762___DOT___3_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___17805___DOT___1_)))) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25685,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                         & (vlSelf->activation[1U] 
                                            >> 2U)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                           & (vlSelf->activation[3U] 
                                              >> 2U)))))));
    bufp->fullBit(oldp+25686,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                         & (vlSelf->activation[2U] 
                                            >> 2U)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                           & (vlSelf->activation[0U] 
                                              >> 2U)))))));
    bufp->fullBit(oldp+25687,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
                                                    >> 2U)))))))));
    bufp->fullBit(oldp+25688,((1U & (~ ((~ (vlSelf->weight[3U] 
                                            >> 2U)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->fullBit(oldp+25689,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                         & (vlSelf->activation[1U] 
                                            >> 0xaU)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                           & (vlSelf->activation[3U] 
                                              >> 0xaU)))))));
    bufp->fullBit(oldp+25690,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                         & (vlSelf->activation[2U] 
                                            >> 0xaU)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                           & (vlSelf->activation[0U] 
                                              >> 0xaU)))))));
    bufp->fullBit(oldp+25691,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
                                                    >> 0xaU)))))))));
    bufp->fullBit(oldp+25692,((1U & (~ ((~ (vlSelf->weight[3U] 
                                            >> 0xaU)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->fullBit(oldp+25693,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___17810___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___17868___DOT___1_))))))));
    bufp->fullBit(oldp+25694,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___17810___DOT___1_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___17868___DOT___1_))))) 
                                        & (IData)(vlSelf->DotControl__DOT___17870___DOT___2_))))));
    bufp->fullBit(oldp+25695,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                         & (vlSelf->activation[1U] 
                                            >> 3U)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                           & (vlSelf->activation[3U] 
                                              >> 3U)))))));
    bufp->fullBit(oldp+25696,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                         & (vlSelf->activation[2U] 
                                            >> 3U)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                           & (vlSelf->activation[0U] 
                                              >> 3U)))))));
    bufp->fullBit(oldp+25697,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
                                                    >> 3U)))))))));
    bufp->fullBit(oldp+25698,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (vlSelf->weight[3U] 
                                           >> 3U))))));
    bufp->fullBit(oldp+25699,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                         & (vlSelf->activation[1U] 
                                            >> 0xbU)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                           & (vlSelf->activation[3U] 
                                              >> 0xbU)))))));
    bufp->fullBit(oldp+25700,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                         & (vlSelf->activation[2U] 
                                            >> 0xbU)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                           & (vlSelf->activation[0U] 
                                              >> 0xbU)))))));
    bufp->fullBit(oldp+25701,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
                                                    >> 0xbU)))))))));
    bufp->fullBit(oldp+25702,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        | (IData)(vlSelf->DotControl__DOT___17932___DOT___1_))))));
    bufp->fullBit(oldp+25703,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            | (IData)(vlSelf->DotControl__DOT___17932___DOT___1_))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___17872___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___08986_)))))));
    bufp->fullBit(oldp+25704,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27221___DOT__IQ))))));
    bufp->fullBit(oldp+25705,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18020___DOT___1_)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                           & ((~ (vlSelf->weight[3U] 
                                                  >> 4U)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))))));
    bufp->fullBit(oldp+25706,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                         & (vlSelf->activation[1U] 
                                            >> 4U)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                           & (vlSelf->activation[3U] 
                                              >> 4U)))))));
    bufp->fullBit(oldp+25707,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                         & (vlSelf->activation[2U] 
                                            >> 4U)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                           & (vlSelf->activation[0U] 
                                              >> 4U)))))));
    bufp->fullBit(oldp+25708,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
                                                    >> 4U)))))))));
    bufp->fullBit(oldp+25709,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18063___DOT___1_)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                           & ((~ (vlSelf->weight[3U] 
                                                  >> 0xcU)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))))));
    bufp->fullBit(oldp+25710,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                         & (vlSelf->activation[1U] 
                                            >> 0xcU)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                           & (vlSelf->activation[3U] 
                                              >> 0xcU)))))));
    bufp->fullBit(oldp+25711,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                         & (vlSelf->activation[2U] 
                                            >> 0xcU)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                           & (vlSelf->activation[0U] 
                                              >> 0xcU)))))));
    bufp->fullBit(oldp+25712,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
                                                    >> 0xcU)))))))));
    bufp->fullBit(oldp+25713,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___17936___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___18011___DOT___1_))))))));
    bufp->fullBit(oldp+25714,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27222___DOT__IQ))))));
    bufp->fullBit(oldp+25715,(((IData)(vlSelf->DotControl__DOT___18020___DOT___1_) 
                               | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                  & (vlSelf->weight[3U] 
                                     >> 5U)))));
    bufp->fullBit(oldp+25716,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                         & (vlSelf->activation[1U] 
                                            >> 5U)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                           & (vlSelf->activation[3U] 
                                              >> 5U)))))));
    bufp->fullBit(oldp+25717,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                         & (vlSelf->activation[2U] 
                                            >> 5U)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                           & (vlSelf->activation[0U] 
                                              >> 5U)))))));
    bufp->fullBit(oldp+25718,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
                                                    >> 5U)))))))));
    bufp->fullBit(oldp+25719,(((IData)(vlSelf->DotControl__DOT___18063___DOT___1_) 
                               | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                  & (vlSelf->weight[3U] 
                                     >> 0xdU)))));
    bufp->fullBit(oldp+25720,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                         & (vlSelf->activation[1U] 
                                            >> 0xdU)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                           & (vlSelf->activation[3U] 
                                              >> 0xdU)))))));
    bufp->fullBit(oldp+25721,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                         & (vlSelf->activation[2U] 
                                            >> 0xdU)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                           & (vlSelf->activation[0U] 
                                              >> 0xdU)))))));
    bufp->fullBit(oldp+25722,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
                                                    >> 0xdU)))))))));
    bufp->fullBit(oldp+25723,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___18016___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___18105___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___09157_))))))));
    bufp->fullBit(oldp+25724,(((IData)(vlSelf->DotControl__DOT___18020___DOT___1_) 
                               | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                  & (vlSelf->weight[3U] 
                                     >> 6U)))));
    bufp->fullBit(oldp+25725,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                         & (vlSelf->activation[1U] 
                                            >> 6U)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                           & (vlSelf->activation[3U] 
                                              >> 6U)))))));
    bufp->fullBit(oldp+25726,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                         & (vlSelf->activation[2U] 
                                            >> 6U)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                           & (vlSelf->activation[0U] 
                                              >> 6U)))))));
    bufp->fullBit(oldp+25727,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
                                                    >> 6U)))))))));
    bufp->fullBit(oldp+25728,(((IData)(vlSelf->DotControl__DOT___18063___DOT___1_) 
                               | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                  & (vlSelf->weight[3U] 
                                     >> 0xeU)))));
    bufp->fullBit(oldp+25729,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                         & (vlSelf->activation[1U] 
                                            >> 0xeU)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                           & (vlSelf->activation[3U] 
                                              >> 0xeU)))))));
    bufp->fullBit(oldp+25730,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                         & (vlSelf->activation[2U] 
                                            >> 0xeU)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                           & (vlSelf->activation[0U] 
                                              >> 0xeU)))))));
    bufp->fullBit(oldp+25731,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
                                                    >> 0xeU)))))))));
    bufp->fullBit(oldp+25732,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((IData)(vlSelf->DotControl__DOT___09162_) 
                                           | (IData)(vlSelf->DotControl__DOT___09249_)))))));
    bufp->fullBit(oldp+25733,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                         & (vlSelf->activation[1U] 
                                            >> 7U)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                           & (vlSelf->activation[3U] 
                                              >> 7U)))))));
    bufp->fullBit(oldp+25734,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                         & (vlSelf->activation[2U] 
                                            >> 7U)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                           & (vlSelf->activation[0U] 
                                              >> 7U)))))));
    bufp->fullBit(oldp+25735,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
                                                    >> 7U)))))))));
    bufp->fullBit(oldp+25736,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                         & (vlSelf->activation[1U] 
                                            >> 0xfU)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                           & (vlSelf->activation[3U] 
                                              >> 0xfU)))))));
    bufp->fullBit(oldp+25737,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                         & (vlSelf->activation[2U] 
                                            >> 0xfU)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                           & (vlSelf->activation[0U] 
                                              >> 0xfU)))))));
    bufp->fullBit(oldp+25738,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
                                                    >> 0xfU)))))))));
    bufp->fullBit(oldp+25739,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___18201___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___18301___DOT___1_))))))));
    bufp->fullBit(oldp+25740,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___18201___DOT___2_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___18301___DOT___1_))))) 
                                        & (IData)(vlSelf->DotControl__DOT___09353_))))));
    bufp->fullBit(oldp+25741,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27225___DOT__IQ))))));
    bufp->fullBit(oldp+25742,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___18307___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___09449_)))))));
    bufp->fullBit(oldp+25743,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27226___DOT__IQ))))));
    bufp->fullBit(oldp+25744,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___18404___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___18499___DOT___1_))))))));
    bufp->fullBit(oldp+25745,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27227___DOT__IQ))))));
    bufp->fullBit(oldp+25746,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___18504___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___09655_)))))));
    bufp->fullBit(oldp+25747,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27228___DOT__IQ))))));
    bufp->fullBit(oldp+25748,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___18612___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___18715___DOT___1_))))))));
    bufp->fullBit(oldp+25749,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27229___DOT__IQ))))));
    bufp->fullBit(oldp+25750,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18823___DOT___1_)) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25751,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27231___DOT__IQ))))));
    bufp->fullBit(oldp+25752,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19023___DOT___1_)) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25753,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27234___DOT__IQ))))));
    bufp->fullBit(oldp+25754,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           & (~ (vlSelf->weight[2U] 
                                                 >> 0x10U))))))));
    bufp->fullBit(oldp+25755,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                               & (~ 
                                                  (vlSelf->weight[2U] 
                                                   >> 0x10U))))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___10125_)))))));
    bufp->fullBit(oldp+25756,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           & (~ (vlSelf->weight[2U] 
                                                 >> 0x18U))))))));
    bufp->fullBit(oldp+25757,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                               & (~ 
                                                  (vlSelf->weight[2U] 
                                                   >> 0x18U))))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___10144_)))))));
    bufp->fullBit(oldp+25758,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19122___DOT___3_)) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25759,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27235___DOT__IQ))))));
    bufp->fullBit(oldp+25760,((((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                & (IData)(vlSelf->DotControl__DOT___10130_)) 
                               | ((~ (vlSelf->weight[2U] 
                                      >> 0x11U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))));
    bufp->fullBit(oldp+25761,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                        | (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                            & (IData)(vlSelf->DotControl__DOT___10130_)) 
                                           | ((~ (vlSelf->weight[2U] 
                                                  >> 0x11U)) 
                                              & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))))));
    bufp->fullBit(oldp+25762,((((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                & (IData)(vlSelf->DotControl__DOT___10149_)) 
                               | ((~ (vlSelf->weight[2U] 
                                      >> 0x19U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))));
    bufp->fullBit(oldp+25763,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                        | (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                            & (IData)(vlSelf->DotControl__DOT___10149_)) 
                                           | ((~ (vlSelf->weight[2U] 
                                                  >> 0x19U)) 
                                              & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))))));
    bufp->fullBit(oldp+25764,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___19122___DOT___3_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___19155___DOT___1_)))) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25765,((1U & (~ ((~ (vlSelf->weight[2U] 
                                            >> 0x12U)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->fullBit(oldp+25766,((1U & (~ ((~ (vlSelf->weight[2U] 
                                            >> 0x1aU)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->fullBit(oldp+25767,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___19160___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___19212___DOT___1_))))))));
    bufp->fullBit(oldp+25768,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___19160___DOT___1_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___19212___DOT___1_))))) 
                                        & (IData)(vlSelf->DotControl__DOT___19214___DOT___2_))))));
    bufp->fullBit(oldp+25769,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (vlSelf->weight[2U] 
                                           >> 0x13U))))));
    bufp->fullBit(oldp+25770,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (vlSelf->weight[2U] 
                                           >> 0x1bU))))));
    bufp->fullBit(oldp+25771,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        | (IData)(vlSelf->DotControl__DOT___19269___DOT___1_))))));
    bufp->fullBit(oldp+25772,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            | (IData)(vlSelf->DotControl__DOT___19269___DOT___1_))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___19216___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___10306_)))))));
    bufp->fullBit(oldp+25773,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27238___DOT__IQ))))));
    bufp->fullBit(oldp+25774,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19349___DOT___1_)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                           & ((~ (vlSelf->weight[2U] 
                                                  >> 0x14U)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))))));
    bufp->fullBit(oldp+25775,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19388___DOT___1_)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                           & ((~ (vlSelf->weight[2U] 
                                                  >> 0x1cU)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))))));
    bufp->fullBit(oldp+25776,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___19273___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___19340___DOT___1_))))))));
    bufp->fullBit(oldp+25777,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27239___DOT__IQ))))));
    bufp->fullBit(oldp+25778,(((IData)(vlSelf->DotControl__DOT___19349___DOT___1_) 
                               | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                  & (vlSelf->weight[2U] 
                                     >> 0x15U)))));
    bufp->fullBit(oldp+25779,(((IData)(vlSelf->DotControl__DOT___19388___DOT___1_) 
                               | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                  & (vlSelf->weight[2U] 
                                     >> 0x1dU)))));
    bufp->fullBit(oldp+25780,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___19345___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___19426___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___10461_))))))));
    bufp->fullBit(oldp+25781,(((IData)(vlSelf->DotControl__DOT___19349___DOT___1_) 
                               | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                  & (vlSelf->weight[2U] 
                                     >> 0x16U)))));
    bufp->fullBit(oldp+25782,(((IData)(vlSelf->DotControl__DOT___19388___DOT___1_) 
                               | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                  & (vlSelf->weight[2U] 
                                     >> 0x1eU)))));
    bufp->fullBit(oldp+25783,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19512___DOT___1_)) 
                                        & ((IData)(vlSelf->fire) 
                                           & ((IData)(vlSelf->DotControl__DOT___10466_) 
                                              | (IData)(vlSelf->DotControl__DOT___10545_))))))));
    bufp->fullBit(oldp+25784,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27241___DOT__IQ))))));
    bufp->fullBit(oldp+25785,((1U & (((~ (vlSelf->weight[2U] 
                                          >> 0x17U)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_))) 
                                     | ((IData)(vlSelf->DotControl__DOT___16838___DOT___0_) 
                                        & (IData)(vlSelf->DotControl__DOT___10129_))))));
    bufp->fullBit(oldp+25786,((1U & (((~ (vlSelf->weight[2U] 
                                          >> 0x1fU)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_))) 
                                     | ((IData)(vlSelf->DotControl__DOT___16838___DOT___0_) 
                                        & (IData)(vlSelf->DotControl__DOT___10148_))))));
    bufp->fullBit(oldp+25787,((1U & (~ ((IData)(vlSelf->fire) 
                                        & (IData)(vlSelf->DotControl__DOT___19604___DOT___2_))))));
    bufp->fullBit(oldp+25788,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27242___DOT__IQ))))));
    bufp->fullBit(oldp+25789,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___19607___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___10729_)))))));
    bufp->fullBit(oldp+25790,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27243___DOT__IQ))))));
    bufp->fullBit(oldp+25791,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___19701___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___19797___DOT___1_))))))));
    bufp->fullBit(oldp+25792,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27244___DOT__IQ))))));
    bufp->fullBit(oldp+25793,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___19802___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___10933_)))))));
    bufp->fullBit(oldp+25794,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27245___DOT__IQ))))));
    bufp->fullBit(oldp+25795,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___19907___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___20009___DOT___1_))))))));
    bufp->fullBit(oldp+25796,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27246___DOT__IQ))))));
    bufp->fullBit(oldp+25797,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___20014___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___11143_)))))));
    bufp->fullBit(oldp+25798,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___20118___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___20219___DOT___1_))))))));
    bufp->fullBit(oldp+25799,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___20118___DOT___2_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___20219___DOT___1_))))) 
                                        & (IData)(vlSelf->DotControl__DOT___11248_))))));
    bufp->fullBit(oldp+25800,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27248___DOT__IQ))))));
    bufp->fullBit(oldp+25801,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20311___DOT___1_)) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25802,((1U & (~ ((IData)(vlSelf->fire) 
                                        & (((~ (IData)(vlSelf->DotControl__DOT___20338___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___20363___DOT___3_))) 
                                           | (IData)(vlSelf->DotControl__DOT___11393_)))))));
    bufp->fullBit(oldp+25803,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27251___DOT__IQ))))));
    bufp->fullBit(oldp+25804,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           & (~ vlSelf->weight[2U])))))));
    bufp->fullBit(oldp+25805,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                               & (~ 
                                                  vlSelf->weight[2U])))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___11398_)))))));
    bufp->fullBit(oldp+25806,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           & (~ (vlSelf->weight[2U] 
                                                 >> 8U))))))));
    bufp->fullBit(oldp+25807,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                               & (~ 
                                                  (vlSelf->weight[2U] 
                                                   >> 8U))))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___11420_)))))));
    bufp->fullBit(oldp+25808,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20415___DOT___3_)) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25809,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27252___DOT__IQ))))));
    bufp->fullBit(oldp+25810,((((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                & (IData)(vlSelf->DotControl__DOT___11404_)) 
                               | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                  & (vlSelf->weight[2U] 
                                     >> 1U)))));
    bufp->fullBit(oldp+25811,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                        & (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                            & (IData)(vlSelf->DotControl__DOT___11404_)) 
                                           | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                              & (vlSelf->weight[2U] 
                                                 >> 1U))))))));
    bufp->fullBit(oldp+25812,((((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                & (IData)(vlSelf->DotControl__DOT___11425_)) 
                               | ((~ (vlSelf->weight[2U] 
                                      >> 9U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))));
    bufp->fullBit(oldp+25813,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                        | (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                            & (IData)(vlSelf->DotControl__DOT___11425_)) 
                                           | ((~ (vlSelf->weight[2U] 
                                                  >> 9U)) 
                                              & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))))));
    bufp->fullBit(oldp+25814,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20415___DOT___3_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___20446___DOT___1_)))) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25815,((1U & (~ ((~ (vlSelf->weight[2U] 
                                            >> 2U)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->fullBit(oldp+25816,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                        | ((~ ((~ (
                                                   vlSelf->weight[2U] 
                                                   >> 2U)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                              & (IData)(vlSelf->DotControl__DOT___11406_))))))));
    bufp->fullBit(oldp+25817,((1U & (~ ((~ (vlSelf->weight[2U] 
                                            >> 0xaU)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->fullBit(oldp+25818,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___20451___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___20491___DOT___1_))))))));
    bufp->fullBit(oldp+25819,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___20451___DOT___1_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___20491___DOT___1_))))) 
                                        & (IData)(vlSelf->DotControl__DOT___20493___DOT___2_))))));
    bufp->fullBit(oldp+25820,(((IData)(vlSelf->DotControl__DOT___20502___DOT___1_) 
                               | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                  & (vlSelf->weight[2U] 
                                     >> 3U)))));
    bufp->fullBit(oldp+25821,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                        & ((IData)(vlSelf->DotControl__DOT___20502___DOT___1_) 
                                           | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                              & (vlSelf->weight[2U] 
                                                 >> 3U))))))));
    bufp->fullBit(oldp+25822,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (vlSelf->weight[2U] 
                                           >> 0xbU))))));
    bufp->fullBit(oldp+25823,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        | (IData)(vlSelf->DotControl__DOT___20547___DOT___1_))))));
    bufp->fullBit(oldp+25824,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            | (IData)(vlSelf->DotControl__DOT___20547___DOT___1_))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___20495___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___11567_)))))));
    bufp->fullBit(oldp+25825,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27255___DOT__IQ))))));
    bufp->fullBit(oldp+25826,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20502___DOT___1_)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                           & ((~ (vlSelf->weight[2U] 
                                                  >> 4U)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))))));
    bufp->fullBit(oldp+25827,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20655___DOT___1_)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                           & ((~ (vlSelf->weight[2U] 
                                                  >> 0xcU)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))))));
    bufp->fullBit(oldp+25828,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20551___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___20613___DOT___1_)))) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25829,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27256___DOT__IQ))))));
    bufp->fullBit(oldp+25830,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20502___DOT___1_)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                           & ((~ (vlSelf->weight[2U] 
                                                  >> 5U)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))))));
    bufp->fullBit(oldp+25831,(((IData)(vlSelf->DotControl__DOT___20655___DOT___1_) 
                               | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                  & (vlSelf->weight[2U] 
                                     >> 0xdU)))));
    bufp->fullBit(oldp+25832,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((IData)(vlSelf->DotControl__DOT___11638_) 
                                           | (IData)(vlSelf->DotControl__DOT___11709_)))))));
    bufp->fullBit(oldp+25833,(((IData)(vlSelf->DotControl__DOT___20502___DOT___1_) 
                               | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                  & (vlSelf->weight[2U] 
                                     >> 6U)))));
    bufp->fullBit(oldp+25834,(((IData)(vlSelf->DotControl__DOT___20655___DOT___1_) 
                               | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                  & (vlSelf->weight[2U] 
                                     >> 0xeU)))));
    bufp->fullBit(oldp+25835,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20694___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_)))) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25836,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27258___DOT__IQ))))));
    bufp->fullBit(oldp+25837,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((IData)(vlSelf->DotControl__DOT___11798_) 
                                           | (IData)(vlSelf->DotControl__DOT___11883_)))))));
    bufp->fullBit(oldp+25838,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27259___DOT__IQ))))));
    bufp->fullBit(oldp+25839,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___20871___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___20964___DOT___1_))))))));
    bufp->fullBit(oldp+25840,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27260___DOT__IQ))))));
    bufp->fullBit(oldp+25841,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___20969___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___12085_)))))));
    bufp->fullBit(oldp+25842,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27261___DOT__IQ))))));
    bufp->fullBit(oldp+25843,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___21075___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___21174___DOT___1_))))))));
    bufp->fullBit(oldp+25844,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27262___DOT__IQ))))));
    bufp->fullBit(oldp+25845,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___21179___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___12297_)))))));
    bufp->fullBit(oldp+25846,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27263___DOT__IQ))))));
    bufp->fullBit(oldp+25847,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21289___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___21392___DOT___1_)))) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25848,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27264___DOT__IQ))))));
    bufp->fullBit(oldp+25849,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21504___DOT___1_)) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25850,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27265___DOT__IQ))))));
    bufp->fullBit(oldp+25851,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21591___DOT___1_)) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___21501___DOT___1_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___21504___DOT___1_))))) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25852,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27266___DOT__IQ))))));
    bufp->fullBit(oldp+25853,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ ((IData)(vlSelf->DotControl__DOT___21597___DOT___1_) 
                                               | (IData)(vlSelf->DotControl__DOT___12658_))) 
                                           | (IData)(vlSelf->DotControl__DOT___12656_)))))));
    bufp->fullBit(oldp+25854,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27268___DOT__IQ))))));
    bufp->fullBit(oldp+25855,((((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                & (IData)(vlSelf->DotControl__DOT___12665_)) 
                               | ((~ (vlSelf->weight[1U] 
                                      >> 0x10U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))));
    bufp->fullBit(oldp+25856,((1U & (~ ((~ (vlSelf->weight[1U] 
                                            >> 0x18U)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->fullBit(oldp+25857,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                        | ((~ ((~ (
                                                   vlSelf->weight[1U] 
                                                   >> 0x18U)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                              & (IData)(vlSelf->DotControl__DOT___12684_))))))));
    bufp->fullBit(oldp+25858,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21693___DOT___3_)) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+25859,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (vlSelf->weight[1U] 
                                           >> 0x11U))))));
    bufp->fullBit(oldp+25860,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                            & (vlSelf->weight[1U] 
                                               >> 0x11U))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                              | (IData)(vlSelf->DotControl__DOT___12670_))))))));
    bufp->fullBit(oldp+25861,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (vlSelf->weight[1U] 
                                           >> 0x19U))))));
    bufp->fullBit(oldp+25862,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                            & (vlSelf->weight[1U] 
                                               >> 0x19U))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                              | (IData)(vlSelf->DotControl__DOT___12687_))))))));
    bufp->fullBit(oldp+25863,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___21693___DOT___3_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___21719___DOT___1_))))))));
    bufp->fullBit(oldp+25864,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___21693___DOT___3_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___21719___DOT___1_))))) 
                                        & (IData)(vlSelf->DotControl__DOT___12726_))))));
    bufp->fullBit(oldp+25865,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27270___DOT__IQ))))));
    bufp->fullBit(oldp+25866,((((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                & (IData)(vlSelf->DotControl__DOT___12672_)) 
                               | ((~ (vlSelf->weight[1U] 
                                      >> 0x12U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))));
    bufp->fullBit(oldp+25867,((1U & (~ ((~ (vlSelf->weight[1U] 
                                            >> 0x1aU)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->fullBit(oldp+25868,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___21725___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___12770_)))))));
    bufp->fullBit(oldp+25869,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27271___DOT__IQ))))));
    bufp->fullBit(oldp+25870,((1U & (~ ((~ (vlSelf->weight[1U] 
                                            >> 0x13U)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->fullBit(oldp+25871,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                        & ((~ ((~ (
                                                   vlSelf->weight[1U] 
                                                   >> 0x13U)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___21776___DOT___1_))))))));
    bufp->fullBit(oldp+25872,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___21798___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                              & (vlSelf->weight[1U] 
                                                 >> 0x1bU))))))));
    bufp->fullBit(oldp+25873,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___21770___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___21823___DOT___1_))))))));
    bufp->fullBit(oldp+25874,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27272___DOT__IQ))))));
    bufp->fullBit(oldp+25875,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           & (vlSelf->weight[1U] 
                                              >> 0x14U)))))));
    bufp->fullBit(oldp+25876,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           & (vlSelf->weight[1U] 
                                              >> 0x1cU)))))));
    bufp->fullBit(oldp+25877,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___21828___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___12891_)))))));
    bufp->fullBit(oldp+25878,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27273___DOT__IQ))))));
    bufp->fullBit(oldp+25879,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___21893___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___21966___DOT___1_))))))));
    bufp->fullBit(oldp+25880,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___27274___DOT__IQ))))));
    bufp->fullBit(oldp+25881,((1U & (~ ((IData)(vlSelf->fire) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___21971___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___13060_)))))));
    bufp->fullBit(oldp+25882,((1U & (vlSelf->previous[1U] 
                                     >> 0xaU))));
    bufp->fullBit(oldp+25883,((1U & (vlSelf->previous[1U] 
                                     >> 0xcU))));
    bufp->fullBit(oldp+25884,((1U & (vlSelf->previous[2U] 
                                     >> 0x10U))));
    bufp->fullBit(oldp+25885,((1U & (vlSelf->previous[1U] 
                                     >> 0xfU))));
    bufp->fullBit(oldp+25886,((1U & (vlSelf->previous[2U] 
                                     >> 0xeU))));
    bufp->fullBit(oldp+25887,((1U & (vlSelf->previous[1U] 
                                     >> 8U))));
    bufp->fullBit(oldp+25888,((1U & (vlSelf->previous[1U] 
                                     >> 0x12U))));
    bufp->fullBit(oldp+25889,((1U & (vlSelf->previous[2U] 
                                     >> 0xdU))));
    bufp->fullBit(oldp+25890,((1U & (vlSelf->previous[2U] 
                                     >> 9U))));
    bufp->fullBit(oldp+25891,((1U & (vlSelf->previous[1U] 
                                     >> 0x14U))));
    bufp->fullBit(oldp+25892,((1U & (vlSelf->previous[2U] 
                                     >> 0xfU))));
    bufp->fullBit(oldp+25893,((vlSelf->previous[1U] 
                               >> 0x1fU)));
    bufp->fullBit(oldp+25894,((1U & (vlSelf->previous[2U] 
                                     >> 0xcU))));
    bufp->fullBit(oldp+25895,((1U & (vlSelf->previous[1U] 
                                     >> 0x13U))));
    bufp->fullBit(oldp+25896,((1U & (vlSelf->previous[1U] 
                                     >> 0x19U))));
    bufp->fullBit(oldp+25897,((1U & (vlSelf->previous[1U] 
                                     >> 0x17U))));
    bufp->fullBit(oldp+25898,((1U & (vlSelf->previous[1U] 
                                     >> 0x10U))));
    bufp->fullBit(oldp+25899,((1U & (vlSelf->previous[1U] 
                                     >> 0x15U))));
    bufp->fullBit(oldp+25900,((1U & (vlSelf->previous[1U] 
                                     >> 0x11U))));
    bufp->fullBit(oldp+25901,((1U & (vlSelf->previous[1U] 
                                     >> 0x16U))));
    bufp->fullBit(oldp+25902,((1U & (vlSelf->previous[1U] 
                                     >> 0x1bU))));
    bufp->fullBit(oldp+25903,((1U & (vlSelf->previous[2U] 
                                     >> 7U))));
    bufp->fullBit(oldp+25904,((1U & (vlSelf->previous[2U] 
                                     >> 8U))));
    bufp->fullBit(oldp+25905,((1U & (vlSelf->previous[1U] 
                                     >> 0x18U))));
    bufp->fullBit(oldp+25906,((1U & (vlSelf->previous[1U] 
                                     >> 0xeU))));
    bufp->fullBit(oldp+25907,((1U & (vlSelf->previous[2U] 
                                     >> 4U))));
    bufp->fullBit(oldp+25908,((1U & (vlSelf->previous[3U] 
                                     >> 0x10U))));
    bufp->fullBit(oldp+25909,((1U & (vlSelf->previous[1U] 
                                     >> 0x1aU))));
    bufp->fullBit(oldp+25910,((vlSelf->previous[0U] 
                               >> 0x1fU)));
    bufp->fullBit(oldp+25911,((1U & (vlSelf->previous[3U] 
                                     >> 0x17U))));
    bufp->fullBit(oldp+25912,((1U & (vlSelf->previous[3U] 
                                     >> 0x15U))));
    bufp->fullBit(oldp+25913,((1U & (vlSelf->previous[3U] 
                                     >> 0x12U))));
    bufp->fullBit(oldp+25914,((1U & (vlSelf->previous[3U] 
                                     >> 0x13U))));
    bufp->fullBit(oldp+25915,((1U & (vlSelf->previous[2U] 
                                     >> 0xbU))));
    bufp->fullBit(oldp+25916,((1U & (vlSelf->previous[1U] 
                                     >> 4U))));
    bufp->fullBit(oldp+25917,((1U & (vlSelf->previous[3U] 
                                     >> 0xdU))));
    bufp->fullBit(oldp+25918,((1U & (vlSelf->previous[3U] 
                                     >> 6U))));
    bufp->fullBit(oldp+25919,((1U & (vlSelf->previous[3U] 
                                     >> 0xbU))));
    bufp->fullBit(oldp+25920,((1U & (vlSelf->previous[2U] 
                                     >> 0x11U))));
    bufp->fullBit(oldp+25921,((1U & (vlSelf->previous[3U] 
                                     >> 4U))));
    bufp->fullBit(oldp+25922,((1U & (vlSelf->previous[2U] 
                                     >> 5U))));
    bufp->fullBit(oldp+25923,((1U & (vlSelf->previous[1U] 
                                     >> 0x1cU))));
    bufp->fullBit(oldp+25924,((1U & (vlSelf->previous[2U] 
                                     >> 0xaU))));
    bufp->fullBit(oldp+25925,((1U & (vlSelf->previous[2U] 
                                     >> 0x12U))));
    bufp->fullBit(oldp+25926,((1U & (vlSelf->previous[1U] 
                                     >> 0x1eU))));
    bufp->fullBit(oldp+25927,((1U & vlSelf->previous[1U])));
    bufp->fullBit(oldp+25928,((1U & (vlSelf->previous[1U] 
                                     >> 0x1dU))));
    bufp->fullBit(oldp+25929,((1U & (vlSelf->previous[1U] 
                                     >> 1U))));
    bufp->fullBit(oldp+25930,((1U & (vlSelf->previous[2U] 
                                     >> 6U))));
    bufp->fullBit(oldp+25931,((1U & (vlSelf->previous[2U] 
                                     >> 3U))));
    bufp->fullBit(oldp+25932,((1U & (vlSelf->previous[1U] 
                                     >> 0xdU))));
    bufp->fullBit(oldp+25933,((1U & (vlSelf->previous[0U] 
                                     >> 8U))));
    bufp->fullBit(oldp+25934,((1U & (vlSelf->previous[3U] 
                                     >> 0xeU))));
    bufp->fullBit(oldp+25935,((1U & (vlSelf->previous[3U] 
                                     >> 0xfU))));
    bufp->fullBit(oldp+25936,((1U & (vlSelf->previous[0U] 
                                     >> 9U))));
    bufp->fullBit(oldp+25937,((1U & (vlSelf->previous[2U] 
                                     >> 0x13U))));
    bufp->fullBit(oldp+25938,((1U & (vlSelf->previous[0U] 
                                     >> 7U))));
    bufp->fullBit(oldp+25939,((1U & (vlSelf->previous[2U] 
                                     >> 2U))));
    bufp->fullBit(oldp+25940,((1U & (vlSelf->previous[3U] 
                                     >> 3U))));
    bufp->fullBit(oldp+25941,((1U & (vlSelf->previous[0U] 
                                     >> 0xdU))));
    bufp->fullBit(oldp+25942,((1U & (vlSelf->activation[2U] 
                                     >> 0x10U))));
    bufp->fullBit(oldp+25943,((1U & (vlSelf->previous[2U] 
                                     >> 1U))));
    bufp->fullBit(oldp+25944,((1U & (vlSelf->previous[0U] 
                                     >> 0xeU))));
    bufp->fullBit(oldp+25945,((vlSelf->previous[2U] 
                               >> 0x1fU)));
    bufp->fullBit(oldp+25946,((1U & (vlSelf->previous[0U] 
                                     >> 0xaU))));
    bufp->fullBit(oldp+25947,((1U & (vlSelf->previous[1U] 
                                     >> 0xbU))));
    bufp->fullBit(oldp+25948,((1U & (vlSelf->previous[0U] 
                                     >> 6U))));
    bufp->fullBit(oldp+25949,((1U & (vlSelf->previous[3U] 
                                     >> 2U))));
    bufp->fullBit(oldp+25950,((1U & vlSelf->previous[3U])));
    bufp->fullBit(oldp+25951,((1U & (vlSelf->previous[2U] 
                                     >> 0x14U))));
    bufp->fullBit(oldp+25952,((1U & (vlSelf->previous[3U] 
                                     >> 0x14U))));
    bufp->fullBit(oldp+25953,((1U & (vlSelf->previous[3U] 
                                     >> 1U))));
    bufp->fullBit(oldp+25954,((1U & (vlSelf->previous[1U] 
                                     >> 9U))));
    bufp->fullBit(oldp+25955,((1U & (vlSelf->previous[0U] 
                                     >> 0x11U))));
    bufp->fullBit(oldp+25956,((1U & (vlSelf->previous[2U] 
                                     >> 0x1eU))));
    bufp->fullBit(oldp+25957,((1U & (vlSelf->previous[0U] 
                                     >> 0x12U))));
    bufp->fullBit(oldp+25958,((1U & (vlSelf->previous[0U] 
                                     >> 0xbU))));
    bufp->fullBit(oldp+25959,((1U & (vlSelf->previous[0U] 
                                     >> 0xcU))));
    bufp->fullBit(oldp+25960,((1U & (vlSelf->previous[2U] 
                                     >> 0x15U))));
    bufp->fullBit(oldp+25961,((1U & (vlSelf->previous[2U] 
                                     >> 0x16U))));
    bufp->fullBit(oldp+25962,((1U & (vlSelf->previous[2U] 
                                     >> 0x1dU))));
    bufp->fullBit(oldp+25963,((1U & (vlSelf->previous[2U] 
                                     >> 0x18U))));
    bufp->fullBit(oldp+25964,((1U & (vlSelf->previous[0U] 
                                     >> 0x1dU))));
    bufp->fullBit(oldp+25965,((1U & (vlSelf->previous[0U] 
                                     >> 0x1bU))));
    bufp->fullBit(oldp+25966,((1U & (vlSelf->previous[3U] 
                                     >> 8U))));
    bufp->fullBit(oldp+25967,((1U & (vlSelf->previous[2U] 
                                     >> 0x19U))));
    bufp->fullBit(oldp+25968,((1U & vlSelf->previous[2U])));
    bufp->fullBit(oldp+25969,((1U & (vlSelf->previous[2U] 
                                     >> 0x17U))));
    bufp->fullBit(oldp+25970,((1U & (vlSelf->previous[2U] 
                                     >> 0x1cU))));
    bufp->fullBit(oldp+25971,((1U & (vlSelf->previous[3U] 
                                     >> 0xcU))));
    bufp->fullBit(oldp+25972,((1U & (vlSelf->previous[0U] 
                                     >> 0xfU))));
    bufp->fullBit(oldp+25973,((1U & (vlSelf->previous[2U] 
                                     >> 0x1aU))));
    bufp->fullBit(oldp+25974,((1U & (vlSelf->previous[0U] 
                                     >> 0x17U))));
    bufp->fullBit(oldp+25975,((1U & (vlSelf->previous[2U] 
                                     >> 0x1bU))));
    bufp->fullBit(oldp+25976,((1U & (vlSelf->previous[0U] 
                                     >> 0x19U))));
    bufp->fullBit(oldp+25977,((1U & (vlSelf->previous[3U] 
                                     >> 0x16U))));
    bufp->fullBit(oldp+25978,((1U & vlSelf->previous[0U])));
    bufp->fullBit(oldp+25979,((1U & (vlSelf->previous[0U] 
                                     >> 5U))));
    bufp->fullBit(oldp+25980,((1U & (vlSelf->previous[0U] 
                                     >> 0x14U))));
    bufp->fullBit(oldp+25981,((1U & (vlSelf->previous[0U] 
                                     >> 0x10U))));
    bufp->fullBit(oldp+25982,((1U & (vlSelf->previous[0U] 
                                     >> 0x1cU))));
    bufp->fullBit(oldp+25983,((1U & (vlSelf->previous[0U] 
                                     >> 1U))));
    bufp->fullBit(oldp+25984,((1U & (vlSelf->previous[0U] 
                                     >> 0x1aU))));
    bufp->fullBit(oldp+25985,((1U & (vlSelf->previous[0U] 
                                     >> 4U))));
    bufp->fullBit(oldp+25986,((1U & (vlSelf->previous[0U] 
                                     >> 3U))));
    bufp->fullBit(oldp+25987,((1U & (vlSelf->previous[0U] 
                                     >> 0x13U))));
    bufp->fullBit(oldp+25988,((1U & (vlSelf->previous[0U] 
                                     >> 2U))));
    bufp->fullBit(oldp+25989,((1U & (vlSelf->previous[0U] 
                                     >> 0x1eU))));
    bufp->fullBit(oldp+25990,((1U & (vlSelf->previous[0U] 
                                     >> 0x18U))));
    bufp->fullBit(oldp+25991,((1U & (vlSelf->previous[0U] 
                                     >> 0x16U))));
    bufp->fullBit(oldp+25992,((vlSelf->previous[3U] 
                               >> 0x1fU)));
    bufp->fullBit(oldp+25993,((1U & (vlSelf->previous[3U] 
                                     >> 0xaU))));
    bufp->fullBit(oldp+25994,((1U & (vlSelf->previous[0U] 
                                     >> 0x15U))));
    bufp->fullBit(oldp+25995,((1U & (vlSelf->previous[3U] 
                                     >> 0x1dU))));
    bufp->fullBit(oldp+25996,((1U & (vlSelf->previous[3U] 
                                     >> 7U))));
    bufp->fullBit(oldp+25997,((1U & (vlSelf->previous[3U] 
                                     >> 0x19U))));
    bufp->fullBit(oldp+25998,((1U & (vlSelf->previous[3U] 
                                     >> 5U))));
    bufp->fullBit(oldp+25999,((1U & (vlSelf->previous[1U] 
                                     >> 3U))));
    bufp->fullBit(oldp+26000,((1U & (vlSelf->previous[3U] 
                                     >> 9U))));
    bufp->fullBit(oldp+26001,((1U & (vlSelf->previous[1U] 
                                     >> 2U))));
    bufp->fullBit(oldp+26002,((1U & (vlSelf->previous[1U] 
                                     >> 6U))));
    bufp->fullBit(oldp+26003,((1U & (vlSelf->previous[1U] 
                                     >> 7U))));
    bufp->fullBit(oldp+26004,((1U & (vlSelf->previous[1U] 
                                     >> 5U))));
    bufp->fullBit(oldp+26005,((1U & (vlSelf->previous[3U] 
                                     >> 0x11U))));
    bufp->fullBit(oldp+26006,((1U & vlSelf->activation[3U])));
    bufp->fullBit(oldp+26007,((1U & (vlSelf->previous[3U] 
                                     >> 0x1eU))));
    bufp->fullBit(oldp+26008,((1U & (vlSelf->previous[3U] 
                                     >> 0x18U))));
    bufp->fullBit(oldp+26009,((1U & (vlSelf->previous[3U] 
                                     >> 0x1cU))));
    bufp->fullBit(oldp+26010,((1U & (vlSelf->previous[3U] 
                                     >> 0x1bU))));
    bufp->fullBit(oldp+26011,((1U & (vlSelf->previous[3U] 
                                     >> 0x1aU))));
    bufp->fullBit(oldp+26012,((1U & vlSelf->activation[1U])));
    bufp->fullBit(oldp+26013,((1U & (vlSelf->activation[0U] 
                                     >> 8U))));
    bufp->fullBit(oldp+26014,((1U & (vlSelf->activation[3U] 
                                     >> 0x18U))));
    bufp->fullBit(oldp+26015,((1U & (vlSelf->activation[1U] 
                                     >> 0x18U))));
    bufp->fullBit(oldp+26016,((1U & (vlSelf->activation[1U] 
                                     >> 8U))));
    bufp->fullBit(oldp+26017,((1U & (vlSelf->activation[0U] 
                                     >> 0x10U))));
    bufp->fullBit(oldp+26018,((1U & (vlSelf->activation[3U] 
                                     >> 8U))));
    bufp->fullBit(oldp+26019,((1U & (vlSelf->activation[3U] 
                                     >> 0x10U))));
    bufp->fullBit(oldp+26020,((1U & vlSelf->activation[2U])));
    bufp->fullBit(oldp+26021,((1U & (vlSelf->activation[0U] 
                                     >> 0x18U))));
    bufp->fullBit(oldp+26022,((1U & vlSelf->activation[0U])));
    bufp->fullBit(oldp+26023,((1U & (vlSelf->activation[2U] 
                                     >> 8U))));
    bufp->fullBit(oldp+26024,((1U & (vlSelf->activation[1U] 
                                     >> 0x10U))));
    bufp->fullBit(oldp+26025,((1U & ((IData)(vlSelf->op) 
                                     >> 8U))));
    bufp->fullBit(oldp+26026,((1U & (vlSelf->activation[2U] 
                                     >> 0x18U))));
    bufp->fullBit(oldp+26027,((1U & (vlSelf->weight[1U] 
                                     >> 0x10U))));
    bufp->fullBit(oldp+26028,((1U & (vlSelf->weight[3U] 
                                     >> 0x10U))));
    bufp->fullBit(oldp+26029,((1U & (vlSelf->weight[0U] 
                                     >> 8U))));
    bufp->fullBit(oldp+26030,((1U & ((IData)(vlSelf->op) 
                                     >> 2U))));
    bufp->fullBit(oldp+26031,((1U & ((IData)(vlSelf->op) 
                                     >> 3U))));
    bufp->fullBit(oldp+26032,((1U & (IData)(vlSelf->op))));
    bufp->fullBit(oldp+26033,((1U & ((IData)(vlSelf->op) 
                                     >> 1U))));
    bufp->fullBit(oldp+26034,((1U & (vlSelf->activation[3U] 
                                     >> 0x19U))));
    bufp->fullBit(oldp+26035,((1U & (vlSelf->activation[3U] 
                                     >> 0x1aU))));
    bufp->fullBit(oldp+26036,((1U & (vlSelf->activation[3U] 
                                     >> 0x1bU))));
    bufp->fullBit(oldp+26037,((1U & (vlSelf->activation[3U] 
                                     >> 0x1cU))));
    bufp->fullBit(oldp+26038,((1U & (vlSelf->activation[3U] 
                                     >> 0x1dU))));
    bufp->fullBit(oldp+26039,((1U & (vlSelf->activation[3U] 
                                     >> 0x1eU))));
    bufp->fullBit(oldp+26040,((vlSelf->activation[3U] 
                               >> 0x1fU)));
    bufp->fullBit(oldp+26041,((1U & (vlSelf->weight[3U] 
                                     >> 0x18U))));
    bufp->fullBit(oldp+26042,((1U & (vlSelf->weight[3U] 
                                     >> 0x19U))));
    bufp->fullBit(oldp+26043,((1U & (vlSelf->weight[3U] 
                                     >> 0x1aU))));
    bufp->fullBit(oldp+26044,((1U & (vlSelf->weight[3U] 
                                     >> 0x1bU))));
    bufp->fullBit(oldp+26045,((1U & (vlSelf->weight[3U] 
                                     >> 0x1cU))));
    bufp->fullBit(oldp+26046,((1U & (vlSelf->weight[3U] 
                                     >> 0x1dU))));
    bufp->fullBit(oldp+26047,((1U & (vlSelf->weight[3U] 
                                     >> 0x1eU))));
    bufp->fullBit(oldp+26048,((vlSelf->weight[3U] >> 0x1fU)));
    bufp->fullBit(oldp+26049,((1U & (vlSelf->activation[3U] 
                                     >> 0x11U))));
    bufp->fullBit(oldp+26050,((1U & (vlSelf->activation[3U] 
                                     >> 0x12U))));
    bufp->fullBit(oldp+26051,((1U & (vlSelf->activation[3U] 
                                     >> 0x13U))));
    bufp->fullBit(oldp+26052,((1U & (vlSelf->activation[3U] 
                                     >> 0x14U))));
    bufp->fullBit(oldp+26053,((1U & (vlSelf->activation[3U] 
                                     >> 0x15U))));
    bufp->fullBit(oldp+26054,((1U & (vlSelf->activation[3U] 
                                     >> 0x16U))));
    bufp->fullBit(oldp+26055,((1U & (vlSelf->activation[3U] 
                                     >> 0x17U))));
    bufp->fullBit(oldp+26056,((1U & (vlSelf->weight[3U] 
                                     >> 0x11U))));
    bufp->fullBit(oldp+26057,((1U & (vlSelf->weight[3U] 
                                     >> 0x12U))));
    bufp->fullBit(oldp+26058,((1U & (vlSelf->weight[3U] 
                                     >> 0x13U))));
    bufp->fullBit(oldp+26059,((1U & (vlSelf->weight[3U] 
                                     >> 0x14U))));
    bufp->fullBit(oldp+26060,((1U & (vlSelf->weight[3U] 
                                     >> 0x15U))));
    bufp->fullBit(oldp+26061,((1U & (vlSelf->weight[3U] 
                                     >> 0x16U))));
    bufp->fullBit(oldp+26062,((1U & (vlSelf->weight[3U] 
                                     >> 0x17U))));
    bufp->fullBit(oldp+26063,((1U & (vlSelf->activation[3U] 
                                     >> 9U))));
    bufp->fullBit(oldp+26064,((1U & (vlSelf->activation[3U] 
                                     >> 0xaU))));
    bufp->fullBit(oldp+26065,((1U & (vlSelf->activation[3U] 
                                     >> 0xbU))));
    bufp->fullBit(oldp+26066,((1U & (vlSelf->activation[3U] 
                                     >> 0xcU))));
    bufp->fullBit(oldp+26067,((1U & (vlSelf->activation[3U] 
                                     >> 0xdU))));
    bufp->fullBit(oldp+26068,((1U & (vlSelf->activation[3U] 
                                     >> 0xeU))));
    bufp->fullBit(oldp+26069,((1U & (vlSelf->activation[3U] 
                                     >> 0xfU))));
    bufp->fullBit(oldp+26070,((1U & (vlSelf->weight[3U] 
                                     >> 8U))));
    bufp->fullBit(oldp+26071,((1U & (vlSelf->weight[3U] 
                                     >> 9U))));
    bufp->fullBit(oldp+26072,((1U & (vlSelf->weight[3U] 
                                     >> 0xaU))));
    bufp->fullBit(oldp+26073,((1U & (vlSelf->weight[3U] 
                                     >> 0xbU))));
    bufp->fullBit(oldp+26074,((1U & (vlSelf->weight[3U] 
                                     >> 0xcU))));
    bufp->fullBit(oldp+26075,((1U & (vlSelf->weight[3U] 
                                     >> 0xdU))));
    bufp->fullBit(oldp+26076,((1U & (vlSelf->weight[3U] 
                                     >> 0xeU))));
    bufp->fullBit(oldp+26077,((1U & (vlSelf->weight[3U] 
                                     >> 0xfU))));
    bufp->fullBit(oldp+26078,((1U & (vlSelf->activation[3U] 
                                     >> 1U))));
    bufp->fullBit(oldp+26079,((1U & (vlSelf->activation[3U] 
                                     >> 2U))));
    bufp->fullBit(oldp+26080,((1U & (vlSelf->activation[3U] 
                                     >> 3U))));
    bufp->fullBit(oldp+26081,((1U & (vlSelf->activation[3U] 
                                     >> 4U))));
    bufp->fullBit(oldp+26082,((1U & (vlSelf->activation[3U] 
                                     >> 5U))));
    bufp->fullBit(oldp+26083,((1U & (vlSelf->activation[3U] 
                                     >> 6U))));
    bufp->fullBit(oldp+26084,((1U & (vlSelf->activation[3U] 
                                     >> 7U))));
    bufp->fullBit(oldp+26085,((1U & vlSelf->weight[3U])));
    bufp->fullBit(oldp+26086,((1U & (vlSelf->weight[3U] 
                                     >> 1U))));
    bufp->fullBit(oldp+26087,((1U & (vlSelf->weight[3U] 
                                     >> 2U))));
    bufp->fullBit(oldp+26088,((1U & (vlSelf->weight[3U] 
                                     >> 3U))));
    bufp->fullBit(oldp+26089,((1U & (vlSelf->weight[3U] 
                                     >> 4U))));
    bufp->fullBit(oldp+26090,((1U & (vlSelf->weight[3U] 
                                     >> 5U))));
    bufp->fullBit(oldp+26091,((1U & (vlSelf->weight[3U] 
                                     >> 6U))));
    bufp->fullBit(oldp+26092,((1U & (vlSelf->weight[3U] 
                                     >> 7U))));
    bufp->fullBit(oldp+26093,((1U & (vlSelf->activation[2U] 
                                     >> 0x19U))));
    bufp->fullBit(oldp+26094,((1U & (vlSelf->activation[2U] 
                                     >> 0x1aU))));
    bufp->fullBit(oldp+26095,((1U & (vlSelf->activation[2U] 
                                     >> 0x1bU))));
    bufp->fullBit(oldp+26096,((1U & (vlSelf->activation[2U] 
                                     >> 0x1cU))));
    bufp->fullBit(oldp+26097,((1U & (vlSelf->activation[2U] 
                                     >> 0x1dU))));
    bufp->fullBit(oldp+26098,((1U & (vlSelf->activation[2U] 
                                     >> 0x1eU))));
    bufp->fullBit(oldp+26099,((vlSelf->activation[2U] 
                               >> 0x1fU)));
    bufp->fullBit(oldp+26100,((1U & (vlSelf->weight[2U] 
                                     >> 0x18U))));
    bufp->fullBit(oldp+26101,((1U & (vlSelf->weight[2U] 
                                     >> 0x19U))));
    bufp->fullBit(oldp+26102,((1U & (vlSelf->weight[2U] 
                                     >> 0x1aU))));
    bufp->fullBit(oldp+26103,((1U & (vlSelf->weight[2U] 
                                     >> 0x1bU))));
    bufp->fullBit(oldp+26104,((1U & (vlSelf->weight[2U] 
                                     >> 0x1cU))));
    bufp->fullBit(oldp+26105,((1U & (vlSelf->weight[2U] 
                                     >> 0x1dU))));
    bufp->fullBit(oldp+26106,((1U & (vlSelf->weight[2U] 
                                     >> 0x1eU))));
    bufp->fullBit(oldp+26107,((vlSelf->weight[2U] >> 0x1fU)));
    bufp->fullBit(oldp+26108,((1U & (vlSelf->activation[2U] 
                                     >> 0x11U))));
    bufp->fullBit(oldp+26109,((1U & (vlSelf->activation[2U] 
                                     >> 0x12U))));
    bufp->fullBit(oldp+26110,((1U & (vlSelf->activation[2U] 
                                     >> 0x13U))));
    bufp->fullBit(oldp+26111,((1U & (vlSelf->activation[2U] 
                                     >> 0x14U))));
    bufp->fullBit(oldp+26112,((1U & (vlSelf->activation[2U] 
                                     >> 0x15U))));
    bufp->fullBit(oldp+26113,((1U & (vlSelf->activation[2U] 
                                     >> 0x16U))));
    bufp->fullBit(oldp+26114,((1U & (vlSelf->activation[2U] 
                                     >> 0x17U))));
    bufp->fullBit(oldp+26115,((1U & (vlSelf->weight[2U] 
                                     >> 0x10U))));
    bufp->fullBit(oldp+26116,((1U & (vlSelf->weight[2U] 
                                     >> 0x11U))));
    bufp->fullBit(oldp+26117,((1U & (vlSelf->weight[2U] 
                                     >> 0x12U))));
    bufp->fullBit(oldp+26118,((1U & (vlSelf->weight[2U] 
                                     >> 0x13U))));
    bufp->fullBit(oldp+26119,((1U & (vlSelf->weight[2U] 
                                     >> 0x14U))));
    bufp->fullBit(oldp+26120,((1U & (vlSelf->weight[2U] 
                                     >> 0x15U))));
    bufp->fullBit(oldp+26121,((1U & (vlSelf->weight[2U] 
                                     >> 0x16U))));
    bufp->fullBit(oldp+26122,((1U & (vlSelf->weight[2U] 
                                     >> 0x17U))));
    bufp->fullBit(oldp+26123,((1U & (vlSelf->activation[2U] 
                                     >> 9U))));
    bufp->fullBit(oldp+26124,((1U & (vlSelf->activation[2U] 
                                     >> 0xaU))));
    bufp->fullBit(oldp+26125,((1U & (vlSelf->activation[2U] 
                                     >> 0xbU))));
    bufp->fullBit(oldp+26126,((1U & (vlSelf->activation[2U] 
                                     >> 0xcU))));
    bufp->fullBit(oldp+26127,((1U & (vlSelf->activation[2U] 
                                     >> 0xdU))));
    bufp->fullBit(oldp+26128,((1U & (vlSelf->activation[2U] 
                                     >> 0xeU))));
    bufp->fullBit(oldp+26129,((1U & (vlSelf->activation[2U] 
                                     >> 0xfU))));
    bufp->fullBit(oldp+26130,((1U & (vlSelf->weight[2U] 
                                     >> 8U))));
    bufp->fullBit(oldp+26131,((1U & (vlSelf->weight[2U] 
                                     >> 9U))));
    bufp->fullBit(oldp+26132,((1U & (vlSelf->weight[2U] 
                                     >> 0xaU))));
    bufp->fullBit(oldp+26133,((1U & (vlSelf->weight[2U] 
                                     >> 0xbU))));
    bufp->fullBit(oldp+26134,((1U & (vlSelf->weight[2U] 
                                     >> 0xcU))));
    bufp->fullBit(oldp+26135,((1U & (vlSelf->weight[2U] 
                                     >> 0xdU))));
    bufp->fullBit(oldp+26136,((1U & (vlSelf->weight[2U] 
                                     >> 0xeU))));
    bufp->fullBit(oldp+26137,((1U & (vlSelf->weight[2U] 
                                     >> 0xfU))));
    bufp->fullBit(oldp+26138,((1U & (vlSelf->activation[2U] 
                                     >> 1U))));
    bufp->fullBit(oldp+26139,((1U & (vlSelf->activation[2U] 
                                     >> 2U))));
    bufp->fullBit(oldp+26140,((1U & (vlSelf->activation[2U] 
                                     >> 3U))));
    bufp->fullBit(oldp+26141,((1U & (vlSelf->activation[2U] 
                                     >> 4U))));
    bufp->fullBit(oldp+26142,((1U & (vlSelf->activation[2U] 
                                     >> 5U))));
    bufp->fullBit(oldp+26143,((1U & (vlSelf->activation[2U] 
                                     >> 6U))));
    bufp->fullBit(oldp+26144,((1U & (vlSelf->activation[2U] 
                                     >> 7U))));
    bufp->fullBit(oldp+26145,((1U & vlSelf->weight[2U])));
    bufp->fullBit(oldp+26146,((1U & (vlSelf->weight[2U] 
                                     >> 1U))));
    bufp->fullBit(oldp+26147,((1U & (vlSelf->weight[2U] 
                                     >> 2U))));
    bufp->fullBit(oldp+26148,((1U & (vlSelf->weight[2U] 
                                     >> 3U))));
    bufp->fullBit(oldp+26149,((1U & (vlSelf->weight[2U] 
                                     >> 4U))));
    bufp->fullBit(oldp+26150,((1U & (vlSelf->weight[2U] 
                                     >> 5U))));
    bufp->fullBit(oldp+26151,((1U & (vlSelf->weight[2U] 
                                     >> 6U))));
    bufp->fullBit(oldp+26152,((1U & (vlSelf->weight[2U] 
                                     >> 7U))));
    bufp->fullBit(oldp+26153,((1U & (vlSelf->activation[1U] 
                                     >> 0x19U))));
    bufp->fullBit(oldp+26154,((1U & (vlSelf->activation[1U] 
                                     >> 0x1aU))));
    bufp->fullBit(oldp+26155,((1U & (vlSelf->activation[1U] 
                                     >> 0x1bU))));
    bufp->fullBit(oldp+26156,((1U & (vlSelf->activation[1U] 
                                     >> 0x1cU))));
    bufp->fullBit(oldp+26157,((1U & (vlSelf->activation[1U] 
                                     >> 0x1dU))));
    bufp->fullBit(oldp+26158,((1U & (vlSelf->activation[1U] 
                                     >> 0x1eU))));
    bufp->fullBit(oldp+26159,((vlSelf->activation[1U] 
                               >> 0x1fU)));
    bufp->fullBit(oldp+26160,((1U & (vlSelf->weight[1U] 
                                     >> 0x18U))));
    bufp->fullBit(oldp+26161,((1U & (vlSelf->weight[1U] 
                                     >> 0x19U))));
    bufp->fullBit(oldp+26162,((1U & (vlSelf->weight[1U] 
                                     >> 0x1aU))));
    bufp->fullBit(oldp+26163,((1U & (vlSelf->weight[1U] 
                                     >> 0x1bU))));
    bufp->fullBit(oldp+26164,((1U & (vlSelf->weight[1U] 
                                     >> 0x1cU))));
    bufp->fullBit(oldp+26165,((1U & (vlSelf->weight[1U] 
                                     >> 0x1dU))));
    bufp->fullBit(oldp+26166,((1U & (vlSelf->weight[1U] 
                                     >> 0x1eU))));
    bufp->fullBit(oldp+26167,((vlSelf->weight[1U] >> 0x1fU)));
    bufp->fullBit(oldp+26168,((1U & (vlSelf->activation[1U] 
                                     >> 0x11U))));
    bufp->fullBit(oldp+26169,((1U & (vlSelf->activation[1U] 
                                     >> 0x12U))));
    bufp->fullBit(oldp+26170,((1U & (vlSelf->activation[1U] 
                                     >> 0x13U))));
    bufp->fullBit(oldp+26171,((1U & (vlSelf->activation[1U] 
                                     >> 0x14U))));
    bufp->fullBit(oldp+26172,((1U & (vlSelf->activation[1U] 
                                     >> 0x15U))));
    bufp->fullBit(oldp+26173,((1U & (vlSelf->activation[1U] 
                                     >> 0x16U))));
    bufp->fullBit(oldp+26174,((1U & (vlSelf->activation[1U] 
                                     >> 0x17U))));
    bufp->fullBit(oldp+26175,((1U & (vlSelf->weight[1U] 
                                     >> 0x11U))));
    bufp->fullBit(oldp+26176,((1U & (vlSelf->weight[1U] 
                                     >> 0x12U))));
    bufp->fullBit(oldp+26177,((1U & (vlSelf->weight[1U] 
                                     >> 0x13U))));
    bufp->fullBit(oldp+26178,((1U & (vlSelf->weight[1U] 
                                     >> 0x14U))));
    bufp->fullBit(oldp+26179,((1U & (vlSelf->weight[1U] 
                                     >> 0x15U))));
    bufp->fullBit(oldp+26180,((1U & (vlSelf->weight[1U] 
                                     >> 0x16U))));
    bufp->fullBit(oldp+26181,((1U & (vlSelf->weight[1U] 
                                     >> 0x17U))));
    bufp->fullBit(oldp+26182,((1U & (vlSelf->activation[1U] 
                                     >> 9U))));
    bufp->fullBit(oldp+26183,((1U & (vlSelf->activation[1U] 
                                     >> 0xaU))));
    bufp->fullBit(oldp+26184,((1U & (vlSelf->activation[1U] 
                                     >> 0xbU))));
    bufp->fullBit(oldp+26185,((1U & (vlSelf->activation[1U] 
                                     >> 0xcU))));
    bufp->fullBit(oldp+26186,((1U & (vlSelf->activation[1U] 
                                     >> 0xdU))));
    bufp->fullBit(oldp+26187,((1U & (vlSelf->activation[1U] 
                                     >> 0xeU))));
    bufp->fullBit(oldp+26188,((1U & (vlSelf->activation[1U] 
                                     >> 0xfU))));
    bufp->fullBit(oldp+26189,((1U & (vlSelf->weight[1U] 
                                     >> 8U))));
    bufp->fullBit(oldp+26190,((1U & (vlSelf->weight[1U] 
                                     >> 9U))));
    bufp->fullBit(oldp+26191,((1U & (vlSelf->weight[1U] 
                                     >> 0xaU))));
    bufp->fullBit(oldp+26192,((1U & (vlSelf->weight[1U] 
                                     >> 0xbU))));
    bufp->fullBit(oldp+26193,((1U & (vlSelf->weight[1U] 
                                     >> 0xcU))));
    bufp->fullBit(oldp+26194,((1U & (vlSelf->weight[1U] 
                                     >> 0xdU))));
    bufp->fullBit(oldp+26195,((1U & (vlSelf->weight[1U] 
                                     >> 0xeU))));
    bufp->fullBit(oldp+26196,((1U & (vlSelf->weight[1U] 
                                     >> 0xfU))));
    bufp->fullBit(oldp+26197,((1U & (vlSelf->activation[1U] 
                                     >> 1U))));
    bufp->fullBit(oldp+26198,((1U & (vlSelf->activation[1U] 
                                     >> 2U))));
    bufp->fullBit(oldp+26199,((1U & (vlSelf->activation[1U] 
                                     >> 3U))));
    bufp->fullBit(oldp+26200,((1U & (vlSelf->activation[1U] 
                                     >> 4U))));
    bufp->fullBit(oldp+26201,((1U & (vlSelf->activation[1U] 
                                     >> 5U))));
    bufp->fullBit(oldp+26202,((1U & (vlSelf->activation[1U] 
                                     >> 6U))));
    bufp->fullBit(oldp+26203,((1U & (vlSelf->activation[1U] 
                                     >> 7U))));
    bufp->fullBit(oldp+26204,((1U & vlSelf->weight[1U])));
    bufp->fullBit(oldp+26205,((1U & (vlSelf->weight[1U] 
                                     >> 1U))));
    bufp->fullBit(oldp+26206,((1U & (vlSelf->weight[1U] 
                                     >> 2U))));
    bufp->fullBit(oldp+26207,((1U & (vlSelf->weight[1U] 
                                     >> 3U))));
    bufp->fullBit(oldp+26208,((1U & (vlSelf->weight[1U] 
                                     >> 4U))));
    bufp->fullBit(oldp+26209,((1U & (vlSelf->weight[1U] 
                                     >> 5U))));
    bufp->fullBit(oldp+26210,((1U & (vlSelf->weight[1U] 
                                     >> 6U))));
    bufp->fullBit(oldp+26211,((1U & (vlSelf->weight[1U] 
                                     >> 7U))));
    bufp->fullBit(oldp+26212,((1U & (vlSelf->activation[0U] 
                                     >> 0x19U))));
    bufp->fullBit(oldp+26213,((1U & (vlSelf->activation[0U] 
                                     >> 0x1aU))));
    bufp->fullBit(oldp+26214,((1U & (vlSelf->activation[0U] 
                                     >> 0x1bU))));
    bufp->fullBit(oldp+26215,((1U & (vlSelf->activation[0U] 
                                     >> 0x1cU))));
    bufp->fullBit(oldp+26216,((1U & (vlSelf->activation[0U] 
                                     >> 0x1dU))));
    bufp->fullBit(oldp+26217,((1U & (vlSelf->activation[0U] 
                                     >> 0x1eU))));
    bufp->fullBit(oldp+26218,((vlSelf->activation[0U] 
                               >> 0x1fU)));
    bufp->fullBit(oldp+26219,((1U & (vlSelf->weight[0U] 
                                     >> 0x18U))));
    bufp->fullBit(oldp+26220,((1U & (vlSelf->weight[0U] 
                                     >> 0x19U))));
    bufp->fullBit(oldp+26221,((1U & (vlSelf->weight[0U] 
                                     >> 0x1aU))));
    bufp->fullBit(oldp+26222,((1U & (vlSelf->weight[0U] 
                                     >> 0x1bU))));
    bufp->fullBit(oldp+26223,((1U & (vlSelf->weight[0U] 
                                     >> 0x1cU))));
    bufp->fullBit(oldp+26224,((1U & (vlSelf->weight[0U] 
                                     >> 0x1dU))));
    bufp->fullBit(oldp+26225,((1U & (vlSelf->weight[0U] 
                                     >> 0x1eU))));
    bufp->fullBit(oldp+26226,((vlSelf->weight[0U] >> 0x1fU)));
    bufp->fullBit(oldp+26227,((1U & (vlSelf->activation[0U] 
                                     >> 0x11U))));
    bufp->fullBit(oldp+26228,((1U & (vlSelf->activation[0U] 
                                     >> 0x12U))));
    bufp->fullBit(oldp+26229,((1U & (vlSelf->activation[0U] 
                                     >> 0x13U))));
    bufp->fullBit(oldp+26230,((1U & (vlSelf->activation[0U] 
                                     >> 0x14U))));
    bufp->fullBit(oldp+26231,((1U & (vlSelf->activation[0U] 
                                     >> 0x15U))));
    bufp->fullBit(oldp+26232,((1U & (vlSelf->activation[0U] 
                                     >> 0x16U))));
    bufp->fullBit(oldp+26233,((1U & (vlSelf->activation[0U] 
                                     >> 0x17U))));
    bufp->fullBit(oldp+26234,((1U & (vlSelf->weight[0U] 
                                     >> 0x10U))));
    bufp->fullBit(oldp+26235,((1U & (vlSelf->weight[0U] 
                                     >> 0x11U))));
    bufp->fullBit(oldp+26236,((1U & (vlSelf->weight[0U] 
                                     >> 0x12U))));
    bufp->fullBit(oldp+26237,((1U & (vlSelf->weight[0U] 
                                     >> 0x13U))));
    bufp->fullBit(oldp+26238,((1U & (vlSelf->weight[0U] 
                                     >> 0x14U))));
    bufp->fullBit(oldp+26239,((1U & (vlSelf->weight[0U] 
                                     >> 0x15U))));
    bufp->fullBit(oldp+26240,((1U & (vlSelf->weight[0U] 
                                     >> 0x16U))));
    bufp->fullBit(oldp+26241,((1U & (vlSelf->weight[0U] 
                                     >> 0x17U))));
    bufp->fullBit(oldp+26242,((1U & (vlSelf->activation[0U] 
                                     >> 9U))));
    bufp->fullBit(oldp+26243,((1U & (vlSelf->activation[0U] 
                                     >> 0xaU))));
    bufp->fullBit(oldp+26244,((1U & (vlSelf->activation[0U] 
                                     >> 0xbU))));
    bufp->fullBit(oldp+26245,((1U & (vlSelf->activation[0U] 
                                     >> 0xcU))));
    bufp->fullBit(oldp+26246,((1U & (vlSelf->activation[0U] 
                                     >> 0xdU))));
    bufp->fullBit(oldp+26247,((1U & (vlSelf->activation[0U] 
                                     >> 0xeU))));
    bufp->fullBit(oldp+26248,((1U & (vlSelf->activation[0U] 
                                     >> 0xfU))));
    bufp->fullBit(oldp+26249,((1U & (vlSelf->weight[0U] 
                                     >> 9U))));
    bufp->fullBit(oldp+26250,((1U & (vlSelf->weight[0U] 
                                     >> 0xaU))));
    bufp->fullBit(oldp+26251,((1U & (vlSelf->weight[0U] 
                                     >> 0xbU))));
    bufp->fullBit(oldp+26252,((1U & (vlSelf->weight[0U] 
                                     >> 0xcU))));
    bufp->fullBit(oldp+26253,((1U & (vlSelf->weight[0U] 
                                     >> 0xdU))));
    bufp->fullBit(oldp+26254,((1U & (vlSelf->weight[0U] 
                                     >> 0xeU))));
    bufp->fullBit(oldp+26255,((1U & (vlSelf->weight[0U] 
                                     >> 0xfU))));
    bufp->fullBit(oldp+26256,((1U & (vlSelf->activation[0U] 
                                     >> 1U))));
    bufp->fullBit(oldp+26257,((1U & (vlSelf->activation[0U] 
                                     >> 2U))));
    bufp->fullBit(oldp+26258,((1U & (vlSelf->activation[0U] 
                                     >> 3U))));
    bufp->fullBit(oldp+26259,((1U & (vlSelf->activation[0U] 
                                     >> 4U))));
    bufp->fullBit(oldp+26260,((1U & (vlSelf->activation[0U] 
                                     >> 5U))));
    bufp->fullBit(oldp+26261,((1U & (vlSelf->activation[0U] 
                                     >> 6U))));
    bufp->fullBit(oldp+26262,((1U & (vlSelf->activation[0U] 
                                     >> 7U))));
    bufp->fullBit(oldp+26263,((1U & vlSelf->weight[0U])));
    bufp->fullBit(oldp+26264,((1U & (vlSelf->weight[0U] 
                                     >> 1U))));
    bufp->fullBit(oldp+26265,((1U & (vlSelf->weight[0U] 
                                     >> 2U))));
    bufp->fullBit(oldp+26266,((1U & (vlSelf->weight[0U] 
                                     >> 3U))));
    bufp->fullBit(oldp+26267,((1U & (vlSelf->weight[0U] 
                                     >> 4U))));
    bufp->fullBit(oldp+26268,((1U & (vlSelf->weight[0U] 
                                     >> 5U))));
    bufp->fullBit(oldp+26269,((1U & (vlSelf->weight[0U] 
                                     >> 6U))));
    bufp->fullBit(oldp+26270,((1U & (vlSelf->weight[0U] 
                                     >> 7U))));
    bufp->fullBit(oldp+26271,((1U & ((IData)(vlSelf->op) 
                                     >> 6U))));
    bufp->fullBit(oldp+26272,((1U & ((IData)(vlSelf->op) 
                                     >> 5U))));
    bufp->fullBit(oldp+26273,((IData)((8U != (0x18U 
                                              & (IData)(vlSelf->op))))));
    bufp->fullBit(oldp+26274,((1U & ((IData)(vlSelf->op) 
                                     >> 4U))));
    bufp->fullBit(oldp+26275,((1U & ((IData)(vlSelf->op) 
                                     >> 7U))));
    bufp->fullBit(oldp+26276,((IData)((0U != (0x90U 
                                              & (IData)(vlSelf->op))))));
    bufp->fullBit(oldp+26277,((IData)((8U == (0xcU 
                                              & (IData)(vlSelf->op))))));
    bufp->fullBit(oldp+26278,(((IData)((8U == (0xcU 
                                               & (IData)(vlSelf->op)))) 
                               & (IData)(vlSelf->DotControl__DOT___05430_))));
    bufp->fullBit(oldp+26279,((1U & ((~ ((IData)(vlSelf->op) 
                                         >> 8U)) & 
                                     ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)))))));
    bufp->fullBit(oldp+26280,((IData)((0U != (0x101U 
                                              & (IData)(vlSelf->op))))));
    bufp->fullBit(oldp+26281,((1U & ((IData)((0x100U 
                                              != (0x104U 
                                                  & (IData)(vlSelf->op)))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___05434_)) 
                                        | (IData)(vlSelf->DotControl__DOT___05444_))))));
    bufp->fullBit(oldp+26282,((IData)((0x100U != (0x104U 
                                                  & (IData)(vlSelf->op))))));
    bufp->fullBit(oldp+26283,(((IData)(vlSelf->DotControl__DOT___26877___DOT__IQ) 
                               | (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26284,(((~ (IData)(vlSelf->DotControl__DOT___14055___DOT___1_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26285,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26877___DOT__IQ) 
                                         | (IData)(vlSelf->fire))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14055___DOT___1_)) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+26286,(((IData)(vlSelf->DotControl__DOT___26878___DOT__IQ) 
                               | (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26287,(((~ (IData)(vlSelf->DotControl__DOT___14058___DOT___1_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26288,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26878___DOT__IQ) 
                                         | (IData)(vlSelf->fire))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14058___DOT___1_)) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+26289,(((IData)(vlSelf->DotControl__DOT___26879___DOT__IQ) 
                               | (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26290,(((~ (IData)(vlSelf->DotControl__DOT___14061___DOT___1_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26291,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26879___DOT__IQ) 
                                         | (IData)(vlSelf->fire))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14061___DOT___1_)) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+26292,(((IData)(vlSelf->DotControl__DOT___26880___DOT__IQ) 
                               | (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26293,(((~ (IData)(vlSelf->DotControl__DOT___14064___DOT___1_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26294,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26880___DOT__IQ) 
                                         | (IData)(vlSelf->fire))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14064___DOT___1_)) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+26295,(((IData)(vlSelf->DotControl__DOT___26881___DOT__IQ) 
                               | (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26296,(((~ (IData)(vlSelf->DotControl__DOT___14067___DOT___1_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26297,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26881___DOT__IQ) 
                                         | (IData)(vlSelf->fire))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14067___DOT___1_)) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+26298,(((IData)(vlSelf->DotControl__DOT___26882___DOT__IQ) 
                               | (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26299,(((~ (IData)(vlSelf->DotControl__DOT___14070___DOT___1_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26300,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26882___DOT__IQ) 
                                         | (IData)(vlSelf->fire))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14070___DOT___1_)) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+26301,(((IData)(vlSelf->DotControl__DOT___26883___DOT__IQ) 
                               | (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26302,(((~ (IData)(vlSelf->DotControl__DOT___14073___DOT___1_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26303,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26883___DOT__IQ) 
                                         | (IData)(vlSelf->fire))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14073___DOT___1_)) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+26304,(((IData)(vlSelf->DotControl__DOT___26884___DOT__IQ) 
                               | (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26305,(((~ (IData)(vlSelf->DotControl__DOT___14076___DOT___1_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26306,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26884___DOT__IQ) 
                                         | (IData)(vlSelf->fire))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14076___DOT___1_)) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+26307,(((IData)(vlSelf->DotControl__DOT___26885___DOT__IQ) 
                               | (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26308,(((~ (IData)(vlSelf->DotControl__DOT___14079___DOT___1_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26309,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26885___DOT__IQ) 
                                         | (IData)(vlSelf->fire))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14079___DOT___1_)) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+26310,(((IData)(vlSelf->DotControl__DOT___26886___DOT__IQ) 
                               | (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26311,(((~ (IData)(vlSelf->DotControl__DOT___14082___DOT___1_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26312,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26886___DOT__IQ) 
                                         | (IData)(vlSelf->fire))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14082___DOT___1_)) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+26313,(((IData)(vlSelf->DotControl__DOT___26887___DOT__IQ) 
                               | (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26314,(((~ (IData)(vlSelf->DotControl__DOT___14085___DOT___1_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26315,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26887___DOT__IQ) 
                                         | (IData)(vlSelf->fire))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14085___DOT___1_)) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+26316,(((IData)(vlSelf->DotControl__DOT___26888___DOT__IQ) 
                               | (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26317,(((~ (IData)(vlSelf->DotControl__DOT___14088___DOT___1_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26318,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26888___DOT__IQ) 
                                         | (IData)(vlSelf->fire))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14088___DOT___1_)) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+26319,(((IData)(vlSelf->DotControl__DOT___26889___DOT__IQ) 
                               | (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26320,(((~ (IData)(vlSelf->DotControl__DOT___14091___DOT___1_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26321,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26889___DOT__IQ) 
                                         | (IData)(vlSelf->fire))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14091___DOT___1_)) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+26322,(((IData)(vlSelf->DotControl__DOT___26890___DOT__IQ) 
                               | (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26323,(((~ (IData)(vlSelf->DotControl__DOT___14094___DOT___1_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26324,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26890___DOT__IQ) 
                                         | (IData)(vlSelf->fire))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14094___DOT___1_)) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+26325,(((IData)(vlSelf->DotControl__DOT___26891___DOT__IQ) 
                               | (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26326,(((~ (IData)(vlSelf->DotControl__DOT___14097___DOT___1_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26327,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26891___DOT__IQ) 
                                         | (IData)(vlSelf->fire))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14097___DOT___1_)) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+26328,(((IData)(vlSelf->DotControl__DOT___26892___DOT__IQ) 
                               | (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26329,(((~ (IData)(vlSelf->DotControl__DOT___14100___DOT___1_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26330,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26892___DOT__IQ) 
                                         | (IData)(vlSelf->fire))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14100___DOT___1_)) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+26331,(((IData)(vlSelf->DotControl__DOT___26893___DOT__IQ) 
                               | (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26332,(((~ (IData)(vlSelf->DotControl__DOT___14103___DOT___1_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26333,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26893___DOT__IQ) 
                                         | (IData)(vlSelf->fire))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14103___DOT___1_)) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+26334,(((IData)(vlSelf->DotControl__DOT___26894___DOT__IQ) 
                               | (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26335,(((~ (IData)(vlSelf->DotControl__DOT___14106___DOT___1_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26336,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26894___DOT__IQ) 
                                         | (IData)(vlSelf->fire))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14106___DOT___1_)) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+26337,(((IData)(vlSelf->DotControl__DOT___26895___DOT__IQ) 
                               | (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26338,(((~ (IData)(vlSelf->DotControl__DOT___14109___DOT___1_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26339,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26895___DOT__IQ) 
                                         | (IData)(vlSelf->fire))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14109___DOT___1_)) 
                                        & (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+26340,(((~ (IData)(vlSelf->DotControl__DOT___14112___DOT___1_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26341,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___26896___DOT__IQ))));
    bufp->fullBit(oldp+26342,((IData)((0U != (0x180000U 
                                              & vlSelf->previous[0U])))));
    bufp->fullBit(oldp+26343,(((IData)(vlSelf->fire) 
                               & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14112___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___14114___DOT___1_)))) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___14116___DOT___1_))))));
    bufp->fullBit(oldp+26344,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14112___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___14114___DOT___1_)))) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___14116___DOT___1_))))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___26897___DOT__IQ)) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+26345,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26897___DOT__IQ)) 
                                     | (IData)(vlSelf->fire)))));
    bufp->fullBit(oldp+26346,(((~ ((IData)(vlSelf->DotControl__DOT___14116___DOT___1_) 
                                   ^ (IData)(vlSelf->DotControl__DOT___14119___DOT___1_))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26347,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___26898___DOT__IQ))));
    bufp->fullBit(oldp+26348,((((IData)(vlSelf->DotControl__DOT___14120___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___14123___DOT___1_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26349,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___26899___DOT__IQ))));
    bufp->fullBit(oldp+26350,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[0U] 
                                  >> 0x17U))));
    bufp->fullBit(oldp+26351,((((IData)(vlSelf->DotControl__DOT___14124___DOT___2_) 
                                ^ (IData)(vlSelf->DotControl__DOT___14127___DOT___1_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26352,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___26900___DOT__IQ))));
    bufp->fullBit(oldp+26353,(((~ ((IData)(vlSelf->DotControl__DOT___14128___DOT___2_) 
                                   ^ (IData)(vlSelf->DotControl__DOT___14131___DOT___1_))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26354,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___26901___DOT__IQ))));
    bufp->fullBit(oldp+26355,(((IData)(vlSelf->fire) 
                               & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14134___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14131___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___14128___DOT___2_))))) 
                                  | (IData)(vlSelf->DotControl__DOT___05509_)))));
    bufp->fullBit(oldp+26356,((1U & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14134___DOT___1_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___14131___DOT___1_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___14128___DOT___2_))))) 
                                            | (IData)(vlSelf->DotControl__DOT___05509_)))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___26902___DOT__IQ)) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+26357,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26902___DOT__IQ)) 
                                     | (IData)(vlSelf->fire)))));
    bufp->fullBit(oldp+26358,(((~ ((~ (IData)(vlSelf->DotControl__DOT___14139___DOT___1_)) 
                                   ^ (IData)(vlSelf->DotControl__DOT___05509_))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26359,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___26903___DOT__IQ))));
    bufp->fullBit(oldp+26360,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[0U] 
                                  >> 0x1bU))));
    bufp->fullBit(oldp+26361,((((IData)(vlSelf->DotControl__DOT___14140___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___14143___DOT___1_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26362,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___26904___DOT__IQ))));
    bufp->fullBit(oldp+26363,(((~ ((IData)(vlSelf->DotControl__DOT___14144___DOT___2_) 
                                   ^ (IData)(vlSelf->DotControl__DOT___14147___DOT___1_))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26364,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___26905___DOT__IQ))));
    bufp->fullBit(oldp+26365,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[0U] 
                                  >> 0x1dU))));
    bufp->fullBit(oldp+26366,((((IData)(vlSelf->DotControl__DOT___14148___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___14151___DOT___1_)) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26367,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___26906___DOT__IQ))));
    bufp->fullBit(oldp+26368,(((~ ((IData)(vlSelf->DotControl__DOT___14152___DOT___2_) 
                                   ^ (IData)(vlSelf->DotControl__DOT___14155___DOT___1_))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26369,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___26907___DOT__IQ))));
    bufp->fullBit(oldp+26370,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___26908___DOT__IQ))));
    bufp->fullBit(oldp+26371,(((~ ((~ (IData)(vlSelf->DotControl__DOT___14155___DOT___1_)) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___14152___DOT___2_)) 
                                      & (IData)(vlSelf->DotControl__DOT___14160___DOT___1_)))) 
                               & (IData)(vlSelf->fire))));
    bufp->fullBit(oldp+26372,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___26908___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->DotControl__DOT___14160___DOT___1_) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___14152___DOT___2_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___14155___DOT___1_))))) 
                                        | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14155___DOT___1_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14152___DOT___2_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___14160___DOT___1_)))) 
                                              & (IData)(vlSelf->fire))))))));
    bufp->fullBit(oldp+26373,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___14160___DOT___1_) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___14152___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___14155___DOT___1_))))) 
                                     | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14155___DOT___1_)) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___14152___DOT___2_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___14160___DOT___1_)))) 
                                           & (IData)(vlSelf->fire)))))));
    bufp->fullBit(oldp+26374,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27038___DOT__IQ)) 
                                        | (IData)(vlSelf->fire))))));
    bufp->fullBit(oldp+26375,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27038___DOT__IQ)) 
                                     | (IData)(vlSelf->fire)))));
    bufp->fullBit(oldp+26376,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & vlSelf->previous[3U])));
    bufp->fullBit(oldp+26377,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & vlSelf->previous[3U])))));
    bufp->fullBit(oldp+26378,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & vlSelf->previous[3U]))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27039___DOT__IQ)))))));
    bufp->fullBit(oldp+26379,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[3U] 
                                  >> 1U))));
    bufp->fullBit(oldp+26380,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 1U))))));
    bufp->fullBit(oldp+26381,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[3U] 
                                               >> 1U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27040___DOT__IQ)))))));
    bufp->fullBit(oldp+26382,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[3U] 
                                  >> 2U))));
    bufp->fullBit(oldp+26383,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 2U))))));
    bufp->fullBit(oldp+26384,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[3U] 
                                               >> 2U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27041___DOT__IQ)))))));
    bufp->fullBit(oldp+26385,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[3U] 
                                  >> 3U))));
    bufp->fullBit(oldp+26386,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 3U))))));
    bufp->fullBit(oldp+26387,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[3U] 
                                               >> 3U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27042___DOT__IQ)))))));
    bufp->fullBit(oldp+26388,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[3U] 
                                  >> 4U))));
    bufp->fullBit(oldp+26389,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 4U))))));
    bufp->fullBit(oldp+26390,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[3U] 
                                               >> 4U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27043___DOT__IQ)))))));
    bufp->fullBit(oldp+26391,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[3U] 
                                  >> 5U))));
    bufp->fullBit(oldp+26392,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 5U))))));
    bufp->fullBit(oldp+26393,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[3U] 
                                               >> 5U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27044___DOT__IQ)))))));
    bufp->fullBit(oldp+26394,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[3U] 
                                  >> 6U))));
    bufp->fullBit(oldp+26395,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 6U))))));
    bufp->fullBit(oldp+26396,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[3U] 
                                               >> 6U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27045___DOT__IQ)))))));
    bufp->fullBit(oldp+26397,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[3U] 
                                  >> 7U))));
    bufp->fullBit(oldp+26398,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 7U))))));
    bufp->fullBit(oldp+26399,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[3U] 
                                               >> 7U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27046___DOT__IQ)))))));
    bufp->fullBit(oldp+26400,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[3U] 
                                  >> 8U))));
    bufp->fullBit(oldp+26401,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 8U))))));
    bufp->fullBit(oldp+26402,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[3U] 
                                               >> 8U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27047___DOT__IQ)))))));
    bufp->fullBit(oldp+26403,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[3U] 
                                  >> 9U))));
    bufp->fullBit(oldp+26404,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 9U))))));
    bufp->fullBit(oldp+26405,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[3U] 
                                               >> 9U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27048___DOT__IQ)))))));
    bufp->fullBit(oldp+26406,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[3U] 
                                  >> 0xaU))));
    bufp->fullBit(oldp+26407,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0xaU))))));
    bufp->fullBit(oldp+26408,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[3U] 
                                               >> 0xaU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27049___DOT__IQ)))))));
    bufp->fullBit(oldp+26409,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[3U] 
                                  >> 0xbU))));
    bufp->fullBit(oldp+26410,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0xbU))))));
    bufp->fullBit(oldp+26411,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[3U] 
                                               >> 0xbU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27050___DOT__IQ)))))));
    bufp->fullBit(oldp+26412,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[3U] 
                                  >> 0xcU))));
    bufp->fullBit(oldp+26413,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0xcU))))));
    bufp->fullBit(oldp+26414,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[3U] 
                                               >> 0xcU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27051___DOT__IQ)))))));
    bufp->fullBit(oldp+26415,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[3U] 
                                  >> 0xdU))));
    bufp->fullBit(oldp+26416,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0xdU))))));
    bufp->fullBit(oldp+26417,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[3U] 
                                               >> 0xdU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27052___DOT__IQ)))))));
    bufp->fullBit(oldp+26418,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[3U] 
                                  >> 0xeU))));
    bufp->fullBit(oldp+26419,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0xeU))))));
    bufp->fullBit(oldp+26420,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[3U] 
                                               >> 0xeU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27053___DOT__IQ)))))));
    bufp->fullBit(oldp+26421,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[3U] 
                                  >> 0xfU))));
    bufp->fullBit(oldp+26422,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0xfU))))));
    bufp->fullBit(oldp+26423,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[3U] 
                                               >> 0xfU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27054___DOT__IQ)))))));
    bufp->fullBit(oldp+26424,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[3U] 
                                  >> 0x10U))));
    bufp->fullBit(oldp+26425,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0x10U))))));
    bufp->fullBit(oldp+26426,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[3U] 
                                               >> 0x10U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27055___DOT__IQ)))))));
    bufp->fullBit(oldp+26427,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[3U] 
                                  >> 0x11U))));
    bufp->fullBit(oldp+26428,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0x11U))))));
    bufp->fullBit(oldp+26429,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[3U] 
                                               >> 0x11U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27056___DOT__IQ)))))));
    bufp->fullBit(oldp+26430,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[3U] 
                                  >> 0x12U))));
    bufp->fullBit(oldp+26431,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0x12U))))));
    bufp->fullBit(oldp+26432,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[3U] 
                                               >> 0x12U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27057___DOT__IQ)))))));
    bufp->fullBit(oldp+26433,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[3U] 
                                  >> 0x13U))));
    bufp->fullBit(oldp+26434,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0x13U))))));
    bufp->fullBit(oldp+26435,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[3U] 
                                               >> 0x13U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27058___DOT__IQ)))))));
    bufp->fullBit(oldp+26436,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[3U] 
                                  >> 0x14U))));
    bufp->fullBit(oldp+26437,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0x14U))))));
    bufp->fullBit(oldp+26438,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[3U] 
                                               >> 0x14U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27059___DOT__IQ)))))));
    bufp->fullBit(oldp+26439,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[3U] 
                                  >> 0x15U))));
    bufp->fullBit(oldp+26440,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0x15U))))));
    bufp->fullBit(oldp+26441,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[3U] 
                                               >> 0x15U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27060___DOT__IQ)))))));
    bufp->fullBit(oldp+26442,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[3U] 
                                  >> 0x16U))));
    bufp->fullBit(oldp+26443,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0x16U))))));
    bufp->fullBit(oldp+26444,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[3U] 
                                               >> 0x16U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27061___DOT__IQ)))))));
    bufp->fullBit(oldp+26445,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[3U] 
                                  >> 0x17U))));
    bufp->fullBit(oldp+26446,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0x17U))))));
    bufp->fullBit(oldp+26447,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[3U] 
                                               >> 0x17U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27062___DOT__IQ)))))));
    bufp->fullBit(oldp+26448,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[3U] 
                                  >> 0x18U))));
    bufp->fullBit(oldp+26449,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0x18U))))));
    bufp->fullBit(oldp+26450,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[3U] 
                                               >> 0x18U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27063___DOT__IQ)))))));
    bufp->fullBit(oldp+26451,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[3U] 
                                  >> 0x19U))));
    bufp->fullBit(oldp+26452,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0x19U))))));
    bufp->fullBit(oldp+26453,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[3U] 
                                               >> 0x19U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27064___DOT__IQ)))))));
    bufp->fullBit(oldp+26454,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[3U] 
                                  >> 0x1aU))));
    bufp->fullBit(oldp+26455,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0x1aU))))));
    bufp->fullBit(oldp+26456,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[3U] 
                                               >> 0x1aU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27065___DOT__IQ)))))));
    bufp->fullBit(oldp+26457,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[3U] 
                                  >> 0x1bU))));
    bufp->fullBit(oldp+26458,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0x1bU))))));
    bufp->fullBit(oldp+26459,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[3U] 
                                               >> 0x1bU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27066___DOT__IQ)))))));
    bufp->fullBit(oldp+26460,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[3U] 
                                  >> 0x1cU))));
    bufp->fullBit(oldp+26461,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0x1cU))))));
    bufp->fullBit(oldp+26462,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[3U] 
                                               >> 0x1cU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27067___DOT__IQ)))))));
    bufp->fullBit(oldp+26463,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[3U] 
                                  >> 0x1dU))));
    bufp->fullBit(oldp+26464,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0x1dU))))));
    bufp->fullBit(oldp+26465,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[3U] 
                                               >> 0x1dU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27068___DOT__IQ)))))));
    bufp->fullBit(oldp+26466,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[3U] 
                                  >> 0x1eU))));
    bufp->fullBit(oldp+26467,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0x1eU))))));
    bufp->fullBit(oldp+26468,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[3U] 
                                               >> 0x1eU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27069___DOT__IQ)))))));
    bufp->fullBit(oldp+26469,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[3U] 
                                  >> 0x1fU))));
    bufp->fullBit(oldp+26470,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0x1fU))))));
    bufp->fullBit(oldp+26471,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[3U] 
                                               >> 0x1fU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27070___DOT__IQ)))))));
    bufp->fullBit(oldp+26472,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & vlSelf->previous[2U])));
    bufp->fullBit(oldp+26473,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & vlSelf->previous[2U])))));
    bufp->fullBit(oldp+26474,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & vlSelf->previous[2U]))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27071___DOT__IQ)))))));
    bufp->fullBit(oldp+26475,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[2U] 
                                  >> 1U))));
    bufp->fullBit(oldp+26476,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 1U))))));
    bufp->fullBit(oldp+26477,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 1U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27072___DOT__IQ)))))));
    bufp->fullBit(oldp+26478,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[2U] 
                                  >> 2U))));
    bufp->fullBit(oldp+26479,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 2U))))));
    bufp->fullBit(oldp+26480,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 2U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27073___DOT__IQ)))))));
    bufp->fullBit(oldp+26481,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[2U] 
                                  >> 3U))));
    bufp->fullBit(oldp+26482,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 3U))))));
    bufp->fullBit(oldp+26483,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 3U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27074___DOT__IQ)))))));
    bufp->fullBit(oldp+26484,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[2U] 
                                  >> 4U))));
    bufp->fullBit(oldp+26485,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 4U))))));
    bufp->fullBit(oldp+26486,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 4U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27075___DOT__IQ)))))));
    bufp->fullBit(oldp+26487,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[2U] 
                                  >> 5U))));
    bufp->fullBit(oldp+26488,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 5U))))));
    bufp->fullBit(oldp+26489,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 5U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27076___DOT__IQ)))))));
    bufp->fullBit(oldp+26490,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[2U] 
                                  >> 6U))));
    bufp->fullBit(oldp+26491,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 6U))))));
    bufp->fullBit(oldp+26492,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 6U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27077___DOT__IQ)))))));
    bufp->fullBit(oldp+26493,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[2U] 
                                  >> 7U))));
    bufp->fullBit(oldp+26494,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 7U))))));
    bufp->fullBit(oldp+26495,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 7U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27078___DOT__IQ)))))));
    bufp->fullBit(oldp+26496,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[2U] 
                                  >> 8U))));
    bufp->fullBit(oldp+26497,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 8U))))));
    bufp->fullBit(oldp+26498,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 8U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27079___DOT__IQ)))))));
    bufp->fullBit(oldp+26499,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[2U] 
                                  >> 9U))));
    bufp->fullBit(oldp+26500,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 9U))))));
    bufp->fullBit(oldp+26501,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 9U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27080___DOT__IQ)))))));
    bufp->fullBit(oldp+26502,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[2U] 
                                  >> 0xaU))));
    bufp->fullBit(oldp+26503,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0xaU))))));
    bufp->fullBit(oldp+26504,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0xaU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27081___DOT__IQ)))))));
    bufp->fullBit(oldp+26505,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[2U] 
                                  >> 0xbU))));
    bufp->fullBit(oldp+26506,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0xbU))))));
    bufp->fullBit(oldp+26507,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0xbU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27082___DOT__IQ)))))));
    bufp->fullBit(oldp+26508,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[2U] 
                                  >> 0xcU))));
    bufp->fullBit(oldp+26509,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0xcU))))));
    bufp->fullBit(oldp+26510,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0xcU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27083___DOT__IQ)))))));
    bufp->fullBit(oldp+26511,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[2U] 
                                  >> 0xdU))));
    bufp->fullBit(oldp+26512,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0xdU))))));
    bufp->fullBit(oldp+26513,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0xdU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27084___DOT__IQ)))))));
    bufp->fullBit(oldp+26514,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[2U] 
                                  >> 0xeU))));
    bufp->fullBit(oldp+26515,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0xeU))))));
    bufp->fullBit(oldp+26516,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0xeU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27085___DOT__IQ)))))));
    bufp->fullBit(oldp+26517,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[2U] 
                                  >> 0xfU))));
    bufp->fullBit(oldp+26518,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0xfU))))));
    bufp->fullBit(oldp+26519,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0xfU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27086___DOT__IQ)))))));
    bufp->fullBit(oldp+26520,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[2U] 
                                  >> 0x10U))));
    bufp->fullBit(oldp+26521,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0x10U))))));
    bufp->fullBit(oldp+26522,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0x10U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27087___DOT__IQ)))))));
    bufp->fullBit(oldp+26523,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[2U] 
                                  >> 0x11U))));
    bufp->fullBit(oldp+26524,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0x11U))))));
    bufp->fullBit(oldp+26525,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0x11U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27088___DOT__IQ)))))));
    bufp->fullBit(oldp+26526,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[2U] 
                                  >> 0x12U))));
    bufp->fullBit(oldp+26527,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0x12U))))));
    bufp->fullBit(oldp+26528,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0x12U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27089___DOT__IQ)))))));
    bufp->fullBit(oldp+26529,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[2U] 
                                  >> 0x13U))));
    bufp->fullBit(oldp+26530,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0x13U))))));
    bufp->fullBit(oldp+26531,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0x13U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27090___DOT__IQ)))))));
    bufp->fullBit(oldp+26532,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[2U] 
                                  >> 0x14U))));
    bufp->fullBit(oldp+26533,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0x14U))))));
    bufp->fullBit(oldp+26534,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0x14U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27091___DOT__IQ)))))));
    bufp->fullBit(oldp+26535,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[2U] 
                                  >> 0x15U))));
    bufp->fullBit(oldp+26536,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0x15U))))));
    bufp->fullBit(oldp+26537,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0x15U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27092___DOT__IQ)))))));
    bufp->fullBit(oldp+26538,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[2U] 
                                  >> 0x16U))));
    bufp->fullBit(oldp+26539,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0x16U))))));
    bufp->fullBit(oldp+26540,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0x16U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27093___DOT__IQ)))))));
    bufp->fullBit(oldp+26541,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[2U] 
                                  >> 0x17U))));
    bufp->fullBit(oldp+26542,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0x17U))))));
    bufp->fullBit(oldp+26543,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0x17U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27094___DOT__IQ)))))));
    bufp->fullBit(oldp+26544,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[2U] 
                                  >> 0x18U))));
    bufp->fullBit(oldp+26545,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0x18U))))));
    bufp->fullBit(oldp+26546,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0x18U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27095___DOT__IQ)))))));
    bufp->fullBit(oldp+26547,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[2U] 
                                  >> 0x19U))));
    bufp->fullBit(oldp+26548,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0x19U))))));
    bufp->fullBit(oldp+26549,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0x19U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27096___DOT__IQ)))))));
    bufp->fullBit(oldp+26550,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[2U] 
                                  >> 0x1aU))));
    bufp->fullBit(oldp+26551,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0x1aU))))));
    bufp->fullBit(oldp+26552,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0x1aU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27097___DOT__IQ)))))));
    bufp->fullBit(oldp+26553,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[2U] 
                                  >> 0x1bU))));
    bufp->fullBit(oldp+26554,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0x1bU))))));
    bufp->fullBit(oldp+26555,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0x1bU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27098___DOT__IQ)))))));
    bufp->fullBit(oldp+26556,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[2U] 
                                  >> 0x1cU))));
    bufp->fullBit(oldp+26557,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0x1cU))))));
    bufp->fullBit(oldp+26558,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0x1cU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27099___DOT__IQ)))))));
    bufp->fullBit(oldp+26559,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[2U] 
                                  >> 0x1dU))));
    bufp->fullBit(oldp+26560,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0x1dU))))));
    bufp->fullBit(oldp+26561,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0x1dU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27100___DOT__IQ)))))));
    bufp->fullBit(oldp+26562,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[2U] 
                                  >> 0x1eU))));
    bufp->fullBit(oldp+26563,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0x1eU))))));
    bufp->fullBit(oldp+26564,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0x1eU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27101___DOT__IQ)))))));
    bufp->fullBit(oldp+26565,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[2U] 
                                  >> 0x1fU))));
    bufp->fullBit(oldp+26566,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0x1fU))))));
    bufp->fullBit(oldp+26567,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0x1fU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27102___DOT__IQ)))))));
    bufp->fullBit(oldp+26568,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & vlSelf->previous[1U])));
    bufp->fullBit(oldp+26569,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & vlSelf->previous[1U])))));
    bufp->fullBit(oldp+26570,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & vlSelf->previous[1U]))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27103___DOT__IQ)))))));
    bufp->fullBit(oldp+26571,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[1U] 
                                  >> 1U))));
    bufp->fullBit(oldp+26572,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 1U))))));
    bufp->fullBit(oldp+26573,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 1U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27104___DOT__IQ)))))));
    bufp->fullBit(oldp+26574,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[1U] 
                                  >> 2U))));
    bufp->fullBit(oldp+26575,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 2U))))));
    bufp->fullBit(oldp+26576,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 2U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27105___DOT__IQ)))))));
    bufp->fullBit(oldp+26577,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[1U] 
                                  >> 3U))));
    bufp->fullBit(oldp+26578,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 3U))))));
    bufp->fullBit(oldp+26579,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 3U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27106___DOT__IQ)))))));
    bufp->fullBit(oldp+26580,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[1U] 
                                  >> 4U))));
    bufp->fullBit(oldp+26581,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 4U))))));
    bufp->fullBit(oldp+26582,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 4U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27107___DOT__IQ)))))));
    bufp->fullBit(oldp+26583,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[1U] 
                                  >> 5U))));
    bufp->fullBit(oldp+26584,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 5U))))));
    bufp->fullBit(oldp+26585,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 5U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27108___DOT__IQ)))))));
    bufp->fullBit(oldp+26586,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[1U] 
                                  >> 6U))));
    bufp->fullBit(oldp+26587,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 6U))))));
    bufp->fullBit(oldp+26588,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 6U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27109___DOT__IQ)))))));
    bufp->fullBit(oldp+26589,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[1U] 
                                  >> 7U))));
    bufp->fullBit(oldp+26590,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 7U))))));
    bufp->fullBit(oldp+26591,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 7U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27110___DOT__IQ)))))));
    bufp->fullBit(oldp+26592,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[1U] 
                                  >> 8U))));
    bufp->fullBit(oldp+26593,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 8U))))));
    bufp->fullBit(oldp+26594,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 8U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27111___DOT__IQ)))))));
    bufp->fullBit(oldp+26595,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[1U] 
                                  >> 9U))));
    bufp->fullBit(oldp+26596,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 9U))))));
    bufp->fullBit(oldp+26597,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 9U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27112___DOT__IQ)))))));
    bufp->fullBit(oldp+26598,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[1U] 
                                  >> 0xaU))));
    bufp->fullBit(oldp+26599,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0xaU))))));
    bufp->fullBit(oldp+26600,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0xaU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27113___DOT__IQ)))))));
    bufp->fullBit(oldp+26601,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[1U] 
                                  >> 0xbU))));
    bufp->fullBit(oldp+26602,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0xbU))))));
    bufp->fullBit(oldp+26603,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0xbU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27114___DOT__IQ)))))));
    bufp->fullBit(oldp+26604,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[1U] 
                                  >> 0xcU))));
    bufp->fullBit(oldp+26605,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0xcU))))));
    bufp->fullBit(oldp+26606,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0xcU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27115___DOT__IQ)))))));
    bufp->fullBit(oldp+26607,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[1U] 
                                  >> 0xdU))));
    bufp->fullBit(oldp+26608,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0xdU))))));
    bufp->fullBit(oldp+26609,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0xdU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27116___DOT__IQ)))))));
    bufp->fullBit(oldp+26610,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[1U] 
                                  >> 0xeU))));
    bufp->fullBit(oldp+26611,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0xeU))))));
    bufp->fullBit(oldp+26612,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0xeU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27117___DOT__IQ)))))));
    bufp->fullBit(oldp+26613,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[1U] 
                                  >> 0xfU))));
    bufp->fullBit(oldp+26614,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0xfU))))));
    bufp->fullBit(oldp+26615,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0xfU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27118___DOT__IQ)))))));
    bufp->fullBit(oldp+26616,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[1U] 
                                  >> 0x10U))));
    bufp->fullBit(oldp+26617,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0x10U))))));
    bufp->fullBit(oldp+26618,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0x10U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27119___DOT__IQ)))))));
    bufp->fullBit(oldp+26619,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[1U] 
                                  >> 0x11U))));
    bufp->fullBit(oldp+26620,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0x11U))))));
    bufp->fullBit(oldp+26621,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0x11U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27120___DOT__IQ)))))));
    bufp->fullBit(oldp+26622,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[1U] 
                                  >> 0x12U))));
    bufp->fullBit(oldp+26623,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0x12U))))));
    bufp->fullBit(oldp+26624,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0x12U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27121___DOT__IQ)))))));
    bufp->fullBit(oldp+26625,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[1U] 
                                  >> 0x13U))));
    bufp->fullBit(oldp+26626,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0x13U))))));
    bufp->fullBit(oldp+26627,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0x13U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27122___DOT__IQ)))))));
    bufp->fullBit(oldp+26628,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[1U] 
                                  >> 0x14U))));
    bufp->fullBit(oldp+26629,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0x14U))))));
    bufp->fullBit(oldp+26630,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0x14U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27123___DOT__IQ)))))));
    bufp->fullBit(oldp+26631,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[1U] 
                                  >> 0x15U))));
    bufp->fullBit(oldp+26632,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0x15U))))));
    bufp->fullBit(oldp+26633,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0x15U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27124___DOT__IQ)))))));
    bufp->fullBit(oldp+26634,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[1U] 
                                  >> 0x16U))));
    bufp->fullBit(oldp+26635,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0x16U))))));
    bufp->fullBit(oldp+26636,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0x16U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27125___DOT__IQ)))))));
    bufp->fullBit(oldp+26637,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[1U] 
                                  >> 0x17U))));
    bufp->fullBit(oldp+26638,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0x17U))))));
    bufp->fullBit(oldp+26639,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0x17U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27126___DOT__IQ)))))));
    bufp->fullBit(oldp+26640,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[1U] 
                                  >> 0x18U))));
    bufp->fullBit(oldp+26641,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0x18U))))));
    bufp->fullBit(oldp+26642,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0x18U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27127___DOT__IQ)))))));
    bufp->fullBit(oldp+26643,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[1U] 
                                  >> 0x19U))));
    bufp->fullBit(oldp+26644,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0x19U))))));
    bufp->fullBit(oldp+26645,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0x19U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27128___DOT__IQ)))))));
    bufp->fullBit(oldp+26646,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[1U] 
                                  >> 0x1aU))));
    bufp->fullBit(oldp+26647,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0x1aU))))));
    bufp->fullBit(oldp+26648,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0x1aU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27129___DOT__IQ)))))));
    bufp->fullBit(oldp+26649,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[1U] 
                                  >> 0x1bU))));
    bufp->fullBit(oldp+26650,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0x1bU))))));
    bufp->fullBit(oldp+26651,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0x1bU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27130___DOT__IQ)))))));
    bufp->fullBit(oldp+26652,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[1U] 
                                  >> 0x1cU))));
    bufp->fullBit(oldp+26653,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0x1cU))))));
    bufp->fullBit(oldp+26654,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0x1cU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27131___DOT__IQ)))))));
    bufp->fullBit(oldp+26655,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[1U] 
                                  >> 0x1dU))));
    bufp->fullBit(oldp+26656,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0x1dU))))));
    bufp->fullBit(oldp+26657,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0x1dU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27132___DOT__IQ)))))));
    bufp->fullBit(oldp+26658,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[1U] 
                                  >> 0x1eU))));
    bufp->fullBit(oldp+26659,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0x1eU))))));
    bufp->fullBit(oldp+26660,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0x1eU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27133___DOT__IQ)))))));
    bufp->fullBit(oldp+26661,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[1U] 
                                  >> 0x1fU))));
    bufp->fullBit(oldp+26662,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0x1fU))))));
    bufp->fullBit(oldp+26663,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0x1fU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27134___DOT__IQ)))))));
    bufp->fullBit(oldp+26664,(((IData)(vlSelf->DotControl__DOT___05452_) 
                               & (vlSelf->previous[0U] 
                                  >> 0x1fU))));
    bufp->fullBit(oldp+26665,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[0U] 
                                           >> 0x1fU))))));
    bufp->fullBit(oldp+26666,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[0U] 
                                               >> 0x1fU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27166___DOT__IQ)))))));
    bufp->fullBit(oldp+26667,((1U & ((~ (IData)(vlSelf->fire)) 
                                     | (IData)(vlSelf->reset)))));
    bufp->fullBit(oldp+26668,(((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27200___DOT__IQ))));
    bufp->fullBit(oldp+26669,(((IData)(vlSelf->vl16) 
                               & (IData)(vlSelf->DotControl__DOT___05452_))));
    bufp->fullBit(oldp+26670,((1U & ((~ (IData)(vlSelf->vl16)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___05452_))))));
    bufp->fullBit(oldp+26671,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+26672,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05434_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_)) 
                                        | ((IData)(vlSelf->op) 
                                           >> 8U))))));
    bufp->fullBit(oldp+26673,((1U & ((~ (vlSelf->weight[3U] 
                                         >> 0x14U)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+26674,(((~ (vlSelf->weight[3U] 
                                   >> 0x10U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+26675,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[3U] 
                                        >> 0x14U)))));
    bufp->fullBit(oldp+26676,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[3U] 
                                  >> 0x10U))));
    bufp->fullBit(oldp+26677,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (~ (vlSelf->weight[3U] 
                                           >> 0x10U))))));
    bufp->fullBit(oldp+26678,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (~ (vlSelf->weight[3U] 
                                              >> 0x10U)))))));
    bufp->fullBit(oldp+26679,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                            & (~ (vlSelf->weight[3U] 
                                                  >> 0x10U))))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        | (IData)(vlSelf->DotControl__DOT___07422_))))));
    bufp->fullBit(oldp+26680,((1U & ((~ (vlSelf->weight[3U] 
                                         >> 0x17U)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+26681,(((~ (vlSelf->weight[3U] 
                                   >> 0x13U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+26682,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[3U] 
                                        >> 0x17U)))));
    bufp->fullBit(oldp+26683,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[3U] 
                                  >> 0x13U))));
    bufp->fullBit(oldp+26684,((1U & ((~ (vlSelf->weight[3U] 
                                         >> 0x15U)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+26685,(((~ (vlSelf->weight[3U] 
                                   >> 0x11U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+26686,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[3U] 
                                        >> 0x15U)))));
    bufp->fullBit(oldp+26687,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[3U] 
                                  >> 0x11U))));
    bufp->fullBit(oldp+26688,((1U & ((~ (vlSelf->weight[3U] 
                                         >> 0x16U)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+26689,(((~ (vlSelf->weight[3U] 
                                   >> 0x12U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+26690,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[3U] 
                                        >> 0x16U)))));
    bufp->fullBit(oldp+26691,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[3U] 
                                  >> 0x12U))));
    bufp->fullBit(oldp+26692,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                & (~ 
                                                   (vlSelf->weight[3U] 
                                                    >> 0x10U))))) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                            | (IData)(vlSelf->DotControl__DOT___07422_)))) 
                                     & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                           & ((~ ((IData)(vlSelf->DotControl__DOT___07426_) 
                                                  | ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___07429_) 
                                                       & (IData)(vlSelf->DotControl__DOT___16402___DOT___3_))) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___16457___DOT___1_))))) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___16359___DOT___2_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___07426_)))))))));
    bufp->fullBit(oldp+26693,(((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                               & (vlSelf->activation[1U] 
                                  >> 0x10U))));
    bufp->fullBit(oldp+26694,(((vlSelf->activation[3U] 
                                >> 0x10U) & (IData)(vlSelf->DotControl__DOT___05441_))));
    bufp->fullBit(oldp+26695,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                     & (vlSelf->activation[0U] 
                                        >> 0x10U)))));
    bufp->fullBit(oldp+26696,((1U & (((vlSelf->activation[3U] 
                                       >> 0x10U) & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0x10U))))));
    bufp->fullBit(oldp+26697,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                         & (vlSelf->activation[1U] 
                                            >> 0x10U))) 
                                     & ((~ (vlSelf->activation[2U] 
                                            >> 0x10U)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_)))))));
    bufp->fullBit(oldp+26698,((1U & ((~ (((vlSelf->activation[3U] 
                                           >> 0x10U) 
                                          & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                            & (vlSelf->activation[0U] 
                                               >> 0x10U)))) 
                                     & ((~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                            & (vlSelf->activation[1U] 
                                               >> 0x10U))) 
                                        & ((~ (vlSelf->activation[2U] 
                                               >> 0x10U)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_))))))));
    bufp->fullBit(oldp+26699,((1U & ((~ (vlSelf->activation[2U] 
                                         >> 0x10U)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_))))));
    bufp->fullBit(oldp+26700,((1U & ((~ ((IData)(vlSelf->op) 
                                         >> 8U)) & 
                                     (vlSelf->activation[3U] 
                                      >> 0x10U)))));
    bufp->fullBit(oldp+26701,((1U & ((~ (vlSelf->activation[3U] 
                                         >> 0x10U)) 
                                     | ((IData)(vlSelf->op) 
                                        >> 8U)))));
    bufp->fullBit(oldp+26702,((1U & ((~ (vlSelf->weight[3U] 
                                         >> 0x1cU)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+26703,(((~ (vlSelf->weight[3U] 
                                   >> 0x18U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+26704,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[3U] 
                                        >> 0x1cU)))));
    bufp->fullBit(oldp+26705,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[3U] 
                                  >> 0x18U))));
    bufp->fullBit(oldp+26706,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (~ (vlSelf->weight[3U] 
                                           >> 0x18U))))));
    bufp->fullBit(oldp+26707,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (~ (vlSelf->weight[3U] 
                                              >> 0x18U)))))));
    bufp->fullBit(oldp+26708,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                            & (~ (vlSelf->weight[3U] 
                                                  >> 0x18U))))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        | (IData)(vlSelf->DotControl__DOT___07446_))))));
    bufp->fullBit(oldp+26709,((1U & ((~ (vlSelf->weight[3U] 
                                         >> 0x1fU)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+26710,(((~ (vlSelf->weight[3U] 
                                   >> 0x1bU)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+26711,(((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                               & (vlSelf->weight[3U] 
                                  >> 0x1fU))));
    bufp->fullBit(oldp+26712,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[3U] 
                                  >> 0x1bU))));
    bufp->fullBit(oldp+26713,((1U & ((~ (vlSelf->weight[3U] 
                                         >> 0x1dU)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+26714,(((~ (vlSelf->weight[3U] 
                                   >> 0x19U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+26715,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[3U] 
                                        >> 0x1dU)))));
    bufp->fullBit(oldp+26716,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[3U] 
                                  >> 0x19U))));
    bufp->fullBit(oldp+26717,((1U & ((~ (vlSelf->weight[3U] 
                                         >> 0x1eU)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->fullBit(oldp+26718,(((~ (vlSelf->weight[3U] 
                                   >> 0x1aU)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->fullBit(oldp+26719,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                     & (vlSelf->weight[3U] 
                                        >> 0x1eU)))));
    bufp->fullBit(oldp+26720,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                               & (vlSelf->weight[3U] 
                                  >> 0x1aU))));
    bufp->fullBit(oldp+26721,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                                & (~ 
                                                   (vlSelf->weight[3U] 
                                                    >> 0x18U))))) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                            | (IData)(vlSelf->DotControl__DOT___07446_)))) 
                                     & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                           & ((~ ((IData)(vlSelf->DotControl__DOT___07450_) 
                                                  | ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___07453_) 
                                                       & (IData)(vlSelf->DotControl__DOT___16421___DOT___3_))) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___16485___DOT___1_))))) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___16383___DOT___2_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___07450_)))))))));
    bufp->fullBit(oldp+26722,(((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                               & (vlSelf->activation[1U] 
                                  >> 0x18U))));
    bufp->fullBit(oldp+26723,(((vlSelf->activation[3U] 
                                >> 0x18U) & (IData)(vlSelf->DotControl__DOT___05441_))));
    bufp->fullBit(oldp+26724,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                     & (vlSelf->activation[0U] 
                                        >> 0x18U)))));
    bufp->fullBit(oldp+26725,((1U & (((vlSelf->activation[3U] 
                                       >> 0x18U) & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0x18U))))));
    bufp->fullBit(oldp+26726,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                         & (vlSelf->activation[1U] 
                                            >> 0x18U))) 
                                     & ((~ (vlSelf->activation[2U] 
                                            >> 0x18U)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_)))))));
    bufp->fullBit(oldp+26727,((1U & ((~ (((vlSelf->activation[3U] 
                                           >> 0x18U) 
                                          & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                            & (vlSelf->activation[0U] 
                                               >> 0x18U)))) 
                                     & ((~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                            & (vlSelf->activation[1U] 
                                               >> 0x18U))) 
                                        & ((~ (vlSelf->activation[2U] 
                                               >> 0x18U)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_))))))));
}
