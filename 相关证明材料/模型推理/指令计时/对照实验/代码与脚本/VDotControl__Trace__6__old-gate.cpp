// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "VDotControl__Syms.h"


void VDotControl___024root__trace_chg_0_sub_6(VDotControl___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  
    VDotControl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDotControl___024root__trace_chg_0_sub_6\n"); );
    
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 24733);
    
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[2U])) {
        bufp->chgBit(oldp+0,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                              & (IData)(vlSelf->DotControl__DOT___26937___DOT__IQ))));
        bufp->chgBit(oldp+1,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                              & (IData)(vlSelf->DotControl__DOT___26938___DOT__IQ))));
        bufp->chgBit(oldp+2,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26939___DOT__IQ)))))));
        bufp->chgBit(oldp+3,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___26939___DOT__IQ))))));
        bufp->chgBit(oldp+4,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                              & (IData)(vlSelf->DotControl__DOT___26940___DOT__IQ))));
        bufp->chgBit(oldp+5,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                              & (IData)(vlSelf->DotControl__DOT___26941___DOT__IQ))));
        bufp->chgBit(oldp+6,((1U & (~ (IData)(vlSelf->DotControl__DOT___27216___DOT__IQ)))));
        bufp->chgBit(oldp+7,((1U & (~ (IData)(vlSelf->DotControl__DOT___27233___DOT__IQ)))));
        bufp->chgBit(oldp+8,((1U & (~ (IData)(vlSelf->DotControl__DOT___27301___DOT__IQ)))));
        bufp->chgBit(oldp+9,((1U & (~ (IData)(vlSelf->DotControl__DOT___27318___DOT__IQ)))));
        bufp->chgBit(oldp+10,((1U & (~ (IData)(vlSelf->DotControl__DOT___27335___DOT__IQ)))));
    }
    bufp->chgBit(oldp+11,(vlSelf->clock));
    bufp->chgBit(oldp+12,(vlSelf->fire));
    bufp->chgBit(oldp+13,(vlSelf->reset));
    bufp->chgBit(oldp+14,(vlSelf->vl16));
    bufp->chgWData(oldp+15,(vlSelf->activation),128);
    bufp->chgSData(oldp+19,(vlSelf->op),9);
    bufp->chgWData(oldp+20,(vlSelf->previous),128);
    bufp->chgWData(oldp+24,(vlSelf->result),128);
    bufp->chgWData(oldp+28,(vlSelf->weight),128);
    bufp->chgBit(oldp+32,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___26877___DOT__IQ) 
                                        | (IData)(vlSelf->fire))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___14055___DOT___1_)) 
                                       & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+33,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___26878___DOT__IQ) 
                                        | (IData)(vlSelf->fire))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___14058___DOT___1_)) 
                                       & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+34,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___26879___DOT__IQ) 
                                        | (IData)(vlSelf->fire))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___14061___DOT___1_)) 
                                       & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+35,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___26880___DOT__IQ) 
                                        | (IData)(vlSelf->fire))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___14064___DOT___1_)) 
                                       & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+36,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___26881___DOT__IQ) 
                                        | (IData)(vlSelf->fire))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___14067___DOT___1_)) 
                                       & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+37,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___26882___DOT__IQ) 
                                        | (IData)(vlSelf->fire))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___14070___DOT___1_)) 
                                       & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+38,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___26883___DOT__IQ) 
                                        | (IData)(vlSelf->fire))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___14073___DOT___1_)) 
                                       & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+39,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___26884___DOT__IQ) 
                                        | (IData)(vlSelf->fire))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___14076___DOT___1_)) 
                                       & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+40,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___26885___DOT__IQ) 
                                        | (IData)(vlSelf->fire))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___14079___DOT___1_)) 
                                       & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+41,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___26886___DOT__IQ) 
                                        | (IData)(vlSelf->fire))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___14082___DOT___1_)) 
                                       & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+42,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___26887___DOT__IQ) 
                                        | (IData)(vlSelf->fire))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___14085___DOT___1_)) 
                                       & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+43,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___26888___DOT__IQ) 
                                        | (IData)(vlSelf->fire))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___14088___DOT___1_)) 
                                       & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+44,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___26889___DOT__IQ) 
                                        | (IData)(vlSelf->fire))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___14091___DOT___1_)) 
                                       & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+45,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___26890___DOT__IQ) 
                                        | (IData)(vlSelf->fire))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___14094___DOT___1_)) 
                                       & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+46,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___26891___DOT__IQ) 
                                        | (IData)(vlSelf->fire))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___14097___DOT___1_)) 
                                       & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+47,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___26892___DOT__IQ) 
                                        | (IData)(vlSelf->fire))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___14100___DOT___1_)) 
                                       & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+48,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___26893___DOT__IQ) 
                                        | (IData)(vlSelf->fire))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___14103___DOT___1_)) 
                                       & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+49,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___26894___DOT__IQ) 
                                        | (IData)(vlSelf->fire))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___14106___DOT___1_)) 
                                       & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+50,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___26895___DOT__IQ) 
                                        | (IData)(vlSelf->fire))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___14109___DOT___1_)) 
                                       & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+51,((((~ (IData)(vlSelf->DotControl__DOT___14112___DOT___1_)) 
                            & (IData)(vlSelf->fire)) 
                           | ((~ (IData)(vlSelf->fire)) 
                              & (IData)(vlSelf->DotControl__DOT___26896___DOT__IQ)))));
    bufp->chgBit(oldp+52,((1U & (~ ((~ ((IData)(vlSelf->fire) 
                                        & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14112___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___14114___DOT___1_)))) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___14116___DOT___1_))))) 
                                    & ((~ (IData)(vlSelf->DotControl__DOT___26897___DOT__IQ)) 
                                       | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+53,((((~ ((IData)(vlSelf->DotControl__DOT___14116___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___14119___DOT___1_))) 
                            & (IData)(vlSelf->fire)) 
                           | ((~ (IData)(vlSelf->fire)) 
                              & (IData)(vlSelf->DotControl__DOT___26898___DOT__IQ)))));
    bufp->chgBit(oldp+54,(((((IData)(vlSelf->DotControl__DOT___14120___DOT___1_) 
                             ^ (IData)(vlSelf->DotControl__DOT___14123___DOT___1_)) 
                            & (IData)(vlSelf->fire)) 
                           | ((~ (IData)(vlSelf->fire)) 
                              & (IData)(vlSelf->DotControl__DOT___26899___DOT__IQ)))));
    bufp->chgBit(oldp+55,(((((IData)(vlSelf->DotControl__DOT___14124___DOT___2_) 
                             ^ (IData)(vlSelf->DotControl__DOT___14127___DOT___1_)) 
                            & (IData)(vlSelf->fire)) 
                           | ((~ (IData)(vlSelf->fire)) 
                              & (IData)(vlSelf->DotControl__DOT___26900___DOT__IQ)))));
    bufp->chgBit(oldp+56,((((~ ((IData)(vlSelf->DotControl__DOT___14128___DOT___2_) 
                                ^ (IData)(vlSelf->DotControl__DOT___14131___DOT___1_))) 
                            & (IData)(vlSelf->fire)) 
                           | ((~ (IData)(vlSelf->fire)) 
                              & (IData)(vlSelf->DotControl__DOT___26901___DOT__IQ)))));
    bufp->chgBit(oldp+57,((1U & (~ ((~ ((IData)(vlSelf->fire) 
                                        & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14134___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___14131___DOT___1_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___14128___DOT___2_))))) 
                                           | (IData)(vlSelf->DotControl__DOT___05509_)))) 
                                    & ((~ (IData)(vlSelf->DotControl__DOT___26902___DOT__IQ)) 
                                       | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+58,((((~ ((~ (IData)(vlSelf->DotControl__DOT___14139___DOT___1_)) 
                                ^ (IData)(vlSelf->DotControl__DOT___05509_))) 
                            & (IData)(vlSelf->fire)) 
                           | ((~ (IData)(vlSelf->fire)) 
                              & (IData)(vlSelf->DotControl__DOT___26903___DOT__IQ)))));
    bufp->chgBit(oldp+59,(((((IData)(vlSelf->DotControl__DOT___14140___DOT___1_) 
                             ^ (IData)(vlSelf->DotControl__DOT___14143___DOT___1_)) 
                            & (IData)(vlSelf->fire)) 
                           | ((~ (IData)(vlSelf->fire)) 
                              & (IData)(vlSelf->DotControl__DOT___26904___DOT__IQ)))));
    bufp->chgBit(oldp+60,((((~ ((IData)(vlSelf->DotControl__DOT___14144___DOT___2_) 
                                ^ (IData)(vlSelf->DotControl__DOT___14147___DOT___1_))) 
                            & (IData)(vlSelf->fire)) 
                           | ((~ (IData)(vlSelf->fire)) 
                              & (IData)(vlSelf->DotControl__DOT___26905___DOT__IQ)))));
    bufp->chgBit(oldp+61,(((((IData)(vlSelf->DotControl__DOT___14148___DOT___1_) 
                             ^ (IData)(vlSelf->DotControl__DOT___14151___DOT___1_)) 
                            & (IData)(vlSelf->fire)) 
                           | ((~ (IData)(vlSelf->fire)) 
                              & (IData)(vlSelf->DotControl__DOT___26906___DOT__IQ)))));
    bufp->chgBit(oldp+62,((((~ ((IData)(vlSelf->DotControl__DOT___14152___DOT___2_) 
                                ^ (IData)(vlSelf->DotControl__DOT___14155___DOT___1_))) 
                            & (IData)(vlSelf->fire)) 
                           | ((~ (IData)(vlSelf->fire)) 
                              & (IData)(vlSelf->DotControl__DOT___26907___DOT__IQ)))));
    bufp->chgBit(oldp+63,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                        & (IData)(vlSelf->DotControl__DOT___26908___DOT__IQ))) 
                                    & ((~ ((IData)(vlSelf->DotControl__DOT___14160___DOT___1_) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14152___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___14155___DOT___1_))))) 
                                       | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14155___DOT___1_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___14152___DOT___2_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___14160___DOT___1_)))) 
                                             & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+64,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                    & ((~ (IData)(vlSelf->DotControl__DOT___27038___DOT__IQ)) 
                                       | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+65,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & vlSelf->previous[3U]))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27039___DOT__IQ))))))));
    bufp->chgBit(oldp+66,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 1U)))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27040___DOT__IQ))))))));
    bufp->chgBit(oldp+67,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 2U)))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27041___DOT__IQ))))))));
    bufp->chgBit(oldp+68,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 3U)))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27042___DOT__IQ))))))));
    bufp->chgBit(oldp+69,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 4U)))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27043___DOT__IQ))))))));
    bufp->chgBit(oldp+70,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 5U)))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27044___DOT__IQ))))))));
    bufp->chgBit(oldp+71,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 6U)))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27045___DOT__IQ))))))));
    bufp->chgBit(oldp+72,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 7U)))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27046___DOT__IQ))))))));
    bufp->chgBit(oldp+73,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 8U)))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27047___DOT__IQ))))))));
    bufp->chgBit(oldp+74,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 9U)))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27048___DOT__IQ))))))));
    bufp->chgBit(oldp+75,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0xaU)))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27049___DOT__IQ))))))));
    bufp->chgBit(oldp+76,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0xbU)))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27050___DOT__IQ))))))));
    bufp->chgBit(oldp+77,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0xcU)))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27051___DOT__IQ))))))));
    bufp->chgBit(oldp+78,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0xdU)))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27052___DOT__IQ))))))));
    bufp->chgBit(oldp+79,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0xeU)))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27053___DOT__IQ))))))));
    bufp->chgBit(oldp+80,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0xfU)))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27054___DOT__IQ))))))));
    bufp->chgBit(oldp+81,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0x10U)))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27055___DOT__IQ))))))));
    bufp->chgBit(oldp+82,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0x11U)))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27056___DOT__IQ))))))));
    bufp->chgBit(oldp+83,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0x12U)))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27057___DOT__IQ))))))));
    bufp->chgBit(oldp+84,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0x13U)))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27058___DOT__IQ))))))));
    bufp->chgBit(oldp+85,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0x14U)))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27059___DOT__IQ))))))));
    bufp->chgBit(oldp+86,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0x15U)))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27060___DOT__IQ))))))));
    bufp->chgBit(oldp+87,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0x16U)))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27061___DOT__IQ))))))));
    bufp->chgBit(oldp+88,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0x17U)))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27062___DOT__IQ))))))));
    bufp->chgBit(oldp+89,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0x18U)))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27063___DOT__IQ))))))));
    bufp->chgBit(oldp+90,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0x19U)))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27064___DOT__IQ))))))));
    bufp->chgBit(oldp+91,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0x1aU)))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27065___DOT__IQ))))))));
    bufp->chgBit(oldp+92,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0x1bU)))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27066___DOT__IQ))))))));
    bufp->chgBit(oldp+93,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0x1cU)))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27067___DOT__IQ))))))));
    bufp->chgBit(oldp+94,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0x1dU)))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27068___DOT__IQ))))))));
    bufp->chgBit(oldp+95,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0x1eU)))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27069___DOT__IQ))))))));
    bufp->chgBit(oldp+96,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[3U] 
                                              >> 0x1fU)))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27070___DOT__IQ))))))));
    bufp->chgBit(oldp+97,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & vlSelf->previous[2U]))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27071___DOT__IQ))))))));
    bufp->chgBit(oldp+98,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[2U] 
                                              >> 1U)))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27072___DOT__IQ))))))));
    bufp->chgBit(oldp+99,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                           & (vlSelf->previous[2U] 
                                              >> 2U)))) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27073___DOT__IQ))))))));
    bufp->chgBit(oldp+100,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 3U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27074___DOT__IQ))))))));
    bufp->chgBit(oldp+101,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 4U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27075___DOT__IQ))))))));
    bufp->chgBit(oldp+102,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 5U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27076___DOT__IQ))))))));
    bufp->chgBit(oldp+103,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 6U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27077___DOT__IQ))))))));
    bufp->chgBit(oldp+104,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 7U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27078___DOT__IQ))))))));
    bufp->chgBit(oldp+105,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 8U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27079___DOT__IQ))))))));
    bufp->chgBit(oldp+106,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 9U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27080___DOT__IQ))))))));
    bufp->chgBit(oldp+107,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0xaU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27081___DOT__IQ))))))));
    bufp->chgBit(oldp+108,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0xbU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27082___DOT__IQ))))))));
    bufp->chgBit(oldp+109,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0xcU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27083___DOT__IQ))))))));
    bufp->chgBit(oldp+110,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0xdU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27084___DOT__IQ))))))));
    bufp->chgBit(oldp+111,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0xeU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27085___DOT__IQ))))))));
    bufp->chgBit(oldp+112,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0xfU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27086___DOT__IQ))))))));
    bufp->chgBit(oldp+113,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0x10U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27087___DOT__IQ))))))));
    bufp->chgBit(oldp+114,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0x11U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27088___DOT__IQ))))))));
    bufp->chgBit(oldp+115,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0x12U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27089___DOT__IQ))))))));
    bufp->chgBit(oldp+116,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0x13U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27090___DOT__IQ))))))));
    bufp->chgBit(oldp+117,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0x14U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27091___DOT__IQ))))))));
    bufp->chgBit(oldp+118,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0x15U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27092___DOT__IQ))))))));
    bufp->chgBit(oldp+119,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0x16U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27093___DOT__IQ))))))));
    bufp->chgBit(oldp+120,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0x17U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27094___DOT__IQ))))))));
    bufp->chgBit(oldp+121,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0x18U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27095___DOT__IQ))))))));
    bufp->chgBit(oldp+122,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0x19U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27096___DOT__IQ))))))));
    bufp->chgBit(oldp+123,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0x1aU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27097___DOT__IQ))))))));
    bufp->chgBit(oldp+124,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0x1bU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27098___DOT__IQ))))))));
    bufp->chgBit(oldp+125,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0x1cU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27099___DOT__IQ))))))));
    bufp->chgBit(oldp+126,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0x1dU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27100___DOT__IQ))))))));
    bufp->chgBit(oldp+127,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0x1eU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27101___DOT__IQ))))))));
    bufp->chgBit(oldp+128,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[2U] 
                                               >> 0x1fU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27102___DOT__IQ))))))));
    bufp->chgBit(oldp+129,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & vlSelf->previous[1U]))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27103___DOT__IQ))))))));
    bufp->chgBit(oldp+130,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 1U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27104___DOT__IQ))))))));
    bufp->chgBit(oldp+131,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 2U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27105___DOT__IQ))))))));
    bufp->chgBit(oldp+132,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 3U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27106___DOT__IQ))))))));
    bufp->chgBit(oldp+133,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 4U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27107___DOT__IQ))))))));
    bufp->chgBit(oldp+134,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 5U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27108___DOT__IQ))))))));
    bufp->chgBit(oldp+135,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 6U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27109___DOT__IQ))))))));
    bufp->chgBit(oldp+136,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 7U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27110___DOT__IQ))))))));
    bufp->chgBit(oldp+137,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 8U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27111___DOT__IQ))))))));
    bufp->chgBit(oldp+138,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 9U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27112___DOT__IQ))))))));
    bufp->chgBit(oldp+139,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0xaU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27113___DOT__IQ))))))));
    bufp->chgBit(oldp+140,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0xbU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27114___DOT__IQ))))))));
    bufp->chgBit(oldp+141,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0xcU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27115___DOT__IQ))))))));
    bufp->chgBit(oldp+142,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0xdU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27116___DOT__IQ))))))));
    bufp->chgBit(oldp+143,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0xeU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27117___DOT__IQ))))))));
    bufp->chgBit(oldp+144,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0xfU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27118___DOT__IQ))))))));
    bufp->chgBit(oldp+145,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0x10U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27119___DOT__IQ))))))));
    bufp->chgBit(oldp+146,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0x11U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27120___DOT__IQ))))))));
    bufp->chgBit(oldp+147,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0x12U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27121___DOT__IQ))))))));
    bufp->chgBit(oldp+148,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0x13U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27122___DOT__IQ))))))));
    bufp->chgBit(oldp+149,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0x14U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27123___DOT__IQ))))))));
    bufp->chgBit(oldp+150,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0x15U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27124___DOT__IQ))))))));
    bufp->chgBit(oldp+151,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0x16U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27125___DOT__IQ))))))));
    bufp->chgBit(oldp+152,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0x17U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27126___DOT__IQ))))))));
    bufp->chgBit(oldp+153,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0x18U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27127___DOT__IQ))))))));
    bufp->chgBit(oldp+154,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0x19U)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27128___DOT__IQ))))))));
    bufp->chgBit(oldp+155,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0x1aU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27129___DOT__IQ))))))));
    bufp->chgBit(oldp+156,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0x1bU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27130___DOT__IQ))))))));
    bufp->chgBit(oldp+157,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0x1cU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27131___DOT__IQ))))))));
    bufp->chgBit(oldp+158,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0x1dU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27132___DOT__IQ))))))));
    bufp->chgBit(oldp+159,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0x1eU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27133___DOT__IQ))))))));
    bufp->chgBit(oldp+160,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[1U] 
                                               >> 0x1fU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27134___DOT__IQ))))))));
    bufp->chgBit(oldp+161,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                            & (vlSelf->previous[0U] 
                                               >> 0x1fU)))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27166___DOT__IQ))))))));
    bufp->chgBit(oldp+162,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     | (IData)(vlSelf->reset))))));
    bufp->chgBit(oldp+163,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27200___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->DotControl__DOT___16394___DOT___1_) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___16386___DOT___2_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16393___DOT___1_))))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___16395___DOT___3_)) 
                                              & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+164,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27201___DOT__IQ))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___16440___DOT___1_)) 
                                        | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16395___DOT___3_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___16438___DOT___1_)))) 
                                              & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+165,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___16443___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___16500___DOT___1_))))) 
                                         & (IData)(vlSelf->DotControl__DOT___16502___DOT___2_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27202___DOT__IQ)) 
                                        | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+166,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                             | (IData)(vlSelf->DotControl__DOT___16564___DOT___1_))) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___16504___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___07635_)))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27203___DOT__IQ)) 
                                        | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+167,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27204___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___16568___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___16643___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___16568___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___16643___DOT___1_)))))))));
    bufp->chgBit(oldp+168,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27205___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___16648___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___16737___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___07806_))))) 
                                        | (IData)(vlSelf->DotControl__DOT___07809_)))))));
    bufp->chgBit(oldp+169,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___27206___DOT__IQ)) 
                                      | (IData)(vlSelf->fire)) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((IData)(vlSelf->DotControl__DOT___07811_) 
                                               | (IData)(vlSelf->DotControl__DOT___07898_)))) 
                                        | ((IData)(vlSelf->DotControl__DOT___07811_) 
                                           & (IData)(vlSelf->DotControl__DOT___07898_))))))));
    bufp->chgBit(oldp+170,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___16833___DOT___2_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___16931___DOT___1_))))) 
                                         & (IData)(vlSelf->DotControl__DOT___08000_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27207___DOT__IQ)) 
                                        | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+171,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27208___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___16937___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___08095_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___08096_)))))));
    bufp->chgBit(oldp+172,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27209___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___17033___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___17131___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___17033___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___17131___DOT___1_)))))))));
    bufp->chgBit(oldp+173,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27210___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___17136___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___08304_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___08305_)))))));
    bufp->chgBit(oldp+174,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27211___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___17244___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___17339___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___17244___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___17339___DOT___1_)))))))));
    bufp->chgBit(oldp+175,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27212___DOT__IQ))) 
                                     & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17344___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___08512_))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___17451___DOT___1_)) 
                                              & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+176,((((~ ((IData)(vlSelf->DotControl__DOT___08516_) 
                                 ^ ((IData)(vlSelf->DotControl__DOT___17507___DOT___1_) 
                                    ^ (IData)(vlSelf->DotControl__DOT___17558___DOT___1_)))) 
                             & (IData)(vlSelf->fire)) 
                            | ((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27213___DOT__IQ)))));
    bufp->chgBit(oldp+177,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27214___DOT__IQ))) 
                                     & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17565___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___08711_))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___17652___DOT___1_)) 
                                              & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+178,((((~ ((IData)(vlSelf->DotControl__DOT___17655___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___17707___DOT___1_))) 
                             & (IData)(vlSelf->fire)) 
                            | ((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27215___DOT__IQ)))));
    bufp->chgBit(oldp+179,((((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___17681___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___17705___DOT___3_)))) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___17707___DOT___1_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___17655___DOT___1_))))) 
                             & (IData)(vlSelf->fire)) 
                            | ((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27216___DOT__IQ)))));
    bufp->chgBit(oldp+180,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27217___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->DotControl__DOT___17761___DOT___1_) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___17753___DOT___2_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___17760___DOT___1_))))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___17762___DOT___3_)) 
                                              & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+181,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27218___DOT__IQ))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___17807___DOT___1_)) 
                                        | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___17762___DOT___3_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___17805___DOT___1_)))) 
                                              & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+182,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___17810___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___17868___DOT___1_))))) 
                                         & (IData)(vlSelf->DotControl__DOT___17870___DOT___2_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27219___DOT__IQ)) 
                                        | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+183,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                             | (IData)(vlSelf->DotControl__DOT___17932___DOT___1_))) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___17872___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___08986_)))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27220___DOT__IQ)) 
                                        | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+184,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27221___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___17936___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___18011___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___17936___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___18011___DOT___1_)))))))));
    bufp->chgBit(oldp+185,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27222___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___18016___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___18105___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___09157_))))) 
                                        | (IData)(vlSelf->DotControl__DOT___09160_)))))));
    bufp->chgBit(oldp+186,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___27223___DOT__IQ)) 
                                      | (IData)(vlSelf->fire)) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((IData)(vlSelf->DotControl__DOT___09162_) 
                                               | (IData)(vlSelf->DotControl__DOT___09249_)))) 
                                        | ((IData)(vlSelf->DotControl__DOT___09162_) 
                                           & (IData)(vlSelf->DotControl__DOT___09249_))))))));
    bufp->chgBit(oldp+187,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___18201___DOT___2_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___18301___DOT___1_))))) 
                                         & (IData)(vlSelf->DotControl__DOT___09353_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27224___DOT__IQ)) 
                                        | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+188,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27225___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___18307___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___09449_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___09450_)))))));
    bufp->chgBit(oldp+189,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27226___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___18404___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___18499___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___18404___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___18499___DOT___1_)))))))));
    bufp->chgBit(oldp+190,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27227___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___18504___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___09655_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___09656_)))))));
    bufp->chgBit(oldp+191,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27228___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___18612___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___18715___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___18612___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___18715___DOT___1_)))))))));
    bufp->chgBit(oldp+192,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27229___DOT__IQ))) 
                                     & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18720___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___09867_))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___18823___DOT___1_)) 
                                              & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+193,((((~ ((IData)(vlSelf->DotControl__DOT___09871_) 
                                 ^ ((~ (IData)(vlSelf->DotControl__DOT___18928___DOT___1_)) 
                                    ^ (IData)(vlSelf->DotControl__DOT___09921_)))) 
                             & (IData)(vlSelf->fire)) 
                            | ((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27230___DOT__IQ)))));
    bufp->chgBit(oldp+194,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27231___DOT__IQ))) 
                                     & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18935___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___10065_))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___19023___DOT___1_)) 
                                              & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+195,((((~ ((IData)(vlSelf->DotControl__DOT___19026___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___19077___DOT___1_))) 
                             & (IData)(vlSelf->fire)) 
                            | ((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27232___DOT__IQ)))));
    bufp->chgBit(oldp+196,((((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___19051___DOT___3_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___19075___DOT___3_)))) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___19077___DOT___1_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___19026___DOT___1_))))) 
                             & (IData)(vlSelf->fire)) 
                            | ((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27233___DOT__IQ)))));
    bufp->chgBit(oldp+197,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27234___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->DotControl__DOT___19121___DOT___1_) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___19118___DOT___2_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___19120___DOT___1_))))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___19122___DOT___3_)) 
                                              & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+198,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27235___DOT__IQ))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___19157___DOT___1_)) 
                                        | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___19122___DOT___3_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___19155___DOT___1_)))) 
                                              & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+199,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___19160___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___19212___DOT___1_))))) 
                                         & (IData)(vlSelf->DotControl__DOT___19214___DOT___2_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27236___DOT__IQ)) 
                                        | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+200,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                             | (IData)(vlSelf->DotControl__DOT___19269___DOT___1_))) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___19216___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___10306_)))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27237___DOT__IQ)) 
                                        | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+201,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27238___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___19273___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___19340___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___19273___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___19340___DOT___1_)))))))));
    bufp->chgBit(oldp+202,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27239___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___19345___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___19426___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___10461_))))) 
                                        | (IData)(vlSelf->DotControl__DOT___10464_)))))));
    bufp->chgBit(oldp+203,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___19512___DOT___1_)) 
                                         & ((IData)(vlSelf->fire) 
                                            & ((IData)(vlSelf->DotControl__DOT___10466_) 
                                               | (IData)(vlSelf->DotControl__DOT___10545_))))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27240___DOT__IQ)) 
                                        | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+204,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27241___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & (IData)(vlSelf->DotControl__DOT___19604___DOT___2_))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___19602___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___10550_))))))));
    bufp->chgBit(oldp+205,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27242___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___19607___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___10729_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___10730_)))))));
    bufp->chgBit(oldp+206,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27243___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___19701___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___19797___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___19701___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___19797___DOT___1_)))))))));
    bufp->chgBit(oldp+207,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27244___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___19802___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___10933_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___10934_)))))));
    bufp->chgBit(oldp+208,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27245___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___19907___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___20009___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___19907___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___20009___DOT___1_)))))))));
    bufp->chgBit(oldp+209,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27246___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___20014___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___11143_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___11144_)))))));
    bufp->chgBit(oldp+210,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___20118___DOT___2_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___20219___DOT___1_))))) 
                                         & (IData)(vlSelf->DotControl__DOT___11248_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27247___DOT__IQ)) 
                                        | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+211,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27248___DOT__IQ))) 
                                     & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20225___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___11336_))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___20311___DOT___1_)) 
                                              & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+212,(((((~ ((IData)(vlSelf->DotControl__DOT___11391_) 
                                  | (IData)(vlSelf->DotControl__DOT___20367___DOT___1_))) 
                              | (IData)(vlSelf->DotControl__DOT___11393_)) 
                             & (IData)(vlSelf->fire)) 
                            | ((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27249___DOT__IQ)))));
    bufp->chgBit(oldp+213,((1U & (~ ((~ ((IData)(vlSelf->fire) 
                                         & (((~ (IData)(vlSelf->DotControl__DOT___20338___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___20363___DOT___3_))) 
                                            | (IData)(vlSelf->DotControl__DOT___11393_)))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27250___DOT__IQ)) 
                                        | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+214,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27251___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->DotControl__DOT___20414___DOT___1_) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___20411___DOT___2_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___20413___DOT___1_))))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___20415___DOT___3_)) 
                                              & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+215,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27252___DOT__IQ))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___20448___DOT___1_)) 
                                        | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20415___DOT___3_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___20446___DOT___1_)))) 
                                              & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+216,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___20451___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___20491___DOT___1_))))) 
                                         & (IData)(vlSelf->DotControl__DOT___20493___DOT___2_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27253___DOT__IQ)) 
                                        | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+217,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                             | (IData)(vlSelf->DotControl__DOT___20547___DOT___1_))) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___20495___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___11567_)))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27254___DOT__IQ)) 
                                        | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+218,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27255___DOT__IQ))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___20615___DOT___1_)) 
                                        | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20551___DOT___2_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___20613___DOT___1_)))) 
                                              & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+219,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27256___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((IData)(vlSelf->DotControl__DOT___11638_) 
                                               | (IData)(vlSelf->DotControl__DOT___11709_)))) 
                                        | ((IData)(vlSelf->DotControl__DOT___11638_) 
                                           & (IData)(vlSelf->DotControl__DOT___11709_))))))));
    bufp->chgBit(oldp+220,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___27257___DOT__IQ)) 
                                      | (IData)(vlSelf->fire)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___20777___DOT___1_)) 
                                        | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20694___DOT___2_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_)))) 
                                              & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+221,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27258___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((IData)(vlSelf->DotControl__DOT___11798_) 
                                               | (IData)(vlSelf->DotControl__DOT___11883_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___11884_)))))));
    bufp->chgBit(oldp+222,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27259___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___20871___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___20964___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___20871___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___20964___DOT___1_)))))))));
    bufp->chgBit(oldp+223,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27260___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___20969___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___12085_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___12086_)))))));
    bufp->chgBit(oldp+224,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27261___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___21075___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___21174___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___21075___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___21174___DOT___1_)))))))));
    bufp->chgBit(oldp+225,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27262___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___21179___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___12297_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___12298_)))))));
    bufp->chgBit(oldp+226,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27263___DOT__IQ))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___21394___DOT___1_)) 
                                        | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21289___DOT___2_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___21392___DOT___1_)))) 
                                              & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+227,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27264___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->DotControl__DOT___12409_) 
                                            | (IData)(vlSelf->DotControl__DOT___12513_))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___21504___DOT___1_)) 
                                              & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+228,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27265___DOT__IQ))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___21593___DOT___2_)) 
                                        | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21591___DOT___1_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21501___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___21504___DOT___1_))))) 
                                              & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+229,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27266___DOT__IQ))) 
                                     & ((~ ((~ (IData)(vlSelf->DotControl__DOT___21597___DOT___1_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___12658_))) 
                                        | (~ (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+230,((1U & (~ ((~ ((IData)(vlSelf->fire) 
                                         & ((~ ((IData)(vlSelf->DotControl__DOT___21597___DOT___1_) 
                                                | (IData)(vlSelf->DotControl__DOT___12658_))) 
                                            | (IData)(vlSelf->DotControl__DOT___12656_)))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27267___DOT__IQ)) 
                                        | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+231,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27268___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->DotControl__DOT___21704___DOT___0_) 
                                            | (IData)(vlSelf->DotControl__DOT___21715___DOT___0_))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___21693___DOT___3_)) 
                                              & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+232,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___21693___DOT___3_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___21719___DOT___1_))))) 
                                         & (IData)(vlSelf->DotControl__DOT___12726_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27269___DOT__IQ)) 
                                        | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+233,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27270___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___21725___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___12770_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___12771_)))))));
    bufp->chgBit(oldp+234,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27271___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___21770___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___21823___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___21770___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___21823___DOT___1_)))))))));
    bufp->chgBit(oldp+235,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27272___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___21828___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___12891_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___12892_)))))));
    bufp->chgBit(oldp+236,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27273___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___21893___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___21966___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___21893___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___21966___DOT___1_)))))))));
    bufp->chgBit(oldp+237,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27274___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___21971___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___13060_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___13061_)))))));
    bufp->chgBit(oldp+238,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___27275___DOT__IQ)) 
                                      | (IData)(vlSelf->fire)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___22159___DOT___1_)) 
                                        | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___13064_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___22157___DOT___1_)))) 
                                              & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+239,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27276___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((IData)(vlSelf->DotControl__DOT___00473_) 
                                               | (IData)(vlSelf->DotControl__DOT___00575_)))) 
                                        | ((IData)(vlSelf->DotControl__DOT___00473_) 
                                           & (IData)(vlSelf->DotControl__DOT___00575_))))))));
    bufp->chgBit(oldp+240,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___27277___DOT__IQ)) 
                                      | (IData)(vlSelf->fire)) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___22270___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___00676_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___00677_)))))));
    bufp->chgBit(oldp+241,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27278___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___22373___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___22474___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___22373___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___22474___DOT___1_)))))))));
    bufp->chgBit(oldp+242,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___27279___DOT__IQ)) 
                                      | (IData)(vlSelf->fire)) 
                                     & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22478___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___00885_))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___22581___DOT___1_)) 
                                              & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+243,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27280___DOT__IQ))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___22684___DOT___1_)) 
                                        | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22682___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___00890_))) 
                                              & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+244,((((~ (((IData)(vlSelf->DotControl__DOT___22687___DOT___2_) 
                                  ^ (IData)(vlSelf->DotControl__DOT___22738___DOT___1_)) 
                                 ^ (IData)(vlSelf->DotControl__DOT___01090_))) 
                             & (IData)(vlSelf->fire)) 
                            | ((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27281___DOT__IQ)))));
    bufp->chgBit(oldp+245,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27282___DOT__IQ))) 
                                     & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22793___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___01182_))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___22881___DOT___1_)) 
                                              & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+246,((1U & (~ ((~ ((IData)(vlSelf->fire) 
                                         & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22936___DOT___1_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___22881___DOT___1_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___22878___DOT___1_))))) 
                                            | (IData)(vlSelf->DotControl__DOT___01240_)))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27283___DOT__IQ)) 
                                        | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+247,((1U & (~ ((~ ((IData)(vlSelf->fire) 
                                         & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22933___DOT___2_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___22876___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___22909___DOT___2_))))) 
                                            | (IData)(vlSelf->DotControl__DOT___01240_)))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27284___DOT__IQ)) 
                                        | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+248,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27285___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->DotControl__DOT___22993___DOT___0_) 
                                            | (IData)(vlSelf->DotControl__DOT___23004___DOT___0_))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___22981___DOT___3_)) 
                                              & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+249,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27286___DOT__IQ))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___23010___DOT___1_)) 
                                        | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22981___DOT___3_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01307_))) 
                                              & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+250,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27287___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((IData)(vlSelf->DotControl__DOT___01312_) 
                                               | (IData)(vlSelf->DotControl__DOT___01350_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___01351_)))))));
    bufp->chgBit(oldp+251,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___23056___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___23102___DOT___1_))))) 
                                         & (IData)(vlSelf->DotControl__DOT___23104___DOT___2_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27288___DOT__IQ)) 
                                        | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+252,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27289___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___23107___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___01462_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___01463_)))))));
    bufp->chgBit(oldp+253,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27290___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___23171___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___23246___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___23171___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___23246___DOT___1_)))))))));
    bufp->chgBit(oldp+254,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27291___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___23251___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___01630_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___01631_)))))));
    bufp->chgBit(oldp+255,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27292___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___23341___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___23433___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___23341___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___23433___DOT___1_)))))))));
    bufp->chgBit(oldp+256,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27293___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___23438___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___01825_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___01826_)))))));
    bufp->chgBit(oldp+257,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27294___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___23538___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___23636___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___23538___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___23636___DOT___1_)))))))));
    bufp->chgBit(oldp+258,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27295___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___23641___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___02038_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___02039_)))))));
    bufp->chgBit(oldp+259,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27296___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->DotControl__DOT___02042_) 
                                            | (IData)(vlSelf->DotControl__DOT___02141_))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___23854___DOT___1_)) 
                                              & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+260,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27297___DOT__IQ))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___23958___DOT___2_)) 
                                        | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___23956___DOT___1_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___23851___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___23854___DOT___1_))))) 
                                              & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+261,((((~ ((~ (IData)(vlSelf->DotControl__DOT___23961___DOT___2_)) 
                                 ^ ((IData)(vlSelf->DotControl__DOT___24014___DOT___1_) 
                                    ^ (IData)(vlSelf->DotControl__DOT___24064___DOT___1_)))) 
                             & (IData)(vlSelf->fire)) 
                            | ((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27298___DOT__IQ)))));
    bufp->chgBit(oldp+262,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27299___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___24071___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___24154___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___24071___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___24154___DOT___1_)))))))));
    bufp->chgBit(oldp+263,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27300___DOT__IQ))) 
                                     & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24159___DOT___1_)) 
                                            ^ ((IData)(vlSelf->DotControl__DOT___24184___DOT___2_) 
                                               ^ (IData)(vlSelf->DotControl__DOT___24208___DOT___3_)))) 
                                        | (~ (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+264,((((~ (((~ (IData)(vlSelf->DotControl__DOT___24184___DOT___2_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___24208___DOT___3_))) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___24159___DOT___1_)) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___24184___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24208___DOT___3_)))))) 
                             & (IData)(vlSelf->fire)) 
                            | ((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27301___DOT__IQ)))));
    bufp->chgBit(oldp+265,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27302___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->DotControl__DOT___24260___DOT___0_) 
                                            | (IData)(vlSelf->DotControl__DOT___24269___DOT___0_))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___24250___DOT___3_)) 
                                              & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+266,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27303___DOT__IQ))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___24275___DOT___1_)) 
                                        | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___24250___DOT___3_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___24273___DOT___1_)))) 
                                              & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+267,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27304___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((IData)(vlSelf->DotControl__DOT___02560_) 
                                               | (IData)(vlSelf->DotControl__DOT___02597_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___02598_)))))));
    bufp->chgBit(oldp+268,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___24320___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___24368___DOT___1_))))) 
                                         & (IData)(vlSelf->DotControl__DOT___24370___DOT___2_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27305___DOT__IQ)) 
                                        | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+269,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27306___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___24373___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___02711_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___02712_)))))));
    bufp->chgBit(oldp+270,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27307___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___24437___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___24505___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___24437___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___24505___DOT___1_)))))))));
    bufp->chgBit(oldp+271,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27308___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___24510___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___02864_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___02865_)))))));
    bufp->chgBit(oldp+272,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27309___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___24592___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___24682___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___24592___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___24682___DOT___1_)))))))));
    bufp->chgBit(oldp+273,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27310___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___24687___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___03058_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___03059_)))))));
    bufp->chgBit(oldp+274,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27311___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___24788___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___24884___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___24788___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___24884___DOT___1_)))))))));
    bufp->chgBit(oldp+275,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27312___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___24889___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___03271_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___03272_)))))));
    bufp->chgBit(oldp+276,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27313___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->DotControl__DOT___03275_) 
                                            | (IData)(vlSelf->DotControl__DOT___03377_))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___25107___DOT___1_)) 
                                              & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+277,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27314___DOT__IQ))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___25209___DOT___1_)) 
                                        | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25207___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___03382_))) 
                                              & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+278,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27315___DOT__IQ))) 
                                     & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25213___DOT___1_)) 
                                            ^ ((IData)(vlSelf->DotControl__DOT___25263___DOT___1_) 
                                               ^ (IData)(vlSelf->DotControl__DOT___25314___DOT___1_)))) 
                                        | (~ (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+279,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27316___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___25321___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___25403___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___25321___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___25403___DOT___1_)))))))));
    bufp->chgBit(oldp+280,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27317___DOT__IQ))) 
                                     & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25408___DOT___1_)) 
                                            ^ ((IData)(vlSelf->DotControl__DOT___25433___DOT___2_) 
                                               ^ (IData)(vlSelf->DotControl__DOT___25458___DOT___2_)))) 
                                        | (~ (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+281,((((~ (((~ (IData)(vlSelf->DotControl__DOT___25433___DOT___2_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___25458___DOT___2_))) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___25408___DOT___1_)) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___25433___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25458___DOT___2_)))))) 
                             & (IData)(vlSelf->fire)) 
                            | ((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27318___DOT__IQ)))));
    bufp->chgBit(oldp+282,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27319___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->DotControl__DOT___25515___DOT___0_) 
                                            | (IData)(vlSelf->DotControl__DOT___25526___DOT___0_))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___25504___DOT___3_)) 
                                              & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+283,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___25504___DOT___3_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___25530___DOT___1_))))) 
                                         & (IData)(vlSelf->DotControl__DOT___03796_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27320___DOT__IQ)) 
                                        | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+284,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27321___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___25536___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___03834_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___03835_)))))));
    bufp->chgBit(oldp+285,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___25574___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___25623___DOT___1_))))) 
                                         & (IData)(vlSelf->DotControl__DOT___25625___DOT___2_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___27322___DOT__IQ)) 
                                        | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+286,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27323___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___25628___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___03951_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___03952_)))))));
    bufp->chgBit(oldp+287,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27324___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___25694___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___25769___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___25694___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___25769___DOT___1_)))))))));
    bufp->chgBit(oldp+288,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27325___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___25774___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___04122_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___04123_)))))));
    bufp->chgBit(oldp+289,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27326___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___04127_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___25961___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___04127_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___25961___DOT___1_)))))))));
    bufp->chgBit(oldp+290,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27327___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___25966___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___26068___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___25966___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___26068___DOT___1_)))))))));
    bufp->chgBit(oldp+291,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27328___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___26073___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___04426_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___04427_)))))));
    bufp->chgBit(oldp+292,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27329___DOT__IQ))) 
                                     & ((~ ((IData)(vlSelf->fire) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___26174___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___26275___DOT___1_))))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___26174___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___26275___DOT___1_)))))))));
    bufp->chgBit(oldp+293,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27330___DOT__IQ))) 
                                     & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26280___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___04639_))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___26386___DOT___1_)) 
                                              & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+294,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27331___DOT__IQ))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___26490___DOT___1_)) 
                                        | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26488___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___04644_))) 
                                              & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+295,((((~ (((IData)(vlSelf->DotControl__DOT___26493___DOT___2_) 
                                  ^ (IData)(vlSelf->DotControl__DOT___26594___DOT___1_)) 
                                 ^ (IData)(vlSelf->DotControl__DOT___04797_))) 
                             & (IData)(vlSelf->fire)) 
                            | ((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27332___DOT__IQ)))));
    bufp->chgBit(oldp+296,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         & (IData)(vlSelf->DotControl__DOT___27333___DOT__IQ))) 
                                     & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26601___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___04940_))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___26688___DOT___1_)) 
                                              & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+297,((((~ ((IData)(vlSelf->DotControl__DOT___26691___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___26744___DOT___1_))) 
                             & (IData)(vlSelf->fire)) 
                            | ((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27334___DOT__IQ)))));
    bufp->chgBit(oldp+298,((((~ ((IData)(vlSelf->DotControl__DOT___05001_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___26744___DOT___1_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___26691___DOT___1_))))) 
                             & (IData)(vlSelf->fire)) 
                            | ((~ (IData)(vlSelf->fire)) 
                               & (IData)(vlSelf->DotControl__DOT___27335___DOT__IQ)))));
    bufp->chgBit(oldp+299,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___13064_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___22157___DOT___1_)))) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+300,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27276___DOT__IQ))))));
    bufp->chgBit(oldp+301,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((IData)(vlSelf->DotControl__DOT___00473_) 
                                        | (IData)(vlSelf->DotControl__DOT___00575_)))))));
    bufp->chgBit(oldp+302,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___22270___DOT___1_)) 
                                        | (IData)(vlSelf->DotControl__DOT___00676_)))))));
    bufp->chgBit(oldp+303,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27278___DOT__IQ))))));
    bufp->chgBit(oldp+304,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___22373___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___22474___DOT___1_))))))));
    bufp->chgBit(oldp+305,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22581___DOT___1_)) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+306,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27280___DOT__IQ))))));
    bufp->chgBit(oldp+307,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22682___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___00890_))) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+308,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27282___DOT__IQ))))));
    bufp->chgBit(oldp+309,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22881___DOT___1_)) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+310,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22936___DOT___1_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___22881___DOT___1_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___22878___DOT___1_))))) 
                                        | (IData)(vlSelf->DotControl__DOT___01240_)))))));
    bufp->chgBit(oldp+311,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22933___DOT___2_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___22876___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___22909___DOT___2_))))) 
                                        | (IData)(vlSelf->DotControl__DOT___01240_)))))));
    bufp->chgBit(oldp+312,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27285___DOT__IQ))))));
    bufp->chgBit(oldp+313,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                     | vlSelf->weight[1U])))));
    bufp->chgBit(oldp+314,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                            | vlSelf->weight[1U])) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                           & (IData)(vlSelf->DotControl__DOT___01246_))))))));
    bufp->chgBit(oldp+315,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                     | (vlSelf->weight[1U] 
                                        >> 8U))))));
    bufp->chgBit(oldp+316,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                            | (vlSelf->weight[1U] 
                                               >> 8U))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                           & (IData)(vlSelf->DotControl__DOT___01264_))))))));
    bufp->chgBit(oldp+317,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22981___DOT___3_)) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+318,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27286___DOT__IQ))))));
    bufp->chgBit(oldp+319,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                         & (IData)(vlSelf->DotControl__DOT___01252_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                           | (vlSelf->weight[1U] 
                                              >> 1U))))))));
    bufp->chgBit(oldp+320,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                            | (IData)(vlSelf->DotControl__DOT___01270_))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           & (vlSelf->weight[1U] 
                                              >> 9U))))))));
    bufp->chgBit(oldp+321,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22981___DOT___3_)) 
                                         & (IData)(vlSelf->DotControl__DOT___01307_))) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+322,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27287___DOT__IQ))))));
    bufp->chgBit(oldp+323,((((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                             & (IData)(vlSelf->DotControl__DOT___01254_)) 
                            | ((~ (vlSelf->weight[1U] 
                                   >> 2U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))));
    bufp->chgBit(oldp+324,((1U & (~ ((~ (vlSelf->weight[1U] 
                                         >> 0xaU)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->chgBit(oldp+325,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ ((~ (vlSelf->weight[1U] 
                                                >> 0xaU)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                           & (IData)(vlSelf->DotControl__DOT___01273_))))))));
    bufp->chgBit(oldp+326,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((IData)(vlSelf->DotControl__DOT___01312_) 
                                        | (IData)(vlSelf->DotControl__DOT___01350_)))))));
    bufp->chgBit(oldp+327,((1U & (~ ((~ (vlSelf->weight[1U] 
                                         >> 3U)) | 
                                     (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->chgBit(oldp+328,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                     & ((~ ((~ (vlSelf->weight[1U] 
                                                >> 3U)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___23062___DOT___1_))))))));
    bufp->chgBit(oldp+329,((((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                             & (IData)(vlSelf->DotControl__DOT___01268_)) 
                            | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                               & (vlSelf->weight[1U] 
                                  >> 0xbU)))));
    bufp->chgBit(oldp+330,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___23056___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___23102___DOT___1_))))))));
    bufp->chgBit(oldp+331,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___23056___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___23102___DOT___1_))))) 
                                     & (IData)(vlSelf->DotControl__DOT___23104___DOT___2_))))));
    bufp->chgBit(oldp+332,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27289___DOT__IQ))))));
    bufp->chgBit(oldp+333,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (vlSelf->weight[1U] 
                                           >> 4U)))))));
    bufp->chgBit(oldp+334,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (vlSelf->weight[1U] 
                                           >> 0xcU)))))));
    bufp->chgBit(oldp+335,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___23107___DOT___1_)) 
                                        | (IData)(vlSelf->DotControl__DOT___01462_)))))));
    bufp->chgBit(oldp+336,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27290___DOT__IQ))))));
    bufp->chgBit(oldp+337,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23062___DOT___1_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (vlSelf->weight[1U] 
                                           >> 5U)))))));
    bufp->chgBit(oldp+338,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (vlSelf->weight[1U] 
                                           >> 0xdU)))))));
    bufp->chgBit(oldp+339,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___23171___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___23246___DOT___1_))))))));
    bufp->chgBit(oldp+340,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27291___DOT__IQ))))));
    bufp->chgBit(oldp+341,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___23251___DOT___1_)) 
                                        | (IData)(vlSelf->DotControl__DOT___01630_)))))));
    bufp->chgBit(oldp+342,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27292___DOT__IQ))))));
    bufp->chgBit(oldp+343,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___23341___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___23433___DOT___1_))))))));
    bufp->chgBit(oldp+344,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27293___DOT__IQ))))));
    bufp->chgBit(oldp+345,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___23438___DOT___1_)) 
                                        | (IData)(vlSelf->DotControl__DOT___01825_)))))));
    bufp->chgBit(oldp+346,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27294___DOT__IQ))))));
    bufp->chgBit(oldp+347,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___23538___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___23636___DOT___1_))))))));
    bufp->chgBit(oldp+348,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27295___DOT__IQ))))));
    bufp->chgBit(oldp+349,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___23641___DOT___1_)) 
                                        | (IData)(vlSelf->DotControl__DOT___02038_)))))));
    bufp->chgBit(oldp+350,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27296___DOT__IQ))))));
    bufp->chgBit(oldp+351,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23854___DOT___1_)) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+352,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27297___DOT__IQ))))));
    bufp->chgBit(oldp+353,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___23956___DOT___1_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___23851___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___23854___DOT___1_))))) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+354,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27299___DOT__IQ))))));
    bufp->chgBit(oldp+355,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___24071___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___24154___DOT___1_))))))));
    bufp->chgBit(oldp+356,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27300___DOT__IQ))))));
    bufp->chgBit(oldp+357,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27302___DOT__IQ))))));
    bufp->chgBit(oldp+358,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                     | (vlSelf->weight[0U] 
                                        >> 0x10U))))));
    bufp->chgBit(oldp+359,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                            | (vlSelf->weight[0U] 
                                               >> 0x10U))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                           & (IData)(vlSelf->DotControl__DOT___02501_))))))));
    bufp->chgBit(oldp+360,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                     | (vlSelf->weight[0U] 
                                        >> 0x18U))))));
    bufp->chgBit(oldp+361,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                            | (vlSelf->weight[0U] 
                                               >> 0x18U))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                           & (IData)(vlSelf->DotControl__DOT___02517_))))))));
    bufp->chgBit(oldp+362,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24250___DOT___3_)) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+363,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27303___DOT__IQ))))));
    bufp->chgBit(oldp+364,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                         & (IData)(vlSelf->DotControl__DOT___02507_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                           | (vlSelf->weight[0U] 
                                              >> 0x11U))))))));
    bufp->chgBit(oldp+365,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                         & (IData)(vlSelf->DotControl__DOT___02523_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                           | (vlSelf->weight[0U] 
                                              >> 0x19U))))))));
    bufp->chgBit(oldp+366,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___24250___DOT___3_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___24273___DOT___1_)))) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+367,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27304___DOT__IQ))))));
    bufp->chgBit(oldp+368,((1U & (~ ((~ (vlSelf->weight[0U] 
                                         >> 0x12U)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->chgBit(oldp+369,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ ((~ (vlSelf->weight[0U] 
                                                >> 0x12U)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                           & (IData)(vlSelf->DotControl__DOT___02510_))))))));
    bufp->chgBit(oldp+370,((((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                             & (IData)(vlSelf->DotControl__DOT___02525_)) 
                            | ((~ (vlSelf->weight[0U] 
                                   >> 0x1aU)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))));
    bufp->chgBit(oldp+371,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((IData)(vlSelf->DotControl__DOT___02560_) 
                                        | (IData)(vlSelf->DotControl__DOT___02597_)))))));
    bufp->chgBit(oldp+372,((1U & (~ ((~ (vlSelf->weight[0U] 
                                         >> 0x13U)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->chgBit(oldp+373,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                     & ((~ ((~ (vlSelf->weight[0U] 
                                                >> 0x13U)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___24326___DOT___1_))))))));
    bufp->chgBit(oldp+374,((1U & (~ ((~ (vlSelf->weight[0U] 
                                         >> 0x1bU)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->chgBit(oldp+375,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                     & ((~ ((~ (vlSelf->weight[0U] 
                                                >> 0x1bU)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___24349___DOT___1_))))))));
    bufp->chgBit(oldp+376,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___24320___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___24368___DOT___1_))))))));
    bufp->chgBit(oldp+377,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___24320___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___24368___DOT___1_))))) 
                                     & (IData)(vlSelf->DotControl__DOT___24370___DOT___2_))))));
    bufp->chgBit(oldp+378,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27306___DOT__IQ))))));
    bufp->chgBit(oldp+379,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (vlSelf->weight[0U] 
                                           >> 0x14U)))))));
    bufp->chgBit(oldp+380,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (vlSelf->weight[0U] 
                                           >> 0x1cU)))))));
    bufp->chgBit(oldp+381,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___24373___DOT___1_)) 
                                        | (IData)(vlSelf->DotControl__DOT___02711_)))))));
    bufp->chgBit(oldp+382,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27307___DOT__IQ))))));
    bufp->chgBit(oldp+383,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24326___DOT___1_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (vlSelf->weight[0U] 
                                           >> 0x15U)))))));
    bufp->chgBit(oldp+384,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24349___DOT___1_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (vlSelf->weight[0U] 
                                           >> 0x1dU)))))));
    bufp->chgBit(oldp+385,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___24437___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___24505___DOT___1_))))))));
    bufp->chgBit(oldp+386,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27308___DOT__IQ))))));
    bufp->chgBit(oldp+387,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___24326___DOT___1_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           & (vlSelf->weight[0U] 
                                              >> 0x16U))))))));
    bufp->chgBit(oldp+388,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___24349___DOT___1_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           & (vlSelf->weight[0U] 
                                              >> 0x1eU))))))));
    bufp->chgBit(oldp+389,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___24510___DOT___1_)) 
                                        | (IData)(vlSelf->DotControl__DOT___02864_)))))));
    bufp->chgBit(oldp+390,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27309___DOT__IQ))))));
    bufp->chgBit(oldp+391,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___24592___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___24682___DOT___1_))))))));
    bufp->chgBit(oldp+392,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27310___DOT__IQ))))));
    bufp->chgBit(oldp+393,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___24687___DOT___1_)) 
                                        | (IData)(vlSelf->DotControl__DOT___03058_)))))));
    bufp->chgBit(oldp+394,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27311___DOT__IQ))))));
    bufp->chgBit(oldp+395,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___24788___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___24884___DOT___1_))))))));
    bufp->chgBit(oldp+396,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27312___DOT__IQ))))));
    bufp->chgBit(oldp+397,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___24889___DOT___1_)) 
                                        | (IData)(vlSelf->DotControl__DOT___03271_)))))));
    bufp->chgBit(oldp+398,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27313___DOT__IQ))))));
    bufp->chgBit(oldp+399,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25107___DOT___1_)) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+400,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27314___DOT__IQ))))));
    bufp->chgBit(oldp+401,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25207___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___03382_))) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+402,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27315___DOT__IQ))))));
    bufp->chgBit(oldp+403,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27316___DOT__IQ))))));
    bufp->chgBit(oldp+404,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___25321___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___25403___DOT___1_))))))));
    bufp->chgBit(oldp+405,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27317___DOT__IQ))))));
    bufp->chgBit(oldp+406,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27319___DOT__IQ))))));
    bufp->chgBit(oldp+407,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                     | vlSelf->weight[0U])))));
    bufp->chgBit(oldp+408,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                            | vlSelf->weight[0U])) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                           & (IData)(vlSelf->DotControl__DOT___03735_))))))));
    bufp->chgBit(oldp+409,((((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                             & (IData)(vlSelf->DotControl__DOT___03754_)) 
                            | ((~ (vlSelf->weight[0U] 
                                   >> 8U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))));
    bufp->chgBit(oldp+410,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25504___DOT___3_)) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+411,((1U & (~ ((~ (vlSelf->weight[0U] 
                                         >> 1U)) & 
                                     (~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)))))));
    bufp->chgBit(oldp+412,((1U & (~ ((~ ((~ (vlSelf->weight[0U] 
                                             >> 1U)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___03742_))))))));
    bufp->chgBit(oldp+413,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (vlSelf->weight[0U] 
                                        >> 9U))))));
    bufp->chgBit(oldp+414,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                         & (vlSelf->weight[0U] 
                                            >> 9U))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___03759_))))))));
    bufp->chgBit(oldp+415,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___25504___DOT___3_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___25530___DOT___1_))))))));
    bufp->chgBit(oldp+416,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___25504___DOT___3_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___25530___DOT___1_))))) 
                                     & (IData)(vlSelf->DotControl__DOT___03796_))))));
    bufp->chgBit(oldp+417,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27321___DOT__IQ))))));
    bufp->chgBit(oldp+418,((((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                             & (IData)(vlSelf->DotControl__DOT___03744_)) 
                            | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                               & (vlSelf->weight[0U] 
                                  >> 2U)))));
    bufp->chgBit(oldp+419,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                     & (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                         & (IData)(vlSelf->DotControl__DOT___03744_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                           & (vlSelf->weight[0U] 
                                              >> 2U))))))));
    bufp->chgBit(oldp+420,((((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                             & (IData)(vlSelf->DotControl__DOT___03761_)) 
                            | ((~ (vlSelf->weight[0U] 
                                   >> 0xaU)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))));
    bufp->chgBit(oldp+421,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___25536___DOT___1_)) 
                                        | (IData)(vlSelf->DotControl__DOT___03834_)))))));
    bufp->chgBit(oldp+422,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___25579___DOT___1_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                           & (vlSelf->weight[0U] 
                                              >> 3U))))))));
    bufp->chgBit(oldp+423,((1U & (~ ((~ (vlSelf->weight[0U] 
                                         >> 0xbU)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->chgBit(oldp+424,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                     & ((~ ((~ (vlSelf->weight[0U] 
                                                >> 0xbU)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___25604___DOT___1_))))))));
    bufp->chgBit(oldp+425,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___25574___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___25623___DOT___1_))))))));
    bufp->chgBit(oldp+426,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___25574___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___25623___DOT___1_))))) 
                                     & (IData)(vlSelf->DotControl__DOT___25625___DOT___2_))))));
    bufp->chgBit(oldp+427,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27323___DOT__IQ))))));
    bufp->chgBit(oldp+428,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (vlSelf->weight[0U] 
                                           >> 4U)))))));
    bufp->chgBit(oldp+429,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (vlSelf->weight[0U] 
                                           >> 0xcU)))))));
    bufp->chgBit(oldp+430,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___25628___DOT___1_)) 
                                        | (IData)(vlSelf->DotControl__DOT___03951_)))))));
    bufp->chgBit(oldp+431,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27324___DOT__IQ))))));
    bufp->chgBit(oldp+432,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25579___DOT___1_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (vlSelf->weight[0U] 
                                           >> 5U)))))));
    bufp->chgBit(oldp+433,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25604___DOT___1_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (vlSelf->weight[0U] 
                                           >> 0xdU)))))));
    bufp->chgBit(oldp+434,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___25694___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___25769___DOT___1_))))))));
    bufp->chgBit(oldp+435,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27325___DOT__IQ))))));
    bufp->chgBit(oldp+436,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___25774___DOT___1_)) 
                                        | (IData)(vlSelf->DotControl__DOT___04122_)))))));
    bufp->chgBit(oldp+437,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27326___DOT__IQ))))));
    bufp->chgBit(oldp+438,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___04127_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___25961___DOT___1_))))))));
    bufp->chgBit(oldp+439,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27327___DOT__IQ))))));
    bufp->chgBit(oldp+440,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___25966___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___26068___DOT___1_))))))));
    bufp->chgBit(oldp+441,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27328___DOT__IQ))))));
    bufp->chgBit(oldp+442,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___26073___DOT___1_)) 
                                        | (IData)(vlSelf->DotControl__DOT___04426_)))))));
    bufp->chgBit(oldp+443,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27329___DOT__IQ))))));
    bufp->chgBit(oldp+444,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___26174___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___26275___DOT___1_))))))));
    bufp->chgBit(oldp+445,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27330___DOT__IQ))))));
    bufp->chgBit(oldp+446,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26386___DOT___1_)) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+447,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27331___DOT__IQ))))));
    bufp->chgBit(oldp+448,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26488___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___04644_))) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+449,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27333___DOT__IQ))))));
    bufp->chgBit(oldp+450,((1U & (~ (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+451,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26688___DOT___1_)) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+452,((1U & (~ ((IData)(vlSelf->op) 
                                     >> 8U)))));
    bufp->chgBit(oldp+453,((1U & (~ ((IData)(vlSelf->op) 
                                     >> 2U)))));
    bufp->chgBit(oldp+454,((1U & (~ ((IData)(vlSelf->op) 
                                     >> 3U)))));
    bufp->chgBit(oldp+455,((1U & (~ (IData)(vlSelf->op)))));
    bufp->chgBit(oldp+456,((1U & (~ ((IData)(vlSelf->op) 
                                     >> 1U)))));
    bufp->chgBit(oldp+457,((1U & (~ (IData)(vlSelf->vl16)))));
    bufp->chgBit(oldp+458,((1U & (~ (vlSelf->activation[3U] 
                                     >> 0x18U)))));
    bufp->chgBit(oldp+459,((1U & (~ (vlSelf->activation[3U] 
                                     >> 0x19U)))));
    bufp->chgBit(oldp+460,((1U & (~ (vlSelf->activation[3U] 
                                     >> 0x1aU)))));
    bufp->chgBit(oldp+461,((1U & (~ (vlSelf->activation[3U] 
                                     >> 0x1bU)))));
    bufp->chgBit(oldp+462,((1U & (~ (vlSelf->activation[3U] 
                                     >> 0x1cU)))));
    bufp->chgBit(oldp+463,((1U & (~ (vlSelf->activation[3U] 
                                     >> 0x1dU)))));
    bufp->chgBit(oldp+464,((1U & (~ (vlSelf->activation[3U] 
                                     >> 0x1eU)))));
    bufp->chgBit(oldp+465,((1U & (~ (vlSelf->activation[3U] 
                                     >> 0x1fU)))));
    bufp->chgBit(oldp+466,((1U & (~ (vlSelf->weight[3U] 
                                     >> 0x18U)))));
    bufp->chgBit(oldp+467,((1U & (~ (vlSelf->weight[3U] 
                                     >> 0x19U)))));
    bufp->chgBit(oldp+468,((1U & (~ (vlSelf->weight[3U] 
                                     >> 0x1aU)))));
    bufp->chgBit(oldp+469,((1U & (~ (vlSelf->weight[3U] 
                                     >> 0x1bU)))));
    bufp->chgBit(oldp+470,((1U & (~ (vlSelf->weight[3U] 
                                     >> 0x1cU)))));
    bufp->chgBit(oldp+471,((1U & (~ (vlSelf->weight[3U] 
                                     >> 0x1dU)))));
    bufp->chgBit(oldp+472,((1U & (~ (vlSelf->weight[3U] 
                                     >> 0x1eU)))));
    bufp->chgBit(oldp+473,((1U & (~ (vlSelf->weight[3U] 
                                     >> 0x1fU)))));
    bufp->chgBit(oldp+474,((1U & (~ (vlSelf->activation[3U] 
                                     >> 0x10U)))));
    bufp->chgBit(oldp+475,((1U & (~ (vlSelf->activation[3U] 
                                     >> 0x11U)))));
    bufp->chgBit(oldp+476,((1U & (~ (vlSelf->activation[3U] 
                                     >> 0x12U)))));
    bufp->chgBit(oldp+477,((1U & (~ (vlSelf->activation[3U] 
                                     >> 0x13U)))));
    bufp->chgBit(oldp+478,((1U & (~ (vlSelf->activation[3U] 
                                     >> 0x14U)))));
    bufp->chgBit(oldp+479,((1U & (~ (vlSelf->activation[3U] 
                                     >> 0x15U)))));
    bufp->chgBit(oldp+480,((1U & (~ (vlSelf->activation[3U] 
                                     >> 0x16U)))));
    bufp->chgBit(oldp+481,((1U & (~ (vlSelf->activation[3U] 
                                     >> 0x17U)))));
    bufp->chgBit(oldp+482,((1U & (~ (vlSelf->weight[3U] 
                                     >> 0x10U)))));
    bufp->chgBit(oldp+483,((1U & (~ (vlSelf->weight[3U] 
                                     >> 0x11U)))));
    bufp->chgBit(oldp+484,((1U & (~ (vlSelf->weight[3U] 
                                     >> 0x12U)))));
    bufp->chgBit(oldp+485,((1U & (~ (vlSelf->weight[3U] 
                                     >> 0x13U)))));
    bufp->chgBit(oldp+486,((1U & (~ (vlSelf->weight[3U] 
                                     >> 0x14U)))));
    bufp->chgBit(oldp+487,((1U & (~ (vlSelf->weight[3U] 
                                     >> 0x15U)))));
    bufp->chgBit(oldp+488,((1U & (~ (vlSelf->weight[3U] 
                                     >> 0x16U)))));
    bufp->chgBit(oldp+489,((1U & (~ (vlSelf->weight[3U] 
                                     >> 0x17U)))));
    bufp->chgBit(oldp+490,((1U & (~ (vlSelf->activation[3U] 
                                     >> 8U)))));
    bufp->chgBit(oldp+491,((1U & (~ (vlSelf->activation[3U] 
                                     >> 9U)))));
    bufp->chgBit(oldp+492,((1U & (~ (vlSelf->activation[3U] 
                                     >> 0xaU)))));
    bufp->chgBit(oldp+493,((1U & (~ (vlSelf->activation[3U] 
                                     >> 0xbU)))));
    bufp->chgBit(oldp+494,((1U & (~ (vlSelf->activation[3U] 
                                     >> 0xcU)))));
    bufp->chgBit(oldp+495,((1U & (~ (vlSelf->activation[3U] 
                                     >> 0xdU)))));
    bufp->chgBit(oldp+496,((1U & (~ (vlSelf->activation[3U] 
                                     >> 0xeU)))));
    bufp->chgBit(oldp+497,((1U & (~ (vlSelf->activation[3U] 
                                     >> 0xfU)))));
    bufp->chgBit(oldp+498,((1U & (~ (vlSelf->weight[3U] 
                                     >> 8U)))));
    bufp->chgBit(oldp+499,((1U & (~ (vlSelf->weight[3U] 
                                     >> 9U)))));
    bufp->chgBit(oldp+500,((1U & (~ (vlSelf->weight[3U] 
                                     >> 0xaU)))));
    bufp->chgBit(oldp+501,((1U & (~ (vlSelf->weight[3U] 
                                     >> 0xbU)))));
    bufp->chgBit(oldp+502,((1U & (~ (vlSelf->weight[3U] 
                                     >> 0xcU)))));
    bufp->chgBit(oldp+503,((1U & (~ (vlSelf->weight[3U] 
                                     >> 0xdU)))));
    bufp->chgBit(oldp+504,((1U & (~ (vlSelf->weight[3U] 
                                     >> 0xeU)))));
    bufp->chgBit(oldp+505,((1U & (~ (vlSelf->weight[3U] 
                                     >> 0xfU)))));
    bufp->chgBit(oldp+506,((1U & (~ vlSelf->activation[3U]))));
    bufp->chgBit(oldp+507,((1U & (~ (vlSelf->activation[3U] 
                                     >> 1U)))));
    bufp->chgBit(oldp+508,((1U & (~ (vlSelf->activation[3U] 
                                     >> 2U)))));
    bufp->chgBit(oldp+509,((1U & (~ (vlSelf->activation[3U] 
                                     >> 3U)))));
    bufp->chgBit(oldp+510,((1U & (~ (vlSelf->activation[3U] 
                                     >> 4U)))));
    bufp->chgBit(oldp+511,((1U & (~ (vlSelf->activation[3U] 
                                     >> 5U)))));
    bufp->chgBit(oldp+512,((1U & (~ (vlSelf->activation[3U] 
                                     >> 6U)))));
    bufp->chgBit(oldp+513,((1U & (~ (vlSelf->activation[3U] 
                                     >> 7U)))));
    bufp->chgBit(oldp+514,((1U & (~ vlSelf->weight[3U]))));
    bufp->chgBit(oldp+515,((1U & (~ (vlSelf->weight[3U] 
                                     >> 1U)))));
    bufp->chgBit(oldp+516,((1U & (~ (vlSelf->weight[3U] 
                                     >> 2U)))));
    bufp->chgBit(oldp+517,((1U & (~ (vlSelf->weight[3U] 
                                     >> 3U)))));
    bufp->chgBit(oldp+518,((1U & (~ (vlSelf->weight[3U] 
                                     >> 4U)))));
    bufp->chgBit(oldp+519,((1U & (~ (vlSelf->weight[3U] 
                                     >> 5U)))));
    bufp->chgBit(oldp+520,((1U & (~ (vlSelf->weight[3U] 
                                     >> 6U)))));
    bufp->chgBit(oldp+521,((1U & (~ (vlSelf->weight[3U] 
                                     >> 7U)))));
    bufp->chgBit(oldp+522,((1U & (~ (vlSelf->activation[2U] 
                                     >> 0x18U)))));
    bufp->chgBit(oldp+523,((1U & (~ (vlSelf->activation[2U] 
                                     >> 0x19U)))));
    bufp->chgBit(oldp+524,((1U & (~ (vlSelf->activation[2U] 
                                     >> 0x1aU)))));
    bufp->chgBit(oldp+525,((1U & (~ (vlSelf->activation[2U] 
                                     >> 0x1bU)))));
    bufp->chgBit(oldp+526,((1U & (~ (vlSelf->activation[2U] 
                                     >> 0x1cU)))));
    bufp->chgBit(oldp+527,((1U & (~ (vlSelf->activation[2U] 
                                     >> 0x1dU)))));
    bufp->chgBit(oldp+528,((1U & (~ (vlSelf->activation[2U] 
                                     >> 0x1eU)))));
    bufp->chgBit(oldp+529,((1U & (~ (vlSelf->activation[2U] 
                                     >> 0x1fU)))));
    bufp->chgBit(oldp+530,((1U & (~ (vlSelf->weight[2U] 
                                     >> 0x18U)))));
    bufp->chgBit(oldp+531,((1U & (~ (vlSelf->weight[2U] 
                                     >> 0x19U)))));
    bufp->chgBit(oldp+532,((1U & (~ (vlSelf->weight[2U] 
                                     >> 0x1aU)))));
    bufp->chgBit(oldp+533,((1U & (~ (vlSelf->weight[2U] 
                                     >> 0x1bU)))));
    bufp->chgBit(oldp+534,((1U & (~ (vlSelf->weight[2U] 
                                     >> 0x1cU)))));
    bufp->chgBit(oldp+535,((1U & (~ (vlSelf->weight[2U] 
                                     >> 0x1dU)))));
    bufp->chgBit(oldp+536,((1U & (~ (vlSelf->weight[2U] 
                                     >> 0x1eU)))));
    bufp->chgBit(oldp+537,((1U & (~ (vlSelf->weight[2U] 
                                     >> 0x1fU)))));
    bufp->chgBit(oldp+538,((1U & (~ (vlSelf->activation[2U] 
                                     >> 0x10U)))));
    bufp->chgBit(oldp+539,((1U & (~ (vlSelf->activation[2U] 
                                     >> 0x11U)))));
    bufp->chgBit(oldp+540,((1U & (~ (vlSelf->activation[2U] 
                                     >> 0x12U)))));
    bufp->chgBit(oldp+541,((1U & (~ (vlSelf->activation[2U] 
                                     >> 0x13U)))));
    bufp->chgBit(oldp+542,((1U & (~ (vlSelf->activation[2U] 
                                     >> 0x14U)))));
    bufp->chgBit(oldp+543,((1U & (~ (vlSelf->activation[2U] 
                                     >> 0x15U)))));
    bufp->chgBit(oldp+544,((1U & (~ (vlSelf->activation[2U] 
                                     >> 0x16U)))));
    bufp->chgBit(oldp+545,((1U & (~ (vlSelf->activation[2U] 
                                     >> 0x17U)))));
    bufp->chgBit(oldp+546,((1U & (~ (vlSelf->weight[2U] 
                                     >> 0x10U)))));
    bufp->chgBit(oldp+547,((1U & (~ (vlSelf->weight[2U] 
                                     >> 0x11U)))));
    bufp->chgBit(oldp+548,((1U & (~ (vlSelf->weight[2U] 
                                     >> 0x12U)))));
    bufp->chgBit(oldp+549,((1U & (~ (vlSelf->weight[2U] 
                                     >> 0x13U)))));
    bufp->chgBit(oldp+550,((1U & (~ (vlSelf->weight[2U] 
                                     >> 0x14U)))));
    bufp->chgBit(oldp+551,((1U & (~ (vlSelf->weight[2U] 
                                     >> 0x15U)))));
    bufp->chgBit(oldp+552,((1U & (~ (vlSelf->weight[2U] 
                                     >> 0x16U)))));
    bufp->chgBit(oldp+553,((1U & (~ (vlSelf->weight[2U] 
                                     >> 0x17U)))));
    bufp->chgBit(oldp+554,((1U & (~ (vlSelf->activation[2U] 
                                     >> 8U)))));
    bufp->chgBit(oldp+555,((1U & (~ (vlSelf->activation[2U] 
                                     >> 9U)))));
    bufp->chgBit(oldp+556,((1U & (~ (vlSelf->activation[2U] 
                                     >> 0xaU)))));
    bufp->chgBit(oldp+557,((1U & (~ (vlSelf->activation[2U] 
                                     >> 0xbU)))));
    bufp->chgBit(oldp+558,((1U & (~ (vlSelf->activation[2U] 
                                     >> 0xcU)))));
    bufp->chgBit(oldp+559,((1U & (~ (vlSelf->activation[2U] 
                                     >> 0xdU)))));
    bufp->chgBit(oldp+560,((1U & (~ (vlSelf->activation[2U] 
                                     >> 0xeU)))));
    bufp->chgBit(oldp+561,((1U & (~ (vlSelf->activation[2U] 
                                     >> 0xfU)))));
    bufp->chgBit(oldp+562,((1U & (~ (vlSelf->weight[2U] 
                                     >> 8U)))));
    bufp->chgBit(oldp+563,((1U & (~ (vlSelf->weight[2U] 
                                     >> 9U)))));
    bufp->chgBit(oldp+564,((1U & (~ (vlSelf->weight[2U] 
                                     >> 0xaU)))));
    bufp->chgBit(oldp+565,((1U & (~ (vlSelf->weight[2U] 
                                     >> 0xbU)))));
    bufp->chgBit(oldp+566,((1U & (~ (vlSelf->weight[2U] 
                                     >> 0xcU)))));
    bufp->chgBit(oldp+567,((1U & (~ (vlSelf->weight[2U] 
                                     >> 0xdU)))));
    bufp->chgBit(oldp+568,((1U & (~ (vlSelf->weight[2U] 
                                     >> 0xeU)))));
    bufp->chgBit(oldp+569,((1U & (~ (vlSelf->weight[2U] 
                                     >> 0xfU)))));
    bufp->chgBit(oldp+570,((1U & (~ vlSelf->activation[2U]))));
    bufp->chgBit(oldp+571,((1U & (~ (vlSelf->activation[2U] 
                                     >> 1U)))));
    bufp->chgBit(oldp+572,((1U & (~ (vlSelf->activation[2U] 
                                     >> 2U)))));
    bufp->chgBit(oldp+573,((1U & (~ (vlSelf->activation[2U] 
                                     >> 3U)))));
    bufp->chgBit(oldp+574,((1U & (~ (vlSelf->activation[2U] 
                                     >> 4U)))));
    bufp->chgBit(oldp+575,((1U & (~ (vlSelf->activation[2U] 
                                     >> 5U)))));
    bufp->chgBit(oldp+576,((1U & (~ (vlSelf->activation[2U] 
                                     >> 6U)))));
    bufp->chgBit(oldp+577,((1U & (~ (vlSelf->activation[2U] 
                                     >> 7U)))));
    bufp->chgBit(oldp+578,((1U & (~ vlSelf->weight[2U]))));
    bufp->chgBit(oldp+579,((1U & (~ (vlSelf->weight[2U] 
                                     >> 1U)))));
    bufp->chgBit(oldp+580,((1U & (~ (vlSelf->weight[2U] 
                                     >> 2U)))));
    bufp->chgBit(oldp+581,((1U & (~ (vlSelf->weight[2U] 
                                     >> 3U)))));
    bufp->chgBit(oldp+582,((1U & (~ (vlSelf->weight[2U] 
                                     >> 4U)))));
    bufp->chgBit(oldp+583,((1U & (~ (vlSelf->weight[2U] 
                                     >> 5U)))));
    bufp->chgBit(oldp+584,((1U & (~ (vlSelf->weight[2U] 
                                     >> 6U)))));
    bufp->chgBit(oldp+585,((1U & (~ (vlSelf->weight[2U] 
                                     >> 7U)))));
    bufp->chgBit(oldp+586,((1U & (~ (vlSelf->activation[1U] 
                                     >> 0x18U)))));
    bufp->chgBit(oldp+587,((1U & (~ (vlSelf->activation[1U] 
                                     >> 0x19U)))));
    bufp->chgBit(oldp+588,((1U & (~ (vlSelf->activation[1U] 
                                     >> 0x1aU)))));
    bufp->chgBit(oldp+589,((1U & (~ (vlSelf->activation[1U] 
                                     >> 0x1bU)))));
    bufp->chgBit(oldp+590,((1U & (~ (vlSelf->activation[1U] 
                                     >> 0x1cU)))));
    bufp->chgBit(oldp+591,((1U & (~ (vlSelf->activation[1U] 
                                     >> 0x1dU)))));
    bufp->chgBit(oldp+592,((1U & (~ (vlSelf->activation[1U] 
                                     >> 0x1eU)))));
    bufp->chgBit(oldp+593,((1U & (~ (vlSelf->activation[1U] 
                                     >> 0x1fU)))));
    bufp->chgBit(oldp+594,((1U & (~ (vlSelf->weight[1U] 
                                     >> 0x18U)))));
    bufp->chgBit(oldp+595,((1U & (~ (vlSelf->weight[1U] 
                                     >> 0x19U)))));
    bufp->chgBit(oldp+596,((1U & (~ (vlSelf->weight[1U] 
                                     >> 0x1aU)))));
    bufp->chgBit(oldp+597,((1U & (~ (vlSelf->weight[1U] 
                                     >> 0x1bU)))));
    bufp->chgBit(oldp+598,((1U & (~ (vlSelf->weight[1U] 
                                     >> 0x1cU)))));
    bufp->chgBit(oldp+599,((1U & (~ (vlSelf->weight[1U] 
                                     >> 0x1dU)))));
    bufp->chgBit(oldp+600,((1U & (~ (vlSelf->weight[1U] 
                                     >> 0x1eU)))));
    bufp->chgBit(oldp+601,((1U & (~ (vlSelf->weight[1U] 
                                     >> 0x1fU)))));
    bufp->chgBit(oldp+602,((1U & (~ (vlSelf->activation[1U] 
                                     >> 0x10U)))));
    bufp->chgBit(oldp+603,((1U & (~ (vlSelf->activation[1U] 
                                     >> 0x11U)))));
    bufp->chgBit(oldp+604,((1U & (~ (vlSelf->activation[1U] 
                                     >> 0x12U)))));
    bufp->chgBit(oldp+605,((1U & (~ (vlSelf->activation[1U] 
                                     >> 0x13U)))));
    bufp->chgBit(oldp+606,((1U & (~ (vlSelf->activation[1U] 
                                     >> 0x14U)))));
    bufp->chgBit(oldp+607,((1U & (~ (vlSelf->activation[1U] 
                                     >> 0x15U)))));
    bufp->chgBit(oldp+608,((1U & (~ (vlSelf->activation[1U] 
                                     >> 0x16U)))));
    bufp->chgBit(oldp+609,((1U & (~ (vlSelf->activation[1U] 
                                     >> 0x17U)))));
    bufp->chgBit(oldp+610,((1U & (~ (vlSelf->weight[1U] 
                                     >> 0x10U)))));
    bufp->chgBit(oldp+611,((1U & (~ (vlSelf->weight[1U] 
                                     >> 0x11U)))));
    bufp->chgBit(oldp+612,((1U & (~ (vlSelf->weight[1U] 
                                     >> 0x12U)))));
    bufp->chgBit(oldp+613,((1U & (~ (vlSelf->weight[1U] 
                                     >> 0x13U)))));
    bufp->chgBit(oldp+614,((1U & (~ (vlSelf->weight[1U] 
                                     >> 0x14U)))));
    bufp->chgBit(oldp+615,((1U & (~ (vlSelf->weight[1U] 
                                     >> 0x15U)))));
    bufp->chgBit(oldp+616,((1U & (~ (vlSelf->weight[1U] 
                                     >> 0x16U)))));
    bufp->chgBit(oldp+617,((1U & (~ (vlSelf->weight[1U] 
                                     >> 0x17U)))));
    bufp->chgBit(oldp+618,((1U & (~ (vlSelf->activation[1U] 
                                     >> 8U)))));
    bufp->chgBit(oldp+619,((1U & (~ (vlSelf->activation[1U] 
                                     >> 9U)))));
    bufp->chgBit(oldp+620,((1U & (~ (vlSelf->activation[1U] 
                                     >> 0xaU)))));
    bufp->chgBit(oldp+621,((1U & (~ (vlSelf->activation[1U] 
                                     >> 0xbU)))));
    bufp->chgBit(oldp+622,((1U & (~ (vlSelf->activation[1U] 
                                     >> 0xcU)))));
    bufp->chgBit(oldp+623,((1U & (~ (vlSelf->activation[1U] 
                                     >> 0xdU)))));
    bufp->chgBit(oldp+624,((1U & (~ (vlSelf->activation[1U] 
                                     >> 0xeU)))));
    bufp->chgBit(oldp+625,((1U & (~ (vlSelf->activation[1U] 
                                     >> 0xfU)))));
    bufp->chgBit(oldp+626,((1U & (~ (vlSelf->weight[1U] 
                                     >> 8U)))));
    bufp->chgBit(oldp+627,((1U & (~ (vlSelf->weight[1U] 
                                     >> 9U)))));
    bufp->chgBit(oldp+628,((1U & (~ (vlSelf->weight[1U] 
                                     >> 0xaU)))));
    bufp->chgBit(oldp+629,((1U & (~ (vlSelf->weight[1U] 
                                     >> 0xbU)))));
    bufp->chgBit(oldp+630,((1U & (~ (vlSelf->weight[1U] 
                                     >> 0xcU)))));
    bufp->chgBit(oldp+631,((1U & (~ (vlSelf->weight[1U] 
                                     >> 0xdU)))));
    bufp->chgBit(oldp+632,((1U & (~ (vlSelf->weight[1U] 
                                     >> 0xeU)))));
    bufp->chgBit(oldp+633,((1U & (~ (vlSelf->weight[1U] 
                                     >> 0xfU)))));
    bufp->chgBit(oldp+634,((1U & (~ vlSelf->activation[1U]))));
    bufp->chgBit(oldp+635,((1U & (~ (vlSelf->activation[1U] 
                                     >> 1U)))));
    bufp->chgBit(oldp+636,((1U & (~ (vlSelf->activation[1U] 
                                     >> 2U)))));
    bufp->chgBit(oldp+637,((1U & (~ (vlSelf->activation[1U] 
                                     >> 3U)))));
    bufp->chgBit(oldp+638,((1U & (~ (vlSelf->activation[1U] 
                                     >> 4U)))));
    bufp->chgBit(oldp+639,((1U & (~ (vlSelf->activation[1U] 
                                     >> 5U)))));
    bufp->chgBit(oldp+640,((1U & (~ (vlSelf->activation[1U] 
                                     >> 6U)))));
    bufp->chgBit(oldp+641,((1U & (~ (vlSelf->activation[1U] 
                                     >> 7U)))));
    bufp->chgBit(oldp+642,((1U & (~ vlSelf->weight[1U]))));
    bufp->chgBit(oldp+643,((1U & (~ (vlSelf->weight[1U] 
                                     >> 1U)))));
    bufp->chgBit(oldp+644,((1U & (~ (vlSelf->weight[1U] 
                                     >> 2U)))));
    bufp->chgBit(oldp+645,((1U & (~ (vlSelf->weight[1U] 
                                     >> 3U)))));
    bufp->chgBit(oldp+646,((1U & (~ (vlSelf->weight[1U] 
                                     >> 4U)))));
    bufp->chgBit(oldp+647,((1U & (~ (vlSelf->weight[1U] 
                                     >> 5U)))));
    bufp->chgBit(oldp+648,((1U & (~ (vlSelf->weight[1U] 
                                     >> 6U)))));
    bufp->chgBit(oldp+649,((1U & (~ (vlSelf->weight[1U] 
                                     >> 7U)))));
    bufp->chgBit(oldp+650,((1U & (~ (vlSelf->activation[0U] 
                                     >> 0x18U)))));
    bufp->chgBit(oldp+651,((1U & (~ (vlSelf->activation[0U] 
                                     >> 0x19U)))));
    bufp->chgBit(oldp+652,((1U & (~ (vlSelf->activation[0U] 
                                     >> 0x1aU)))));
    bufp->chgBit(oldp+653,((1U & (~ (vlSelf->activation[0U] 
                                     >> 0x1bU)))));
    bufp->chgBit(oldp+654,((1U & (~ (vlSelf->activation[0U] 
                                     >> 0x1cU)))));
    bufp->chgBit(oldp+655,((1U & (~ (vlSelf->activation[0U] 
                                     >> 0x1dU)))));
    bufp->chgBit(oldp+656,((1U & (~ (vlSelf->activation[0U] 
                                     >> 0x1eU)))));
    bufp->chgBit(oldp+657,((1U & (~ (vlSelf->activation[0U] 
                                     >> 0x1fU)))));
    bufp->chgBit(oldp+658,((1U & (~ (vlSelf->weight[0U] 
                                     >> 0x18U)))));
    bufp->chgBit(oldp+659,((1U & (~ (vlSelf->weight[0U] 
                                     >> 0x19U)))));
    bufp->chgBit(oldp+660,((1U & (~ (vlSelf->weight[0U] 
                                     >> 0x1aU)))));
    bufp->chgBit(oldp+661,((1U & (~ (vlSelf->weight[0U] 
                                     >> 0x1bU)))));
    bufp->chgBit(oldp+662,((1U & (~ (vlSelf->weight[0U] 
                                     >> 0x1cU)))));
    bufp->chgBit(oldp+663,((1U & (~ (vlSelf->weight[0U] 
                                     >> 0x1dU)))));
    bufp->chgBit(oldp+664,((1U & (~ (vlSelf->weight[0U] 
                                     >> 0x1eU)))));
    bufp->chgBit(oldp+665,((1U & (~ (vlSelf->weight[0U] 
                                     >> 0x1fU)))));
    bufp->chgBit(oldp+666,((1U & (~ (vlSelf->activation[0U] 
                                     >> 0x10U)))));
    bufp->chgBit(oldp+667,((1U & (~ (vlSelf->activation[0U] 
                                     >> 0x11U)))));
    bufp->chgBit(oldp+668,((1U & (~ (vlSelf->activation[0U] 
                                     >> 0x12U)))));
    bufp->chgBit(oldp+669,((1U & (~ (vlSelf->activation[0U] 
                                     >> 0x13U)))));
    bufp->chgBit(oldp+670,((1U & (~ (vlSelf->activation[0U] 
                                     >> 0x14U)))));
    bufp->chgBit(oldp+671,((1U & (~ (vlSelf->activation[0U] 
                                     >> 0x15U)))));
    bufp->chgBit(oldp+672,((1U & (~ (vlSelf->activation[0U] 
                                     >> 0x16U)))));
    bufp->chgBit(oldp+673,((1U & (~ (vlSelf->activation[0U] 
                                     >> 0x17U)))));
    bufp->chgBit(oldp+674,((1U & (~ (vlSelf->weight[0U] 
                                     >> 0x10U)))));
    bufp->chgBit(oldp+675,((1U & (~ (vlSelf->weight[0U] 
                                     >> 0x11U)))));
    bufp->chgBit(oldp+676,((1U & (~ (vlSelf->weight[0U] 
                                     >> 0x12U)))));
    bufp->chgBit(oldp+677,((1U & (~ (vlSelf->weight[0U] 
                                     >> 0x13U)))));
    bufp->chgBit(oldp+678,((1U & (~ (vlSelf->weight[0U] 
                                     >> 0x14U)))));
    bufp->chgBit(oldp+679,((1U & (~ (vlSelf->weight[0U] 
                                     >> 0x15U)))));
    bufp->chgBit(oldp+680,((1U & (~ (vlSelf->weight[0U] 
                                     >> 0x16U)))));
    bufp->chgBit(oldp+681,((1U & (~ (vlSelf->weight[0U] 
                                     >> 0x17U)))));
    bufp->chgBit(oldp+682,((1U & (~ (vlSelf->activation[0U] 
                                     >> 8U)))));
    bufp->chgBit(oldp+683,((1U & (~ (vlSelf->activation[0U] 
                                     >> 9U)))));
    bufp->chgBit(oldp+684,((1U & (~ (vlSelf->activation[0U] 
                                     >> 0xaU)))));
    bufp->chgBit(oldp+685,((1U & (~ (vlSelf->activation[0U] 
                                     >> 0xbU)))));
    bufp->chgBit(oldp+686,((1U & (~ (vlSelf->activation[0U] 
                                     >> 0xcU)))));
    bufp->chgBit(oldp+687,((1U & (~ (vlSelf->activation[0U] 
                                     >> 0xdU)))));
    bufp->chgBit(oldp+688,((1U & (~ (vlSelf->activation[0U] 
                                     >> 0xeU)))));
    bufp->chgBit(oldp+689,((1U & (~ (vlSelf->activation[0U] 
                                     >> 0xfU)))));
    bufp->chgBit(oldp+690,((1U & (~ (vlSelf->weight[0U] 
                                     >> 8U)))));
    bufp->chgBit(oldp+691,((1U & (~ (vlSelf->weight[0U] 
                                     >> 9U)))));
    bufp->chgBit(oldp+692,((1U & (~ (vlSelf->weight[0U] 
                                     >> 0xaU)))));
    bufp->chgBit(oldp+693,((1U & (~ (vlSelf->weight[0U] 
                                     >> 0xbU)))));
    bufp->chgBit(oldp+694,((1U & (~ (vlSelf->weight[0U] 
                                     >> 0xcU)))));
    bufp->chgBit(oldp+695,((1U & (~ (vlSelf->weight[0U] 
                                     >> 0xdU)))));
    bufp->chgBit(oldp+696,((1U & (~ (vlSelf->weight[0U] 
                                     >> 0xeU)))));
    bufp->chgBit(oldp+697,((1U & (~ (vlSelf->weight[0U] 
                                     >> 0xfU)))));
    bufp->chgBit(oldp+698,((1U & (~ vlSelf->activation[0U]))));
    bufp->chgBit(oldp+699,((1U & (~ (vlSelf->activation[0U] 
                                     >> 1U)))));
    bufp->chgBit(oldp+700,((1U & (~ (vlSelf->activation[0U] 
                                     >> 2U)))));
    bufp->chgBit(oldp+701,((1U & (~ (vlSelf->activation[0U] 
                                     >> 3U)))));
    bufp->chgBit(oldp+702,((1U & (~ (vlSelf->activation[0U] 
                                     >> 4U)))));
    bufp->chgBit(oldp+703,((1U & (~ (vlSelf->activation[0U] 
                                     >> 5U)))));
    bufp->chgBit(oldp+704,((1U & (~ (vlSelf->activation[0U] 
                                     >> 6U)))));
    bufp->chgBit(oldp+705,((1U & (~ (vlSelf->activation[0U] 
                                     >> 7U)))));
    bufp->chgBit(oldp+706,((1U & (~ vlSelf->weight[0U]))));
    bufp->chgBit(oldp+707,((1U & (~ (vlSelf->weight[0U] 
                                     >> 1U)))));
    bufp->chgBit(oldp+708,((1U & (~ (vlSelf->weight[0U] 
                                     >> 2U)))));
    bufp->chgBit(oldp+709,((1U & (~ (vlSelf->weight[0U] 
                                     >> 3U)))));
    bufp->chgBit(oldp+710,((1U & (~ (vlSelf->weight[0U] 
                                     >> 4U)))));
    bufp->chgBit(oldp+711,((1U & (~ (vlSelf->weight[0U] 
                                     >> 5U)))));
    bufp->chgBit(oldp+712,((1U & (~ (vlSelf->weight[0U] 
                                     >> 6U)))));
    bufp->chgBit(oldp+713,((1U & (~ (vlSelf->weight[0U] 
                                     >> 7U)))));
    bufp->chgBit(oldp+714,((1U & (~ (IData)((0U != 
                                             (0x90U 
                                              & (IData)(vlSelf->op))))))));
    bufp->chgBit(oldp+715,((1U & (~ ((IData)((0x100U 
                                              != (0x104U 
                                                  & (IData)(vlSelf->op)))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___05434_)) 
                                        | (IData)(vlSelf->DotControl__DOT___05444_)))))));
    bufp->chgBit(oldp+716,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26877___DOT__IQ) 
                                     | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+717,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26878___DOT__IQ) 
                                     | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+718,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26879___DOT__IQ) 
                                     | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+719,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26880___DOT__IQ) 
                                     | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+720,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26881___DOT__IQ) 
                                     | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+721,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26882___DOT__IQ) 
                                     | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+722,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26883___DOT__IQ) 
                                     | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+723,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26884___DOT__IQ) 
                                     | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+724,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26885___DOT__IQ) 
                                     | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+725,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26886___DOT__IQ) 
                                     | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+726,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26887___DOT__IQ) 
                                     | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+727,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26888___DOT__IQ) 
                                     | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+728,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26889___DOT__IQ) 
                                     | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+729,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26890___DOT__IQ) 
                                     | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+730,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26891___DOT__IQ) 
                                     | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+731,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26892___DOT__IQ) 
                                     | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+732,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26893___DOT__IQ) 
                                     | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+733,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26894___DOT__IQ) 
                                     | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+734,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26895___DOT__IQ) 
                                     | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+735,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14112___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___14114___DOT___1_)))) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14116___DOT___1_))))))));
    bufp->chgBit(oldp+736,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14134___DOT___1_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___14131___DOT___1_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___14128___DOT___2_))))) 
                                        | (IData)(vlSelf->DotControl__DOT___05509_)))))));
    bufp->chgBit(oldp+737,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___26908___DOT__IQ))))));
    bufp->chgBit(oldp+738,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14155___DOT___1_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___14152___DOT___2_)) 
                                            & (IData)(vlSelf->DotControl__DOT___14160___DOT___1_)))) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+739,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & vlSelf->previous[3U]))))));
    bufp->chgBit(oldp+740,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 1U)))))));
    bufp->chgBit(oldp+741,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 2U)))))));
    bufp->chgBit(oldp+742,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 3U)))))));
    bufp->chgBit(oldp+743,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 4U)))))));
    bufp->chgBit(oldp+744,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 5U)))))));
    bufp->chgBit(oldp+745,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 6U)))))));
    bufp->chgBit(oldp+746,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 7U)))))));
    bufp->chgBit(oldp+747,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 8U)))))));
    bufp->chgBit(oldp+748,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 9U)))))));
    bufp->chgBit(oldp+749,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0xaU)))))));
    bufp->chgBit(oldp+750,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0xbU)))))));
    bufp->chgBit(oldp+751,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0xcU)))))));
    bufp->chgBit(oldp+752,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0xdU)))))));
    bufp->chgBit(oldp+753,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0xeU)))))));
    bufp->chgBit(oldp+754,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0xfU)))))));
    bufp->chgBit(oldp+755,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0x10U)))))));
    bufp->chgBit(oldp+756,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0x11U)))))));
    bufp->chgBit(oldp+757,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0x12U)))))));
    bufp->chgBit(oldp+758,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0x13U)))))));
    bufp->chgBit(oldp+759,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0x14U)))))));
    bufp->chgBit(oldp+760,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0x15U)))))));
    bufp->chgBit(oldp+761,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0x16U)))))));
    bufp->chgBit(oldp+762,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0x17U)))))));
    bufp->chgBit(oldp+763,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0x18U)))))));
    bufp->chgBit(oldp+764,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0x19U)))))));
    bufp->chgBit(oldp+765,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0x1aU)))))));
    bufp->chgBit(oldp+766,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0x1bU)))))));
    bufp->chgBit(oldp+767,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0x1cU)))))));
    bufp->chgBit(oldp+768,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0x1dU)))))));
    bufp->chgBit(oldp+769,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0x1eU)))))));
    bufp->chgBit(oldp+770,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[3U] 
                                           >> 0x1fU)))))));
    bufp->chgBit(oldp+771,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & vlSelf->previous[2U]))))));
    bufp->chgBit(oldp+772,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 1U)))))));
    bufp->chgBit(oldp+773,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 2U)))))));
    bufp->chgBit(oldp+774,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 3U)))))));
    bufp->chgBit(oldp+775,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 4U)))))));
    bufp->chgBit(oldp+776,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 5U)))))));
    bufp->chgBit(oldp+777,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 6U)))))));
    bufp->chgBit(oldp+778,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 7U)))))));
    bufp->chgBit(oldp+779,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 8U)))))));
    bufp->chgBit(oldp+780,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 9U)))))));
    bufp->chgBit(oldp+781,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0xaU)))))));
    bufp->chgBit(oldp+782,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0xbU)))))));
    bufp->chgBit(oldp+783,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0xcU)))))));
    bufp->chgBit(oldp+784,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0xdU)))))));
    bufp->chgBit(oldp+785,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0xeU)))))));
    bufp->chgBit(oldp+786,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0xfU)))))));
    bufp->chgBit(oldp+787,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0x10U)))))));
    bufp->chgBit(oldp+788,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0x11U)))))));
    bufp->chgBit(oldp+789,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0x12U)))))));
    bufp->chgBit(oldp+790,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0x13U)))))));
    bufp->chgBit(oldp+791,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0x14U)))))));
    bufp->chgBit(oldp+792,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0x15U)))))));
    bufp->chgBit(oldp+793,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0x16U)))))));
    bufp->chgBit(oldp+794,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0x17U)))))));
    bufp->chgBit(oldp+795,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0x18U)))))));
    bufp->chgBit(oldp+796,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0x19U)))))));
    bufp->chgBit(oldp+797,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0x1aU)))))));
    bufp->chgBit(oldp+798,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0x1bU)))))));
    bufp->chgBit(oldp+799,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0x1cU)))))));
    bufp->chgBit(oldp+800,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0x1dU)))))));
    bufp->chgBit(oldp+801,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0x1eU)))))));
    bufp->chgBit(oldp+802,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[2U] 
                                           >> 0x1fU)))))));
    bufp->chgBit(oldp+803,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & vlSelf->previous[1U]))))));
    bufp->chgBit(oldp+804,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 1U)))))));
    bufp->chgBit(oldp+805,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 2U)))))));
    bufp->chgBit(oldp+806,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 3U)))))));
    bufp->chgBit(oldp+807,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 4U)))))));
    bufp->chgBit(oldp+808,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 5U)))))));
    bufp->chgBit(oldp+809,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 6U)))))));
    bufp->chgBit(oldp+810,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 7U)))))));
    bufp->chgBit(oldp+811,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 8U)))))));
    bufp->chgBit(oldp+812,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 9U)))))));
    bufp->chgBit(oldp+813,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0xaU)))))));
    bufp->chgBit(oldp+814,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0xbU)))))));
    bufp->chgBit(oldp+815,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0xcU)))))));
    bufp->chgBit(oldp+816,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0xdU)))))));
    bufp->chgBit(oldp+817,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0xeU)))))));
    bufp->chgBit(oldp+818,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0xfU)))))));
    bufp->chgBit(oldp+819,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0x10U)))))));
    bufp->chgBit(oldp+820,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0x11U)))))));
    bufp->chgBit(oldp+821,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0x12U)))))));
    bufp->chgBit(oldp+822,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0x13U)))))));
    bufp->chgBit(oldp+823,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0x14U)))))));
    bufp->chgBit(oldp+824,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0x15U)))))));
    bufp->chgBit(oldp+825,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0x16U)))))));
    bufp->chgBit(oldp+826,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0x17U)))))));
    bufp->chgBit(oldp+827,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0x18U)))))));
    bufp->chgBit(oldp+828,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0x19U)))))));
    bufp->chgBit(oldp+829,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0x1aU)))))));
    bufp->chgBit(oldp+830,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0x1bU)))))));
    bufp->chgBit(oldp+831,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0x1cU)))))));
    bufp->chgBit(oldp+832,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0x1dU)))))));
    bufp->chgBit(oldp+833,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0x1eU)))))));
    bufp->chgBit(oldp+834,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[1U] 
                                           >> 0x1fU)))))));
    bufp->chgBit(oldp+835,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                        & (vlSelf->previous[0U] 
                                           >> 0x1fU)))))));
    bufp->chgBit(oldp+836,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27200___DOT__IQ))))));
    bufp->chgBit(oldp+837,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (~ (vlSelf->weight[3U] 
                                              >> 0x10U))))))));
    bufp->chgBit(oldp+838,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                            & (~ (vlSelf->weight[3U] 
                                                  >> 0x10U))))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        | (IData)(vlSelf->DotControl__DOT___07422_)))))));
    bufp->chgBit(oldp+839,((1U & (~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                     & (vlSelf->activation[1U] 
                                        >> 0x10U))))));
    bufp->chgBit(oldp+840,((1U & (~ (((vlSelf->activation[3U] 
                                       >> 0x10U) & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0x10U)))))));
    bufp->chgBit(oldp+841,((1U & (~ ((~ (((vlSelf->activation[3U] 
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
    bufp->chgBit(oldp+842,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (~ (vlSelf->weight[3U] 
                                              >> 0x18U))))))));
    bufp->chgBit(oldp+843,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                            & (~ (vlSelf->weight[3U] 
                                                  >> 0x18U))))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        | (IData)(vlSelf->DotControl__DOT___07446_)))))));
    bufp->chgBit(oldp+844,((1U & (~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                     & (vlSelf->activation[1U] 
                                        >> 0x18U))))));
    bufp->chgBit(oldp+845,((1U & (~ (((vlSelf->activation[3U] 
                                       >> 0x18U) & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0x18U)))))));
    bufp->chgBit(oldp+846,((1U & (~ ((~ (((vlSelf->activation[3U] 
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
    bufp->chgBit(oldp+847,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16395___DOT___3_)) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+848,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27201___DOT__IQ))))));
    bufp->chgBit(oldp+849,((((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                             & (IData)(vlSelf->DotControl__DOT___07427_)) 
                            | ((~ (vlSelf->weight[3U] 
                                   >> 0x11U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))));
    bufp->chgBit(oldp+850,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                         & (IData)(vlSelf->DotControl__DOT___07427_)) 
                                        | ((~ (vlSelf->weight[3U] 
                                               >> 0x11U)) 
                                           & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))))));
    bufp->chgBit(oldp+851,((1U & (~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                     & (vlSelf->activation[1U] 
                                        >> 0x11U))))));
    bufp->chgBit(oldp+852,((1U & (~ (((vlSelf->activation[3U] 
                                       >> 0x11U) & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0x11U)))))));
    bufp->chgBit(oldp+853,((1U & (~ ((~ (((vlSelf->activation[3U] 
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
    bufp->chgBit(oldp+854,((((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                             & (IData)(vlSelf->DotControl__DOT___07451_)) 
                            | ((~ (vlSelf->weight[3U] 
                                   >> 0x19U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))));
    bufp->chgBit(oldp+855,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                         & (IData)(vlSelf->DotControl__DOT___07451_)) 
                                        | ((~ (vlSelf->weight[3U] 
                                               >> 0x19U)) 
                                           & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))))));
    bufp->chgBit(oldp+856,((1U & (~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                     & (vlSelf->activation[1U] 
                                        >> 0x19U))))));
    bufp->chgBit(oldp+857,((1U & (~ (((vlSelf->activation[3U] 
                                       >> 0x19U) & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0x19U)))))));
    bufp->chgBit(oldp+858,((1U & (~ ((~ (((vlSelf->activation[3U] 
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
    bufp->chgBit(oldp+859,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16395___DOT___3_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___16438___DOT___1_)))) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+860,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 0x12U)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                        & (vlSelf->activation[3U] 
                                           >> 0x12U)))))));
    bufp->chgBit(oldp+861,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 0x12U)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0x12U)))))));
    bufp->chgBit(oldp+862,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+863,((1U & (~ ((~ (vlSelf->weight[3U] 
                                         >> 0x12U)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->chgBit(oldp+864,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 0x1aU)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                        & (vlSelf->activation[3U] 
                                           >> 0x1aU)))))));
    bufp->chgBit(oldp+865,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 0x1aU)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0x1aU)))))));
    bufp->chgBit(oldp+866,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+867,((1U & (~ ((~ (vlSelf->weight[3U] 
                                         >> 0x1aU)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->chgBit(oldp+868,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___16443___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___16500___DOT___1_))))))));
    bufp->chgBit(oldp+869,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___16443___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___16500___DOT___1_))))) 
                                     & (IData)(vlSelf->DotControl__DOT___16502___DOT___2_))))));
    bufp->chgBit(oldp+870,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 0x13U)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                        & (vlSelf->activation[3U] 
                                           >> 0x13U)))))));
    bufp->chgBit(oldp+871,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 0x13U)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0x13U)))))));
    bufp->chgBit(oldp+872,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+873,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 0x1bU)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                        & (vlSelf->activation[3U] 
                                           >> 0x1bU)))))));
    bufp->chgBit(oldp+874,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 0x1bU)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0x1bU)))))));
    bufp->chgBit(oldp+875,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+876,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (vlSelf->weight[3U] 
                                        >> 0x1bU))))));
    bufp->chgBit(oldp+877,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     | (IData)(vlSelf->DotControl__DOT___16564___DOT___1_))))));
    bufp->chgBit(oldp+878,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         | (IData)(vlSelf->DotControl__DOT___16564___DOT___1_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___16504___DOT___1_)) 
                                        | (IData)(vlSelf->DotControl__DOT___07635_)))))));
    bufp->chgBit(oldp+879,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27204___DOT__IQ))))));
    bufp->chgBit(oldp+880,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16652___DOT___1_)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                        & ((~ (vlSelf->weight[3U] 
                                               >> 0x14U)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))))));
    bufp->chgBit(oldp+881,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 0x14U)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                        & (vlSelf->activation[3U] 
                                           >> 0x14U)))))));
    bufp->chgBit(oldp+882,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 0x14U)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0x14U)))))));
    bufp->chgBit(oldp+883,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+884,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16695___DOT___1_)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                        & ((~ (vlSelf->weight[3U] 
                                               >> 0x1cU)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))))));
    bufp->chgBit(oldp+885,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 0x1cU)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                        & (vlSelf->activation[3U] 
                                           >> 0x1cU)))))));
    bufp->chgBit(oldp+886,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 0x1cU)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0x1cU)))))));
    bufp->chgBit(oldp+887,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+888,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___16568___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___16643___DOT___1_))))))));
    bufp->chgBit(oldp+889,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27205___DOT__IQ))))));
    bufp->chgBit(oldp+890,(((IData)(vlSelf->DotControl__DOT___16652___DOT___1_) 
                            | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                               & (vlSelf->weight[3U] 
                                  >> 0x15U)))));
    bufp->chgBit(oldp+891,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 0x15U)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                        & (vlSelf->activation[3U] 
                                           >> 0x15U)))))));
    bufp->chgBit(oldp+892,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 0x15U)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0x15U)))))));
    bufp->chgBit(oldp+893,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+894,(((IData)(vlSelf->DotControl__DOT___16695___DOT___1_) 
                            | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                               & (vlSelf->weight[3U] 
                                  >> 0x1dU)))));
    bufp->chgBit(oldp+895,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 0x1dU)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                        & (vlSelf->activation[3U] 
                                           >> 0x1dU)))))));
    bufp->chgBit(oldp+896,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 0x1dU)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0x1dU)))))));
    bufp->chgBit(oldp+897,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+898,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___16648___DOT___1_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___16737___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___07806_))))))));
    bufp->chgBit(oldp+899,(((IData)(vlSelf->DotControl__DOT___16652___DOT___1_) 
                            | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                               & (vlSelf->weight[3U] 
                                  >> 0x16U)))));
    bufp->chgBit(oldp+900,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 0x16U)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                        & (vlSelf->activation[3U] 
                                           >> 0x16U)))))));
    bufp->chgBit(oldp+901,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 0x16U)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0x16U)))))));
    bufp->chgBit(oldp+902,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+903,(((IData)(vlSelf->DotControl__DOT___16695___DOT___1_) 
                            | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                               & (vlSelf->weight[3U] 
                                  >> 0x1eU)))));
    bufp->chgBit(oldp+904,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 0x1eU)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                        & (vlSelf->activation[3U] 
                                           >> 0x1eU)))))));
    bufp->chgBit(oldp+905,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 0x1eU)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0x1eU)))))));
    bufp->chgBit(oldp+906,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+907,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((IData)(vlSelf->DotControl__DOT___07811_) 
                                        | (IData)(vlSelf->DotControl__DOT___07898_)))))));
    bufp->chgBit(oldp+908,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 0x17U)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                        & (vlSelf->activation[3U] 
                                           >> 0x17U)))))));
    bufp->chgBit(oldp+909,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 0x17U)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0x17U)))))));
    bufp->chgBit(oldp+910,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+911,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 0x1fU)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                        & (vlSelf->activation[3U] 
                                           >> 0x1fU)))))));
    bufp->chgBit(oldp+912,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 0x1fU)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0x1fU)))))));
    bufp->chgBit(oldp+913,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+914,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___16833___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___16931___DOT___1_))))))));
    bufp->chgBit(oldp+915,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___16833___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___16931___DOT___1_))))) 
                                     & (IData)(vlSelf->DotControl__DOT___08000_))))));
    bufp->chgBit(oldp+916,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27208___DOT__IQ))))));
    bufp->chgBit(oldp+917,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___16937___DOT___1_)) 
                                        | (IData)(vlSelf->DotControl__DOT___08095_)))))));
    bufp->chgBit(oldp+918,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27209___DOT__IQ))))));
    bufp->chgBit(oldp+919,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___17033___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___17131___DOT___1_))))))));
    bufp->chgBit(oldp+920,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27210___DOT__IQ))))));
    bufp->chgBit(oldp+921,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___17136___DOT___1_)) 
                                        | (IData)(vlSelf->DotControl__DOT___08304_)))))));
    bufp->chgBit(oldp+922,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27211___DOT__IQ))))));
    bufp->chgBit(oldp+923,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___17244___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___17339___DOT___1_))))))));
    bufp->chgBit(oldp+924,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27212___DOT__IQ))))));
    bufp->chgBit(oldp+925,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17451___DOT___1_)) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+926,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27214___DOT__IQ))))));
    bufp->chgBit(oldp+927,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17652___DOT___1_)) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+928,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27217___DOT__IQ))))));
    bufp->chgBit(oldp+929,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (~ vlSelf->weight[3U])))))));
    bufp->chgBit(oldp+930,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                            & (~ vlSelf->weight[3U])))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        | (IData)(vlSelf->DotControl__DOT___08772_)))))));
    bufp->chgBit(oldp+931,((1U & (~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                     & vlSelf->activation[1U])))));
    bufp->chgBit(oldp+932,((1U & (~ ((vlSelf->activation[3U] 
                                      & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & vlSelf->activation[0U]))))));
    bufp->chgBit(oldp+933,((1U & (~ ((~ ((vlSelf->activation[3U] 
                                          & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                            & vlSelf->activation[0U]))) 
                                     & ((~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                            & vlSelf->activation[1U])) 
                                        & ((~ vlSelf->activation[2U]) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_)))))))));
    bufp->chgBit(oldp+934,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        & (~ (vlSelf->weight[3U] 
                                              >> 8U))))))));
    bufp->chgBit(oldp+935,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                            & (~ (vlSelf->weight[3U] 
                                                  >> 8U))))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                        | (IData)(vlSelf->DotControl__DOT___08796_)))))));
    bufp->chgBit(oldp+936,((1U & (~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                     & (vlSelf->activation[1U] 
                                        >> 8U))))));
    bufp->chgBit(oldp+937,((1U & (~ (((vlSelf->activation[3U] 
                                       >> 8U) & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 8U)))))));
    bufp->chgBit(oldp+938,((1U & (~ ((~ (((vlSelf->activation[3U] 
                                           >> 8U) & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                            & (vlSelf->activation[0U] 
                                               >> 8U)))) 
                                     & ((~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                            & (vlSelf->activation[1U] 
                                               >> 8U))) 
                                        & ((~ (vlSelf->activation[2U] 
                                               >> 8U)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_)))))))));
    bufp->chgBit(oldp+939,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17762___DOT___3_)) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+940,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27218___DOT__IQ))))));
    bufp->chgBit(oldp+941,((((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                             & (IData)(vlSelf->DotControl__DOT___08777_)) 
                            | ((~ (vlSelf->weight[3U] 
                                   >> 1U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))));
    bufp->chgBit(oldp+942,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                         & (IData)(vlSelf->DotControl__DOT___08777_)) 
                                        | ((~ (vlSelf->weight[3U] 
                                               >> 1U)) 
                                           & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))))));
    bufp->chgBit(oldp+943,((1U & (~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                     & (vlSelf->activation[1U] 
                                        >> 1U))))));
    bufp->chgBit(oldp+944,((1U & (~ (((vlSelf->activation[3U] 
                                       >> 1U) & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 1U)))))));
    bufp->chgBit(oldp+945,((1U & (~ ((~ (((vlSelf->activation[3U] 
                                           >> 1U) & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                            & (vlSelf->activation[0U] 
                                               >> 1U)))) 
                                     & ((~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                            & (vlSelf->activation[1U] 
                                               >> 1U))) 
                                        & ((~ (vlSelf->activation[2U] 
                                               >> 1U)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_)))))))));
    bufp->chgBit(oldp+946,((((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                             & (IData)(vlSelf->DotControl__DOT___08801_)) 
                            | ((~ (vlSelf->weight[3U] 
                                   >> 9U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))));
    bufp->chgBit(oldp+947,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                     | (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                         & (IData)(vlSelf->DotControl__DOT___08801_)) 
                                        | ((~ (vlSelf->weight[3U] 
                                               >> 9U)) 
                                           & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))))));
    bufp->chgBit(oldp+948,((1U & (~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                     & (vlSelf->activation[1U] 
                                        >> 9U))))));
    bufp->chgBit(oldp+949,((1U & (~ (((vlSelf->activation[3U] 
                                       >> 9U) & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 9U)))))));
    bufp->chgBit(oldp+950,((1U & (~ ((~ (((vlSelf->activation[3U] 
                                           >> 9U) & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                            & (vlSelf->activation[0U] 
                                               >> 9U)))) 
                                     & ((~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                            & (vlSelf->activation[1U] 
                                               >> 9U))) 
                                        & ((~ (vlSelf->activation[2U] 
                                               >> 9U)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_)))))))));
    bufp->chgBit(oldp+951,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___17762___DOT___3_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___17805___DOT___1_)))) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+952,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 2U)) | 
                                     ((IData)(vlSelf->DotControl__DOT___05441_) 
                                      & (vlSelf->activation[3U] 
                                         >> 2U)))))));
    bufp->chgBit(oldp+953,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 2U)) | 
                                     ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                      & (vlSelf->activation[0U] 
                                         >> 2U)))))));
    bufp->chgBit(oldp+954,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+955,((1U & (~ ((~ (vlSelf->weight[3U] 
                                         >> 2U)) | 
                                     (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->chgBit(oldp+956,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 0xaU)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                        & (vlSelf->activation[3U] 
                                           >> 0xaU)))))));
    bufp->chgBit(oldp+957,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 0xaU)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0xaU)))))));
    bufp->chgBit(oldp+958,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+959,((1U & (~ ((~ (vlSelf->weight[3U] 
                                         >> 0xaU)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->chgBit(oldp+960,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___17810___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___17868___DOT___1_))))))));
    bufp->chgBit(oldp+961,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___17810___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___17868___DOT___1_))))) 
                                     & (IData)(vlSelf->DotControl__DOT___17870___DOT___2_))))));
    bufp->chgBit(oldp+962,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 3U)) | 
                                     ((IData)(vlSelf->DotControl__DOT___05441_) 
                                      & (vlSelf->activation[3U] 
                                         >> 3U)))))));
    bufp->chgBit(oldp+963,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 3U)) | 
                                     ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                      & (vlSelf->activation[0U] 
                                         >> 3U)))))));
    bufp->chgBit(oldp+964,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+965,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                     & (vlSelf->weight[3U] 
                                        >> 3U))))));
    bufp->chgBit(oldp+966,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 0xbU)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                        & (vlSelf->activation[3U] 
                                           >> 0xbU)))))));
    bufp->chgBit(oldp+967,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 0xbU)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0xbU)))))));
    bufp->chgBit(oldp+968,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+969,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     | (IData)(vlSelf->DotControl__DOT___17932___DOT___1_))))));
    bufp->chgBit(oldp+970,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                         | (IData)(vlSelf->DotControl__DOT___17932___DOT___1_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___17872___DOT___1_)) 
                                        | (IData)(vlSelf->DotControl__DOT___08986_)))))));
    bufp->chgBit(oldp+971,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27221___DOT__IQ))))));
    bufp->chgBit(oldp+972,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18020___DOT___1_)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                        & ((~ (vlSelf->weight[3U] 
                                               >> 4U)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))))));
    bufp->chgBit(oldp+973,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 4U)) | 
                                     ((IData)(vlSelf->DotControl__DOT___05441_) 
                                      & (vlSelf->activation[3U] 
                                         >> 4U)))))));
    bufp->chgBit(oldp+974,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 4U)) | 
                                     ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                      & (vlSelf->activation[0U] 
                                         >> 4U)))))));
    bufp->chgBit(oldp+975,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+976,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18063___DOT___1_)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                        & ((~ (vlSelf->weight[3U] 
                                               >> 0xcU)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))))));
    bufp->chgBit(oldp+977,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 0xcU)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                        & (vlSelf->activation[3U] 
                                           >> 0xcU)))))));
    bufp->chgBit(oldp+978,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 0xcU)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0xcU)))))));
    bufp->chgBit(oldp+979,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+980,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___17936___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___18011___DOT___1_))))))));
    bufp->chgBit(oldp+981,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                     & (IData)(vlSelf->DotControl__DOT___27222___DOT__IQ))))));
    bufp->chgBit(oldp+982,(((IData)(vlSelf->DotControl__DOT___18020___DOT___1_) 
                            | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                               & (vlSelf->weight[3U] 
                                  >> 5U)))));
    bufp->chgBit(oldp+983,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 5U)) | 
                                     ((IData)(vlSelf->DotControl__DOT___05441_) 
                                      & (vlSelf->activation[3U] 
                                         >> 5U)))))));
    bufp->chgBit(oldp+984,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 5U)) | 
                                     ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                      & (vlSelf->activation[0U] 
                                         >> 5U)))))));
    bufp->chgBit(oldp+985,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+986,(((IData)(vlSelf->DotControl__DOT___18063___DOT___1_) 
                            | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                               & (vlSelf->weight[3U] 
                                  >> 0xdU)))));
    bufp->chgBit(oldp+987,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 0xdU)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                        & (vlSelf->activation[3U] 
                                           >> 0xdU)))))));
    bufp->chgBit(oldp+988,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 0xdU)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0xdU)))))));
    bufp->chgBit(oldp+989,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+990,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___18016___DOT___1_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___18105___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___09157_))))))));
    bufp->chgBit(oldp+991,(((IData)(vlSelf->DotControl__DOT___18020___DOT___1_) 
                            | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                               & (vlSelf->weight[3U] 
                                  >> 6U)))));
    bufp->chgBit(oldp+992,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 6U)) | 
                                     ((IData)(vlSelf->DotControl__DOT___05441_) 
                                      & (vlSelf->activation[3U] 
                                         >> 6U)))))));
    bufp->chgBit(oldp+993,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 6U)) | 
                                     ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                      & (vlSelf->activation[0U] 
                                         >> 6U)))))));
    bufp->chgBit(oldp+994,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+995,(((IData)(vlSelf->DotControl__DOT___18063___DOT___1_) 
                            | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                               & (vlSelf->weight[3U] 
                                  >> 0xeU)))));
    bufp->chgBit(oldp+996,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      & (vlSelf->activation[1U] 
                                         >> 0xeU)) 
                                     | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                        & (vlSelf->activation[3U] 
                                           >> 0xeU)))))));
    bufp->chgBit(oldp+997,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                      & (vlSelf->activation[2U] 
                                         >> 0xeU)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                        & (vlSelf->activation[0U] 
                                           >> 0xeU)))))));
    bufp->chgBit(oldp+998,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+999,((1U & (~ ((IData)(vlSelf->fire) 
                                     & ((IData)(vlSelf->DotControl__DOT___09162_) 
                                        | (IData)(vlSelf->DotControl__DOT___09249_)))))));
    bufp->chgBit(oldp+1000,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 7U)) | 
                                      ((IData)(vlSelf->DotControl__DOT___05441_) 
                                       & (vlSelf->activation[3U] 
                                          >> 7U)))))));
    bufp->chgBit(oldp+1001,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                       & (vlSelf->activation[2U] 
                                          >> 7U)) | 
                                      ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                       & (vlSelf->activation[0U] 
                                          >> 7U)))))));
    bufp->chgBit(oldp+1002,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+1003,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 0xfU)) 
                                      | ((IData)(vlSelf->DotControl__DOT___05441_) 
                                         & (vlSelf->activation[3U] 
                                            >> 0xfU)))))));
    bufp->chgBit(oldp+1004,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)) 
                                       & (vlSelf->activation[2U] 
                                          >> 0xfU)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                         & (vlSelf->activation[0U] 
                                            >> 0xfU)))))));
    bufp->chgBit(oldp+1005,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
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
    bufp->chgBit(oldp+1006,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___18201___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___18301___DOT___1_))))))));
    bufp->chgBit(oldp+1007,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___18201___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___18301___DOT___1_))))) 
                                      & (IData)(vlSelf->DotControl__DOT___09353_))))));
    bufp->chgBit(oldp+1008,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27225___DOT__IQ))))));
    bufp->chgBit(oldp+1009,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___18307___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___09449_)))))));
    bufp->chgBit(oldp+1010,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27226___DOT__IQ))))));
    bufp->chgBit(oldp+1011,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___18404___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___18499___DOT___1_))))))));
    bufp->chgBit(oldp+1012,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27227___DOT__IQ))))));
    bufp->chgBit(oldp+1013,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___18504___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___09655_)))))));
    bufp->chgBit(oldp+1014,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27228___DOT__IQ))))));
    bufp->chgBit(oldp+1015,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___18612___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___18715___DOT___1_))))))));
    bufp->chgBit(oldp+1016,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27229___DOT__IQ))))));
    bufp->chgBit(oldp+1017,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18823___DOT___1_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1018,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27231___DOT__IQ))))));
    bufp->chgBit(oldp+1019,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19023___DOT___1_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1020,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27234___DOT__IQ))))));
    bufp->chgBit(oldp+1021,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                         & (~ (vlSelf->weight[2U] 
                                               >> 0x10U))))))));
    bufp->chgBit(oldp+1022,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                             & (~ (
                                                   vlSelf->weight[2U] 
                                                   >> 0x10U))))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___10125_)))))));
    bufp->chgBit(oldp+1023,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                         & (~ (vlSelf->weight[2U] 
                                               >> 0x18U))))))));
    bufp->chgBit(oldp+1024,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                             & (~ (
                                                   vlSelf->weight[2U] 
                                                   >> 0x18U))))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___10144_)))))));
    bufp->chgBit(oldp+1025,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19122___DOT___3_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1026,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27235___DOT__IQ))))));
    bufp->chgBit(oldp+1027,((((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                              & (IData)(vlSelf->DotControl__DOT___10130_)) 
                             | ((~ (vlSelf->weight[2U] 
                                    >> 0x11U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))));
    bufp->chgBit(oldp+1028,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                      | (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                          & (IData)(vlSelf->DotControl__DOT___10130_)) 
                                         | ((~ (vlSelf->weight[2U] 
                                                >> 0x11U)) 
                                            & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))))));
    bufp->chgBit(oldp+1029,((((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                              & (IData)(vlSelf->DotControl__DOT___10149_)) 
                             | ((~ (vlSelf->weight[2U] 
                                    >> 0x19U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))));
    bufp->chgBit(oldp+1030,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                      | (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                          & (IData)(vlSelf->DotControl__DOT___10149_)) 
                                         | ((~ (vlSelf->weight[2U] 
                                                >> 0x19U)) 
                                            & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))))));
    bufp->chgBit(oldp+1031,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___19122___DOT___3_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___19155___DOT___1_)))) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1032,((1U & (~ ((~ (vlSelf->weight[2U] 
                                          >> 0x12U)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->chgBit(oldp+1033,((1U & (~ ((~ (vlSelf->weight[2U] 
                                          >> 0x1aU)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->chgBit(oldp+1034,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___19160___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___19212___DOT___1_))))))));
    bufp->chgBit(oldp+1035,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___19160___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___19212___DOT___1_))))) 
                                      & (IData)(vlSelf->DotControl__DOT___19214___DOT___2_))))));
    bufp->chgBit(oldp+1036,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                      & (vlSelf->weight[2U] 
                                         >> 0x13U))))));
    bufp->chgBit(oldp+1037,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                      & (vlSelf->weight[2U] 
                                         >> 0x1bU))))));
    bufp->chgBit(oldp+1038,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      | (IData)(vlSelf->DotControl__DOT___19269___DOT___1_))))));
    bufp->chgBit(oldp+1039,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          | (IData)(vlSelf->DotControl__DOT___19269___DOT___1_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___19216___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___10306_)))))));
    bufp->chgBit(oldp+1040,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27238___DOT__IQ))))));
    bufp->chgBit(oldp+1041,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19349___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                         & ((~ (vlSelf->weight[2U] 
                                                >> 0x14U)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))))));
    bufp->chgBit(oldp+1042,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19388___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                         & ((~ (vlSelf->weight[2U] 
                                                >> 0x1cU)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))))));
    bufp->chgBit(oldp+1043,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___19273___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___19340___DOT___1_))))))));
    bufp->chgBit(oldp+1044,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27239___DOT__IQ))))));
    bufp->chgBit(oldp+1045,(((IData)(vlSelf->DotControl__DOT___19349___DOT___1_) 
                             | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                & (vlSelf->weight[2U] 
                                   >> 0x15U)))));
    bufp->chgBit(oldp+1046,(((IData)(vlSelf->DotControl__DOT___19388___DOT___1_) 
                             | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                & (vlSelf->weight[2U] 
                                   >> 0x1dU)))));
    bufp->chgBit(oldp+1047,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___19345___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___19426___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___10461_))))))));
    bufp->chgBit(oldp+1048,(((IData)(vlSelf->DotControl__DOT___19349___DOT___1_) 
                             | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                & (vlSelf->weight[2U] 
                                   >> 0x16U)))));
    bufp->chgBit(oldp+1049,(((IData)(vlSelf->DotControl__DOT___19388___DOT___1_) 
                             | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                & (vlSelf->weight[2U] 
                                   >> 0x1eU)))));
    bufp->chgBit(oldp+1050,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19512___DOT___1_)) 
                                      & ((IData)(vlSelf->fire) 
                                         & ((IData)(vlSelf->DotControl__DOT___10466_) 
                                            | (IData)(vlSelf->DotControl__DOT___10545_))))))));
    bufp->chgBit(oldp+1051,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27241___DOT__IQ))))));
    bufp->chgBit(oldp+1052,((1U & (((~ (vlSelf->weight[2U] 
                                        >> 0x17U)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_))) 
                                   | ((IData)(vlSelf->DotControl__DOT___16838___DOT___0_) 
                                      & (IData)(vlSelf->DotControl__DOT___10129_))))));
    bufp->chgBit(oldp+1053,((1U & (((~ (vlSelf->weight[2U] 
                                        >> 0x1fU)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_))) 
                                   | ((IData)(vlSelf->DotControl__DOT___16838___DOT___0_) 
                                      & (IData)(vlSelf->DotControl__DOT___10148_))))));
    bufp->chgBit(oldp+1054,((1U & (~ ((IData)(vlSelf->fire) 
                                      & (IData)(vlSelf->DotControl__DOT___19604___DOT___2_))))));
    bufp->chgBit(oldp+1055,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27242___DOT__IQ))))));
    bufp->chgBit(oldp+1056,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___19607___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___10729_)))))));
    bufp->chgBit(oldp+1057,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27243___DOT__IQ))))));
    bufp->chgBit(oldp+1058,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___19701___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___19797___DOT___1_))))))));
    bufp->chgBit(oldp+1059,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27244___DOT__IQ))))));
    bufp->chgBit(oldp+1060,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___19802___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___10933_)))))));
    bufp->chgBit(oldp+1061,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27245___DOT__IQ))))));
    bufp->chgBit(oldp+1062,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___19907___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___20009___DOT___1_))))))));
    bufp->chgBit(oldp+1063,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27246___DOT__IQ))))));
    bufp->chgBit(oldp+1064,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___20014___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___11143_)))))));
    bufp->chgBit(oldp+1065,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___20118___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___20219___DOT___1_))))))));
    bufp->chgBit(oldp+1066,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___20118___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___20219___DOT___1_))))) 
                                      & (IData)(vlSelf->DotControl__DOT___11248_))))));
    bufp->chgBit(oldp+1067,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27248___DOT__IQ))))));
    bufp->chgBit(oldp+1068,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20311___DOT___1_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1069,((1U & (~ ((IData)(vlSelf->fire) 
                                      & (((~ (IData)(vlSelf->DotControl__DOT___20338___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___20363___DOT___3_))) 
                                         | (IData)(vlSelf->DotControl__DOT___11393_)))))));
    bufp->chgBit(oldp+1070,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27251___DOT__IQ))))));
    bufp->chgBit(oldp+1071,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                         & (~ vlSelf->weight[2U])))))));
    bufp->chgBit(oldp+1072,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                             & (~ vlSelf->weight[2U])))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___11398_)))))));
    bufp->chgBit(oldp+1073,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                         & (~ (vlSelf->weight[2U] 
                                               >> 8U))))))));
    bufp->chgBit(oldp+1074,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                             & (~ (
                                                   vlSelf->weight[2U] 
                                                   >> 8U))))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___11420_)))))));
    bufp->chgBit(oldp+1075,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20415___DOT___3_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1076,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27252___DOT__IQ))))));
    bufp->chgBit(oldp+1077,((((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                              & (IData)(vlSelf->DotControl__DOT___11404_)) 
                             | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                & (vlSelf->weight[2U] 
                                   >> 1U)))));
    bufp->chgBit(oldp+1078,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                      & (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11404_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                            & (vlSelf->weight[2U] 
                                               >> 1U))))))));
    bufp->chgBit(oldp+1079,((((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                              & (IData)(vlSelf->DotControl__DOT___11425_)) 
                             | ((~ (vlSelf->weight[2U] 
                                    >> 9U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))));
    bufp->chgBit(oldp+1080,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                      | (((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11425_)) 
                                         | ((~ (vlSelf->weight[2U] 
                                                >> 9U)) 
                                            & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_))))))));
    bufp->chgBit(oldp+1081,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20415___DOT___3_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___20446___DOT___1_)))) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1082,((1U & (~ ((~ (vlSelf->weight[2U] 
                                          >> 2U)) | 
                                      (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->chgBit(oldp+1083,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                      | ((~ ((~ (vlSelf->weight[2U] 
                                                 >> 2U)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                            & (IData)(vlSelf->DotControl__DOT___11406_))))))));
    bufp->chgBit(oldp+1084,((1U & (~ ((~ (vlSelf->weight[2U] 
                                          >> 0xaU)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->chgBit(oldp+1085,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___20451___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___20491___DOT___1_))))))));
    bufp->chgBit(oldp+1086,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___20451___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___20491___DOT___1_))))) 
                                      & (IData)(vlSelf->DotControl__DOT___20493___DOT___2_))))));
    bufp->chgBit(oldp+1087,(((IData)(vlSelf->DotControl__DOT___20502___DOT___1_) 
                             | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                & (vlSelf->weight[2U] 
                                   >> 3U)))));
    bufp->chgBit(oldp+1088,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                      & ((IData)(vlSelf->DotControl__DOT___20502___DOT___1_) 
                                         | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                            & (vlSelf->weight[2U] 
                                               >> 3U))))))));
    bufp->chgBit(oldp+1089,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                      & (vlSelf->weight[2U] 
                                         >> 0xbU))))));
    bufp->chgBit(oldp+1090,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      | (IData)(vlSelf->DotControl__DOT___20547___DOT___1_))))));
    bufp->chgBit(oldp+1091,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          | (IData)(vlSelf->DotControl__DOT___20547___DOT___1_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___20495___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___11567_)))))));
    bufp->chgBit(oldp+1092,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27255___DOT__IQ))))));
    bufp->chgBit(oldp+1093,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20502___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                         & ((~ (vlSelf->weight[2U] 
                                                >> 4U)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))))));
    bufp->chgBit(oldp+1094,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20655___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                         & ((~ (vlSelf->weight[2U] 
                                                >> 0xcU)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))))));
    bufp->chgBit(oldp+1095,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20551___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___20613___DOT___1_)))) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1096,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27256___DOT__IQ))))));
    bufp->chgBit(oldp+1097,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20502___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                         & ((~ (vlSelf->weight[2U] 
                                                >> 5U)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))))));
    bufp->chgBit(oldp+1098,(((IData)(vlSelf->DotControl__DOT___20655___DOT___1_) 
                             | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                & (vlSelf->weight[2U] 
                                   >> 0xdU)))));
    bufp->chgBit(oldp+1099,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((IData)(vlSelf->DotControl__DOT___11638_) 
                                         | (IData)(vlSelf->DotControl__DOT___11709_)))))));
    bufp->chgBit(oldp+1100,(((IData)(vlSelf->DotControl__DOT___20502___DOT___1_) 
                             | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                & (vlSelf->weight[2U] 
                                   >> 6U)))));
    bufp->chgBit(oldp+1101,(((IData)(vlSelf->DotControl__DOT___20655___DOT___1_) 
                             | ((IData)(vlSelf->DotControl__DOT___14042___DOT___3_) 
                                & (vlSelf->weight[2U] 
                                   >> 0xeU)))));
    bufp->chgBit(oldp+1102,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20694___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_)))) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1103,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27258___DOT__IQ))))));
    bufp->chgBit(oldp+1104,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((IData)(vlSelf->DotControl__DOT___11798_) 
                                         | (IData)(vlSelf->DotControl__DOT___11883_)))))));
    bufp->chgBit(oldp+1105,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27259___DOT__IQ))))));
    bufp->chgBit(oldp+1106,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___20871___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___20964___DOT___1_))))))));
    bufp->chgBit(oldp+1107,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27260___DOT__IQ))))));
    bufp->chgBit(oldp+1108,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___20969___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___12085_)))))));
    bufp->chgBit(oldp+1109,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27261___DOT__IQ))))));
    bufp->chgBit(oldp+1110,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___21075___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21174___DOT___1_))))))));
    bufp->chgBit(oldp+1111,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27262___DOT__IQ))))));
    bufp->chgBit(oldp+1112,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___21179___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___12297_)))))));
    bufp->chgBit(oldp+1113,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27263___DOT__IQ))))));
    bufp->chgBit(oldp+1114,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21289___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___21392___DOT___1_)))) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1115,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27264___DOT__IQ))))));
    bufp->chgBit(oldp+1116,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21504___DOT___1_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1117,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27265___DOT__IQ))))));
    bufp->chgBit(oldp+1118,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21591___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___21501___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___21504___DOT___1_))))) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1119,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27266___DOT__IQ))))));
    bufp->chgBit(oldp+1120,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ ((IData)(vlSelf->DotControl__DOT___21597___DOT___1_) 
                                             | (IData)(vlSelf->DotControl__DOT___12658_))) 
                                         | (IData)(vlSelf->DotControl__DOT___12656_)))))));
    bufp->chgBit(oldp+1121,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27268___DOT__IQ))))));
    bufp->chgBit(oldp+1122,((((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                              & (IData)(vlSelf->DotControl__DOT___12665_)) 
                             | ((~ (vlSelf->weight[1U] 
                                    >> 0x10U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))));
    bufp->chgBit(oldp+1123,((1U & (~ ((~ (vlSelf->weight[1U] 
                                          >> 0x18U)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->chgBit(oldp+1124,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                      | ((~ ((~ (vlSelf->weight[1U] 
                                                 >> 0x18U)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                            & (IData)(vlSelf->DotControl__DOT___12684_))))))));
    bufp->chgBit(oldp+1125,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21693___DOT___3_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1126,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                      & (vlSelf->weight[1U] 
                                         >> 0x11U))))));
    bufp->chgBit(oldp+1127,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                          & (vlSelf->weight[1U] 
                                             >> 0x11U))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                            | (IData)(vlSelf->DotControl__DOT___12670_))))))));
    bufp->chgBit(oldp+1128,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                      & (vlSelf->weight[1U] 
                                         >> 0x19U))))));
    bufp->chgBit(oldp+1129,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                          & (vlSelf->weight[1U] 
                                             >> 0x19U))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                            | (IData)(vlSelf->DotControl__DOT___12687_))))))));
    bufp->chgBit(oldp+1130,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___21693___DOT___3_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___21719___DOT___1_))))))));
    bufp->chgBit(oldp+1131,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___21693___DOT___3_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___21719___DOT___1_))))) 
                                      & (IData)(vlSelf->DotControl__DOT___12726_))))));
    bufp->chgBit(oldp+1132,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27270___DOT__IQ))))));
    bufp->chgBit(oldp+1133,((((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                              & (IData)(vlSelf->DotControl__DOT___12672_)) 
                             | ((~ (vlSelf->weight[1U] 
                                    >> 0x12U)) & (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))));
    bufp->chgBit(oldp+1134,((1U & (~ ((~ (vlSelf->weight[1U] 
                                          >> 0x1aU)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->chgBit(oldp+1135,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___21725___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___12770_)))))));
    bufp->chgBit(oldp+1136,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27271___DOT__IQ))))));
    bufp->chgBit(oldp+1137,((1U & (~ ((~ (vlSelf->weight[1U] 
                                          >> 0x13U)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))))));
    bufp->chgBit(oldp+1138,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                      & ((~ ((~ (vlSelf->weight[1U] 
                                                 >> 0x13U)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21776___DOT___1_))))))));
    bufp->chgBit(oldp+1139,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___21798___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                            & (vlSelf->weight[1U] 
                                               >> 0x1bU))))))));
    bufp->chgBit(oldp+1140,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___21770___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21823___DOT___1_))))))));
    bufp->chgBit(oldp+1141,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27272___DOT__IQ))))));
    bufp->chgBit(oldp+1142,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                         & (vlSelf->weight[1U] 
                                            >> 0x14U)))))));
    bufp->chgBit(oldp+1143,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                         & (vlSelf->weight[1U] 
                                            >> 0x1cU)))))));
    bufp->chgBit(oldp+1144,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___21828___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___12891_)))))));
    bufp->chgBit(oldp+1145,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27273___DOT__IQ))))));
    bufp->chgBit(oldp+1146,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___21893___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21966___DOT___1_))))))));
    bufp->chgBit(oldp+1147,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27274___DOT__IQ))))));
    bufp->chgBit(oldp+1148,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___21971___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___13060_)))))));
    bufp->chgBit(oldp+1149,((1U & (vlSelf->previous[1U] 
                                   >> 0xaU))));
    bufp->chgBit(oldp+1150,((1U & (vlSelf->previous[1U] 
                                   >> 0xcU))));
    bufp->chgBit(oldp+1151,((1U & (vlSelf->previous[2U] 
                                   >> 0x10U))));
    bufp->chgBit(oldp+1152,((1U & (vlSelf->previous[1U] 
                                   >> 0xfU))));
    bufp->chgBit(oldp+1153,((1U & (vlSelf->previous[2U] 
                                   >> 0xeU))));
    bufp->chgBit(oldp+1154,((1U & (vlSelf->previous[1U] 
                                   >> 8U))));
    bufp->chgBit(oldp+1155,((1U & (vlSelf->previous[1U] 
                                   >> 0x12U))));
    bufp->chgBit(oldp+1156,((1U & (vlSelf->previous[2U] 
                                   >> 0xdU))));
    bufp->chgBit(oldp+1157,((1U & (vlSelf->previous[2U] 
                                   >> 9U))));
    bufp->chgBit(oldp+1158,((1U & (vlSelf->previous[1U] 
                                   >> 0x14U))));
    bufp->chgBit(oldp+1159,((1U & (vlSelf->previous[2U] 
                                   >> 0xfU))));
    bufp->chgBit(oldp+1160,((vlSelf->previous[1U] >> 0x1fU)));
    bufp->chgBit(oldp+1161,((1U & (vlSelf->previous[2U] 
                                   >> 0xcU))));
    bufp->chgBit(oldp+1162,((1U & (vlSelf->previous[1U] 
                                   >> 0x13U))));
    bufp->chgBit(oldp+1163,((1U & (vlSelf->previous[1U] 
                                   >> 0x19U))));
    bufp->chgBit(oldp+1164,((1U & (vlSelf->previous[1U] 
                                   >> 0x17U))));
    bufp->chgBit(oldp+1165,((1U & (vlSelf->previous[1U] 
                                   >> 0x10U))));
    bufp->chgBit(oldp+1166,((1U & (vlSelf->previous[1U] 
                                   >> 0x15U))));
    bufp->chgBit(oldp+1167,((1U & (vlSelf->previous[1U] 
                                   >> 0x11U))));
    bufp->chgBit(oldp+1168,((1U & (vlSelf->previous[1U] 
                                   >> 0x16U))));
    bufp->chgBit(oldp+1169,((1U & (vlSelf->previous[1U] 
                                   >> 0x1bU))));
    bufp->chgBit(oldp+1170,((1U & (vlSelf->previous[2U] 
                                   >> 7U))));
    bufp->chgBit(oldp+1171,((1U & (vlSelf->previous[2U] 
                                   >> 8U))));
    bufp->chgBit(oldp+1172,((1U & (vlSelf->previous[1U] 
                                   >> 0x18U))));
    bufp->chgBit(oldp+1173,((1U & (vlSelf->previous[1U] 
                                   >> 0xeU))));
    bufp->chgBit(oldp+1174,((1U & (vlSelf->previous[2U] 
                                   >> 4U))));
    bufp->chgBit(oldp+1175,((1U & (vlSelf->previous[3U] 
                                   >> 0x10U))));
    bufp->chgBit(oldp+1176,((1U & (vlSelf->previous[1U] 
                                   >> 0x1aU))));
    bufp->chgBit(oldp+1177,((vlSelf->previous[0U] >> 0x1fU)));
    bufp->chgBit(oldp+1178,((1U & (vlSelf->previous[3U] 
                                   >> 0x17U))));
    bufp->chgBit(oldp+1179,((1U & (vlSelf->previous[3U] 
                                   >> 0x15U))));
    bufp->chgBit(oldp+1180,((1U & (vlSelf->previous[3U] 
                                   >> 0x12U))));
    bufp->chgBit(oldp+1181,((1U & (vlSelf->previous[3U] 
                                   >> 0x13U))));
    bufp->chgBit(oldp+1182,((1U & (vlSelf->previous[2U] 
                                   >> 0xbU))));
    bufp->chgBit(oldp+1183,((1U & (vlSelf->previous[1U] 
                                   >> 4U))));
    bufp->chgBit(oldp+1184,((1U & (vlSelf->previous[3U] 
                                   >> 0xdU))));
    bufp->chgBit(oldp+1185,((1U & (vlSelf->previous[3U] 
                                   >> 6U))));
    bufp->chgBit(oldp+1186,((1U & (vlSelf->previous[3U] 
                                   >> 0xbU))));
    bufp->chgBit(oldp+1187,((1U & (vlSelf->previous[2U] 
                                   >> 0x11U))));
    bufp->chgBit(oldp+1188,((1U & (vlSelf->previous[3U] 
                                   >> 4U))));
    bufp->chgBit(oldp+1189,((1U & (vlSelf->previous[2U] 
                                   >> 5U))));
    bufp->chgBit(oldp+1190,((1U & (vlSelf->previous[1U] 
                                   >> 0x1cU))));
    bufp->chgBit(oldp+1191,((1U & (vlSelf->previous[2U] 
                                   >> 0xaU))));
    bufp->chgBit(oldp+1192,((1U & (vlSelf->previous[2U] 
                                   >> 0x12U))));
    bufp->chgBit(oldp+1193,((1U & (vlSelf->previous[1U] 
                                   >> 0x1eU))));
    bufp->chgBit(oldp+1194,((1U & vlSelf->previous[1U])));
    bufp->chgBit(oldp+1195,((1U & (vlSelf->previous[1U] 
                                   >> 0x1dU))));
    bufp->chgBit(oldp+1196,((1U & (vlSelf->previous[1U] 
                                   >> 1U))));
    bufp->chgBit(oldp+1197,((1U & (vlSelf->previous[2U] 
                                   >> 6U))));
    bufp->chgBit(oldp+1198,((1U & (vlSelf->previous[2U] 
                                   >> 3U))));
    bufp->chgBit(oldp+1199,((1U & (vlSelf->previous[1U] 
                                   >> 0xdU))));
    bufp->chgBit(oldp+1200,((1U & (vlSelf->previous[0U] 
                                   >> 8U))));
    bufp->chgBit(oldp+1201,((1U & (vlSelf->previous[3U] 
                                   >> 0xeU))));
    bufp->chgBit(oldp+1202,((1U & (vlSelf->previous[3U] 
                                   >> 0xfU))));
    bufp->chgBit(oldp+1203,((1U & (vlSelf->previous[0U] 
                                   >> 9U))));
    bufp->chgBit(oldp+1204,((1U & (vlSelf->previous[2U] 
                                   >> 0x13U))));
    bufp->chgBit(oldp+1205,((1U & (vlSelf->previous[0U] 
                                   >> 7U))));
    bufp->chgBit(oldp+1206,((1U & (vlSelf->previous[2U] 
                                   >> 2U))));
    bufp->chgBit(oldp+1207,((1U & (vlSelf->previous[3U] 
                                   >> 3U))));
    bufp->chgBit(oldp+1208,((1U & (vlSelf->previous[0U] 
                                   >> 0xdU))));
    bufp->chgBit(oldp+1209,((1U & (vlSelf->activation[2U] 
                                   >> 0x10U))));
    bufp->chgBit(oldp+1210,((1U & (vlSelf->previous[2U] 
                                   >> 1U))));
    bufp->chgBit(oldp+1211,((1U & (vlSelf->previous[0U] 
                                   >> 0xeU))));
    bufp->chgBit(oldp+1212,((vlSelf->previous[2U] >> 0x1fU)));
    bufp->chgBit(oldp+1213,((1U & (vlSelf->previous[0U] 
                                   >> 0xaU))));
    bufp->chgBit(oldp+1214,((1U & (vlSelf->previous[1U] 
                                   >> 0xbU))));
    bufp->chgBit(oldp+1215,((1U & (vlSelf->previous[0U] 
                                   >> 6U))));
    bufp->chgBit(oldp+1216,((1U & (vlSelf->previous[3U] 
                                   >> 2U))));
    bufp->chgBit(oldp+1217,((1U & vlSelf->previous[3U])));
    bufp->chgBit(oldp+1218,((1U & (vlSelf->previous[2U] 
                                   >> 0x14U))));
    bufp->chgBit(oldp+1219,((1U & (vlSelf->previous[3U] 
                                   >> 0x14U))));
    bufp->chgBit(oldp+1220,((1U & (vlSelf->previous[3U] 
                                   >> 1U))));
    bufp->chgBit(oldp+1221,((1U & (vlSelf->previous[1U] 
                                   >> 9U))));
    bufp->chgBit(oldp+1222,((1U & (vlSelf->previous[0U] 
                                   >> 0x11U))));
    bufp->chgBit(oldp+1223,((1U & (vlSelf->previous[2U] 
                                   >> 0x1eU))));
    bufp->chgBit(oldp+1224,((1U & (vlSelf->previous[0U] 
                                   >> 0x12U))));
    bufp->chgBit(oldp+1225,((1U & (vlSelf->previous[0U] 
                                   >> 0xbU))));
    bufp->chgBit(oldp+1226,((1U & (vlSelf->previous[0U] 
                                   >> 0xcU))));
    bufp->chgBit(oldp+1227,((1U & (vlSelf->previous[2U] 
                                   >> 0x15U))));
    bufp->chgBit(oldp+1228,((1U & (vlSelf->previous[2U] 
                                   >> 0x16U))));
    bufp->chgBit(oldp+1229,((1U & (vlSelf->previous[2U] 
                                   >> 0x1dU))));
    bufp->chgBit(oldp+1230,((1U & (vlSelf->previous[2U] 
                                   >> 0x18U))));
    bufp->chgBit(oldp+1231,((1U & (vlSelf->previous[0U] 
                                   >> 0x1dU))));
    bufp->chgBit(oldp+1232,((1U & (vlSelf->previous[0U] 
                                   >> 0x1bU))));
    bufp->chgBit(oldp+1233,((1U & (vlSelf->previous[3U] 
                                   >> 8U))));
    bufp->chgBit(oldp+1234,((1U & (vlSelf->previous[2U] 
                                   >> 0x19U))));
    bufp->chgBit(oldp+1235,((1U & vlSelf->previous[2U])));
    bufp->chgBit(oldp+1236,((1U & (vlSelf->previous[2U] 
                                   >> 0x17U))));
    bufp->chgBit(oldp+1237,((1U & (vlSelf->previous[2U] 
                                   >> 0x1cU))));
    bufp->chgBit(oldp+1238,((1U & (vlSelf->previous[3U] 
                                   >> 0xcU))));
    bufp->chgBit(oldp+1239,((1U & (vlSelf->previous[0U] 
                                   >> 0xfU))));
    bufp->chgBit(oldp+1240,((1U & (vlSelf->previous[2U] 
                                   >> 0x1aU))));
    bufp->chgBit(oldp+1241,((1U & (vlSelf->previous[0U] 
                                   >> 0x17U))));
    bufp->chgBit(oldp+1242,((1U & (vlSelf->previous[2U] 
                                   >> 0x1bU))));
    bufp->chgBit(oldp+1243,((1U & (vlSelf->previous[0U] 
                                   >> 0x19U))));
    bufp->chgBit(oldp+1244,((1U & (vlSelf->previous[3U] 
                                   >> 0x16U))));
    bufp->chgBit(oldp+1245,((1U & vlSelf->previous[0U])));
    bufp->chgBit(oldp+1246,((1U & (vlSelf->previous[0U] 
                                   >> 5U))));
    bufp->chgBit(oldp+1247,((1U & (vlSelf->previous[0U] 
                                   >> 0x14U))));
    bufp->chgBit(oldp+1248,((1U & (vlSelf->previous[0U] 
                                   >> 0x10U))));
    bufp->chgBit(oldp+1249,((1U & (vlSelf->previous[0U] 
                                   >> 0x1cU))));
    bufp->chgBit(oldp+1250,((1U & (vlSelf->previous[0U] 
                                   >> 1U))));
    bufp->chgBit(oldp+1251,((1U & (vlSelf->previous[0U] 
                                   >> 0x1aU))));
    bufp->chgBit(oldp+1252,((1U & (vlSelf->previous[0U] 
                                   >> 4U))));
    bufp->chgBit(oldp+1253,((1U & (vlSelf->previous[0U] 
                                   >> 3U))));
    bufp->chgBit(oldp+1254,((1U & (vlSelf->previous[0U] 
                                   >> 0x13U))));
    bufp->chgBit(oldp+1255,((1U & (vlSelf->previous[0U] 
                                   >> 2U))));
    bufp->chgBit(oldp+1256,((1U & (vlSelf->previous[0U] 
                                   >> 0x1eU))));
    bufp->chgBit(oldp+1257,((1U & (vlSelf->previous[0U] 
                                   >> 0x18U))));
    bufp->chgBit(oldp+1258,((1U & (vlSelf->previous[0U] 
                                   >> 0x16U))));
    bufp->chgBit(oldp+1259,((vlSelf->previous[3U] >> 0x1fU)));
    bufp->chgBit(oldp+1260,((1U & (vlSelf->previous[3U] 
                                   >> 0xaU))));
    bufp->chgBit(oldp+1261,((1U & (vlSelf->previous[0U] 
                                   >> 0x15U))));
    bufp->chgBit(oldp+1262,((1U & (vlSelf->previous[3U] 
                                   >> 0x1dU))));
    bufp->chgBit(oldp+1263,((1U & (vlSelf->previous[3U] 
                                   >> 7U))));
    bufp->chgBit(oldp+1264,((1U & (vlSelf->previous[3U] 
                                   >> 0x19U))));
    bufp->chgBit(oldp+1265,((1U & (vlSelf->previous[3U] 
                                   >> 5U))));
    bufp->chgBit(oldp+1266,((1U & (vlSelf->previous[1U] 
                                   >> 3U))));
    bufp->chgBit(oldp+1267,((1U & (vlSelf->previous[3U] 
                                   >> 9U))));
    bufp->chgBit(oldp+1268,((1U & (vlSelf->previous[1U] 
                                   >> 2U))));
    bufp->chgBit(oldp+1269,((1U & (vlSelf->previous[1U] 
                                   >> 6U))));
    bufp->chgBit(oldp+1270,((1U & (vlSelf->previous[1U] 
                                   >> 7U))));
    bufp->chgBit(oldp+1271,((1U & (vlSelf->previous[1U] 
                                   >> 5U))));
    bufp->chgBit(oldp+1272,((1U & (vlSelf->previous[3U] 
                                   >> 0x11U))));
    bufp->chgBit(oldp+1273,((1U & vlSelf->activation[3U])));
    bufp->chgBit(oldp+1274,((1U & (vlSelf->previous[3U] 
                                   >> 0x1eU))));
    bufp->chgBit(oldp+1275,((1U & (vlSelf->previous[3U] 
                                   >> 0x18U))));
    bufp->chgBit(oldp+1276,((1U & (vlSelf->previous[3U] 
                                   >> 0x1cU))));
    bufp->chgBit(oldp+1277,((1U & (vlSelf->previous[3U] 
                                   >> 0x1bU))));
    bufp->chgBit(oldp+1278,((1U & (vlSelf->previous[3U] 
                                   >> 0x1aU))));
    bufp->chgBit(oldp+1279,((1U & vlSelf->activation[1U])));
    bufp->chgBit(oldp+1280,((1U & (vlSelf->activation[0U] 
                                   >> 8U))));
    bufp->chgBit(oldp+1281,((1U & (vlSelf->activation[3U] 
                                   >> 0x18U))));
    bufp->chgBit(oldp+1282,((1U & (vlSelf->activation[1U] 
                                   >> 0x18U))));
    bufp->chgBit(oldp+1283,((1U & (vlSelf->activation[1U] 
                                   >> 8U))));
    bufp->chgBit(oldp+1284,((1U & (vlSelf->activation[0U] 
                                   >> 0x10U))));
    bufp->chgBit(oldp+1285,((1U & (vlSelf->activation[3U] 
                                   >> 8U))));
    bufp->chgBit(oldp+1286,((1U & (vlSelf->activation[3U] 
                                   >> 0x10U))));
    bufp->chgBit(oldp+1287,((1U & vlSelf->activation[2U])));
    bufp->chgBit(oldp+1288,((1U & (vlSelf->activation[0U] 
                                   >> 0x18U))));
    bufp->chgBit(oldp+1289,((1U & vlSelf->activation[0U])));
    bufp->chgBit(oldp+1290,((1U & (vlSelf->activation[2U] 
                                   >> 8U))));
    bufp->chgBit(oldp+1291,((1U & (vlSelf->activation[1U] 
                                   >> 0x10U))));
    bufp->chgBit(oldp+1292,((1U & ((IData)(vlSelf->op) 
                                   >> 8U))));
    bufp->chgBit(oldp+1293,((1U & (vlSelf->activation[2U] 
                                   >> 0x18U))));
    bufp->chgBit(oldp+1294,((1U & (vlSelf->weight[1U] 
                                   >> 0x10U))));
    bufp->chgBit(oldp+1295,((1U & (vlSelf->weight[3U] 
                                   >> 0x10U))));
    bufp->chgBit(oldp+1296,((1U & (vlSelf->weight[0U] 
                                   >> 8U))));
    bufp->chgBit(oldp+1297,((1U & ((IData)(vlSelf->op) 
                                   >> 2U))));
    bufp->chgBit(oldp+1298,((1U & ((IData)(vlSelf->op) 
                                   >> 3U))));
    bufp->chgBit(oldp+1299,((1U & (IData)(vlSelf->op))));
    bufp->chgBit(oldp+1300,((1U & ((IData)(vlSelf->op) 
                                   >> 1U))));
    bufp->chgBit(oldp+1301,((1U & (vlSelf->activation[3U] 
                                   >> 0x19U))));
    bufp->chgBit(oldp+1302,((1U & (vlSelf->activation[3U] 
                                   >> 0x1aU))));
    bufp->chgBit(oldp+1303,((1U & (vlSelf->activation[3U] 
                                   >> 0x1bU))));
    bufp->chgBit(oldp+1304,((1U & (vlSelf->activation[3U] 
                                   >> 0x1cU))));
    bufp->chgBit(oldp+1305,((1U & (vlSelf->activation[3U] 
                                   >> 0x1dU))));
    bufp->chgBit(oldp+1306,((1U & (vlSelf->activation[3U] 
                                   >> 0x1eU))));
    bufp->chgBit(oldp+1307,((vlSelf->activation[3U] 
                             >> 0x1fU)));
    bufp->chgBit(oldp+1308,((1U & (vlSelf->weight[3U] 
                                   >> 0x18U))));
    bufp->chgBit(oldp+1309,((1U & (vlSelf->weight[3U] 
                                   >> 0x19U))));
    bufp->chgBit(oldp+1310,((1U & (vlSelf->weight[3U] 
                                   >> 0x1aU))));
    bufp->chgBit(oldp+1311,((1U & (vlSelf->weight[3U] 
                                   >> 0x1bU))));
    bufp->chgBit(oldp+1312,((1U & (vlSelf->weight[3U] 
                                   >> 0x1cU))));
    bufp->chgBit(oldp+1313,((1U & (vlSelf->weight[3U] 
                                   >> 0x1dU))));
    bufp->chgBit(oldp+1314,((1U & (vlSelf->weight[3U] 
                                   >> 0x1eU))));
    bufp->chgBit(oldp+1315,((vlSelf->weight[3U] >> 0x1fU)));
    bufp->chgBit(oldp+1316,((1U & (vlSelf->activation[3U] 
                                   >> 0x11U))));
    bufp->chgBit(oldp+1317,((1U & (vlSelf->activation[3U] 
                                   >> 0x12U))));
    bufp->chgBit(oldp+1318,((1U & (vlSelf->activation[3U] 
                                   >> 0x13U))));
    bufp->chgBit(oldp+1319,((1U & (vlSelf->activation[3U] 
                                   >> 0x14U))));
    bufp->chgBit(oldp+1320,((1U & (vlSelf->activation[3U] 
                                   >> 0x15U))));
    bufp->chgBit(oldp+1321,((1U & (vlSelf->activation[3U] 
                                   >> 0x16U))));
    bufp->chgBit(oldp+1322,((1U & (vlSelf->activation[3U] 
                                   >> 0x17U))));
    bufp->chgBit(oldp+1323,((1U & (vlSelf->weight[3U] 
                                   >> 0x11U))));
    bufp->chgBit(oldp+1324,((1U & (vlSelf->weight[3U] 
                                   >> 0x12U))));
    bufp->chgBit(oldp+1325,((1U & (vlSelf->weight[3U] 
                                   >> 0x13U))));
    bufp->chgBit(oldp+1326,((1U & (vlSelf->weight[3U] 
                                   >> 0x14U))));
    bufp->chgBit(oldp+1327,((1U & (vlSelf->weight[3U] 
                                   >> 0x15U))));
    bufp->chgBit(oldp+1328,((1U & (vlSelf->weight[3U] 
                                   >> 0x16U))));
    bufp->chgBit(oldp+1329,((1U & (vlSelf->weight[3U] 
                                   >> 0x17U))));
    bufp->chgBit(oldp+1330,((1U & (vlSelf->activation[3U] 
                                   >> 9U))));
    bufp->chgBit(oldp+1331,((1U & (vlSelf->activation[3U] 
                                   >> 0xaU))));
    bufp->chgBit(oldp+1332,((1U & (vlSelf->activation[3U] 
                                   >> 0xbU))));
    bufp->chgBit(oldp+1333,((1U & (vlSelf->activation[3U] 
                                   >> 0xcU))));
    bufp->chgBit(oldp+1334,((1U & (vlSelf->activation[3U] 
                                   >> 0xdU))));
    bufp->chgBit(oldp+1335,((1U & (vlSelf->activation[3U] 
                                   >> 0xeU))));
    bufp->chgBit(oldp+1336,((1U & (vlSelf->activation[3U] 
                                   >> 0xfU))));
    bufp->chgBit(oldp+1337,((1U & (vlSelf->weight[3U] 
                                   >> 8U))));
    bufp->chgBit(oldp+1338,((1U & (vlSelf->weight[3U] 
                                   >> 9U))));
    bufp->chgBit(oldp+1339,((1U & (vlSelf->weight[3U] 
                                   >> 0xaU))));
    bufp->chgBit(oldp+1340,((1U & (vlSelf->weight[3U] 
                                   >> 0xbU))));
    bufp->chgBit(oldp+1341,((1U & (vlSelf->weight[3U] 
                                   >> 0xcU))));
    bufp->chgBit(oldp+1342,((1U & (vlSelf->weight[3U] 
                                   >> 0xdU))));
    bufp->chgBit(oldp+1343,((1U & (vlSelf->weight[3U] 
                                   >> 0xeU))));
    bufp->chgBit(oldp+1344,((1U & (vlSelf->weight[3U] 
                                   >> 0xfU))));
    bufp->chgBit(oldp+1345,((1U & (vlSelf->activation[3U] 
                                   >> 1U))));
    bufp->chgBit(oldp+1346,((1U & (vlSelf->activation[3U] 
                                   >> 2U))));
    bufp->chgBit(oldp+1347,((1U & (vlSelf->activation[3U] 
                                   >> 3U))));
    bufp->chgBit(oldp+1348,((1U & (vlSelf->activation[3U] 
                                   >> 4U))));
    bufp->chgBit(oldp+1349,((1U & (vlSelf->activation[3U] 
                                   >> 5U))));
    bufp->chgBit(oldp+1350,((1U & (vlSelf->activation[3U] 
                                   >> 6U))));
    bufp->chgBit(oldp+1351,((1U & (vlSelf->activation[3U] 
                                   >> 7U))));
    bufp->chgBit(oldp+1352,((1U & vlSelf->weight[3U])));
    bufp->chgBit(oldp+1353,((1U & (vlSelf->weight[3U] 
                                   >> 1U))));
    bufp->chgBit(oldp+1354,((1U & (vlSelf->weight[3U] 
                                   >> 2U))));
    bufp->chgBit(oldp+1355,((1U & (vlSelf->weight[3U] 
                                   >> 3U))));
    bufp->chgBit(oldp+1356,((1U & (vlSelf->weight[3U] 
                                   >> 4U))));
    bufp->chgBit(oldp+1357,((1U & (vlSelf->weight[3U] 
                                   >> 5U))));
    bufp->chgBit(oldp+1358,((1U & (vlSelf->weight[3U] 
                                   >> 6U))));
    bufp->chgBit(oldp+1359,((1U & (vlSelf->weight[3U] 
                                   >> 7U))));
    bufp->chgBit(oldp+1360,((1U & (vlSelf->activation[2U] 
                                   >> 0x19U))));
    bufp->chgBit(oldp+1361,((1U & (vlSelf->activation[2U] 
                                   >> 0x1aU))));
    bufp->chgBit(oldp+1362,((1U & (vlSelf->activation[2U] 
                                   >> 0x1bU))));
    bufp->chgBit(oldp+1363,((1U & (vlSelf->activation[2U] 
                                   >> 0x1cU))));
    bufp->chgBit(oldp+1364,((1U & (vlSelf->activation[2U] 
                                   >> 0x1dU))));
    bufp->chgBit(oldp+1365,((1U & (vlSelf->activation[2U] 
                                   >> 0x1eU))));
    bufp->chgBit(oldp+1366,((vlSelf->activation[2U] 
                             >> 0x1fU)));
    bufp->chgBit(oldp+1367,((1U & (vlSelf->weight[2U] 
                                   >> 0x18U))));
    bufp->chgBit(oldp+1368,((1U & (vlSelf->weight[2U] 
                                   >> 0x19U))));
    bufp->chgBit(oldp+1369,((1U & (vlSelf->weight[2U] 
                                   >> 0x1aU))));
    bufp->chgBit(oldp+1370,((1U & (vlSelf->weight[2U] 
                                   >> 0x1bU))));
    bufp->chgBit(oldp+1371,((1U & (vlSelf->weight[2U] 
                                   >> 0x1cU))));
    bufp->chgBit(oldp+1372,((1U & (vlSelf->weight[2U] 
                                   >> 0x1dU))));
    bufp->chgBit(oldp+1373,((1U & (vlSelf->weight[2U] 
                                   >> 0x1eU))));
    bufp->chgBit(oldp+1374,((vlSelf->weight[2U] >> 0x1fU)));
    bufp->chgBit(oldp+1375,((1U & (vlSelf->activation[2U] 
                                   >> 0x11U))));
    bufp->chgBit(oldp+1376,((1U & (vlSelf->activation[2U] 
                                   >> 0x12U))));
    bufp->chgBit(oldp+1377,((1U & (vlSelf->activation[2U] 
                                   >> 0x13U))));
    bufp->chgBit(oldp+1378,((1U & (vlSelf->activation[2U] 
                                   >> 0x14U))));
    bufp->chgBit(oldp+1379,((1U & (vlSelf->activation[2U] 
                                   >> 0x15U))));
    bufp->chgBit(oldp+1380,((1U & (vlSelf->activation[2U] 
                                   >> 0x16U))));
    bufp->chgBit(oldp+1381,((1U & (vlSelf->activation[2U] 
                                   >> 0x17U))));
    bufp->chgBit(oldp+1382,((1U & (vlSelf->weight[2U] 
                                   >> 0x10U))));
    bufp->chgBit(oldp+1383,((1U & (vlSelf->weight[2U] 
                                   >> 0x11U))));
    bufp->chgBit(oldp+1384,((1U & (vlSelf->weight[2U] 
                                   >> 0x12U))));
    bufp->chgBit(oldp+1385,((1U & (vlSelf->weight[2U] 
                                   >> 0x13U))));
    bufp->chgBit(oldp+1386,((1U & (vlSelf->weight[2U] 
                                   >> 0x14U))));
    bufp->chgBit(oldp+1387,((1U & (vlSelf->weight[2U] 
                                   >> 0x15U))));
    bufp->chgBit(oldp+1388,((1U & (vlSelf->weight[2U] 
                                   >> 0x16U))));
    bufp->chgBit(oldp+1389,((1U & (vlSelf->weight[2U] 
                                   >> 0x17U))));
    bufp->chgBit(oldp+1390,((1U & (vlSelf->activation[2U] 
                                   >> 9U))));
    bufp->chgBit(oldp+1391,((1U & (vlSelf->activation[2U] 
                                   >> 0xaU))));
    bufp->chgBit(oldp+1392,((1U & (vlSelf->activation[2U] 
                                   >> 0xbU))));
    bufp->chgBit(oldp+1393,((1U & (vlSelf->activation[2U] 
                                   >> 0xcU))));
    bufp->chgBit(oldp+1394,((1U & (vlSelf->activation[2U] 
                                   >> 0xdU))));
    bufp->chgBit(oldp+1395,((1U & (vlSelf->activation[2U] 
                                   >> 0xeU))));
    bufp->chgBit(oldp+1396,((1U & (vlSelf->activation[2U] 
                                   >> 0xfU))));
    bufp->chgBit(oldp+1397,((1U & (vlSelf->weight[2U] 
                                   >> 8U))));
    bufp->chgBit(oldp+1398,((1U & (vlSelf->weight[2U] 
                                   >> 9U))));
    bufp->chgBit(oldp+1399,((1U & (vlSelf->weight[2U] 
                                   >> 0xaU))));
    bufp->chgBit(oldp+1400,((1U & (vlSelf->weight[2U] 
                                   >> 0xbU))));
    bufp->chgBit(oldp+1401,((1U & (vlSelf->weight[2U] 
                                   >> 0xcU))));
    bufp->chgBit(oldp+1402,((1U & (vlSelf->weight[2U] 
                                   >> 0xdU))));
    bufp->chgBit(oldp+1403,((1U & (vlSelf->weight[2U] 
                                   >> 0xeU))));
    bufp->chgBit(oldp+1404,((1U & (vlSelf->weight[2U] 
                                   >> 0xfU))));
    bufp->chgBit(oldp+1405,((1U & (vlSelf->activation[2U] 
                                   >> 1U))));
    bufp->chgBit(oldp+1406,((1U & (vlSelf->activation[2U] 
                                   >> 2U))));
    bufp->chgBit(oldp+1407,((1U & (vlSelf->activation[2U] 
                                   >> 3U))));
    bufp->chgBit(oldp+1408,((1U & (vlSelf->activation[2U] 
                                   >> 4U))));
    bufp->chgBit(oldp+1409,((1U & (vlSelf->activation[2U] 
                                   >> 5U))));
    bufp->chgBit(oldp+1410,((1U & (vlSelf->activation[2U] 
                                   >> 6U))));
    bufp->chgBit(oldp+1411,((1U & (vlSelf->activation[2U] 
                                   >> 7U))));
    bufp->chgBit(oldp+1412,((1U & vlSelf->weight[2U])));
    bufp->chgBit(oldp+1413,((1U & (vlSelf->weight[2U] 
                                   >> 1U))));
    bufp->chgBit(oldp+1414,((1U & (vlSelf->weight[2U] 
                                   >> 2U))));
    bufp->chgBit(oldp+1415,((1U & (vlSelf->weight[2U] 
                                   >> 3U))));
    bufp->chgBit(oldp+1416,((1U & (vlSelf->weight[2U] 
                                   >> 4U))));
    bufp->chgBit(oldp+1417,((1U & (vlSelf->weight[2U] 
                                   >> 5U))));
    bufp->chgBit(oldp+1418,((1U & (vlSelf->weight[2U] 
                                   >> 6U))));
    bufp->chgBit(oldp+1419,((1U & (vlSelf->weight[2U] 
                                   >> 7U))));
    bufp->chgBit(oldp+1420,((1U & (vlSelf->activation[1U] 
                                   >> 0x19U))));
    bufp->chgBit(oldp+1421,((1U & (vlSelf->activation[1U] 
                                   >> 0x1aU))));
    bufp->chgBit(oldp+1422,((1U & (vlSelf->activation[1U] 
                                   >> 0x1bU))));
    bufp->chgBit(oldp+1423,((1U & (vlSelf->activation[1U] 
                                   >> 0x1cU))));
    bufp->chgBit(oldp+1424,((1U & (vlSelf->activation[1U] 
                                   >> 0x1dU))));
    bufp->chgBit(oldp+1425,((1U & (vlSelf->activation[1U] 
                                   >> 0x1eU))));
    bufp->chgBit(oldp+1426,((vlSelf->activation[1U] 
                             >> 0x1fU)));
    bufp->chgBit(oldp+1427,((1U & (vlSelf->weight[1U] 
                                   >> 0x18U))));
    bufp->chgBit(oldp+1428,((1U & (vlSelf->weight[1U] 
                                   >> 0x19U))));
    bufp->chgBit(oldp+1429,((1U & (vlSelf->weight[1U] 
                                   >> 0x1aU))));
    bufp->chgBit(oldp+1430,((1U & (vlSelf->weight[1U] 
                                   >> 0x1bU))));
    bufp->chgBit(oldp+1431,((1U & (vlSelf->weight[1U] 
                                   >> 0x1cU))));
    bufp->chgBit(oldp+1432,((1U & (vlSelf->weight[1U] 
                                   >> 0x1dU))));
    bufp->chgBit(oldp+1433,((1U & (vlSelf->weight[1U] 
                                   >> 0x1eU))));
    bufp->chgBit(oldp+1434,((vlSelf->weight[1U] >> 0x1fU)));
    bufp->chgBit(oldp+1435,((1U & (vlSelf->activation[1U] 
                                   >> 0x11U))));
    bufp->chgBit(oldp+1436,((1U & (vlSelf->activation[1U] 
                                   >> 0x12U))));
    bufp->chgBit(oldp+1437,((1U & (vlSelf->activation[1U] 
                                   >> 0x13U))));
    bufp->chgBit(oldp+1438,((1U & (vlSelf->activation[1U] 
                                   >> 0x14U))));
    bufp->chgBit(oldp+1439,((1U & (vlSelf->activation[1U] 
                                   >> 0x15U))));
    bufp->chgBit(oldp+1440,((1U & (vlSelf->activation[1U] 
                                   >> 0x16U))));
    bufp->chgBit(oldp+1441,((1U & (vlSelf->activation[1U] 
                                   >> 0x17U))));
    bufp->chgBit(oldp+1442,((1U & (vlSelf->weight[1U] 
                                   >> 0x11U))));
    bufp->chgBit(oldp+1443,((1U & (vlSelf->weight[1U] 
                                   >> 0x12U))));
    bufp->chgBit(oldp+1444,((1U & (vlSelf->weight[1U] 
                                   >> 0x13U))));
    bufp->chgBit(oldp+1445,((1U & (vlSelf->weight[1U] 
                                   >> 0x14U))));
    bufp->chgBit(oldp+1446,((1U & (vlSelf->weight[1U] 
                                   >> 0x15U))));
    bufp->chgBit(oldp+1447,((1U & (vlSelf->weight[1U] 
                                   >> 0x16U))));
    bufp->chgBit(oldp+1448,((1U & (vlSelf->weight[1U] 
                                   >> 0x17U))));
    bufp->chgBit(oldp+1449,((1U & (vlSelf->activation[1U] 
                                   >> 9U))));
    bufp->chgBit(oldp+1450,((1U & (vlSelf->activation[1U] 
                                   >> 0xaU))));
    bufp->chgBit(oldp+1451,((1U & (vlSelf->activation[1U] 
                                   >> 0xbU))));
    bufp->chgBit(oldp+1452,((1U & (vlSelf->activation[1U] 
                                   >> 0xcU))));
    bufp->chgBit(oldp+1453,((1U & (vlSelf->activation[1U] 
                                   >> 0xdU))));
    bufp->chgBit(oldp+1454,((1U & (vlSelf->activation[1U] 
                                   >> 0xeU))));
    bufp->chgBit(oldp+1455,((1U & (vlSelf->activation[1U] 
                                   >> 0xfU))));
    bufp->chgBit(oldp+1456,((1U & (vlSelf->weight[1U] 
                                   >> 8U))));
    bufp->chgBit(oldp+1457,((1U & (vlSelf->weight[1U] 
                                   >> 9U))));
    bufp->chgBit(oldp+1458,((1U & (vlSelf->weight[1U] 
                                   >> 0xaU))));
    bufp->chgBit(oldp+1459,((1U & (vlSelf->weight[1U] 
                                   >> 0xbU))));
    bufp->chgBit(oldp+1460,((1U & (vlSelf->weight[1U] 
                                   >> 0xcU))));
    bufp->chgBit(oldp+1461,((1U & (vlSelf->weight[1U] 
                                   >> 0xdU))));
    bufp->chgBit(oldp+1462,((1U & (vlSelf->weight[1U] 
                                   >> 0xeU))));
    bufp->chgBit(oldp+1463,((1U & (vlSelf->weight[1U] 
                                   >> 0xfU))));
    bufp->chgBit(oldp+1464,((1U & (vlSelf->activation[1U] 
                                   >> 1U))));
    bufp->chgBit(oldp+1465,((1U & (vlSelf->activation[1U] 
                                   >> 2U))));
    bufp->chgBit(oldp+1466,((1U & (vlSelf->activation[1U] 
                                   >> 3U))));
    bufp->chgBit(oldp+1467,((1U & (vlSelf->activation[1U] 
                                   >> 4U))));
    bufp->chgBit(oldp+1468,((1U & (vlSelf->activation[1U] 
                                   >> 5U))));
    bufp->chgBit(oldp+1469,((1U & (vlSelf->activation[1U] 
                                   >> 6U))));
    bufp->chgBit(oldp+1470,((1U & (vlSelf->activation[1U] 
                                   >> 7U))));
    bufp->chgBit(oldp+1471,((1U & vlSelf->weight[1U])));
    bufp->chgBit(oldp+1472,((1U & (vlSelf->weight[1U] 
                                   >> 1U))));
    bufp->chgBit(oldp+1473,((1U & (vlSelf->weight[1U] 
                                   >> 2U))));
    bufp->chgBit(oldp+1474,((1U & (vlSelf->weight[1U] 
                                   >> 3U))));
    bufp->chgBit(oldp+1475,((1U & (vlSelf->weight[1U] 
                                   >> 4U))));
    bufp->chgBit(oldp+1476,((1U & (vlSelf->weight[1U] 
                                   >> 5U))));
    bufp->chgBit(oldp+1477,((1U & (vlSelf->weight[1U] 
                                   >> 6U))));
    bufp->chgBit(oldp+1478,((1U & (vlSelf->weight[1U] 
                                   >> 7U))));
    bufp->chgBit(oldp+1479,((1U & (vlSelf->activation[0U] 
                                   >> 0x19U))));
    bufp->chgBit(oldp+1480,((1U & (vlSelf->activation[0U] 
                                   >> 0x1aU))));
    bufp->chgBit(oldp+1481,((1U & (vlSelf->activation[0U] 
                                   >> 0x1bU))));
    bufp->chgBit(oldp+1482,((1U & (vlSelf->activation[0U] 
                                   >> 0x1cU))));
    bufp->chgBit(oldp+1483,((1U & (vlSelf->activation[0U] 
                                   >> 0x1dU))));
    bufp->chgBit(oldp+1484,((1U & (vlSelf->activation[0U] 
                                   >> 0x1eU))));
    bufp->chgBit(oldp+1485,((vlSelf->activation[0U] 
                             >> 0x1fU)));
    bufp->chgBit(oldp+1486,((1U & (vlSelf->weight[0U] 
                                   >> 0x18U))));
    bufp->chgBit(oldp+1487,((1U & (vlSelf->weight[0U] 
                                   >> 0x19U))));
    bufp->chgBit(oldp+1488,((1U & (vlSelf->weight[0U] 
                                   >> 0x1aU))));
    bufp->chgBit(oldp+1489,((1U & (vlSelf->weight[0U] 
                                   >> 0x1bU))));
    bufp->chgBit(oldp+1490,((1U & (vlSelf->weight[0U] 
                                   >> 0x1cU))));
    bufp->chgBit(oldp+1491,((1U & (vlSelf->weight[0U] 
                                   >> 0x1dU))));
    bufp->chgBit(oldp+1492,((1U & (vlSelf->weight[0U] 
                                   >> 0x1eU))));
    bufp->chgBit(oldp+1493,((vlSelf->weight[0U] >> 0x1fU)));
    bufp->chgBit(oldp+1494,((1U & (vlSelf->activation[0U] 
                                   >> 0x11U))));
    bufp->chgBit(oldp+1495,((1U & (vlSelf->activation[0U] 
                                   >> 0x12U))));
    bufp->chgBit(oldp+1496,((1U & (vlSelf->activation[0U] 
                                   >> 0x13U))));
    bufp->chgBit(oldp+1497,((1U & (vlSelf->activation[0U] 
                                   >> 0x14U))));
    bufp->chgBit(oldp+1498,((1U & (vlSelf->activation[0U] 
                                   >> 0x15U))));
    bufp->chgBit(oldp+1499,((1U & (vlSelf->activation[0U] 
                                   >> 0x16U))));
    bufp->chgBit(oldp+1500,((1U & (vlSelf->activation[0U] 
                                   >> 0x17U))));
    bufp->chgBit(oldp+1501,((1U & (vlSelf->weight[0U] 
                                   >> 0x10U))));
    bufp->chgBit(oldp+1502,((1U & (vlSelf->weight[0U] 
                                   >> 0x11U))));
    bufp->chgBit(oldp+1503,((1U & (vlSelf->weight[0U] 
                                   >> 0x12U))));
    bufp->chgBit(oldp+1504,((1U & (vlSelf->weight[0U] 
                                   >> 0x13U))));
    bufp->chgBit(oldp+1505,((1U & (vlSelf->weight[0U] 
                                   >> 0x14U))));
    bufp->chgBit(oldp+1506,((1U & (vlSelf->weight[0U] 
                                   >> 0x15U))));
    bufp->chgBit(oldp+1507,((1U & (vlSelf->weight[0U] 
                                   >> 0x16U))));
    bufp->chgBit(oldp+1508,((1U & (vlSelf->weight[0U] 
                                   >> 0x17U))));
    bufp->chgBit(oldp+1509,((1U & (vlSelf->activation[0U] 
                                   >> 9U))));
    bufp->chgBit(oldp+1510,((1U & (vlSelf->activation[0U] 
                                   >> 0xaU))));
    bufp->chgBit(oldp+1511,((1U & (vlSelf->activation[0U] 
                                   >> 0xbU))));
    bufp->chgBit(oldp+1512,((1U & (vlSelf->activation[0U] 
                                   >> 0xcU))));
    bufp->chgBit(oldp+1513,((1U & (vlSelf->activation[0U] 
                                   >> 0xdU))));
    bufp->chgBit(oldp+1514,((1U & (vlSelf->activation[0U] 
                                   >> 0xeU))));
    bufp->chgBit(oldp+1515,((1U & (vlSelf->activation[0U] 
                                   >> 0xfU))));
    bufp->chgBit(oldp+1516,((1U & (vlSelf->weight[0U] 
                                   >> 9U))));
    bufp->chgBit(oldp+1517,((1U & (vlSelf->weight[0U] 
                                   >> 0xaU))));
    bufp->chgBit(oldp+1518,((1U & (vlSelf->weight[0U] 
                                   >> 0xbU))));
    bufp->chgBit(oldp+1519,((1U & (vlSelf->weight[0U] 
                                   >> 0xcU))));
    bufp->chgBit(oldp+1520,((1U & (vlSelf->weight[0U] 
                                   >> 0xdU))));
    bufp->chgBit(oldp+1521,((1U & (vlSelf->weight[0U] 
                                   >> 0xeU))));
    bufp->chgBit(oldp+1522,((1U & (vlSelf->weight[0U] 
                                   >> 0xfU))));
    bufp->chgBit(oldp+1523,((1U & (vlSelf->activation[0U] 
                                   >> 1U))));
    bufp->chgBit(oldp+1524,((1U & (vlSelf->activation[0U] 
                                   >> 2U))));
    bufp->chgBit(oldp+1525,((1U & (vlSelf->activation[0U] 
                                   >> 3U))));
    bufp->chgBit(oldp+1526,((1U & (vlSelf->activation[0U] 
                                   >> 4U))));
    bufp->chgBit(oldp+1527,((1U & (vlSelf->activation[0U] 
                                   >> 5U))));
    bufp->chgBit(oldp+1528,((1U & (vlSelf->activation[0U] 
                                   >> 6U))));
    bufp->chgBit(oldp+1529,((1U & (vlSelf->activation[0U] 
                                   >> 7U))));
    bufp->chgBit(oldp+1530,((1U & vlSelf->weight[0U])));
    bufp->chgBit(oldp+1531,((1U & (vlSelf->weight[0U] 
                                   >> 1U))));
    bufp->chgBit(oldp+1532,((1U & (vlSelf->weight[0U] 
                                   >> 2U))));
    bufp->chgBit(oldp+1533,((1U & (vlSelf->weight[0U] 
                                   >> 3U))));
    bufp->chgBit(oldp+1534,((1U & (vlSelf->weight[0U] 
                                   >> 4U))));
    bufp->chgBit(oldp+1535,((1U & (vlSelf->weight[0U] 
                                   >> 5U))));
    bufp->chgBit(oldp+1536,((1U & (vlSelf->weight[0U] 
                                   >> 6U))));
    bufp->chgBit(oldp+1537,((1U & (vlSelf->weight[0U] 
                                   >> 7U))));
    bufp->chgBit(oldp+1538,((1U & ((IData)(vlSelf->op) 
                                   >> 6U))));
    bufp->chgBit(oldp+1539,((1U & ((IData)(vlSelf->op) 
                                   >> 5U))));
    bufp->chgBit(oldp+1540,((IData)((8U != (0x18U & (IData)(vlSelf->op))))));
    bufp->chgBit(oldp+1541,((1U & ((IData)(vlSelf->op) 
                                   >> 4U))));
    bufp->chgBit(oldp+1542,((1U & ((IData)(vlSelf->op) 
                                   >> 7U))));
    bufp->chgBit(oldp+1543,((IData)((0U != (0x90U & (IData)(vlSelf->op))))));
    bufp->chgBit(oldp+1544,((IData)((8U == (0xcU & (IData)(vlSelf->op))))));
    bufp->chgBit(oldp+1545,(((IData)((8U == (0xcU & (IData)(vlSelf->op)))) 
                             & (IData)(vlSelf->DotControl__DOT___05430_))));
    bufp->chgBit(oldp+1546,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)))))));
    bufp->chgBit(oldp+1547,((IData)((0U != (0x101U 
                                            & (IData)(vlSelf->op))))));
    bufp->chgBit(oldp+1548,((1U & ((IData)((0x100U 
                                            != (0x104U 
                                                & (IData)(vlSelf->op)))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___05434_)) 
                                      | (IData)(vlSelf->DotControl__DOT___05444_))))));
    bufp->chgBit(oldp+1549,((IData)((0x100U != (0x104U 
                                                & (IData)(vlSelf->op))))));
    bufp->chgBit(oldp+1550,(((IData)(vlSelf->DotControl__DOT___26877___DOT__IQ) 
                             | (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1551,(((~ (IData)(vlSelf->DotControl__DOT___14055___DOT___1_)) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1552,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26877___DOT__IQ) 
                                       | (IData)(vlSelf->fire))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___14055___DOT___1_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1553,(((IData)(vlSelf->DotControl__DOT___26878___DOT__IQ) 
                             | (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1554,(((~ (IData)(vlSelf->DotControl__DOT___14058___DOT___1_)) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1555,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26878___DOT__IQ) 
                                       | (IData)(vlSelf->fire))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___14058___DOT___1_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1556,(((IData)(vlSelf->DotControl__DOT___26879___DOT__IQ) 
                             | (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1557,(((~ (IData)(vlSelf->DotControl__DOT___14061___DOT___1_)) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1558,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26879___DOT__IQ) 
                                       | (IData)(vlSelf->fire))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___14061___DOT___1_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1559,(((IData)(vlSelf->DotControl__DOT___26880___DOT__IQ) 
                             | (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1560,(((~ (IData)(vlSelf->DotControl__DOT___14064___DOT___1_)) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1561,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26880___DOT__IQ) 
                                       | (IData)(vlSelf->fire))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___14064___DOT___1_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1562,(((IData)(vlSelf->DotControl__DOT___26881___DOT__IQ) 
                             | (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1563,(((~ (IData)(vlSelf->DotControl__DOT___14067___DOT___1_)) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1564,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26881___DOT__IQ) 
                                       | (IData)(vlSelf->fire))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___14067___DOT___1_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1565,(((IData)(vlSelf->DotControl__DOT___26882___DOT__IQ) 
                             | (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1566,(((~ (IData)(vlSelf->DotControl__DOT___14070___DOT___1_)) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1567,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26882___DOT__IQ) 
                                       | (IData)(vlSelf->fire))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___14070___DOT___1_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1568,(((IData)(vlSelf->DotControl__DOT___26883___DOT__IQ) 
                             | (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1569,(((~ (IData)(vlSelf->DotControl__DOT___14073___DOT___1_)) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1570,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26883___DOT__IQ) 
                                       | (IData)(vlSelf->fire))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___14073___DOT___1_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1571,(((IData)(vlSelf->DotControl__DOT___26884___DOT__IQ) 
                             | (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1572,(((~ (IData)(vlSelf->DotControl__DOT___14076___DOT___1_)) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1573,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26884___DOT__IQ) 
                                       | (IData)(vlSelf->fire))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___14076___DOT___1_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1574,(((IData)(vlSelf->DotControl__DOT___26885___DOT__IQ) 
                             | (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1575,(((~ (IData)(vlSelf->DotControl__DOT___14079___DOT___1_)) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1576,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26885___DOT__IQ) 
                                       | (IData)(vlSelf->fire))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___14079___DOT___1_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1577,(((IData)(vlSelf->DotControl__DOT___26886___DOT__IQ) 
                             | (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1578,(((~ (IData)(vlSelf->DotControl__DOT___14082___DOT___1_)) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1579,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26886___DOT__IQ) 
                                       | (IData)(vlSelf->fire))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___14082___DOT___1_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1580,(((IData)(vlSelf->DotControl__DOT___26887___DOT__IQ) 
                             | (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1581,(((~ (IData)(vlSelf->DotControl__DOT___14085___DOT___1_)) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1582,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26887___DOT__IQ) 
                                       | (IData)(vlSelf->fire))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___14085___DOT___1_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1583,(((IData)(vlSelf->DotControl__DOT___26888___DOT__IQ) 
                             | (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1584,(((~ (IData)(vlSelf->DotControl__DOT___14088___DOT___1_)) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1585,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26888___DOT__IQ) 
                                       | (IData)(vlSelf->fire))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___14088___DOT___1_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1586,(((IData)(vlSelf->DotControl__DOT___26889___DOT__IQ) 
                             | (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1587,(((~ (IData)(vlSelf->DotControl__DOT___14091___DOT___1_)) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1588,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26889___DOT__IQ) 
                                       | (IData)(vlSelf->fire))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___14091___DOT___1_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1589,(((IData)(vlSelf->DotControl__DOT___26890___DOT__IQ) 
                             | (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1590,(((~ (IData)(vlSelf->DotControl__DOT___14094___DOT___1_)) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1591,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26890___DOT__IQ) 
                                       | (IData)(vlSelf->fire))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___14094___DOT___1_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1592,(((IData)(vlSelf->DotControl__DOT___26891___DOT__IQ) 
                             | (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1593,(((~ (IData)(vlSelf->DotControl__DOT___14097___DOT___1_)) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1594,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26891___DOT__IQ) 
                                       | (IData)(vlSelf->fire))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___14097___DOT___1_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1595,(((IData)(vlSelf->DotControl__DOT___26892___DOT__IQ) 
                             | (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1596,(((~ (IData)(vlSelf->DotControl__DOT___14100___DOT___1_)) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1597,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26892___DOT__IQ) 
                                       | (IData)(vlSelf->fire))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___14100___DOT___1_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1598,(((IData)(vlSelf->DotControl__DOT___26893___DOT__IQ) 
                             | (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1599,(((~ (IData)(vlSelf->DotControl__DOT___14103___DOT___1_)) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1600,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26893___DOT__IQ) 
                                       | (IData)(vlSelf->fire))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___14103___DOT___1_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1601,(((IData)(vlSelf->DotControl__DOT___26894___DOT__IQ) 
                             | (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1602,(((~ (IData)(vlSelf->DotControl__DOT___14106___DOT___1_)) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1603,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26894___DOT__IQ) 
                                       | (IData)(vlSelf->fire))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___14106___DOT___1_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1604,(((IData)(vlSelf->DotControl__DOT___26895___DOT__IQ) 
                             | (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1605,(((~ (IData)(vlSelf->DotControl__DOT___14109___DOT___1_)) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1606,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26895___DOT__IQ) 
                                       | (IData)(vlSelf->fire))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___14109___DOT___1_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1607,(((~ (IData)(vlSelf->DotControl__DOT___14112___DOT___1_)) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1608,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___26896___DOT__IQ))));
    bufp->chgBit(oldp+1609,((IData)((0U != (0x180000U 
                                            & vlSelf->previous[0U])))));
    bufp->chgBit(oldp+1610,(((IData)(vlSelf->fire) 
                             & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14112___DOT___1_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___14114___DOT___1_)))) 
                                | (~ (IData)(vlSelf->DotControl__DOT___14116___DOT___1_))))));
    bufp->chgBit(oldp+1611,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14112___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14114___DOT___1_)))) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14116___DOT___1_))))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___26897___DOT__IQ)) 
                                      | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1612,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26897___DOT__IQ)) 
                                   | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+1613,(((~ ((IData)(vlSelf->DotControl__DOT___14116___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___14119___DOT___1_))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1614,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___26898___DOT__IQ))));
    bufp->chgBit(oldp+1615,((((IData)(vlSelf->DotControl__DOT___14120___DOT___1_) 
                              ^ (IData)(vlSelf->DotControl__DOT___14123___DOT___1_)) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1616,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___26899___DOT__IQ))));
    bufp->chgBit(oldp+1617,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[0U] 
                                >> 0x17U))));
    bufp->chgBit(oldp+1618,((((IData)(vlSelf->DotControl__DOT___14124___DOT___2_) 
                              ^ (IData)(vlSelf->DotControl__DOT___14127___DOT___1_)) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1619,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___26900___DOT__IQ))));
    bufp->chgBit(oldp+1620,(((~ ((IData)(vlSelf->DotControl__DOT___14128___DOT___2_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___14131___DOT___1_))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1621,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___26901___DOT__IQ))));
    bufp->chgBit(oldp+1622,(((IData)(vlSelf->fire) 
                             & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14134___DOT___1_)) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___14131___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14128___DOT___2_))))) 
                                | (IData)(vlSelf->DotControl__DOT___05509_)))));
    bufp->chgBit(oldp+1623,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14134___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14131___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14128___DOT___2_))))) 
                                          | (IData)(vlSelf->DotControl__DOT___05509_)))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___26902___DOT__IQ)) 
                                      | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1624,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26902___DOT__IQ)) 
                                   | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+1625,(((~ ((~ (IData)(vlSelf->DotControl__DOT___14139___DOT___1_)) 
                                 ^ (IData)(vlSelf->DotControl__DOT___05509_))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1626,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___26903___DOT__IQ))));
    bufp->chgBit(oldp+1627,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[0U] 
                                >> 0x1bU))));
    bufp->chgBit(oldp+1628,((((IData)(vlSelf->DotControl__DOT___14140___DOT___1_) 
                              ^ (IData)(vlSelf->DotControl__DOT___14143___DOT___1_)) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1629,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___26904___DOT__IQ))));
    bufp->chgBit(oldp+1630,(((~ ((IData)(vlSelf->DotControl__DOT___14144___DOT___2_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___14147___DOT___1_))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1631,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___26905___DOT__IQ))));
    bufp->chgBit(oldp+1632,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[0U] 
                                >> 0x1dU))));
    bufp->chgBit(oldp+1633,((((IData)(vlSelf->DotControl__DOT___14148___DOT___1_) 
                              ^ (IData)(vlSelf->DotControl__DOT___14151___DOT___1_)) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1634,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___26906___DOT__IQ))));
    bufp->chgBit(oldp+1635,(((~ ((IData)(vlSelf->DotControl__DOT___14152___DOT___2_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___14155___DOT___1_))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1636,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___26907___DOT__IQ))));
    bufp->chgBit(oldp+1637,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___26908___DOT__IQ))));
    bufp->chgBit(oldp+1638,(((~ ((~ (IData)(vlSelf->DotControl__DOT___14155___DOT___1_)) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___14152___DOT___2_)) 
                                    & (IData)(vlSelf->DotControl__DOT___14160___DOT___1_)))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1639,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___26908___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->DotControl__DOT___14160___DOT___1_) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14152___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14155___DOT___1_))))) 
                                      | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14155___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___14152___DOT___2_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___14160___DOT___1_)))) 
                                            & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+1640,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___14160___DOT___1_) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14152___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14155___DOT___1_))))) 
                                   | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14155___DOT___1_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___14152___DOT___2_)) 
                                                & (IData)(vlSelf->DotControl__DOT___14160___DOT___1_)))) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1641,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___27038___DOT__IQ)) 
                                      | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1642,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27038___DOT__IQ)) 
                                   | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+1643,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & vlSelf->previous[3U])));
    bufp->chgBit(oldp+1644,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & vlSelf->previous[3U])))));
    bufp->chgBit(oldp+1645,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & vlSelf->previous[3U]))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27039___DOT__IQ)))))));
    bufp->chgBit(oldp+1646,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[3U] 
                                >> 1U))));
    bufp->chgBit(oldp+1647,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[3U] 
                                         >> 1U))))));
    bufp->chgBit(oldp+1648,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[3U] 
                                             >> 1U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27040___DOT__IQ)))))));
    bufp->chgBit(oldp+1649,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[3U] 
                                >> 2U))));
    bufp->chgBit(oldp+1650,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[3U] 
                                         >> 2U))))));
    bufp->chgBit(oldp+1651,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[3U] 
                                             >> 2U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27041___DOT__IQ)))))));
    bufp->chgBit(oldp+1652,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[3U] 
                                >> 3U))));
    bufp->chgBit(oldp+1653,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[3U] 
                                         >> 3U))))));
    bufp->chgBit(oldp+1654,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[3U] 
                                             >> 3U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27042___DOT__IQ)))))));
    bufp->chgBit(oldp+1655,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[3U] 
                                >> 4U))));
    bufp->chgBit(oldp+1656,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[3U] 
                                         >> 4U))))));
    bufp->chgBit(oldp+1657,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[3U] 
                                             >> 4U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27043___DOT__IQ)))))));
    bufp->chgBit(oldp+1658,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[3U] 
                                >> 5U))));
    bufp->chgBit(oldp+1659,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[3U] 
                                         >> 5U))))));
    bufp->chgBit(oldp+1660,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[3U] 
                                             >> 5U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27044___DOT__IQ)))))));
    bufp->chgBit(oldp+1661,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[3U] 
                                >> 6U))));
    bufp->chgBit(oldp+1662,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[3U] 
                                         >> 6U))))));
    bufp->chgBit(oldp+1663,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[3U] 
                                             >> 6U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27045___DOT__IQ)))))));
    bufp->chgBit(oldp+1664,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[3U] 
                                >> 7U))));
    bufp->chgBit(oldp+1665,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[3U] 
                                         >> 7U))))));
    bufp->chgBit(oldp+1666,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[3U] 
                                             >> 7U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27046___DOT__IQ)))))));
    bufp->chgBit(oldp+1667,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[3U] 
                                >> 8U))));
    bufp->chgBit(oldp+1668,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[3U] 
                                         >> 8U))))));
    bufp->chgBit(oldp+1669,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[3U] 
                                             >> 8U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27047___DOT__IQ)))))));
    bufp->chgBit(oldp+1670,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[3U] 
                                >> 9U))));
    bufp->chgBit(oldp+1671,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[3U] 
                                         >> 9U))))));
    bufp->chgBit(oldp+1672,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[3U] 
                                             >> 9U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27048___DOT__IQ)))))));
    bufp->chgBit(oldp+1673,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[3U] 
                                >> 0xaU))));
    bufp->chgBit(oldp+1674,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[3U] 
                                         >> 0xaU))))));
    bufp->chgBit(oldp+1675,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[3U] 
                                             >> 0xaU)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27049___DOT__IQ)))))));
    bufp->chgBit(oldp+1676,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[3U] 
                                >> 0xbU))));
    bufp->chgBit(oldp+1677,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[3U] 
                                         >> 0xbU))))));
    bufp->chgBit(oldp+1678,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[3U] 
                                             >> 0xbU)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27050___DOT__IQ)))))));
    bufp->chgBit(oldp+1679,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[3U] 
                                >> 0xcU))));
    bufp->chgBit(oldp+1680,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[3U] 
                                         >> 0xcU))))));
    bufp->chgBit(oldp+1681,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[3U] 
                                             >> 0xcU)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27051___DOT__IQ)))))));
    bufp->chgBit(oldp+1682,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[3U] 
                                >> 0xdU))));
    bufp->chgBit(oldp+1683,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[3U] 
                                         >> 0xdU))))));
    bufp->chgBit(oldp+1684,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[3U] 
                                             >> 0xdU)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27052___DOT__IQ)))))));
    bufp->chgBit(oldp+1685,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[3U] 
                                >> 0xeU))));
    bufp->chgBit(oldp+1686,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[3U] 
                                         >> 0xeU))))));
    bufp->chgBit(oldp+1687,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[3U] 
                                             >> 0xeU)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27053___DOT__IQ)))))));
    bufp->chgBit(oldp+1688,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[3U] 
                                >> 0xfU))));
    bufp->chgBit(oldp+1689,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[3U] 
                                         >> 0xfU))))));
    bufp->chgBit(oldp+1690,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[3U] 
                                             >> 0xfU)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27054___DOT__IQ)))))));
    bufp->chgBit(oldp+1691,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[3U] 
                                >> 0x10U))));
    bufp->chgBit(oldp+1692,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[3U] 
                                         >> 0x10U))))));
    bufp->chgBit(oldp+1693,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[3U] 
                                             >> 0x10U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27055___DOT__IQ)))))));
    bufp->chgBit(oldp+1694,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[3U] 
                                >> 0x11U))));
    bufp->chgBit(oldp+1695,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[3U] 
                                         >> 0x11U))))));
    bufp->chgBit(oldp+1696,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[3U] 
                                             >> 0x11U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27056___DOT__IQ)))))));
    bufp->chgBit(oldp+1697,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[3U] 
                                >> 0x12U))));
    bufp->chgBit(oldp+1698,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[3U] 
                                         >> 0x12U))))));
    bufp->chgBit(oldp+1699,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[3U] 
                                             >> 0x12U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27057___DOT__IQ)))))));
    bufp->chgBit(oldp+1700,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[3U] 
                                >> 0x13U))));
    bufp->chgBit(oldp+1701,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[3U] 
                                         >> 0x13U))))));
    bufp->chgBit(oldp+1702,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[3U] 
                                             >> 0x13U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27058___DOT__IQ)))))));
    bufp->chgBit(oldp+1703,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[3U] 
                                >> 0x14U))));
    bufp->chgBit(oldp+1704,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[3U] 
                                         >> 0x14U))))));
    bufp->chgBit(oldp+1705,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[3U] 
                                             >> 0x14U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27059___DOT__IQ)))))));
    bufp->chgBit(oldp+1706,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[3U] 
                                >> 0x15U))));
    bufp->chgBit(oldp+1707,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[3U] 
                                         >> 0x15U))))));
    bufp->chgBit(oldp+1708,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[3U] 
                                             >> 0x15U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27060___DOT__IQ)))))));
    bufp->chgBit(oldp+1709,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[3U] 
                                >> 0x16U))));
    bufp->chgBit(oldp+1710,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[3U] 
                                         >> 0x16U))))));
    bufp->chgBit(oldp+1711,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[3U] 
                                             >> 0x16U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27061___DOT__IQ)))))));
    bufp->chgBit(oldp+1712,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[3U] 
                                >> 0x17U))));
    bufp->chgBit(oldp+1713,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[3U] 
                                         >> 0x17U))))));
    bufp->chgBit(oldp+1714,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[3U] 
                                             >> 0x17U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27062___DOT__IQ)))))));
    bufp->chgBit(oldp+1715,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[3U] 
                                >> 0x18U))));
    bufp->chgBit(oldp+1716,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[3U] 
                                         >> 0x18U))))));
    bufp->chgBit(oldp+1717,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[3U] 
                                             >> 0x18U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27063___DOT__IQ)))))));
    bufp->chgBit(oldp+1718,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[3U] 
                                >> 0x19U))));
    bufp->chgBit(oldp+1719,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[3U] 
                                         >> 0x19U))))));
    bufp->chgBit(oldp+1720,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[3U] 
                                             >> 0x19U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27064___DOT__IQ)))))));
    bufp->chgBit(oldp+1721,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[3U] 
                                >> 0x1aU))));
    bufp->chgBit(oldp+1722,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[3U] 
                                         >> 0x1aU))))));
    bufp->chgBit(oldp+1723,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[3U] 
                                             >> 0x1aU)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27065___DOT__IQ)))))));
    bufp->chgBit(oldp+1724,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[3U] 
                                >> 0x1bU))));
    bufp->chgBit(oldp+1725,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[3U] 
                                         >> 0x1bU))))));
    bufp->chgBit(oldp+1726,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[3U] 
                                             >> 0x1bU)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27066___DOT__IQ)))))));
    bufp->chgBit(oldp+1727,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[3U] 
                                >> 0x1cU))));
    bufp->chgBit(oldp+1728,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[3U] 
                                         >> 0x1cU))))));
    bufp->chgBit(oldp+1729,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[3U] 
                                             >> 0x1cU)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27067___DOT__IQ)))))));
    bufp->chgBit(oldp+1730,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[3U] 
                                >> 0x1dU))));
    bufp->chgBit(oldp+1731,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[3U] 
                                         >> 0x1dU))))));
    bufp->chgBit(oldp+1732,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[3U] 
                                             >> 0x1dU)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27068___DOT__IQ)))))));
    bufp->chgBit(oldp+1733,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[3U] 
                                >> 0x1eU))));
    bufp->chgBit(oldp+1734,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[3U] 
                                         >> 0x1eU))))));
    bufp->chgBit(oldp+1735,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[3U] 
                                             >> 0x1eU)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27069___DOT__IQ)))))));
    bufp->chgBit(oldp+1736,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[3U] 
                                >> 0x1fU))));
    bufp->chgBit(oldp+1737,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[3U] 
                                         >> 0x1fU))))));
    bufp->chgBit(oldp+1738,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[3U] 
                                             >> 0x1fU)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27070___DOT__IQ)))))));
    bufp->chgBit(oldp+1739,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & vlSelf->previous[2U])));
    bufp->chgBit(oldp+1740,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & vlSelf->previous[2U])))));
    bufp->chgBit(oldp+1741,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & vlSelf->previous[2U]))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27071___DOT__IQ)))))));
    bufp->chgBit(oldp+1742,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[2U] 
                                >> 1U))));
    bufp->chgBit(oldp+1743,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[2U] 
                                         >> 1U))))));
    bufp->chgBit(oldp+1744,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[2U] 
                                             >> 1U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27072___DOT__IQ)))))));
    bufp->chgBit(oldp+1745,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[2U] 
                                >> 2U))));
    bufp->chgBit(oldp+1746,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[2U] 
                                         >> 2U))))));
    bufp->chgBit(oldp+1747,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[2U] 
                                             >> 2U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27073___DOT__IQ)))))));
    bufp->chgBit(oldp+1748,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[2U] 
                                >> 3U))));
    bufp->chgBit(oldp+1749,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[2U] 
                                         >> 3U))))));
    bufp->chgBit(oldp+1750,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[2U] 
                                             >> 3U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27074___DOT__IQ)))))));
    bufp->chgBit(oldp+1751,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[2U] 
                                >> 4U))));
    bufp->chgBit(oldp+1752,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[2U] 
                                         >> 4U))))));
    bufp->chgBit(oldp+1753,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[2U] 
                                             >> 4U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27075___DOT__IQ)))))));
    bufp->chgBit(oldp+1754,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[2U] 
                                >> 5U))));
    bufp->chgBit(oldp+1755,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[2U] 
                                         >> 5U))))));
    bufp->chgBit(oldp+1756,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[2U] 
                                             >> 5U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27076___DOT__IQ)))))));
    bufp->chgBit(oldp+1757,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[2U] 
                                >> 6U))));
    bufp->chgBit(oldp+1758,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[2U] 
                                         >> 6U))))));
    bufp->chgBit(oldp+1759,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[2U] 
                                             >> 6U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27077___DOT__IQ)))))));
    bufp->chgBit(oldp+1760,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[2U] 
                                >> 7U))));
    bufp->chgBit(oldp+1761,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[2U] 
                                         >> 7U))))));
    bufp->chgBit(oldp+1762,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[2U] 
                                             >> 7U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27078___DOT__IQ)))))));
    bufp->chgBit(oldp+1763,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[2U] 
                                >> 8U))));
    bufp->chgBit(oldp+1764,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[2U] 
                                         >> 8U))))));
    bufp->chgBit(oldp+1765,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[2U] 
                                             >> 8U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27079___DOT__IQ)))))));
    bufp->chgBit(oldp+1766,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[2U] 
                                >> 9U))));
    bufp->chgBit(oldp+1767,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[2U] 
                                         >> 9U))))));
    bufp->chgBit(oldp+1768,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[2U] 
                                             >> 9U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27080___DOT__IQ)))))));
    bufp->chgBit(oldp+1769,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[2U] 
                                >> 0xaU))));
    bufp->chgBit(oldp+1770,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[2U] 
                                         >> 0xaU))))));
    bufp->chgBit(oldp+1771,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[2U] 
                                             >> 0xaU)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27081___DOT__IQ)))))));
    bufp->chgBit(oldp+1772,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[2U] 
                                >> 0xbU))));
    bufp->chgBit(oldp+1773,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[2U] 
                                         >> 0xbU))))));
    bufp->chgBit(oldp+1774,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[2U] 
                                             >> 0xbU)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27082___DOT__IQ)))))));
    bufp->chgBit(oldp+1775,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[2U] 
                                >> 0xcU))));
    bufp->chgBit(oldp+1776,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[2U] 
                                         >> 0xcU))))));
    bufp->chgBit(oldp+1777,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[2U] 
                                             >> 0xcU)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27083___DOT__IQ)))))));
    bufp->chgBit(oldp+1778,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[2U] 
                                >> 0xdU))));
    bufp->chgBit(oldp+1779,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[2U] 
                                         >> 0xdU))))));
    bufp->chgBit(oldp+1780,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[2U] 
                                             >> 0xdU)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27084___DOT__IQ)))))));
    bufp->chgBit(oldp+1781,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[2U] 
                                >> 0xeU))));
    bufp->chgBit(oldp+1782,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[2U] 
                                         >> 0xeU))))));
    bufp->chgBit(oldp+1783,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[2U] 
                                             >> 0xeU)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27085___DOT__IQ)))))));
    bufp->chgBit(oldp+1784,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[2U] 
                                >> 0xfU))));
    bufp->chgBit(oldp+1785,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[2U] 
                                         >> 0xfU))))));
    bufp->chgBit(oldp+1786,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[2U] 
                                             >> 0xfU)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27086___DOT__IQ)))))));
    bufp->chgBit(oldp+1787,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[2U] 
                                >> 0x10U))));
    bufp->chgBit(oldp+1788,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[2U] 
                                         >> 0x10U))))));
    bufp->chgBit(oldp+1789,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[2U] 
                                             >> 0x10U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27087___DOT__IQ)))))));
    bufp->chgBit(oldp+1790,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[2U] 
                                >> 0x11U))));
    bufp->chgBit(oldp+1791,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[2U] 
                                         >> 0x11U))))));
    bufp->chgBit(oldp+1792,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[2U] 
                                             >> 0x11U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27088___DOT__IQ)))))));
    bufp->chgBit(oldp+1793,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[2U] 
                                >> 0x12U))));
    bufp->chgBit(oldp+1794,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[2U] 
                                         >> 0x12U))))));
    bufp->chgBit(oldp+1795,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[2U] 
                                             >> 0x12U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27089___DOT__IQ)))))));
    bufp->chgBit(oldp+1796,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[2U] 
                                >> 0x13U))));
    bufp->chgBit(oldp+1797,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[2U] 
                                         >> 0x13U))))));
    bufp->chgBit(oldp+1798,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[2U] 
                                             >> 0x13U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27090___DOT__IQ)))))));
    bufp->chgBit(oldp+1799,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[2U] 
                                >> 0x14U))));
    bufp->chgBit(oldp+1800,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[2U] 
                                         >> 0x14U))))));
    bufp->chgBit(oldp+1801,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[2U] 
                                             >> 0x14U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27091___DOT__IQ)))))));
    bufp->chgBit(oldp+1802,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[2U] 
                                >> 0x15U))));
    bufp->chgBit(oldp+1803,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[2U] 
                                         >> 0x15U))))));
    bufp->chgBit(oldp+1804,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[2U] 
                                             >> 0x15U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27092___DOT__IQ)))))));
    bufp->chgBit(oldp+1805,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[2U] 
                                >> 0x16U))));
    bufp->chgBit(oldp+1806,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[2U] 
                                         >> 0x16U))))));
    bufp->chgBit(oldp+1807,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[2U] 
                                             >> 0x16U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27093___DOT__IQ)))))));
    bufp->chgBit(oldp+1808,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[2U] 
                                >> 0x17U))));
    bufp->chgBit(oldp+1809,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[2U] 
                                         >> 0x17U))))));
    bufp->chgBit(oldp+1810,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[2U] 
                                             >> 0x17U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27094___DOT__IQ)))))));
    bufp->chgBit(oldp+1811,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[2U] 
                                >> 0x18U))));
    bufp->chgBit(oldp+1812,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[2U] 
                                         >> 0x18U))))));
    bufp->chgBit(oldp+1813,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[2U] 
                                             >> 0x18U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27095___DOT__IQ)))))));
    bufp->chgBit(oldp+1814,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[2U] 
                                >> 0x19U))));
    bufp->chgBit(oldp+1815,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[2U] 
                                         >> 0x19U))))));
    bufp->chgBit(oldp+1816,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[2U] 
                                             >> 0x19U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27096___DOT__IQ)))))));
    bufp->chgBit(oldp+1817,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[2U] 
                                >> 0x1aU))));
    bufp->chgBit(oldp+1818,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[2U] 
                                         >> 0x1aU))))));
    bufp->chgBit(oldp+1819,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[2U] 
                                             >> 0x1aU)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27097___DOT__IQ)))))));
    bufp->chgBit(oldp+1820,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[2U] 
                                >> 0x1bU))));
    bufp->chgBit(oldp+1821,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[2U] 
                                         >> 0x1bU))))));
    bufp->chgBit(oldp+1822,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[2U] 
                                             >> 0x1bU)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27098___DOT__IQ)))))));
    bufp->chgBit(oldp+1823,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[2U] 
                                >> 0x1cU))));
    bufp->chgBit(oldp+1824,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[2U] 
                                         >> 0x1cU))))));
    bufp->chgBit(oldp+1825,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[2U] 
                                             >> 0x1cU)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27099___DOT__IQ)))))));
    bufp->chgBit(oldp+1826,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[2U] 
                                >> 0x1dU))));
    bufp->chgBit(oldp+1827,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[2U] 
                                         >> 0x1dU))))));
    bufp->chgBit(oldp+1828,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[2U] 
                                             >> 0x1dU)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27100___DOT__IQ)))))));
    bufp->chgBit(oldp+1829,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[2U] 
                                >> 0x1eU))));
    bufp->chgBit(oldp+1830,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[2U] 
                                         >> 0x1eU))))));
    bufp->chgBit(oldp+1831,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[2U] 
                                             >> 0x1eU)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27101___DOT__IQ)))))));
    bufp->chgBit(oldp+1832,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[2U] 
                                >> 0x1fU))));
    bufp->chgBit(oldp+1833,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[2U] 
                                         >> 0x1fU))))));
    bufp->chgBit(oldp+1834,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[2U] 
                                             >> 0x1fU)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27102___DOT__IQ)))))));
    bufp->chgBit(oldp+1835,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & vlSelf->previous[1U])));
    bufp->chgBit(oldp+1836,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & vlSelf->previous[1U])))));
    bufp->chgBit(oldp+1837,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & vlSelf->previous[1U]))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27103___DOT__IQ)))))));
    bufp->chgBit(oldp+1838,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[1U] 
                                >> 1U))));
    bufp->chgBit(oldp+1839,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[1U] 
                                         >> 1U))))));
    bufp->chgBit(oldp+1840,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[1U] 
                                             >> 1U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27104___DOT__IQ)))))));
    bufp->chgBit(oldp+1841,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[1U] 
                                >> 2U))));
    bufp->chgBit(oldp+1842,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[1U] 
                                         >> 2U))))));
    bufp->chgBit(oldp+1843,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[1U] 
                                             >> 2U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27105___DOT__IQ)))))));
    bufp->chgBit(oldp+1844,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[1U] 
                                >> 3U))));
    bufp->chgBit(oldp+1845,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[1U] 
                                         >> 3U))))));
    bufp->chgBit(oldp+1846,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[1U] 
                                             >> 3U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27106___DOT__IQ)))))));
    bufp->chgBit(oldp+1847,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[1U] 
                                >> 4U))));
    bufp->chgBit(oldp+1848,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[1U] 
                                         >> 4U))))));
    bufp->chgBit(oldp+1849,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[1U] 
                                             >> 4U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27107___DOT__IQ)))))));
    bufp->chgBit(oldp+1850,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[1U] 
                                >> 5U))));
    bufp->chgBit(oldp+1851,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[1U] 
                                         >> 5U))))));
    bufp->chgBit(oldp+1852,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[1U] 
                                             >> 5U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27108___DOT__IQ)))))));
    bufp->chgBit(oldp+1853,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[1U] 
                                >> 6U))));
    bufp->chgBit(oldp+1854,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[1U] 
                                         >> 6U))))));
    bufp->chgBit(oldp+1855,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[1U] 
                                             >> 6U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27109___DOT__IQ)))))));
    bufp->chgBit(oldp+1856,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[1U] 
                                >> 7U))));
    bufp->chgBit(oldp+1857,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[1U] 
                                         >> 7U))))));
    bufp->chgBit(oldp+1858,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[1U] 
                                             >> 7U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27110___DOT__IQ)))))));
    bufp->chgBit(oldp+1859,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[1U] 
                                >> 8U))));
    bufp->chgBit(oldp+1860,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[1U] 
                                         >> 8U))))));
    bufp->chgBit(oldp+1861,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[1U] 
                                             >> 8U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27111___DOT__IQ)))))));
    bufp->chgBit(oldp+1862,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[1U] 
                                >> 9U))));
    bufp->chgBit(oldp+1863,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[1U] 
                                         >> 9U))))));
    bufp->chgBit(oldp+1864,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[1U] 
                                             >> 9U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27112___DOT__IQ)))))));
    bufp->chgBit(oldp+1865,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[1U] 
                                >> 0xaU))));
    bufp->chgBit(oldp+1866,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[1U] 
                                         >> 0xaU))))));
    bufp->chgBit(oldp+1867,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[1U] 
                                             >> 0xaU)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27113___DOT__IQ)))))));
    bufp->chgBit(oldp+1868,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[1U] 
                                >> 0xbU))));
    bufp->chgBit(oldp+1869,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[1U] 
                                         >> 0xbU))))));
    bufp->chgBit(oldp+1870,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[1U] 
                                             >> 0xbU)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27114___DOT__IQ)))))));
    bufp->chgBit(oldp+1871,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[1U] 
                                >> 0xcU))));
    bufp->chgBit(oldp+1872,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[1U] 
                                         >> 0xcU))))));
    bufp->chgBit(oldp+1873,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[1U] 
                                             >> 0xcU)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27115___DOT__IQ)))))));
    bufp->chgBit(oldp+1874,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[1U] 
                                >> 0xdU))));
    bufp->chgBit(oldp+1875,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[1U] 
                                         >> 0xdU))))));
    bufp->chgBit(oldp+1876,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[1U] 
                                             >> 0xdU)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27116___DOT__IQ)))))));
    bufp->chgBit(oldp+1877,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[1U] 
                                >> 0xeU))));
    bufp->chgBit(oldp+1878,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[1U] 
                                         >> 0xeU))))));
    bufp->chgBit(oldp+1879,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[1U] 
                                             >> 0xeU)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27117___DOT__IQ)))))));
    bufp->chgBit(oldp+1880,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[1U] 
                                >> 0xfU))));
    bufp->chgBit(oldp+1881,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[1U] 
                                         >> 0xfU))))));
    bufp->chgBit(oldp+1882,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[1U] 
                                             >> 0xfU)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27118___DOT__IQ)))))));
    bufp->chgBit(oldp+1883,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[1U] 
                                >> 0x10U))));
    bufp->chgBit(oldp+1884,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[1U] 
                                         >> 0x10U))))));
    bufp->chgBit(oldp+1885,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[1U] 
                                             >> 0x10U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27119___DOT__IQ)))))));
    bufp->chgBit(oldp+1886,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[1U] 
                                >> 0x11U))));
    bufp->chgBit(oldp+1887,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[1U] 
                                         >> 0x11U))))));
    bufp->chgBit(oldp+1888,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[1U] 
                                             >> 0x11U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27120___DOT__IQ)))))));
    bufp->chgBit(oldp+1889,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[1U] 
                                >> 0x12U))));
    bufp->chgBit(oldp+1890,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[1U] 
                                         >> 0x12U))))));
    bufp->chgBit(oldp+1891,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[1U] 
                                             >> 0x12U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27121___DOT__IQ)))))));
    bufp->chgBit(oldp+1892,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[1U] 
                                >> 0x13U))));
    bufp->chgBit(oldp+1893,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[1U] 
                                         >> 0x13U))))));
    bufp->chgBit(oldp+1894,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[1U] 
                                             >> 0x13U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27122___DOT__IQ)))))));
    bufp->chgBit(oldp+1895,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[1U] 
                                >> 0x14U))));
    bufp->chgBit(oldp+1896,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[1U] 
                                         >> 0x14U))))));
    bufp->chgBit(oldp+1897,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[1U] 
                                             >> 0x14U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27123___DOT__IQ)))))));
    bufp->chgBit(oldp+1898,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[1U] 
                                >> 0x15U))));
    bufp->chgBit(oldp+1899,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[1U] 
                                         >> 0x15U))))));
    bufp->chgBit(oldp+1900,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[1U] 
                                             >> 0x15U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27124___DOT__IQ)))))));
    bufp->chgBit(oldp+1901,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[1U] 
                                >> 0x16U))));
    bufp->chgBit(oldp+1902,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[1U] 
                                         >> 0x16U))))));
    bufp->chgBit(oldp+1903,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[1U] 
                                             >> 0x16U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27125___DOT__IQ)))))));
    bufp->chgBit(oldp+1904,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[1U] 
                                >> 0x17U))));
    bufp->chgBit(oldp+1905,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[1U] 
                                         >> 0x17U))))));
    bufp->chgBit(oldp+1906,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[1U] 
                                             >> 0x17U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27126___DOT__IQ)))))));
    bufp->chgBit(oldp+1907,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[1U] 
                                >> 0x18U))));
    bufp->chgBit(oldp+1908,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[1U] 
                                         >> 0x18U))))));
    bufp->chgBit(oldp+1909,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[1U] 
                                             >> 0x18U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27127___DOT__IQ)))))));
    bufp->chgBit(oldp+1910,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[1U] 
                                >> 0x19U))));
    bufp->chgBit(oldp+1911,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[1U] 
                                         >> 0x19U))))));
    bufp->chgBit(oldp+1912,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[1U] 
                                             >> 0x19U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27128___DOT__IQ)))))));
    bufp->chgBit(oldp+1913,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[1U] 
                                >> 0x1aU))));
    bufp->chgBit(oldp+1914,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[1U] 
                                         >> 0x1aU))))));
    bufp->chgBit(oldp+1915,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[1U] 
                                             >> 0x1aU)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27129___DOT__IQ)))))));
    bufp->chgBit(oldp+1916,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[1U] 
                                >> 0x1bU))));
    bufp->chgBit(oldp+1917,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[1U] 
                                         >> 0x1bU))))));
    bufp->chgBit(oldp+1918,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[1U] 
                                             >> 0x1bU)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27130___DOT__IQ)))))));
    bufp->chgBit(oldp+1919,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[1U] 
                                >> 0x1cU))));
    bufp->chgBit(oldp+1920,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[1U] 
                                         >> 0x1cU))))));
    bufp->chgBit(oldp+1921,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[1U] 
                                             >> 0x1cU)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27131___DOT__IQ)))))));
    bufp->chgBit(oldp+1922,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[1U] 
                                >> 0x1dU))));
    bufp->chgBit(oldp+1923,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[1U] 
                                         >> 0x1dU))))));
    bufp->chgBit(oldp+1924,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[1U] 
                                             >> 0x1dU)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27132___DOT__IQ)))))));
    bufp->chgBit(oldp+1925,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[1U] 
                                >> 0x1eU))));
    bufp->chgBit(oldp+1926,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[1U] 
                                         >> 0x1eU))))));
    bufp->chgBit(oldp+1927,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[1U] 
                                             >> 0x1eU)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27133___DOT__IQ)))))));
    bufp->chgBit(oldp+1928,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[1U] 
                                >> 0x1fU))));
    bufp->chgBit(oldp+1929,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[1U] 
                                         >> 0x1fU))))));
    bufp->chgBit(oldp+1930,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[1U] 
                                             >> 0x1fU)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27134___DOT__IQ)))))));
    bufp->chgBit(oldp+1931,(((IData)(vlSelf->DotControl__DOT___05452_) 
                             & (vlSelf->previous[0U] 
                                >> 0x1fU))));
    bufp->chgBit(oldp+1932,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                      & (vlSelf->previous[0U] 
                                         >> 0x1fU))))));
    bufp->chgBit(oldp+1933,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___05452_) 
                                          & (vlSelf->previous[0U] 
                                             >> 0x1fU)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___27166___DOT__IQ)))))));
    bufp->chgBit(oldp+1934,((1U & ((~ (IData)(vlSelf->fire)) 
                                   | (IData)(vlSelf->reset)))));
    bufp->chgBit(oldp+1935,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27200___DOT__IQ))));
    bufp->chgBit(oldp+1936,(((IData)(vlSelf->vl16) 
                             & (IData)(vlSelf->DotControl__DOT___05452_))));
    bufp->chgBit(oldp+1937,((1U & ((~ (IData)(vlSelf->vl16)) 
                                   | (~ (IData)(vlSelf->DotControl__DOT___05452_))))));
    bufp->chgBit(oldp+1938,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_)) 
                                   | ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->chgBit(oldp+1939,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05434_)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_)) 
                                      | ((IData)(vlSelf->op) 
                                         >> 8U))))));
    bufp->chgBit(oldp+1940,((1U & ((~ (vlSelf->weight[3U] 
                                       >> 0x14U)) & 
                                   (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+1941,(((~ (vlSelf->weight[3U] 
                                 >> 0x10U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+1942,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                   & (vlSelf->weight[3U] 
                                      >> 0x14U)))));
    bufp->chgBit(oldp+1943,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                             & (vlSelf->weight[3U] 
                                >> 0x10U))));
    bufp->chgBit(oldp+1944,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                   & (~ (vlSelf->weight[3U] 
                                         >> 0x10U))))));
    bufp->chgBit(oldp+1945,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                      & (~ (vlSelf->weight[3U] 
                                            >> 0x10U)))))));
    bufp->chgBit(oldp+1946,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                          & (~ (vlSelf->weight[3U] 
                                                >> 0x10U))))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07422_))))));
    bufp->chgBit(oldp+1947,((1U & ((~ (vlSelf->weight[3U] 
                                       >> 0x17U)) & 
                                   (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+1948,(((~ (vlSelf->weight[3U] 
                                 >> 0x13U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+1949,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                   & (vlSelf->weight[3U] 
                                      >> 0x17U)))));
    bufp->chgBit(oldp+1950,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                             & (vlSelf->weight[3U] 
                                >> 0x13U))));
    bufp->chgBit(oldp+1951,((1U & ((~ (vlSelf->weight[3U] 
                                       >> 0x15U)) & 
                                   (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+1952,(((~ (vlSelf->weight[3U] 
                                 >> 0x11U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+1953,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                   & (vlSelf->weight[3U] 
                                      >> 0x15U)))));
    bufp->chgBit(oldp+1954,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                             & (vlSelf->weight[3U] 
                                >> 0x11U))));
    bufp->chgBit(oldp+1955,((1U & ((~ (vlSelf->weight[3U] 
                                       >> 0x16U)) & 
                                   (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+1956,(((~ (vlSelf->weight[3U] 
                                 >> 0x12U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+1957,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                   & (vlSelf->weight[3U] 
                                      >> 0x16U)))));
    bufp->chgBit(oldp+1958,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                             & (vlSelf->weight[3U] 
                                >> 0x12U))));
    bufp->chgBit(oldp+1959,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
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
    bufp->chgBit(oldp+1960,(((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                             & (vlSelf->activation[1U] 
                                >> 0x10U))));
    bufp->chgBit(oldp+1961,(((vlSelf->activation[3U] 
                              >> 0x10U) & (IData)(vlSelf->DotControl__DOT___05441_))));
    bufp->chgBit(oldp+1962,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                   & (vlSelf->activation[0U] 
                                      >> 0x10U)))));
    bufp->chgBit(oldp+1963,((1U & (((vlSelf->activation[3U] 
                                     >> 0x10U) & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                      & (vlSelf->activation[0U] 
                                         >> 0x10U))))));
    bufp->chgBit(oldp+1964,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                       & (vlSelf->activation[1U] 
                                          >> 0x10U))) 
                                   & ((~ (vlSelf->activation[2U] 
                                          >> 0x10U)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_)))))));
    bufp->chgBit(oldp+1965,((1U & ((~ (((vlSelf->activation[3U] 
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
    bufp->chgBit(oldp+1966,((1U & ((~ (vlSelf->activation[2U] 
                                       >> 0x10U)) | 
                                   (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_))))));
    bufp->chgBit(oldp+1967,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[3U] 
                                                  >> 0x10U)))));
    bufp->chgBit(oldp+1968,((1U & ((~ (vlSelf->activation[3U] 
                                       >> 0x10U)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1969,((1U & ((~ (vlSelf->weight[3U] 
                                       >> 0x1cU)) & 
                                   (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+1970,(((~ (vlSelf->weight[3U] 
                                 >> 0x18U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+1971,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                   & (vlSelf->weight[3U] 
                                      >> 0x1cU)))));
    bufp->chgBit(oldp+1972,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                             & (vlSelf->weight[3U] 
                                >> 0x18U))));
    bufp->chgBit(oldp+1973,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                   & (~ (vlSelf->weight[3U] 
                                         >> 0x18U))))));
    bufp->chgBit(oldp+1974,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                      & (~ (vlSelf->weight[3U] 
                                            >> 0x18U)))))));
    bufp->chgBit(oldp+1975,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                          & (~ (vlSelf->weight[3U] 
                                                >> 0x18U))))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07446_))))));
    bufp->chgBit(oldp+1976,((1U & ((~ (vlSelf->weight[3U] 
                                       >> 0x1fU)) & 
                                   (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+1977,(((~ (vlSelf->weight[3U] 
                                 >> 0x1bU)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+1978,(((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                             & (vlSelf->weight[3U] 
                                >> 0x1fU))));
    bufp->chgBit(oldp+1979,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                             & (vlSelf->weight[3U] 
                                >> 0x1bU))));
    bufp->chgBit(oldp+1980,((1U & ((~ (vlSelf->weight[3U] 
                                       >> 0x1dU)) & 
                                   (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+1981,(((~ (vlSelf->weight[3U] 
                                 >> 0x19U)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+1982,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                   & (vlSelf->weight[3U] 
                                      >> 0x1dU)))));
    bufp->chgBit(oldp+1983,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                             & (vlSelf->weight[3U] 
                                >> 0x19U))));
    bufp->chgBit(oldp+1984,((1U & ((~ (vlSelf->weight[3U] 
                                       >> 0x1eU)) & 
                                   (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))))));
    bufp->chgBit(oldp+1985,(((~ (vlSelf->weight[3U] 
                                 >> 0x1aU)) & (IData)(vlSelf->DotControl__DOT___16346___DOT___0_))));
    bufp->chgBit(oldp+1986,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)) 
                                   & (vlSelf->weight[3U] 
                                      >> 0x1eU)))));
    bufp->chgBit(oldp+1987,(((IData)(vlSelf->DotControl__DOT___16346___DOT___0_) 
                             & (vlSelf->weight[3U] 
                                >> 0x1aU))));
    bufp->chgBit(oldp+1988,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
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
    bufp->chgBit(oldp+1989,(((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                             & (vlSelf->activation[1U] 
                                >> 0x18U))));
    bufp->chgBit(oldp+1990,(((vlSelf->activation[3U] 
                              >> 0x18U) & (IData)(vlSelf->DotControl__DOT___05441_))));
    bufp->chgBit(oldp+1991,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                   & (vlSelf->activation[0U] 
                                      >> 0x18U)))));
    bufp->chgBit(oldp+1992,((1U & (((vlSelf->activation[3U] 
                                     >> 0x18U) & (IData)(vlSelf->DotControl__DOT___05441_)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)) 
                                      & (vlSelf->activation[0U] 
                                         >> 0x18U))))));
    bufp->chgBit(oldp+1993,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___14040___DOT___1_) 
                                       & (vlSelf->activation[1U] 
                                          >> 0x18U))) 
                                   & ((~ (vlSelf->activation[2U] 
                                          >> 0x18U)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_)))))));
    bufp->chgBit(oldp+1994,((1U & ((~ (((vlSelf->activation[3U] 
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
