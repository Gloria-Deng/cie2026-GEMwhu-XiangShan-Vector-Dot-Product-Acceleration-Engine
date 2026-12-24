// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "VDotControl__Syms.h"


void VDotControl___024root__trace_chg_0_sub_5(VDotControl___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  
    VDotControl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDotControl___024root__trace_chg_0_sub_5\n"); );
    
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 20932);
    
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[2U])) {
        bufp->chgBit(oldp+0,(((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                              & (IData)(vlSelf->DotControl__DOT___27154___DOT__IQ))));
        bufp->chgBit(oldp+1,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                    | (IData)(vlSelf->DotControl__DOT___27154___DOT__IQ)))));
        bufp->chgBit(oldp+2,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                       ^ (IData)(vlSelf->DotControl__DOT___27154___DOT__IQ))))));
        bufp->chgBit(oldp+3,((1U & (~ (1U ^ (((IData)(vlSelf->DotControl__DOT___15275___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___27154___DOT__IQ)))))));
        bufp->chgBit(oldp+4,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       & (IData)(vlSelf->DotControl__DOT___27026___DOT__IQ))))));
        bufp->chgBit(oldp+5,((1U & (~ (IData)(vlSelf->DotControl__DOT___15282___DOT___2_)))));
        bufp->chgBit(oldp+6,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                       & (IData)(vlSelf->DotControl__DOT___27155___DOT__IQ))))));
        bufp->chgBit(oldp+7,((1U & (~ (IData)(vlSelf->DotControl__DOT___15284___DOT___1_)))));
        bufp->chgBit(oldp+8,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15282___DOT___2_)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___15284___DOT___1_))))));
        bufp->chgBit(oldp+9,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15282___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___15284___DOT___1_))))))));
        bufp->chgBit(oldp+10,((1U & (~ (IData)(vlSelf->DotControl__DOT___15288___DOT___1_)))));
        bufp->chgBit(oldp+11,(((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                               & (IData)(vlSelf->DotControl__DOT___27156___DOT__IQ))));
        bufp->chgBit(oldp+12,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                     | (IData)(vlSelf->DotControl__DOT___27156___DOT__IQ)))));
        bufp->chgBit(oldp+13,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27156___DOT__IQ))))));
        bufp->chgBit(oldp+14,((1U & (~ (1U ^ (((IData)(vlSelf->DotControl__DOT___15288___DOT___1_) 
                                               ^ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                              ^ (IData)(vlSelf->DotControl__DOT___27156___DOT__IQ)))))));
        bufp->chgBit(oldp+15,((1U & (~ (IData)(vlSelf->DotControl__DOT___15294___DOT___2_)))));
        bufp->chgBit(oldp+16,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___27157___DOT__IQ))))));
        bufp->chgBit(oldp+17,((1U & (~ (IData)(vlSelf->DotControl__DOT___15296___DOT___1_)))));
        bufp->chgBit(oldp+18,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15294___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___15296___DOT___1_))))))));
        bufp->chgBit(oldp+19,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___15294___DOT___2_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___15296___DOT___1_))))) 
                                        & (IData)(vlSelf->DotControl__DOT___15298___DOT___2_))))));
        bufp->chgBit(oldp+20,((1U & (~ (IData)(vlSelf->DotControl__DOT___15300___DOT___1_)))));
        bufp->chgBit(oldp+21,(((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                               & (IData)(vlSelf->DotControl__DOT___27158___DOT__IQ))));
        bufp->chgBit(oldp+22,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                     | (IData)(vlSelf->DotControl__DOT___27158___DOT__IQ)))));
        bufp->chgBit(oldp+23,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27158___DOT__IQ))))));
        bufp->chgBit(oldp+24,((1U & (~ (1U ^ (((IData)(vlSelf->DotControl__DOT___15300___DOT___1_) 
                                               ^ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                              ^ (IData)(vlSelf->DotControl__DOT___27158___DOT__IQ)))))));
        bufp->chgBit(oldp+25,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___27030___DOT__IQ))))));
        bufp->chgBit(oldp+26,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15300___DOT___1_)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                        | (IData)(vlSelf->DotControl__DOT___27158___DOT__IQ))))));
        bufp->chgBit(oldp+27,((1U & (~ (IData)(vlSelf->DotControl__DOT___06554_)))));
        bufp->chgBit(oldp+28,(vlSelf->DotControl__DOT___06554_));
        bufp->chgBit(oldp+29,(vlSelf->DotControl__DOT___06555_));
        bufp->chgBit(oldp+30,((1U & (~ (IData)(vlSelf->DotControl__DOT___06555_)))));
        bufp->chgBit(oldp+31,((1U & (~ (IData)(vlSelf->DotControl__DOT___15312___DOT___1_)))));
        bufp->chgBit(oldp+32,((1U & (~ ((IData)(vlSelf->DotControl__DOT___06554_) 
                                        & (IData)(vlSelf->DotControl__DOT___06555_))))));
        bufp->chgBit(oldp+33,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                        & ((IData)(vlSelf->DotControl__DOT___06554_) 
                                           | (IData)(vlSelf->DotControl__DOT___06555_)))))));
        bufp->chgBit(oldp+34,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15312___DOT___1_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27159___DOT__IQ)))))));
        bufp->chgBit(oldp+35,((1U & (~ (IData)(vlSelf->DotControl__DOT___15317___DOT___1_)))));
        bufp->chgBit(oldp+36,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15312___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___27159___DOT__IQ)))) 
                                     ^ (~ (IData)(vlSelf->DotControl__DOT___15317___DOT___1_))))));
        bufp->chgBit(oldp+37,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___27032___DOT__IQ))))));
        bufp->chgBit(oldp+38,((1U & (~ (IData)(vlSelf->DotControl__DOT___15321___DOT___1_)))));
        bufp->chgBit(oldp+39,((1U & (~ (IData)(vlSelf->DotControl__DOT___15322___DOT___1_)))));
        bufp->chgBit(oldp+40,(vlSelf->DotControl__DOT___06566_));
        bufp->chgBit(oldp+41,(vlSelf->DotControl__DOT___06567_));
        bufp->chgBit(oldp+42,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___15322___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___06566_)))))));
        bufp->chgBit(oldp+43,((1U & (~ ((IData)(vlSelf->DotControl__DOT___06567_) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27161___DOT__IQ)))))));
        bufp->chgBit(oldp+44,(vlSelf->DotControl__DOT___06570_));
        bufp->chgBit(oldp+45,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___06567_) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                               & (IData)(vlSelf->DotControl__DOT___27161___DOT__IQ)))) 
                                        ^ (IData)(vlSelf->DotControl__DOT___06570_))))));
        bufp->chgBit(oldp+46,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___27034___DOT__IQ))))));
        bufp->chgBit(oldp+47,((1U & (~ (IData)(vlSelf->DotControl__DOT___15332___DOT___1_)))));
        bufp->chgBit(oldp+48,((1U & (~ (IData)(vlSelf->DotControl__DOT___15333___DOT___3_)))));
        bufp->chgBit(oldp+49,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                        & ((IData)(vlSelf->DotControl__DOT___27161___DOT__IQ) 
                                           | (IData)(vlSelf->DotControl__DOT___27162___DOT__IQ)))))));
        bufp->chgBit(oldp+50,((1U & (~ (IData)(vlSelf->DotControl__DOT___15335___DOT___1_)))));
        bufp->chgBit(oldp+51,((1U & (~ (IData)(vlSelf->DotControl__DOT___15336___DOT___1_)))));
        bufp->chgBit(oldp+52,(vlSelf->DotControl__DOT___06578_));
        bufp->chgBit(oldp+53,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___15333___DOT___3_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___15335___DOT___1_))) 
                                        | (IData)(vlSelf->DotControl__DOT___06578_))))));
        bufp->chgBit(oldp+54,((1U & (~ (IData)(vlSelf->DotControl__DOT___15339___DOT___1_)))));
        bufp->chgBit(oldp+55,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___15339___DOT___1_)))))));
        bufp->chgBit(oldp+56,((1U & (~ (IData)(vlSelf->DotControl__DOT___15342___DOT___1_)))));
        bufp->chgBit(oldp+57,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                        | (IData)(vlSelf->DotControl__DOT___27164___DOT__IQ))))));
        bufp->chgBit(oldp+58,(vlSelf->DotControl__DOT___06584_));
        bufp->chgBit(oldp+59,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15342___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___06584_)))))));
        bufp->chgBit(oldp+60,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___15342___DOT___1_)) 
                                               & (IData)(vlSelf->DotControl__DOT___06584_)))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___15342___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___06584_)))))));
        bufp->chgBit(oldp+61,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___27036___DOT__IQ))))));
        bufp->chgBit(oldp+62,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___27164___DOT__IQ))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___15339___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___15336___DOT___1_))))))));
        bufp->chgBit(oldp+63,((1U & (~ (IData)(vlSelf->DotControl__DOT___15350___DOT___2_)))));
        bufp->chgBit(oldp+64,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___27165___DOT__IQ))))));
        bufp->chgBit(oldp+65,(vlSelf->DotControl__DOT___06591_));
        bufp->chgBit(oldp+66,((1U & (~ (IData)(vlSelf->DotControl__DOT___06591_)))));
        bufp->chgBit(oldp+67,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15350___DOT___2_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___06591_))))));
        bufp->chgBit(oldp+68,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___15350___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___06591_))))))));
        bufp->chgBit(oldp+69,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___27165___DOT__IQ))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___06591_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___15350___DOT___2_))))))));
        bufp->chgBit(oldp+70,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27166___DOT__IQ))))));
        bufp->chgBit(oldp+71,((1U & (~ (1U & (((IData)(vlSelf->DotControl__DOT___15263___DOT___1_) 
                                               ^ (IData)(vlSelf->DotControl__DOT___27166___DOT__IQ)) 
                                              ^ (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___27165___DOT__IQ))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___06591_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___15350___DOT___2_)))))))))));
        bufp->chgBit(oldp+72,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                        & (IData)(vlSelf->DotControl__DOT___27167___DOT__IQ))))));
        bufp->chgBit(oldp+73,((1U & (~ (IData)(vlSelf->DotControl__DOT___15621___DOT___1_)))));
        bufp->chgBit(oldp+74,((1U & (~ (IData)(vlSelf->DotControl__DOT___15622___DOT___1_)))));
        bufp->chgBit(oldp+75,((1U & (~ (IData)(vlSelf->DotControl__DOT___15623___DOT___1_)))));
        bufp->chgBit(oldp+76,(vlSelf->DotControl__DOT___06732_));
        bufp->chgBit(oldp+77,((1U & (~ ((IData)(vlSelf->DotControl__DOT___05532_) 
                                        & (IData)(vlSelf->DotControl__DOT___06732_))))));
        bufp->chgBit(oldp+78,(vlSelf->DotControl__DOT___06734_));
        bufp->chgBit(oldp+79,((1U & (~ (IData)(vlSelf->DotControl__DOT___06736_)))));
        bufp->chgBit(oldp+80,(vlSelf->DotControl__DOT___06736_));
        bufp->chgBit(oldp+81,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                        & ((IData)(vlSelf->DotControl__DOT___06734_) 
                                           | (IData)(vlSelf->DotControl__DOT___26877___DOT__IQ)))))));
        bufp->chgBit(oldp+82,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                        & (IData)(vlSelf->DotControl__DOT___27168___DOT__IQ))))));
        bufp->chgBit(oldp+83,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27285___DOT__IQ) 
                                        | (IData)(vlSelf->DotControl__DOT___15632___DOT___1_))))));
        bufp->chgBit(oldp+84,(vlSelf->DotControl__DOT___06740_));
        bufp->chgBit(oldp+85,((1U & (~ (IData)(vlSelf->DotControl__DOT___15634___DOT___1_)))));
        bufp->chgBit(oldp+86,((1U & (~ (IData)(vlSelf->DotControl__DOT___06743_)))));
        bufp->chgBit(oldp+87,(vlSelf->DotControl__DOT___06743_));
        bufp->chgBit(oldp+88,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15634___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___06740_))))));
        bufp->chgBit(oldp+89,((1U & (~ (IData)(vlSelf->DotControl__DOT___15638___DOT___1_)))));
        bufp->chgBit(oldp+90,((1U & (~ (IData)(vlSelf->DotControl__DOT___15639___DOT___2_)))));
        bufp->chgBit(oldp+91,((1U & (~ (IData)(vlSelf->DotControl__DOT___15640___DOT___3_)))));
        bufp->chgBit(oldp+92,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15623___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___15640___DOT___3_)))))));
        bufp->chgBit(oldp+93,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15623___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___15640___DOT___3_)))))));
        bufp->chgBit(oldp+94,(((IData)(vlSelf->DotControl__DOT___15623___DOT___1_) 
                               ^ (IData)(vlSelf->DotControl__DOT___15640___DOT___3_))));
        bufp->chgBit(oldp+95,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27268___DOT__IQ) 
                                        & ((IData)(vlSelf->DotControl__DOT___27234___DOT__IQ) 
                                           | (IData)(vlSelf->DotControl__DOT___27251___DOT__IQ)))))));
        bufp->chgBit(oldp+96,((1U & (~ (IData)(vlSelf->DotControl__DOT___15661___DOT___1_)))));
        bufp->chgBit(oldp+97,((1U & (~ (IData)(vlSelf->DotControl__DOT___15646___DOT___1_)))));
        bufp->chgBit(oldp+98,((1U & (~ (IData)(vlSelf->DotControl__DOT___15647___DOT___1_)))));
        bufp->chgBit(oldp+99,(vlSelf->DotControl__DOT___06755_));
        bufp->chgBit(oldp+100,((1U & (~ (IData)(vlSelf->DotControl__DOT___06755_)))));
        bufp->chgBit(oldp+101,(vlSelf->DotControl__DOT___06757_));
        bufp->chgBit(oldp+102,((1U & (~ (IData)(vlSelf->DotControl__DOT___15651___DOT___1_)))));
        bufp->chgBit(oldp+103,((1U & (~ (IData)(vlSelf->DotControl__DOT___06760_)))));
        bufp->chgBit(oldp+104,(vlSelf->DotControl__DOT___06760_));
        bufp->chgBit(oldp+105,((1U & (~ (IData)(vlSelf->DotControl__DOT___15654___DOT___1_)))));
        bufp->chgBit(oldp+106,(vlSelf->DotControl__DOT___06762_));
        bufp->chgBit(oldp+107,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___06736_)) 
                                         & (IData)(vlSelf->DotControl__DOT___06762_))))));
        bufp->chgBit(oldp+108,((1U & (~ (IData)(vlSelf->DotControl__DOT___15657___DOT___1_)))));
        bufp->chgBit(oldp+109,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___06736_)) 
                                             & (IData)(vlSelf->DotControl__DOT___06762_))) 
                                         & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))))));
        bufp->chgBit(oldp+110,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                         & (IData)(vlSelf->DotControl__DOT___27169___DOT__IQ))))));
        bufp->chgBit(oldp+111,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14174___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___15661___DOT___1_))))));
        bufp->chgBit(oldp+112,((1U & (~ (IData)(vlSelf->DotControl__DOT___15662___DOT___2_)))));
        bufp->chgBit(oldp+113,((1U & (~ (IData)(vlSelf->DotControl__DOT___15663___DOT___2_)))));
        bufp->chgBit(oldp+114,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27286___DOT__IQ) 
                                         | (IData)(vlSelf->DotControl__DOT___15664___DOT___1_))))));
        bufp->chgBit(oldp+115,(vlSelf->DotControl__DOT___06771_));
        bufp->chgBit(oldp+116,((1U & (~ (IData)(vlSelf->DotControl__DOT___15666___DOT___1_)))));
        bufp->chgBit(oldp+117,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15666___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___06771_))))));
        bufp->chgBit(oldp+118,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15666___DOT___1_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___06771_))))));
        bufp->chgBit(oldp+119,((1U & (~ (IData)(vlSelf->DotControl__DOT___15669___DOT___1_)))));
        bufp->chgBit(oldp+120,((1U & (~ (IData)(vlSelf->DotControl__DOT___15670___DOT___1_)))));
        bufp->chgBit(oldp+121,((1U & (~ (IData)(vlSelf->DotControl__DOT___15671___DOT___1_)))));
        bufp->chgBit(oldp+122,((1U & (~ (IData)(vlSelf->DotControl__DOT___06779_)))));
        bufp->chgBit(oldp+123,(vlSelf->DotControl__DOT___06779_));
        bufp->chgBit(oldp+124,((1U & (~ ((IData)(vlSelf->DotControl__DOT___15670___DOT___1_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___15671___DOT___1_))))));
        bufp->chgBit(oldp+125,((1U & (~ (IData)(vlSelf->DotControl__DOT___15675___DOT___1_)))));
        bufp->chgBit(oldp+126,((1U & (~ (IData)(vlSelf->DotControl__DOT___15676___DOT___1_)))));
        bufp->chgBit(oldp+127,((1U & (~ (IData)(vlSelf->DotControl__DOT___15677___DOT___2_)))));
        bufp->chgBit(oldp+128,((1U & (~ (IData)(vlSelf->DotControl__DOT___15678___DOT___3_)))));
        bufp->chgBit(oldp+129,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15663___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___15678___DOT___3_)))))));
        bufp->chgBit(oldp+130,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15663___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___15678___DOT___3_)))))));
        bufp->chgBit(oldp+131,(((IData)(vlSelf->DotControl__DOT___15663___DOT___2_) 
                                ^ (IData)(vlSelf->DotControl__DOT___15678___DOT___3_))));
        bufp->chgBit(oldp+132,((1U & (~ (IData)(vlSelf->DotControl__DOT___15682___DOT___1_)))));
        bufp->chgBit(oldp+133,((1U & (~ (IData)(vlSelf->DotControl__DOT___15683___DOT___1_)))));
        bufp->chgBit(oldp+134,((1U ^ ((IData)(vlSelf->DotControl__DOT___15682___DOT___1_) 
                                      ^ (IData)(vlSelf->DotControl__DOT___06757_)))));
        bufp->chgBit(oldp+135,((1U & (~ (IData)(vlSelf->DotControl__DOT___15685___DOT___1_)))));
        bufp->chgBit(oldp+136,((1U & (~ (IData)(vlSelf->DotControl__DOT___15686___DOT___1_)))));
        bufp->chgBit(oldp+137,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15685___DOT___1_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___06760_))))));
        bufp->chgBit(oldp+138,((1U & (~ (IData)(vlSelf->DotControl__DOT___15688___DOT___3_)))));
        bufp->chgBit(oldp+139,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___15657___DOT___1_)) 
                                            | (~ ((~ (IData)(vlSelf->DotControl__DOT___15685___DOT___1_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___06760_)))))))));
        bufp->chgBit(oldp+140,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                         & (IData)(vlSelf->DotControl__DOT___27170___DOT__IQ))))));
        bufp->chgBit(oldp+141,((1U & (~ (IData)(vlSelf->DotControl__DOT___15692___DOT___2_)))));
        bufp->chgBit(oldp+142,((1U & (~ (IData)(vlSelf->DotControl__DOT___15693___DOT___1_)))));
        bufp->chgBit(oldp+143,((1U & (~ (IData)(vlSelf->DotControl__DOT___15694___DOT___1_)))));
        bufp->chgBit(oldp+144,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15693___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___15694___DOT___1_)))))));
        bufp->chgBit(oldp+145,((1U & (~ ((IData)(vlSelf->DotControl__DOT___15693___DOT___1_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___15694___DOT___1_))))));
        bufp->chgBit(oldp+146,(vlSelf->DotControl__DOT___06802_));
        bufp->chgBit(oldp+147,((1U & (~ (IData)(vlSelf->DotControl__DOT___15698___DOT___1_)))));
        bufp->chgBit(oldp+148,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15669___DOT___1_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___15666___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___06771_)))))));
        bufp->chgBit(oldp+149,((1U & (~ (IData)(vlSelf->DotControl__DOT___15700___DOT___1_)))));
        bufp->chgBit(oldp+150,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15698___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___15700___DOT___1_)))))));
        bufp->chgBit(oldp+151,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15698___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___15700___DOT___1_)))))));
        bufp->chgBit(oldp+152,(((IData)(vlSelf->DotControl__DOT___15698___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___15700___DOT___1_))));
        bufp->chgBit(oldp+153,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27270___DOT__IQ) 
                                         & ((IData)(vlSelf->DotControl__DOT___27236___DOT__IQ) 
                                            | (IData)(vlSelf->DotControl__DOT___27253___DOT__IQ)))))));
        bufp->chgBit(oldp+154,((1U & (~ (IData)(vlSelf->DotControl__DOT___15705___DOT___1_)))));
        bufp->chgBit(oldp+155,((1U & (~ (IData)(vlSelf->DotControl__DOT___15706___DOT___1_)))));
        bufp->chgBit(oldp+156,((1U & (~ (IData)(vlSelf->DotControl__DOT___15707___DOT___1_)))));
        bufp->chgBit(oldp+157,((1U & (~ (IData)(vlSelf->DotControl__DOT___15708___DOT___1_)))));
        bufp->chgBit(oldp+158,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15707___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___15708___DOT___1_)))))));
        bufp->chgBit(oldp+159,(((IData)(vlSelf->DotControl__DOT___15707___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___15708___DOT___1_))));
        bufp->chgBit(oldp+160,((1U & (~ (IData)(vlSelf->DotControl__DOT___15711___DOT___1_)))));
        bufp->chgBit(oldp+161,((1U & (~ (IData)(vlSelf->DotControl__DOT___15712___DOT___1_)))));
        bufp->chgBit(oldp+162,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15711___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___15712___DOT___1_)))))));
        bufp->chgBit(oldp+163,(((IData)(vlSelf->DotControl__DOT___15711___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___15712___DOT___1_))));
        bufp->chgBit(oldp+164,((1U & (~ (IData)(vlSelf->DotControl__DOT___15715___DOT___1_)))));
        bufp->chgBit(oldp+165,((1U & (~ (IData)(vlSelf->DotControl__DOT___15716___DOT___2_)))));
        bufp->chgBit(oldp+166,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15683___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___15716___DOT___2_)))))));
        bufp->chgBit(oldp+167,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15716___DOT___2_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15683___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___15715___DOT___1_)))))));
        bufp->chgBit(oldp+168,((1U & (~ (IData)(vlSelf->DotControl__DOT___15719___DOT___1_)))));
        bufp->chgBit(oldp+169,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15719___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___15686___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___15688___DOT___3_))))))));
        bufp->chgBit(oldp+170,((1U & (~ (IData)(vlSelf->DotControl__DOT___15721___DOT___1_)))));
        bufp->chgBit(oldp+171,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15721___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))))));
        bufp->chgBit(oldp+172,((1U & (~ (IData)(vlSelf->DotControl__DOT___15760___DOT___1_)))));
        bufp->chgBit(oldp+173,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26880___DOT__IQ) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___15711___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___15712___DOT___1_))))))));
        bufp->chgBit(oldp+174,(vlSelf->DotControl__DOT___06830_));
        bufp->chgBit(oldp+175,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15705___DOT___1_)) 
                                         & ((IData)(vlSelf->DotControl__DOT___27203___DOT__IQ) 
                                            | (IData)(vlSelf->DotControl__DOT___27220___DOT__IQ)))))));
        bufp->chgBit(oldp+176,(vlSelf->DotControl__DOT___06832_));
        bufp->chgBit(oldp+177,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27288___DOT__IQ)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___15096___DOT___1_)))))));
        bufp->chgBit(oldp+178,((1U & (~ (IData)(vlSelf->DotControl__DOT___15730___DOT___1_)))));
        bufp->chgBit(oldp+179,((1U & (~ (IData)(vlSelf->DotControl__DOT___15731___DOT___1_)))));
        bufp->chgBit(oldp+180,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15730___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___15731___DOT___1_)))))));
        bufp->chgBit(oldp+181,((1U & (~ ((IData)(vlSelf->DotControl__DOT___15730___DOT___1_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___15731___DOT___1_))))));
        bufp->chgBit(oldp+182,((1U & (~ (IData)(vlSelf->DotControl__DOT___15734___DOT___1_)))));
        bufp->chgBit(oldp+183,((1U & (~ (IData)(vlSelf->DotControl__DOT___15735___DOT___1_)))));
        bufp->chgBit(oldp+184,((1U & (~ ((IData)(vlSelf->DotControl__DOT___06802_) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___15694___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___15693___DOT___1_))))))));
        bufp->chgBit(oldp+185,((1U & (~ (IData)(vlSelf->DotControl__DOT___15737___DOT___1_)))));
        bufp->chgBit(oldp+186,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15735___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___15737___DOT___1_)))))));
        bufp->chgBit(oldp+187,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15735___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___15737___DOT___1_)))))));
        bufp->chgBit(oldp+188,(((IData)(vlSelf->DotControl__DOT___15735___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___15737___DOT___1_))));
        bufp->chgBit(oldp+189,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27271___DOT__IQ) 
                                         & ((IData)(vlSelf->DotControl__DOT___27237___DOT__IQ) 
                                            | (IData)(vlSelf->DotControl__DOT___27254___DOT__IQ)))))));
        bufp->chgBit(oldp+190,((1U & (~ (IData)(vlSelf->DotControl__DOT___15742___DOT___1_)))));
        bufp->chgBit(oldp+191,(vlSelf->DotControl__DOT___06847_));
        bufp->chgBit(oldp+192,((1U & (~ (IData)(vlSelf->DotControl__DOT___15744___DOT___1_)))));
        bufp->chgBit(oldp+193,((1U & (~ (IData)(vlSelf->DotControl__DOT___15745___DOT___1_)))));
        bufp->chgBit(oldp+194,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15744___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___15745___DOT___1_)))))));
        bufp->chgBit(oldp+195,((1U & (~ ((IData)(vlSelf->DotControl__DOT___15744___DOT___1_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___15745___DOT___1_))))));
        bufp->chgBit(oldp+196,((1U & (~ (IData)(vlSelf->DotControl__DOT___15748___DOT___1_)))));
        bufp->chgBit(oldp+197,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15692___DOT___2_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___15707___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___15708___DOT___1_))))))));
        bufp->chgBit(oldp+198,((1U & (~ (IData)(vlSelf->DotControl__DOT___15750___DOT___1_)))));
        bufp->chgBit(oldp+199,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15748___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___15750___DOT___1_)))))));
        bufp->chgBit(oldp+200,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15748___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___15750___DOT___1_)))))));
        bufp->chgBit(oldp+201,(((IData)(vlSelf->DotControl__DOT___15748___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___15750___DOT___1_))));
        bufp->chgBit(oldp+202,((1U & (~ (IData)(vlSelf->DotControl__DOT___15754___DOT___1_)))));
        bufp->chgBit(oldp+203,((1U & (~ (IData)(vlSelf->DotControl__DOT___15755___DOT___1_)))));
        bufp->chgBit(oldp+204,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15754___DOT___1_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___06830_))))));
        bufp->chgBit(oldp+205,((1U & (~ (1U ^ (((IData)(vlSelf->DotControl__DOT___15760___DOT___1_) 
                                                ^ (IData)(vlSelf->DotControl__DOT___15754___DOT___1_)) 
                                               ^ (IData)(vlSelf->DotControl__DOT___06830_)))))));
        bufp->chgBit(oldp+206,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                         & (IData)(vlSelf->DotControl__DOT___27172___DOT__IQ))))));
        bufp->chgBit(oldp+207,((1U & (~ (IData)(vlSelf->DotControl__DOT___15760___DOT___3_)))));
        bufp->chgBit(oldp+208,((1U & (~ (IData)(vlSelf->DotControl__DOT___15761___DOT___2_)))));
        bufp->chgBit(oldp+209,((1U & (~ (IData)(vlSelf->DotControl__DOT___15762___DOT___2_)))));
        bufp->chgBit(oldp+210,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15734___DOT___1_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___15731___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___15730___DOT___1_))))))));
        bufp->chgBit(oldp+211,((1U & (~ (IData)(vlSelf->DotControl__DOT___15764___DOT___1_)))));
        bufp->chgBit(oldp+212,((1U & (~ (IData)(vlSelf->DotControl__DOT___15765___DOT___1_)))));
        bufp->chgBit(oldp+213,((1U & (~ (IData)(vlSelf->DotControl__DOT___15766___DOT___1_)))));
        bufp->chgBit(oldp+214,((1U & (~ (IData)(vlSelf->DotControl__DOT___15767___DOT___1_)))));
        bufp->chgBit(oldp+215,((1U & (~ (IData)(vlSelf->DotControl__DOT___15768___DOT___2_)))));
        bufp->chgBit(oldp+216,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15767___DOT___1_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___15765___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___15108___DOT___1_))))))));
        bufp->chgBit(oldp+217,((1U & (~ ((IData)(vlSelf->DotControl__DOT___15766___DOT___1_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___15767___DOT___1_))))));
        bufp->chgBit(oldp+218,((1U & (~ (IData)(vlSelf->DotControl__DOT___15771___DOT___1_)))));
        bufp->chgBit(oldp+219,(vlSelf->DotControl__DOT___06875_));
        bufp->chgBit(oldp+220,((1U & (~ (IData)(vlSelf->DotControl__DOT___06875_)))));
        bufp->chgBit(oldp+221,((1U & (~ (IData)(vlSelf->DotControl__DOT___15774___DOT___1_)))));
        bufp->chgBit(oldp+222,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15764___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___15774___DOT___1_)))))));
        bufp->chgBit(oldp+223,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15764___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___15774___DOT___1_)))))));
        bufp->chgBit(oldp+224,(((IData)(vlSelf->DotControl__DOT___15764___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___15774___DOT___1_))));
        bufp->chgBit(oldp+225,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27272___DOT__IQ) 
                                         & ((IData)(vlSelf->DotControl__DOT___27238___DOT__IQ) 
                                            | (IData)(vlSelf->DotControl__DOT___27255___DOT__IQ)))))));
        bufp->chgBit(oldp+226,((1U & (~ (IData)(vlSelf->DotControl__DOT___15779___DOT___1_)))));
        bufp->chgBit(oldp+227,((1U & (~ (IData)(vlSelf->DotControl__DOT___15780___DOT___1_)))));
        bufp->chgBit(oldp+228,((1U & (~ (IData)(vlSelf->DotControl__DOT___15781___DOT___1_)))));
        bufp->chgBit(oldp+229,((1U & (~ (IData)(vlSelf->DotControl__DOT___15782___DOT___1_)))));
        bufp->chgBit(oldp+230,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15781___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___15782___DOT___1_)))))));
        bufp->chgBit(oldp+231,((1U & (~ ((IData)(vlSelf->DotControl__DOT___15781___DOT___1_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___15782___DOT___1_))))));
        bufp->chgBit(oldp+232,((1U & (~ (IData)(vlSelf->DotControl__DOT___15785___DOT___1_)))));
        bufp->chgBit(oldp+233,((1U & (~ ((IData)(vlSelf->DotControl__DOT___06832_) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___15744___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___15745___DOT___1_))))))));
        bufp->chgBit(oldp+234,((1U & (~ (IData)(vlSelf->DotControl__DOT___15787___DOT___1_)))));
        bufp->chgBit(oldp+235,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15785___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___15787___DOT___1_)))))));
        bufp->chgBit(oldp+236,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15785___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___15787___DOT___1_)))))));
        bufp->chgBit(oldp+237,(((IData)(vlSelf->DotControl__DOT___15785___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___15787___DOT___1_))));
        bufp->chgBit(oldp+238,((1U & (~ (IData)(vlSelf->DotControl__DOT___15791___DOT___1_)))));
        bufp->chgBit(oldp+239,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15761___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___15791___DOT___1_)))))));
        bufp->chgBit(oldp+240,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15761___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___15791___DOT___1_))))));
        bufp->chgBit(oldp+241,(vlSelf->DotControl__DOT___06897_));
        bufp->chgBit(oldp+242,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___15755___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___15760___DOT___3_))) 
                                         | (IData)(vlSelf->DotControl__DOT___06897_))))));
        bufp->chgBit(oldp+243,((1U & (~ (IData)(vlSelf->DotControl__DOT___15796___DOT___1_)))));
        bufp->chgBit(oldp+244,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15796___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))))));
        bufp->chgBit(oldp+245,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                         & (IData)(vlSelf->DotControl__DOT___27173___DOT__IQ))))));
        bufp->chgBit(oldp+246,((1U & (~ (IData)(vlSelf->DotControl__DOT___15800___DOT___2_)))));
        bufp->chgBit(oldp+247,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15779___DOT___1_)) 
                                         & ((IData)(vlSelf->DotControl__DOT___27205___DOT__IQ) 
                                            | (IData)(vlSelf->DotControl__DOT___27222___DOT__IQ)))))));
        bufp->chgBit(oldp+248,(vlSelf->DotControl__DOT___06904_));
        bufp->chgBit(oldp+249,((1U & (~ (IData)(vlSelf->DotControl__DOT___15803___DOT___1_)))));
        bufp->chgBit(oldp+250,(vlSelf->DotControl__DOT___06906_));
        bufp->chgBit(oldp+251,((1U & (~ (IData)(vlSelf->DotControl__DOT___15805___DOT___2_)))));
        bufp->chgBit(oldp+252,((1U & (~ (IData)(vlSelf->DotControl__DOT___15806___DOT___1_)))));
        bufp->chgBit(oldp+253,(vlSelf->DotControl__DOT___06909_));
        bufp->chgBit(oldp+254,((1U & (~ (IData)(vlSelf->DotControl__DOT___15808___DOT___1_)))));
        bufp->chgBit(oldp+255,(vlSelf->DotControl__DOT___06911_));
        bufp->chgBit(oldp+256,((1U & (~ ((IData)(vlSelf->DotControl__DOT___06911_) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___15808___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___06909_)))))));
        bufp->chgBit(oldp+257,(vlSelf->DotControl__DOT___06913_));
        bufp->chgBit(oldp+258,((1U & (~ (IData)(vlSelf->DotControl__DOT___06913_)))));
        bufp->chgBit(oldp+259,((1U & (~ (IData)(vlSelf->DotControl__DOT___15813___DOT___2_)))));
        bufp->chgBit(oldp+260,(vlSelf->DotControl__DOT___06916_));
        bufp->chgBit(oldp+261,((1U & (~ (IData)(vlSelf->DotControl__DOT___06916_)))));
        bufp->chgBit(oldp+262,((1U & (~ (IData)(vlSelf->DotControl__DOT___15816___DOT___1_)))));
        bufp->chgBit(oldp+263,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27273___DOT__IQ) 
                                         & ((IData)(vlSelf->DotControl__DOT___27239___DOT__IQ) 
                                            | (IData)(vlSelf->DotControl__DOT___27256___DOT__IQ)))))));
        bufp->chgBit(oldp+264,((1U & (~ (IData)(vlSelf->DotControl__DOT___15818___DOT___1_)))));
        bufp->chgBit(oldp+265,((1U & (~ (IData)(vlSelf->DotControl__DOT___15819___DOT___1_)))));
        bufp->chgBit(oldp+266,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15819___DOT___1_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___15816___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___06916_)))))));
        bufp->chgBit(oldp+267,(vlSelf->DotControl__DOT___06923_));
        bufp->chgBit(oldp+268,((1U & (~ (IData)(vlSelf->DotControl__DOT___15822___DOT___1_)))));
        bufp->chgBit(oldp+269,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15803___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___15822___DOT___1_)))))));
        bufp->chgBit(oldp+270,((1U & (~ ((IData)(vlSelf->DotControl__DOT___15803___DOT___1_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___15822___DOT___1_))))));
        bufp->chgBit(oldp+271,((1U & (~ (IData)(vlSelf->DotControl__DOT___15825___DOT___1_)))));
        bufp->chgBit(oldp+272,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15762___DOT___2_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___15781___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___15782___DOT___1_))))))));
        bufp->chgBit(oldp+273,((1U & (~ (IData)(vlSelf->DotControl__DOT___15827___DOT___1_)))));
        bufp->chgBit(oldp+274,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15825___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___15827___DOT___1_)))))));
        bufp->chgBit(oldp+275,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15825___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___15827___DOT___1_)))))));
        bufp->chgBit(oldp+276,(((IData)(vlSelf->DotControl__DOT___15825___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___15827___DOT___1_))));
        bufp->chgBit(oldp+277,((1U & (~ (IData)(vlSelf->DotControl__DOT___15831___DOT___1_)))));
        bufp->chgBit(oldp+278,((1U & (~ (IData)(vlSelf->DotControl__DOT___15832___DOT___1_)))));
        bufp->chgBit(oldp+279,((1U & (~ (IData)(vlSelf->DotControl__DOT___15833___DOT___1_)))));
        bufp->chgBit(oldp+280,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15833___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___15835___DOT___1_))))));
        bufp->chgBit(oldp+281,((1U & (~ (IData)(vlSelf->DotControl__DOT___15835___DOT___2_)))));
        bufp->chgBit(oldp+282,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15833___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___15835___DOT___1_))) 
                                         & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))))));
        bufp->chgBit(oldp+283,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                         & (IData)(vlSelf->DotControl__DOT___27174___DOT__IQ))))));
        bufp->chgBit(oldp+284,((1U & (~ (IData)(vlSelf->DotControl__DOT___15839___DOT___2_)))));
        bufp->chgBit(oldp+285,((1U & (~ (IData)(vlSelf->DotControl__DOT___15840___DOT___2_)))));
        bufp->chgBit(oldp+286,((1U & (~ (IData)(vlSelf->DotControl__DOT___15841___DOT___1_)))));
        bufp->chgBit(oldp+287,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27291___DOT__IQ) 
                                         | (IData)(vlSelf->DotControl__DOT___06394_))))));
        bufp->chgBit(oldp+288,(vlSelf->DotControl__DOT___06944_));
        bufp->chgBit(oldp+289,((1U & (~ (IData)(vlSelf->DotControl__DOT___15844___DOT___1_)))));
        bufp->chgBit(oldp+290,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15844___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___06944_))))));
        bufp->chgBit(oldp+291,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15844___DOT___1_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___06944_))))));
        bufp->chgBit(oldp+292,((1U & (~ (IData)(vlSelf->DotControl__DOT___15847___DOT___1_)))));
        bufp->chgBit(oldp+293,((1U & (~ (IData)(vlSelf->DotControl__DOT___15848___DOT___1_)))));
        bufp->chgBit(oldp+294,(vlSelf->DotControl__DOT___06950_));
        bufp->chgBit(oldp+295,(vlSelf->DotControl__DOT___06951_));
        bufp->chgBit(oldp+296,((1U & (~ (IData)(vlSelf->DotControl__DOT___15851___DOT___2_)))));
        bufp->chgBit(oldp+297,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27274___DOT__IQ) 
                                         & ((IData)(vlSelf->DotControl__DOT___27240___DOT__IQ) 
                                            | (IData)(vlSelf->DotControl__DOT___27257___DOT__IQ)))))));
        bufp->chgBit(oldp+298,((1U & (~ (IData)(vlSelf->DotControl__DOT___15853___DOT___1_)))));
        bufp->chgBit(oldp+299,((1U & (~ (IData)(vlSelf->DotControl__DOT___15854___DOT___1_)))));
        bufp->chgBit(oldp+300,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15854___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___15851___DOT___2_)) 
                                            & (IData)(vlSelf->DotControl__DOT___06951_)))))));
        bufp->chgBit(oldp+301,((1U & (~ (IData)(vlSelf->DotControl__DOT___06958_)))));
        bufp->chgBit(oldp+302,(vlSelf->DotControl__DOT___06958_));
        bufp->chgBit(oldp+303,((1U & (~ (IData)(vlSelf->DotControl__DOT___15858___DOT___2_)))));
        bufp->chgBit(oldp+304,(vlSelf->DotControl__DOT___06960_));
        bufp->chgBit(oldp+305,((1U & (~ (IData)(vlSelf->DotControl__DOT___15860___DOT___1_)))));
        bufp->chgBit(oldp+306,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15860___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___06960_))))));
        bufp->chgBit(oldp+307,(vlSelf->DotControl__DOT___06963_));
        bufp->chgBit(oldp+308,((1U & (~ ((IData)(vlSelf->DotControl__DOT___06904_) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___15803___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___15822___DOT___1_))))))));
        bufp->chgBit(oldp+309,((1U & (~ (IData)(vlSelf->DotControl__DOT___15864___DOT___1_)))));
        bufp->chgBit(oldp+310,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15864___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___06963_))))));
        bufp->chgBit(oldp+311,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15864___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___06963_))))));
        bufp->chgBit(oldp+312,((1U ^ ((IData)(vlSelf->DotControl__DOT___15864___DOT___1_) 
                                      ^ (IData)(vlSelf->DotControl__DOT___06963_)))));
        bufp->chgBit(oldp+313,((1U & (~ (IData)(vlSelf->DotControl__DOT___15868___DOT___1_)))));
        bufp->chgBit(oldp+314,(vlSelf->DotControl__DOT___06970_));
        bufp->chgBit(oldp+315,((1U & (~ (IData)(vlSelf->DotControl__DOT___15870___DOT___1_)))));
        bufp->chgBit(oldp+316,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15832___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___15835___DOT___2_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___15870___DOT___1_)) 
                                               & (IData)(vlSelf->DotControl__DOT___06970_))))))));
        bufp->chgBit(oldp+317,((1U & (~ (IData)(vlSelf->DotControl__DOT___15872___DOT___2_)))));
        bufp->chgBit(oldp+318,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15872___DOT___2_)) 
                                         & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))))));
        bufp->chgBit(oldp+319,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                         & (IData)(vlSelf->DotControl__DOT___27175___DOT__IQ))))));
        bufp->chgBit(oldp+320,((1U & (~ (IData)(vlSelf->DotControl__DOT___15876___DOT___2_)))));
        bufp->chgBit(oldp+321,((1U & (~ (IData)(vlSelf->DotControl__DOT___15877___DOT___1_)))));
        bufp->chgBit(oldp+322,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14247___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___15877___DOT___1_)))))));
        bufp->chgBit(oldp+323,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27292___DOT__IQ) 
                                         | (IData)(vlSelf->DotControl__DOT___15879___DOT___1_))))));
        bufp->chgBit(oldp+324,(vlSelf->DotControl__DOT___06980_));
        bufp->chgBit(oldp+325,((1U & (~ (IData)(vlSelf->DotControl__DOT___15881___DOT___1_)))));
        bufp->chgBit(oldp+326,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15881___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___06980_))))));
        bufp->chgBit(oldp+327,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15881___DOT___1_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___06980_))))));
        bufp->chgBit(oldp+328,((1U & (~ (IData)(vlSelf->DotControl__DOT___15884___DOT___1_)))));
        bufp->chgBit(oldp+329,((1U & (~ (IData)(vlSelf->DotControl__DOT___15885___DOT___1_)))));
        bufp->chgBit(oldp+330,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15847___DOT___1_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___15844___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___06944_)))))));
        bufp->chgBit(oldp+331,((1U & (~ (IData)(vlSelf->DotControl__DOT___15887___DOT___1_)))));
        bufp->chgBit(oldp+332,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15885___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___15887___DOT___1_)))))));
        bufp->chgBit(oldp+333,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15885___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___15887___DOT___1_)))))));
        bufp->chgBit(oldp+334,(((IData)(vlSelf->DotControl__DOT___15885___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___15887___DOT___1_))));
        bufp->chgBit(oldp+335,((1U & (~ (IData)(vlSelf->DotControl__DOT___15891___DOT___1_)))));
        bufp->chgBit(oldp+336,(vlSelf->DotControl__DOT___06992_));
        bufp->chgBit(oldp+337,((1U & (~ (IData)(vlSelf->DotControl__DOT___15893___DOT___1_)))));
        bufp->chgBit(oldp+338,((1U & (~ (IData)(vlSelf->DotControl__DOT___15894___DOT___2_)))));
        bufp->chgBit(oldp+339,(vlSelf->DotControl__DOT___06995_));
        bufp->chgBit(oldp+340,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15894___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___06995_))))));
        bufp->chgBit(oldp+341,(vlSelf->DotControl__DOT___06997_));
        bufp->chgBit(oldp+342,((1U & (~ (IData)(vlSelf->DotControl__DOT___15898___DOT___1_)))));
        bufp->chgBit(oldp+343,((1U & (~ (IData)(vlSelf->DotControl__DOT___15899___DOT___1_)))));
        bufp->chgBit(oldp+344,(vlSelf->DotControl__DOT___07000_));
        bufp->chgBit(oldp+345,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15899___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___07000_))))));
        bufp->chgBit(oldp+346,(vlSelf->DotControl__DOT___07002_));
        bufp->chgBit(oldp+347,(vlSelf->DotControl__DOT___07003_));
        bufp->chgBit(oldp+348,((1U & (~ (IData)(vlSelf->DotControl__DOT___07003_)))));
        bufp->chgBit(oldp+349,((1U & (~ (IData)(vlSelf->DotControl__DOT___15905___DOT___1_)))));
        bufp->chgBit(oldp+350,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15905___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___15907___DOT___1_))))));
        bufp->chgBit(oldp+351,((1U & (~ (IData)(vlSelf->DotControl__DOT___15907___DOT___2_)))));
        bufp->chgBit(oldp+352,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15905___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___15907___DOT___1_))) 
                                         & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))))));
        bufp->chgBit(oldp+353,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                         & (IData)(vlSelf->DotControl__DOT___27176___DOT__IQ))))));
        bufp->chgBit(oldp+354,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26885___DOT__IQ) 
                                         & (IData)(vlSelf->DotControl__DOT___07000_))))));
        bufp->chgBit(oldp+355,((1U & (~ (IData)(vlSelf->DotControl__DOT___15912___DOT___1_)))));
        bufp->chgBit(oldp+356,((1U & (~ (IData)(vlSelf->DotControl__DOT___15913___DOT___2_)))));
        bufp->chgBit(oldp+357,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15884___DOT___1_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___15881___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___06980_)))))));
        bufp->chgBit(oldp+358,((1U & (~ (IData)(vlSelf->DotControl__DOT___15915___DOT___1_)))));
        bufp->chgBit(oldp+359,((1U & (~ (IData)(vlSelf->DotControl__DOT___15916___DOT___1_)))));
        bufp->chgBit(oldp+360,((1U & (~ (IData)(vlSelf->DotControl__DOT___15917___DOT___1_)))));
        bufp->chgBit(oldp+361,((1U & (~ (IData)(vlSelf->DotControl__DOT___15918___DOT___2_)))));
        bufp->chgBit(oldp+362,((1U & (~ (IData)(vlSelf->DotControl__DOT___07019_)))));
        bufp->chgBit(oldp+363,(vlSelf->DotControl__DOT___07019_));
        bufp->chgBit(oldp+364,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15918___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___07019_))))));
        bufp->chgBit(oldp+365,((1U & (~ (IData)(vlSelf->DotControl__DOT___15922___DOT___1_)))));
        bufp->chgBit(oldp+366,(vlSelf->DotControl__DOT___07022_));
        bufp->chgBit(oldp+367,((1U & (~ (IData)(vlSelf->DotControl__DOT___07022_)))));
        bufp->chgBit(oldp+368,((1U & (~ (IData)(vlSelf->DotControl__DOT___15925___DOT___1_)))));
        bufp->chgBit(oldp+369,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15915___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___15925___DOT___1_)))))));
        bufp->chgBit(oldp+370,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15915___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___15925___DOT___1_)))))));
        bufp->chgBit(oldp+371,(((IData)(vlSelf->DotControl__DOT___15915___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___15925___DOT___1_))));
        bufp->chgBit(oldp+372,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27276___DOT__IQ) 
                                         & ((IData)(vlSelf->DotControl__DOT___27242___DOT__IQ) 
                                            | (IData)(vlSelf->DotControl__DOT___27259___DOT__IQ)))))));
        bufp->chgBit(oldp+373,((1U & (~ (IData)(vlSelf->DotControl__DOT___15930___DOT___1_)))));
        bufp->chgBit(oldp+374,(vlSelf->DotControl__DOT___07030_));
        bufp->chgBit(oldp+375,((1U & (~ (IData)(vlSelf->DotControl__DOT___15932___DOT___1_)))));
        bufp->chgBit(oldp+376,((1U & (~ (IData)(vlSelf->DotControl__DOT___15933___DOT___1_)))));
        bufp->chgBit(oldp+377,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15932___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___15933___DOT___1_)))))));
        bufp->chgBit(oldp+378,((1U & (~ ((IData)(vlSelf->DotControl__DOT___15932___DOT___1_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___15933___DOT___1_))))));
        bufp->chgBit(oldp+379,((1U & (~ (IData)(vlSelf->DotControl__DOT___15936___DOT___1_)))));
        bufp->chgBit(oldp+380,((1U & (~ ((IData)(vlSelf->DotControl__DOT___06995_) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___15877___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___14247___DOT___1_))))))));
        bufp->chgBit(oldp+381,((1U & (~ (IData)(vlSelf->DotControl__DOT___15938___DOT___1_)))));
        bufp->chgBit(oldp+382,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15936___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___15938___DOT___1_)))))));
        bufp->chgBit(oldp+383,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15936___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___15938___DOT___1_)))))));
        bufp->chgBit(oldp+384,(((IData)(vlSelf->DotControl__DOT___15936___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___15938___DOT___1_))));
        bufp->chgBit(oldp+385,((1U & (~ (IData)(vlSelf->DotControl__DOT___07042_)))));
        bufp->chgBit(oldp+386,(vlSelf->DotControl__DOT___07042_));
        bufp->chgBit(oldp+387,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15912___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___07042_))))));
        bufp->chgBit(oldp+388,((1U & (~ (IData)(vlSelf->DotControl__DOT___15945___DOT___1_)))));
        bufp->chgBit(oldp+389,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15945___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___07003_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___15907___DOT___2_))))))));
        bufp->chgBit(oldp+390,((1U & (~ (IData)(vlSelf->DotControl__DOT___15947___DOT___1_)))));
        bufp->chgBit(oldp+391,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15947___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))))));
        bufp->chgBit(oldp+392,(vlSelf->DotControl__DOT___07048_));
        bufp->chgBit(oldp+393,((1U & (~ (IData)(vlSelf->DotControl__DOT___15951___DOT___2_)))));
        bufp->chgBit(oldp+394,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15930___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___14269___DOT___1_))))));
        bufp->chgBit(oldp+395,((1U & (~ (IData)(vlSelf->DotControl__DOT___15953___DOT___1_)))));
        bufp->chgBit(oldp+396,((1U & (~ (IData)(vlSelf->DotControl__DOT___15954___DOT___1_)))));
        bufp->chgBit(oldp+397,(vlSelf->DotControl__DOT___07053_));
        bufp->chgBit(oldp+398,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27294___DOT__IQ) 
                                         | (IData)(vlSelf->DotControl__DOT___15956___DOT___1_))))));
        bufp->chgBit(oldp+399,(vlSelf->DotControl__DOT___07055_));
        bufp->chgBit(oldp+400,((1U & (~ (IData)(vlSelf->DotControl__DOT___15958___DOT___1_)))));
        bufp->chgBit(oldp+401,((1U & (~ (IData)(vlSelf->DotControl__DOT___07058_)))));
        bufp->chgBit(oldp+402,(vlSelf->DotControl__DOT___07058_));
        bufp->chgBit(oldp+403,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15958___DOT___1_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___07055_))))));
        bufp->chgBit(oldp+404,((1U & (~ (IData)(vlSelf->DotControl__DOT___15962___DOT___1_)))));
        bufp->chgBit(oldp+405,((1U & (~ (IData)(vlSelf->DotControl__DOT___15963___DOT___2_)))));
        bufp->chgBit(oldp+406,((1U & (~ (IData)(vlSelf->DotControl__DOT___15964___DOT___3_)))));
        bufp->chgBit(oldp+407,((1U & (~ (IData)(vlSelf->DotControl__DOT___07064_)))));
        bufp->chgBit(oldp+408,(vlSelf->DotControl__DOT___07064_));
        bufp->chgBit(oldp+409,((1U ^ ((IData)(vlSelf->DotControl__DOT___15964___DOT___3_) 
                                      ^ (IData)(vlSelf->DotControl__DOT___07053_)))));
        bufp->chgBit(oldp+410,((1U & (~ (IData)(vlSelf->DotControl__DOT___15968___DOT___1_)))));
        bufp->chgBit(oldp+411,(vlSelf->DotControl__DOT___07067_));
        bufp->chgBit(oldp+412,((1U & (~ (IData)(vlSelf->DotControl__DOT___15970___DOT___1_)))));
        bufp->chgBit(oldp+413,((1U & (~ (IData)(vlSelf->DotControl__DOT___15971___DOT___1_)))));
        bufp->chgBit(oldp+414,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15954___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___15971___DOT___1_)))))));
        bufp->chgBit(oldp+415,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15954___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___15971___DOT___1_)))))));
        bufp->chgBit(oldp+416,(((IData)(vlSelf->DotControl__DOT___15954___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___15971___DOT___1_))));
        bufp->chgBit(oldp+417,((1U & (~ (IData)(vlSelf->DotControl__DOT___15975___DOT___1_)))));
        bufp->chgBit(oldp+418,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15913___DOT___2_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___15932___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___15933___DOT___1_))))))));
        bufp->chgBit(oldp+419,((1U & (~ (IData)(vlSelf->DotControl__DOT___15977___DOT___1_)))));
        bufp->chgBit(oldp+420,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15975___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___15977___DOT___1_)))))));
        bufp->chgBit(oldp+421,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15975___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___15977___DOT___1_)))))));
        bufp->chgBit(oldp+422,(((IData)(vlSelf->DotControl__DOT___15975___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___15977___DOT___1_))));
        bufp->chgBit(oldp+423,((1U & (~ (IData)(vlSelf->DotControl__DOT___15981___DOT___1_)))));
        bufp->chgBit(oldp+424,((1U & (~ (IData)(vlSelf->DotControl__DOT___15982___DOT___1_)))));
        bufp->chgBit(oldp+425,((1U & (~ (IData)(vlSelf->DotControl__DOT___15983___DOT___1_)))));
        bufp->chgBit(oldp+426,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___15983___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___07048_)))))));
        bufp->chgBit(oldp+427,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___15983___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___07048_)))) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___15983___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___07048_)))))));
        bufp->chgBit(oldp+428,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                         & (IData)(vlSelf->DotControl__DOT___27178___DOT__IQ))))));
        bufp->chgBit(oldp+429,((1U & (~ (IData)(vlSelf->DotControl__DOT___15988___DOT___3_)))));
        bufp->chgBit(oldp+430,((1U & (~ (IData)(vlSelf->DotControl__DOT___15989___DOT___2_)))));
        bufp->chgBit(oldp+431,((1U & (~ (IData)(vlSelf->DotControl__DOT___15990___DOT___2_)))));
        bufp->chgBit(oldp+432,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27295___DOT__IQ) 
                                         | (IData)(vlSelf->DotControl__DOT___06438_))))));
        bufp->chgBit(oldp+433,(vlSelf->DotControl__DOT___07089_));
        bufp->chgBit(oldp+434,((1U & (~ (IData)(vlSelf->DotControl__DOT___15993___DOT___1_)))));
        bufp->chgBit(oldp+435,((1U & (~ (IData)(vlSelf->DotControl__DOT___07092_)))));
        bufp->chgBit(oldp+436,(vlSelf->DotControl__DOT___07092_));
        bufp->chgBit(oldp+437,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15993___DOT___1_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___07089_))))));
        bufp->chgBit(oldp+438,((1U & (~ (IData)(vlSelf->DotControl__DOT___15997___DOT___1_)))));
        bufp->chgBit(oldp+439,((1U & (~ (IData)(vlSelf->DotControl__DOT___15998___DOT___2_)))));
        bufp->chgBit(oldp+440,((1U & (~ (IData)(vlSelf->DotControl__DOT___15999___DOT___3_)))));
        bufp->chgBit(oldp+441,((1U & (~ (IData)(vlSelf->DotControl__DOT___07098_)))));
        bufp->chgBit(oldp+442,(vlSelf->DotControl__DOT___07098_));
        bufp->chgBit(oldp+443,(vlSelf->DotControl__DOT___07099_));
        bufp->chgBit(oldp+444,(((~ (IData)(vlSelf->DotControl__DOT___07098_)) 
                                & (IData)(vlSelf->DotControl__DOT___07099_))));
        bufp->chgBit(oldp+445,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27278___DOT__IQ) 
                                         & ((IData)(vlSelf->DotControl__DOT___27244___DOT__IQ) 
                                            | (IData)(vlSelf->DotControl__DOT___27261___DOT__IQ)))))));
        bufp->chgBit(oldp+446,((1U & (~ (IData)(vlSelf->DotControl__DOT___16028___DOT___1_)))));
        bufp->chgBit(oldp+447,(vlSelf->DotControl__DOT___07103_));
        bufp->chgBit(oldp+448,((1U & (~ (IData)(vlSelf->DotControl__DOT___16007___DOT___1_)))));
        bufp->chgBit(oldp+449,((1U & (~ (IData)(vlSelf->DotControl__DOT___16008___DOT___1_)))));
        bufp->chgBit(oldp+450,((1U & (~ (IData)(vlSelf->DotControl__DOT___16009___DOT___2_)))));
        bufp->chgBit(oldp+451,(vlSelf->DotControl__DOT___07107_));
        bufp->chgBit(oldp+452,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16009___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___07107_))))));
        bufp->chgBit(oldp+453,(vlSelf->DotControl__DOT___07109_));
        bufp->chgBit(oldp+454,((1U & (~ (IData)(vlSelf->DotControl__DOT___16013___DOT___2_)))));
        bufp->chgBit(oldp+455,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16013___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___07109_))))));
        bufp->chgBit(oldp+456,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16013___DOT___2_)) 
                                         & (IData)(vlSelf->DotControl__DOT___07109_))))));
        bufp->chgBit(oldp+457,((1U ^ ((IData)(vlSelf->DotControl__DOT___16013___DOT___2_) 
                                      ^ (IData)(vlSelf->DotControl__DOT___07109_)))));
        bufp->chgBit(oldp+458,((1U & (~ (IData)(vlSelf->DotControl__DOT___16017___DOT___1_)))));
        bufp->chgBit(oldp+459,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15989___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___16017___DOT___1_)))))));
        bufp->chgBit(oldp+460,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15989___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16017___DOT___1_))))));
        bufp->chgBit(oldp+461,((1U & (~ (IData)(vlSelf->DotControl__DOT___07118_)))));
        bufp->chgBit(oldp+462,(vlSelf->DotControl__DOT___07118_));
        bufp->chgBit(oldp+463,((1U & (~ ((IData)(vlSelf->DotControl__DOT___07118_) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___15982___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___15988___DOT___3_))))))));
        bufp->chgBit(oldp+464,((1U & (~ (IData)(vlSelf->DotControl__DOT___16023___DOT___1_)))));
        bufp->chgBit(oldp+465,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16023___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))))));
        bufp->chgBit(oldp+466,(vlSelf->DotControl__DOT___07122_));
        bufp->chgBit(oldp+467,((1U & (~ (IData)(vlSelf->DotControl__DOT___16027___DOT___2_)))));
        bufp->chgBit(oldp+468,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14294___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___16028___DOT___1_))))));
        bufp->chgBit(oldp+469,((1U & (~ (IData)(vlSelf->DotControl__DOT___16029___DOT___2_)))));
        bufp->chgBit(oldp+470,((1U & (~ (IData)(vlSelf->DotControl__DOT___16030___DOT___2_)))));
        bufp->chgBit(oldp+471,((1U & (~ (IData)(vlSelf->DotControl__DOT___16031___DOT___1_)))));
        bufp->chgBit(oldp+472,(vlSelf->DotControl__DOT___07128_));
        bufp->chgBit(oldp+473,((1U & (~ (IData)(vlSelf->DotControl__DOT___07128_)))));
        bufp->chgBit(oldp+474,((1U & (~ (IData)(vlSelf->DotControl__DOT___07131_)))));
        bufp->chgBit(oldp+475,(vlSelf->DotControl__DOT___07131_));
        bufp->chgBit(oldp+476,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___07131_)) 
                                         & (IData)(vlSelf->DotControl__DOT___07128_))))));
        bufp->chgBit(oldp+477,((1U & (~ (IData)(vlSelf->DotControl__DOT___16037___DOT___1_)))));
        bufp->chgBit(oldp+478,((1U & (~ (IData)(vlSelf->DotControl__DOT___16038___DOT___1_)))));
        bufp->chgBit(oldp+479,((1U & (~ (IData)(vlSelf->DotControl__DOT___16039___DOT___3_)))));
        bufp->chgBit(oldp+480,((1U & (~ (IData)(vlSelf->DotControl__DOT___16040___DOT___1_)))));
        bufp->chgBit(oldp+481,(vlSelf->DotControl__DOT___07137_));
        bufp->chgBit(oldp+482,(((~ (IData)(vlSelf->DotControl__DOT___16040___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___07137_))));
        bufp->chgBit(oldp+483,((1U & (~ (IData)(vlSelf->DotControl__DOT___16043___DOT___1_)))));
        bufp->chgBit(oldp+484,(vlSelf->DotControl__DOT___07140_));
        bufp->chgBit(oldp+485,(vlSelf->DotControl__DOT___07141_));
        bufp->chgBit(oldp+486,((1U & (~ (IData)(vlSelf->DotControl__DOT___07141_)))));
        bufp->chgBit(oldp+487,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16040___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___07141_))))));
        bufp->chgBit(oldp+488,((1U & (~ (IData)(vlSelf->DotControl__DOT___16048___DOT___1_)))));
        bufp->chgBit(oldp+489,((1U & (~ (IData)(vlSelf->DotControl__DOT___16049___DOT___2_)))));
        bufp->chgBit(oldp+490,(vlSelf->DotControl__DOT___07146_));
        bufp->chgBit(oldp+491,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16049___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___07146_))))));
        bufp->chgBit(oldp+492,((1U & (~ (IData)(vlSelf->DotControl__DOT___16052___DOT___1_)))));
        bufp->chgBit(oldp+493,((1U & (~ (IData)(vlSelf->DotControl__DOT___16053___DOT___1_)))));
        bufp->chgBit(oldp+494,((1U & (~ (IData)(vlSelf->DotControl__DOT___16054___DOT___1_)))));
        bufp->chgBit(oldp+495,((1U & (~ (IData)(vlSelf->DotControl__DOT___07152_)))));
        bufp->chgBit(oldp+496,(vlSelf->DotControl__DOT___07152_));
        bufp->chgBit(oldp+497,(((~ (IData)(vlSelf->DotControl__DOT___16054___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___07152_))));
        bufp->chgBit(oldp+498,((1U & (~ (IData)(vlSelf->DotControl__DOT___16058___DOT___1_)))));
        bufp->chgBit(oldp+499,(vlSelf->DotControl__DOT___07155_));
        bufp->chgBit(oldp+500,((1U & (~ (IData)(vlSelf->DotControl__DOT___07155_)))));
        bufp->chgBit(oldp+501,(vlSelf->DotControl__DOT___07157_));
        bufp->chgBit(oldp+502,(vlSelf->DotControl__DOT___07158_));
        bufp->chgBit(oldp+503,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                         | ((IData)(vlSelf->DotControl__DOT___07122_) 
                                            & (IData)(vlSelf->DotControl__DOT___07158_)))))));
        bufp->chgBit(oldp+504,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                             | ((IData)(vlSelf->DotControl__DOT___07122_) 
                                                & (IData)(vlSelf->DotControl__DOT___07158_)))) 
                                         & ((IData)(vlSelf->DotControl__DOT___07158_) 
                                            | (IData)(vlSelf->DotControl__DOT___07122_)))))));
        bufp->chgBit(oldp+505,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                         & (IData)(vlSelf->DotControl__DOT___27180___DOT__IQ))))));
        bufp->chgBit(oldp+506,((1U & (~ (IData)(vlSelf->DotControl__DOT___16067___DOT___2_)))));
        bufp->chgBit(oldp+507,((1U & (~ (IData)(vlSelf->DotControl__DOT___07164_)))));
        bufp->chgBit(oldp+508,(vlSelf->DotControl__DOT___07164_));
        bufp->chgBit(oldp+509,((1U & (~ (IData)(vlSelf->DotControl__DOT___16070___DOT___2_)))));
        bufp->chgBit(oldp+510,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27297___DOT__IQ) 
                                         | (IData)(vlSelf->DotControl__DOT___06462_))))));
        bufp->chgBit(oldp+511,(vlSelf->DotControl__DOT___07167_));
        bufp->chgBit(oldp+512,((1U & (~ (IData)(vlSelf->DotControl__DOT___16073___DOT___1_)))));
        bufp->chgBit(oldp+513,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16073___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___07167_))))));
        bufp->chgBit(oldp+514,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16073___DOT___1_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___07167_))))));
        bufp->chgBit(oldp+515,((1U & (~ (IData)(vlSelf->DotControl__DOT___16076___DOT___1_)))));
        bufp->chgBit(oldp+516,((1U & (~ (IData)(vlSelf->DotControl__DOT___07173_)))));
        bufp->chgBit(oldp+517,(vlSelf->DotControl__DOT___07173_));
        bufp->chgBit(oldp+518,((1U & (~ (IData)(vlSelf->DotControl__DOT___16079___DOT___1_)))));
        bufp->chgBit(oldp+519,((1U & (~ (IData)(vlSelf->DotControl__DOT___16080___DOT___2_)))));
        bufp->chgBit(oldp+520,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27280___DOT__IQ) 
                                         & ((IData)(vlSelf->DotControl__DOT___27246___DOT__IQ) 
                                            | (IData)(vlSelf->DotControl__DOT___27263___DOT__IQ)))))));
        bufp->chgBit(oldp+521,((1U & (~ (IData)(vlSelf->DotControl__DOT___07178_)))));
        bufp->chgBit(oldp+522,(vlSelf->DotControl__DOT___07178_));
        bufp->chgBit(oldp+523,(vlSelf->DotControl__DOT___07179_));
        bufp->chgBit(oldp+524,((1U & (~ ((IData)(vlSelf->DotControl__DOT___07179_) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___16080___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___16079___DOT___1_))))))));
        bufp->chgBit(oldp+525,((1U & (~ (IData)(vlSelf->DotControl__DOT___07182_)))));
        bufp->chgBit(oldp+526,(vlSelf->DotControl__DOT___07182_));
        bufp->chgBit(oldp+527,((1U & (~ (IData)(vlSelf->DotControl__DOT___07184_)))));
        bufp->chgBit(oldp+528,(vlSelf->DotControl__DOT___07184_));
        bufp->chgBit(oldp+529,((1U & (~ (IData)(vlSelf->DotControl__DOT___16090___DOT___2_)))));
        bufp->chgBit(oldp+530,(vlSelf->DotControl__DOT___07186_));
        bufp->chgBit(oldp+531,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16090___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___07186_))))));
        bufp->chgBit(oldp+532,((1U & (~ (IData)(vlSelf->DotControl__DOT___16093___DOT___1_)))));
        bufp->chgBit(oldp+533,((1U & (~ (IData)(vlSelf->DotControl__DOT___16094___DOT___1_)))));
        bufp->chgBit(oldp+534,((1U & (~ (IData)(vlSelf->DotControl__DOT___07191_)))));
        bufp->chgBit(oldp+535,(vlSelf->DotControl__DOT___07191_));
        bufp->chgBit(oldp+536,(vlSelf->DotControl__DOT___07192_));
        bufp->chgBit(oldp+537,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___07191_)) 
                                         & (IData)(vlSelf->DotControl__DOT___07192_))))));
        bufp->chgBit(oldp+538,(vlSelf->DotControl__DOT___07194_));
        bufp->chgBit(oldp+539,((1U & (~ ((IData)(vlSelf->DotControl__DOT___07164_) 
                                         | (IData)(vlSelf->DotControl__DOT___07194_))))));
        bufp->chgBit(oldp+540,(((IData)(vlSelf->DotControl__DOT___07164_) 
                                | (IData)(vlSelf->DotControl__DOT___07194_))));
        bufp->chgBit(oldp+541,((1U & (~ (IData)(vlSelf->DotControl__DOT___16102___DOT___1_)))));
        bufp->chgBit(oldp+542,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16102___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___07155_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___16067___DOT___2_))))))));
        bufp->chgBit(oldp+543,((1U & (~ (IData)(vlSelf->DotControl__DOT___16104___DOT___1_)))));
        bufp->chgBit(oldp+544,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16104___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))))));
        bufp->chgBit(oldp+545,((1U & (~ (IData)(vlSelf->DotControl__DOT___16143___DOT___1_)))));
        bufp->chgBit(oldp+546,((1U & (~ (IData)(vlSelf->DotControl__DOT___16108___DOT___2_)))));
        bufp->chgBit(oldp+547,((1U & (~ (IData)(vlSelf->DotControl__DOT___16109___DOT___1_)))));
        bufp->chgBit(oldp+548,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27298___DOT__IQ) 
                                         | (IData)(vlSelf->DotControl__DOT___16110___DOT___1_))))));
        bufp->chgBit(oldp+549,(vlSelf->DotControl__DOT___07205_));
        bufp->chgBit(oldp+550,((1U & (~ (IData)(vlSelf->DotControl__DOT___16112___DOT___1_)))));
        bufp->chgBit(oldp+551,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16112___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___07205_))))));
        bufp->chgBit(oldp+552,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16112___DOT___1_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___07205_))))));
        bufp->chgBit(oldp+553,((1U & (~ (IData)(vlSelf->DotControl__DOT___16115___DOT___1_)))));
        bufp->chgBit(oldp+554,((1U & (~ (IData)(vlSelf->DotControl__DOT___16116___DOT___1_)))));
        bufp->chgBit(oldp+555,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16076___DOT___1_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___16073___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___07167_)))))));
        bufp->chgBit(oldp+556,((1U & (~ (IData)(vlSelf->DotControl__DOT___16118___DOT___1_)))));
        bufp->chgBit(oldp+557,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16116___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___16118___DOT___1_)))))));
        bufp->chgBit(oldp+558,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16116___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___16118___DOT___1_)))))));
        bufp->chgBit(oldp+559,(((IData)(vlSelf->DotControl__DOT___16116___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___16118___DOT___1_))));
        bufp->chgBit(oldp+560,((1U & (~ (IData)(vlSelf->DotControl__DOT___16122___DOT___1_)))));
        bufp->chgBit(oldp+561,(vlSelf->DotControl__DOT___07217_));
        bufp->chgBit(oldp+562,((1U & (~ (IData)(vlSelf->DotControl__DOT___16124___DOT___1_)))));
        bufp->chgBit(oldp+563,((1U & (~ (IData)(vlSelf->DotControl__DOT___07220_)))));
        bufp->chgBit(oldp+564,(vlSelf->DotControl__DOT___07220_));
        bufp->chgBit(oldp+565,((1U & (~ (IData)(vlSelf->DotControl__DOT___16127___DOT___2_)))));
        bufp->chgBit(oldp+566,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16127___DOT___2_)) 
                                         & (IData)(vlSelf->DotControl__DOT___07220_))))));
        bufp->chgBit(oldp+567,((1U & (~ (IData)(vlSelf->DotControl__DOT___16129___DOT___1_)))));
        bufp->chgBit(oldp+568,((1U & (~ (IData)(vlSelf->DotControl__DOT___16130___DOT___1_)))));
        bufp->chgBit(oldp+569,((1U & (~ (IData)(vlSelf->DotControl__DOT___16131___DOT___1_)))));
        bufp->chgBit(oldp+570,(vlSelf->DotControl__DOT___07226_));
        bufp->chgBit(oldp+571,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16131___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___07226_))))));
        bufp->chgBit(oldp+572,(vlSelf->DotControl__DOT___07228_));
        bufp->chgBit(oldp+573,((1U & (~ (IData)(vlSelf->DotControl__DOT___16135___DOT___1_)))));
        bufp->chgBit(oldp+574,((1U & (~ (IData)(vlSelf->DotControl__DOT___07231_)))));
        bufp->chgBit(oldp+575,(vlSelf->DotControl__DOT___07231_));
        bufp->chgBit(oldp+576,((1U & (~ (IData)(vlSelf->DotControl__DOT___16138___DOT___1_)))));
        bufp->chgBit(oldp+577,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___16143___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___16138___DOT___1_))))))));
        bufp->chgBit(oldp+578,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___16143___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___16138___DOT___1_))))) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___16138___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___16143___DOT___1_))))))));
        bufp->chgBit(oldp+579,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                         & (IData)(vlSelf->DotControl__DOT___27182___DOT__IQ))))));
        bufp->chgBit(oldp+580,((1U & (~ (IData)(vlSelf->DotControl__DOT___16143___DOT___2_)))));
        bufp->chgBit(oldp+581,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26891___DOT__IQ) 
                                         & (IData)(vlSelf->DotControl__DOT___07226_))))));
        bufp->chgBit(oldp+582,((1U & (~ (IData)(vlSelf->DotControl__DOT___07239_)))));
        bufp->chgBit(oldp+583,(vlSelf->DotControl__DOT___07239_));
        bufp->chgBit(oldp+584,((1U & (~ (IData)(vlSelf->DotControl__DOT___16147___DOT___2_)))));
        bufp->chgBit(oldp+585,((1U & (~ (IData)(vlSelf->DotControl__DOT___16148___DOT___1_)))));
        bufp->chgBit(oldp+586,((1U & (~ (IData)(vlSelf->DotControl__DOT___16149___DOT___1_)))));
        bufp->chgBit(oldp+587,((1U & (~ (IData)(vlSelf->DotControl__DOT___16150___DOT___2_)))));
        bufp->chgBit(oldp+588,((1U & (~ (IData)(vlSelf->DotControl__DOT___07245_)))));
        bufp->chgBit(oldp+589,(vlSelf->DotControl__DOT___07245_));
        bufp->chgBit(oldp+590,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16150___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___07245_))))));
        bufp->chgBit(oldp+591,((1U & (~ (IData)(vlSelf->DotControl__DOT___16154___DOT___1_)))));
        bufp->chgBit(oldp+592,((1U & (~ (IData)(vlSelf->DotControl__DOT___16155___DOT___1_)))));
        bufp->chgBit(oldp+593,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16115___DOT___1_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___16112___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___07205_)))))));
        bufp->chgBit(oldp+594,((1U & (~ (IData)(vlSelf->DotControl__DOT___16157___DOT___1_)))));
        bufp->chgBit(oldp+595,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16155___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___16157___DOT___1_)))))));
        bufp->chgBit(oldp+596,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16155___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___16157___DOT___1_)))))));
        bufp->chgBit(oldp+597,(((IData)(vlSelf->DotControl__DOT___16155___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___16157___DOT___1_))));
        bufp->chgBit(oldp+598,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27282___DOT__IQ) 
                                         & ((IData)(vlSelf->DotControl__DOT___27248___DOT__IQ) 
                                            | (IData)(vlSelf->DotControl__DOT___27265___DOT__IQ)))))));
        bufp->chgBit(oldp+599,((1U & (~ (IData)(vlSelf->DotControl__DOT___16162___DOT___1_)))));
        bufp->chgBit(oldp+600,(vlSelf->DotControl__DOT___07256_));
        bufp->chgBit(oldp+601,((1U & (~ (IData)(vlSelf->DotControl__DOT___16164___DOT___1_)))));
        bufp->chgBit(oldp+602,((1U & (~ (IData)(vlSelf->DotControl__DOT___16165___DOT___1_)))));
        bufp->chgBit(oldp+603,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16164___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___16165___DOT___1_)))))));
        bufp->chgBit(oldp+604,(((IData)(vlSelf->DotControl__DOT___16164___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___16165___DOT___1_))));
        bufp->chgBit(oldp+605,((1U & (~ (IData)(vlSelf->DotControl__DOT___16168___DOT___1_)))));
        bufp->chgBit(oldp+606,((1U & (~ (IData)(vlSelf->DotControl__DOT___16169___DOT___2_)))));
        bufp->chgBit(oldp+607,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26892___DOT__IQ)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___16169___DOT___2_)))))));
        bufp->chgBit(oldp+608,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16169___DOT___2_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___26892___DOT__IQ))))));
        bufp->chgBit(oldp+609,((1U & (~ (IData)(vlSelf->DotControl__DOT___16172___DOT___1_)))));
        bufp->chgBit(oldp+610,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16172___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___07239_))))));
        bufp->chgBit(oldp+611,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16172___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07239_)))));
        bufp->chgBit(oldp+612,(vlSelf->DotControl__DOT___07268_));
        bufp->chgBit(oldp+613,((1U & (~ (IData)(vlSelf->DotControl__DOT___07268_)))));
        bufp->chgBit(oldp+614,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___07268_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___16135___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___16143___DOT___2_))))))));
        bufp->chgBit(oldp+615,((1U & (~ (IData)(vlSelf->DotControl__DOT___16178___DOT___1_)))));
        bufp->chgBit(oldp+616,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16178___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))))));
        bufp->chgBit(oldp+617,((1U & (~ (IData)(vlSelf->DotControl__DOT___16224___DOT___1_)))));
        bufp->chgBit(oldp+618,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16168___DOT___1_)) 
                                         & (~ ((~ (IData)(vlSelf->DotControl__DOT___26892___DOT__IQ)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16169___DOT___2_)))))))));
        bufp->chgBit(oldp+619,((1U & (~ (IData)(vlSelf->DotControl__DOT___16183___DOT___1_)))));
        bufp->chgBit(oldp+620,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16162___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___14346___DOT___1_))))));
        bufp->chgBit(oldp+621,((1U & (~ (IData)(vlSelf->DotControl__DOT___16185___DOT___1_)))));
        bufp->chgBit(oldp+622,((1U & ((vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_11 
                                       ^ vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_9) 
                                      >> 0x10U))));
        bufp->chgBit(oldp+623,((1U & (~ (IData)(vlSelf->DotControl__DOT___16187___DOT___1_)))));
        bufp->chgBit(oldp+624,((1U & (~ ((vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_5 
                                          & vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_3) 
                                         >> 0x10U)))));
        bufp->chgBit(oldp+625,((1U & ((vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_5 
                                       ^ vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_3) 
                                      >> 0x10U))));
        bufp->chgBit(oldp+626,((1U & (~ (IData)(vlSelf->DotControl__DOT___16190___DOT___1_)))));
        bufp->chgBit(oldp+627,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27300___DOT__IQ) 
                                         | (IData)(vlSelf->DotControl__DOT___16191___DOT___1_))))));
        bufp->chgBit(oldp+628,(vlSelf->DotControl__DOT___07284_));
        bufp->chgBit(oldp+629,((1U & (~ (IData)(vlSelf->DotControl__DOT___16193___DOT___1_)))));
        bufp->chgBit(oldp+630,(vlSelf->DotControl__DOT___07286_));
        bufp->chgBit(oldp+631,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16193___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___07286_))))));
        bufp->chgBit(oldp+632,(vlSelf->DotControl__DOT___07288_));
        bufp->chgBit(oldp+633,((1U & (~ (IData)(vlSelf->DotControl__DOT___16197___DOT___1_)))));
        bufp->chgBit(oldp+634,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16197___DOT___1_)) 
                                         ^ (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_13 
                                            >> 0x10U))))));
        bufp->chgBit(oldp+635,((1U & (~ (IData)(vlSelf->DotControl__DOT___16199___DOT___1_)))));
        bufp->chgBit(oldp+636,(vlSelf->DotControl__DOT___07292_));
        bufp->chgBit(oldp+637,(vlSelf->DotControl__DOT___07293_));
        bufp->chgBit(oldp+638,((1U & (~ (IData)(vlSelf->DotControl__DOT___16202___DOT___2_)))));
        bufp->chgBit(oldp+639,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16202___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07293_)))));
        bufp->chgBit(oldp+640,((1U & (~ (IData)(vlSelf->DotControl__DOT___16204___DOT___1_)))));
        bufp->chgBit(oldp+641,((1U & (~ (IData)(vlSelf->DotControl__DOT___16205___DOT___1_)))));
        bufp->chgBit(oldp+642,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16204___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___16205___DOT___1_)))))));
        bufp->chgBit(oldp+643,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16204___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___16205___DOT___1_)))))));
        bufp->chgBit(oldp+644,(((IData)(vlSelf->DotControl__DOT___16204___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___16205___DOT___1_))));
        bufp->chgBit(oldp+645,((1U & (~ (IData)(vlSelf->DotControl__DOT___16209___DOT___1_)))));
        bufp->chgBit(oldp+646,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16147___DOT___2_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___16164___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___16165___DOT___1_))))))));
        bufp->chgBit(oldp+647,((1U & (~ (IData)(vlSelf->DotControl__DOT___16211___DOT___1_)))));
        bufp->chgBit(oldp+648,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16209___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___16211___DOT___1_)))))));
        bufp->chgBit(oldp+649,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16209___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___16211___DOT___1_)))))));
        bufp->chgBit(oldp+650,((1U & (~ ((IData)(vlSelf->DotControl__DOT___16209___DOT___1_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___16211___DOT___1_))))));
        bufp->chgBit(oldp+651,((1U & (~ (IData)(vlSelf->DotControl__DOT___16215___DOT___1_)))));
        bufp->chgBit(oldp+652,((1U & (~ (IData)(vlSelf->DotControl__DOT___07309_)))));
        bufp->chgBit(oldp+653,(vlSelf->DotControl__DOT___07309_));
        bufp->chgBit(oldp+654,((1U & (~ (IData)(vlSelf->DotControl__DOT___16218___DOT___1_)))));
        bufp->chgBit(oldp+655,((1U & (~ (IData)(vlSelf->DotControl__DOT___16219___DOT___1_)))));
        bufp->chgBit(oldp+656,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___16224___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___16219___DOT___1_))))))));
        bufp->chgBit(oldp+657,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___16224___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___16219___DOT___1_))))) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___16219___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___16224___DOT___1_))))))));
        bufp->chgBit(oldp+658,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                         & (IData)(vlSelf->DotControl__DOT___27184___DOT__IQ))))));
        bufp->chgBit(oldp+659,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16218___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___16224___DOT___1_))))));
        bufp->chgBit(oldp+660,(vlSelf->DotControl__DOT___07316_));
        bufp->chgBit(oldp+661,((1U & (~ (IData)(vlSelf->DotControl__DOT___16226___DOT___2_)))));
        bufp->chgBit(oldp+662,((1U & (~ (IData)(vlSelf->DotControl__DOT___07319_)))));
        bufp->chgBit(oldp+663,(vlSelf->DotControl__DOT___07319_));
        bufp->chgBit(oldp+664,((1U & (~ ((vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_7 
                                          & (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_9 
                                             | vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_11)) 
                                         >> 0x10U)))));
        bufp->chgBit(oldp+665,((1U & ((vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_7 
                                       & (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_9 
                                          | vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_11)) 
                                      >> 0x10U))));
        bufp->chgBit(oldp+666,((1U & (~ (IData)(vlSelf->DotControl__DOT___16231___DOT___2_)))));
        bufp->chgBit(oldp+667,((1U & (~ ((vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_1 
                                          & (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_3 
                                             | vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_5)) 
                                         >> 0x10U)))));
        bufp->chgBit(oldp+668,((1U & (~ (IData)(vlSelf->DotControl__DOT___16233___DOT___1_)))));
        bufp->chgBit(oldp+669,((1U & (~ (IData)(vlSelf->DotControl__DOT___16234___DOT___1_)))));
        bufp->chgBit(oldp+670,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16193___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___16234___DOT___1_)))))));
        bufp->chgBit(oldp+671,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16233___DOT___1_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___16234___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___16193___DOT___1_))))))));
        bufp->chgBit(oldp+672,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16234___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___16193___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___16233___DOT___1_))))))));
        bufp->chgBit(oldp+673,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16233___DOT___1_)) 
                                      ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___16193___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___16234___DOT___1_))))))));
        bufp->chgBit(oldp+674,((1U & (~ (IData)(vlSelf->DotControl__DOT___16239___DOT___1_)))));
        bufp->chgBit(oldp+675,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16202___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___07288_))))));
        bufp->chgBit(oldp+676,(vlSelf->DotControl__DOT___07332_));
        bufp->chgBit(oldp+677,((1U & (~ (IData)(vlSelf->DotControl__DOT___07332_)))));
        bufp->chgBit(oldp+678,((1U & (~ (IData)(vlSelf->DotControl__DOT___07335_)))));
        bufp->chgBit(oldp+679,(vlSelf->DotControl__DOT___07335_));
        bufp->chgBit(oldp+680,(vlSelf->DotControl__DOT___07336_));
        bufp->chgBit(oldp+681,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07335_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07336_)))));
        bufp->chgBit(oldp+682,((1U & (~ ((vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_15 
                                          >> 0x10U) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___16197___DOT___1_)) 
                                            & (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_13 
                                               >> 0x10U)))))));
        bufp->chgBit(oldp+683,((1U & ((vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_15 
                                       >> 0x10U) | 
                                      ((~ (IData)(vlSelf->DotControl__DOT___16197___DOT___1_)) 
                                       & (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_13 
                                          >> 0x10U))))));
        bufp->chgBit(oldp+684,((1U & (~ (IData)(vlSelf->DotControl__DOT___16249___DOT___1_)))));
        bufp->chgBit(oldp+685,((1U & (~ (IData)(vlSelf->DotControl__DOT___16250___DOT___1_)))));
        bufp->chgBit(oldp+686,((1U & (~ (IData)(vlSelf->DotControl__DOT___07343_)))));
        bufp->chgBit(oldp+687,(vlSelf->DotControl__DOT___07343_));
        bufp->chgBit(oldp+688,((1U & (~ ((IData)(vlSelf->DotControl__DOT___07319_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___07343_))))));
        bufp->chgBit(oldp+689,((1U & (~ (IData)(vlSelf->DotControl__DOT___16254___DOT___1_)))));
        bufp->chgBit(oldp+690,(vlSelf->DotControl__DOT___07346_));
        bufp->chgBit(oldp+691,(vlSelf->DotControl__DOT___07347_));
        bufp->chgBit(oldp+692,((1U & (~ ((IData)(vlSelf->DotControl__DOT___07316_) 
                                         | (IData)(vlSelf->DotControl__DOT___07347_))))));
        bufp->chgBit(oldp+693,((1U & (~ (IData)(vlSelf->DotControl__DOT___16258___DOT___1_)))));
        bufp->chgBit(oldp+694,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16258___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))))));
        bufp->chgBit(oldp+695,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16258___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___07346_))))));
        bufp->chgBit(oldp+696,((1U & (~ (IData)(vlSelf->DotControl__DOT___16262___DOT___1_)))));
        bufp->chgBit(oldp+697,((1U & (~ (IData)(vlSelf->DotControl__DOT___16263___DOT___1_)))));
        bufp->chgBit(oldp+698,(vlSelf->DotControl__DOT___07354_));
        bufp->chgBit(oldp+699,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16263___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___07354_))))));
        bufp->chgBit(oldp+700,(vlSelf->DotControl__DOT___07356_));
        bufp->chgBit(oldp+701,((1U & (~ (IData)(vlSelf->DotControl__DOT___07356_)))));
        bufp->chgBit(oldp+702,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26894___DOT__IQ) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___07343_)) 
                                            & (IData)(vlSelf->DotControl__DOT___07319_)))))));
        bufp->chgBit(oldp+703,((1U & (~ (IData)(vlSelf->DotControl__DOT___16269___DOT___2_)))));
        bufp->chgBit(oldp+704,((1U & (~ (IData)(vlSelf->DotControl__DOT___07361_)))));
        bufp->chgBit(oldp+705,(vlSelf->DotControl__DOT___07361_));
        bufp->chgBit(oldp+706,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16258___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___07346_))) 
                                         ^ (~ (IData)(vlSelf->DotControl__DOT___07361_)))))));
        bufp->chgBit(oldp+707,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                         & (IData)(vlSelf->DotControl__DOT___27186___DOT__IQ))))));
        bufp->chgBit(oldp+708,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___07361_)) 
                                         | (IData)(vlSelf->DotControl__DOT___07346_))))));
        bufp->chgBit(oldp+709,((1U & (~ (IData)(vlSelf->DotControl__DOT___16276___DOT___2_)))));
        bufp->chgBit(oldp+710,((1U & (~ (IData)(vlSelf->DotControl__DOT___16277___DOT___2_)))));
        bufp->chgBit(oldp+711,((1U & (~ (IData)(vlSelf->DotControl__DOT___16278___DOT___1_)))));
        bufp->chgBit(oldp+712,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26895___DOT__IQ) 
                                         & (IData)(vlSelf->DotControl__DOT___07354_))))));
        bufp->chgBit(oldp+713,((1U & (~ (IData)(vlSelf->DotControl__DOT___16280___DOT___1_)))));
        bufp->chgBit(oldp+714,((1U & (~ (IData)(vlSelf->DotControl__DOT___16281___DOT___1_)))));
        bufp->chgBit(oldp+715,(vlSelf->DotControl__DOT___07371_));
        bufp->chgBit(oldp+716,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16278___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___07371_))))));
        bufp->chgBit(oldp+717,((1U & (~ (IData)(vlSelf->DotControl__DOT___16284___DOT___1_)))));
        bufp->chgBit(oldp+718,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16284___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))))));
        bufp->chgBit(oldp+719,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16281___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___16284___DOT___1_)))))));
        bufp->chgBit(oldp+720,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26897___DOT__IQ)) 
                                         ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___16281___DOT___1_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16284___DOT___1_)))))))));
        bufp->chgBit(oldp+721,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                         & (IData)(vlSelf->DotControl__DOT___27188___DOT__IQ))))));
        bufp->chgBit(oldp+722,((1U & (~ (IData)(vlSelf->DotControl__DOT___16291___DOT___1_)))));
        bufp->chgBit(oldp+723,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16276___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16291___DOT___1_))))));
        bufp->chgBit(oldp+724,((1U & (~ (IData)(vlSelf->DotControl__DOT___16293___DOT___2_)))));
        bufp->chgBit(oldp+725,(vlSelf->DotControl__DOT___07381_));
        bufp->chgBit(oldp+726,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___16293___DOT___2_)) 
                                            | (IData)(vlSelf->DotControl__DOT___26898___DOT__IQ)))))));
        bufp->chgBit(oldp+727,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                         & (IData)(vlSelf->DotControl__DOT___27189___DOT__IQ))))));
        bufp->chgBit(oldp+728,((1U & (~ (IData)(vlSelf->DotControl__DOT___07385_)))));
        bufp->chgBit(oldp+729,(vlSelf->DotControl__DOT___07385_));
        bufp->chgBit(oldp+730,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                         & ((IData)(vlSelf->DotControl__DOT___07381_) 
                                            | (IData)(vlSelf->DotControl__DOT___26899___DOT__IQ)))))));
        bufp->chgBit(oldp+731,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                         & (IData)(vlSelf->DotControl__DOT___27190___DOT__IQ))))));
        bufp->chgBit(oldp+732,(vlSelf->DotControl__DOT___07388_));
        bufp->chgBit(oldp+733,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                         & ((IData)(vlSelf->DotControl__DOT___07385_) 
                                            | (IData)(vlSelf->DotControl__DOT___26900___DOT__IQ)))))));
        bufp->chgBit(oldp+734,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                         & (IData)(vlSelf->DotControl__DOT___27191___DOT__IQ))))));
        bufp->chgBit(oldp+735,(vlSelf->DotControl__DOT___07391_));
        bufp->chgBit(oldp+736,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                         & ((IData)(vlSelf->DotControl__DOT___07388_) 
                                            | (IData)(vlSelf->DotControl__DOT___26901___DOT__IQ)))))));
        bufp->chgBit(oldp+737,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                         & (IData)(vlSelf->DotControl__DOT___27192___DOT__IQ))))));
        bufp->chgBit(oldp+738,(vlSelf->DotControl__DOT___07394_));
        bufp->chgBit(oldp+739,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                         & ((IData)(vlSelf->DotControl__DOT___07391_) 
                                            | (IData)(vlSelf->DotControl__DOT___26902___DOT__IQ)))))));
        bufp->chgBit(oldp+740,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                         & (IData)(vlSelf->DotControl__DOT___27193___DOT__IQ))))));
        bufp->chgBit(oldp+741,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26903___DOT__IQ) 
                                         | (IData)(vlSelf->DotControl__DOT___07394_))))));
        bufp->chgBit(oldp+742,((1U & (~ (IData)(vlSelf->DotControl__DOT___16316___DOT___1_)))));
        bufp->chgBit(oldp+743,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16316___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))))));
        bufp->chgBit(oldp+744,(((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                & (IData)(vlSelf->DotControl__DOT___27194___DOT__IQ))));
        bufp->chgBit(oldp+745,(vlSelf->DotControl__DOT___07401_));
        bufp->chgBit(oldp+746,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                      | (IData)(vlSelf->DotControl__DOT___07401_)))));
        bufp->chgBit(oldp+747,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                          | (IData)(vlSelf->DotControl__DOT___07401_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___16316___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___26904___DOT__IQ))))))));
        bufp->chgBit(oldp+748,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                         & (IData)(vlSelf->DotControl__DOT___27195___DOT__IQ))))));
        bufp->chgBit(oldp+749,(((IData)(vlSelf->DotControl__DOT___26905___DOT__IQ) 
                                & (IData)(vlSelf->DotControl__DOT___07401_))));
        bufp->chgBit(oldp+750,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                         & ((IData)(vlSelf->DotControl__DOT___07401_) 
                                            | (IData)(vlSelf->DotControl__DOT___26905___DOT__IQ)))))));
        bufp->chgBit(oldp+751,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                         & (IData)(vlSelf->DotControl__DOT___27196___DOT__IQ))))));
        bufp->chgBit(oldp+752,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26906___DOT__IQ) 
                                         | ((IData)(vlSelf->DotControl__DOT___07401_) 
                                            & (IData)(vlSelf->DotControl__DOT___26905___DOT__IQ)))))));
        bufp->chgBit(oldp+753,(vlSelf->DotControl__DOT___07409_));
        bufp->chgBit(oldp+754,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                      | (IData)(vlSelf->DotControl__DOT___07409_)))));
        bufp->chgBit(oldp+755,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                         & (IData)(vlSelf->DotControl__DOT___27197___DOT__IQ))))));
        bufp->chgBit(oldp+756,(vlSelf->DotControl__DOT___07412_));
        bufp->chgBit(oldp+757,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                         & ((IData)(vlSelf->DotControl__DOT___07409_) 
                                            | (IData)(vlSelf->DotControl__DOT___26907___DOT__IQ)))))));
        bufp->chgBit(oldp+758,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                         & (IData)(vlSelf->DotControl__DOT___27198___DOT__IQ))))));
        bufp->chgBit(oldp+759,(((IData)(vlSelf->DotControl__DOT___26908___DOT__IQ) 
                                & (IData)(vlSelf->DotControl__DOT___07412_))));
        bufp->chgBit(oldp+760,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                         & ((IData)(vlSelf->DotControl__DOT___07412_) 
                                            | (IData)(vlSelf->DotControl__DOT___26908___DOT__IQ)))))));
        bufp->chgBit(oldp+761,((1U & (~ (IData)(vlSelf->DotControl__DOT___27334___DOT__IQ)))));
        bufp->chgBit(oldp+762,((1U & (~ (IData)(vlSelf->DotControl__DOT___27333___DOT__IQ)))));
        bufp->chgBit(oldp+763,((1U & (~ (IData)(vlSelf->DotControl__DOT___27332___DOT__IQ)))));
        bufp->chgBit(oldp+764,((1U & (~ (IData)(vlSelf->DotControl__DOT___27331___DOT__IQ)))));
        bufp->chgBit(oldp+765,((1U & (~ (IData)(vlSelf->DotControl__DOT___27330___DOT__IQ)))));
        bufp->chgBit(oldp+766,((1U & (~ (IData)(vlSelf->DotControl__DOT___27329___DOT__IQ)))));
        bufp->chgBit(oldp+767,((1U & (~ (IData)(vlSelf->DotControl__DOT___27328___DOT__IQ)))));
        bufp->chgBit(oldp+768,((1U & (~ (IData)(vlSelf->DotControl__DOT___27327___DOT__IQ)))));
        bufp->chgBit(oldp+769,((1U & (~ (IData)(vlSelf->DotControl__DOT___27326___DOT__IQ)))));
        bufp->chgBit(oldp+770,((1U & (~ (IData)(vlSelf->DotControl__DOT___27325___DOT__IQ)))));
        bufp->chgBit(oldp+771,((1U & (~ (IData)(vlSelf->DotControl__DOT___27324___DOT__IQ)))));
        bufp->chgBit(oldp+772,((1U & (~ (IData)(vlSelf->DotControl__DOT___27323___DOT__IQ)))));
        bufp->chgBit(oldp+773,((1U & (~ (IData)(vlSelf->DotControl__DOT___27321___DOT__IQ)))));
        bufp->chgBit(oldp+774,((1U & (~ (IData)(vlSelf->DotControl__DOT___27319___DOT__IQ)))));
        bufp->chgBit(oldp+775,((1U & (~ (IData)(vlSelf->DotControl__DOT___27317___DOT__IQ)))));
        bufp->chgBit(oldp+776,((1U & (~ (IData)(vlSelf->DotControl__DOT___27316___DOT__IQ)))));
        bufp->chgBit(oldp+777,((1U & (~ (IData)(vlSelf->DotControl__DOT___27315___DOT__IQ)))));
        bufp->chgBit(oldp+778,((1U & (~ (IData)(vlSelf->DotControl__DOT___27314___DOT__IQ)))));
        bufp->chgBit(oldp+779,((1U & (~ (IData)(vlSelf->DotControl__DOT___27313___DOT__IQ)))));
        bufp->chgBit(oldp+780,((1U & (~ (IData)(vlSelf->DotControl__DOT___27312___DOT__IQ)))));
        bufp->chgBit(oldp+781,((1U & (~ (IData)(vlSelf->DotControl__DOT___27311___DOT__IQ)))));
        bufp->chgBit(oldp+782,((1U & (~ (IData)(vlSelf->DotControl__DOT___27310___DOT__IQ)))));
        bufp->chgBit(oldp+783,((1U & (~ (IData)(vlSelf->DotControl__DOT___27309___DOT__IQ)))));
        bufp->chgBit(oldp+784,((1U & (~ (IData)(vlSelf->DotControl__DOT___27308___DOT__IQ)))));
        bufp->chgBit(oldp+785,((1U & (~ (IData)(vlSelf->DotControl__DOT___27307___DOT__IQ)))));
        bufp->chgBit(oldp+786,((1U & (~ (IData)(vlSelf->DotControl__DOT___27306___DOT__IQ)))));
        bufp->chgBit(oldp+787,((1U & (~ (IData)(vlSelf->DotControl__DOT___27304___DOT__IQ)))));
        bufp->chgBit(oldp+788,((1U & (~ (IData)(vlSelf->DotControl__DOT___27303___DOT__IQ)))));
        bufp->chgBit(oldp+789,((1U & (~ (IData)(vlSelf->DotControl__DOT___27302___DOT__IQ)))));
        bufp->chgBit(oldp+790,((1U & (~ (IData)(vlSelf->DotControl__DOT___27300___DOT__IQ)))));
        bufp->chgBit(oldp+791,((1U & (~ (IData)(vlSelf->DotControl__DOT___27299___DOT__IQ)))));
        bufp->chgBit(oldp+792,((1U & (~ (IData)(vlSelf->DotControl__DOT___27298___DOT__IQ)))));
        bufp->chgBit(oldp+793,((1U & (~ (IData)(vlSelf->DotControl__DOT___27297___DOT__IQ)))));
        bufp->chgBit(oldp+794,((1U & (~ (IData)(vlSelf->DotControl__DOT___27296___DOT__IQ)))));
        bufp->chgBit(oldp+795,((1U & (~ (IData)(vlSelf->DotControl__DOT___27295___DOT__IQ)))));
        bufp->chgBit(oldp+796,((1U & (~ (IData)(vlSelf->DotControl__DOT___27294___DOT__IQ)))));
        bufp->chgBit(oldp+797,((1U & (~ (IData)(vlSelf->DotControl__DOT___27293___DOT__IQ)))));
        bufp->chgBit(oldp+798,((1U & (~ (IData)(vlSelf->DotControl__DOT___27292___DOT__IQ)))));
        bufp->chgBit(oldp+799,((1U & (~ (IData)(vlSelf->DotControl__DOT___27291___DOT__IQ)))));
        bufp->chgBit(oldp+800,((1U & (~ (IData)(vlSelf->DotControl__DOT___27290___DOT__IQ)))));
        bufp->chgBit(oldp+801,((1U & (~ (IData)(vlSelf->DotControl__DOT___27289___DOT__IQ)))));
        bufp->chgBit(oldp+802,((1U & (~ (IData)(vlSelf->DotControl__DOT___27287___DOT__IQ)))));
        bufp->chgBit(oldp+803,((1U & (~ (IData)(vlSelf->DotControl__DOT___27286___DOT__IQ)))));
        bufp->chgBit(oldp+804,((1U & (~ (IData)(vlSelf->DotControl__DOT___27285___DOT__IQ)))));
        bufp->chgBit(oldp+805,((1U & (~ (IData)(vlSelf->DotControl__DOT___27282___DOT__IQ)))));
        bufp->chgBit(oldp+806,((1U & (~ (IData)(vlSelf->DotControl__DOT___27280___DOT__IQ)))));
        bufp->chgBit(oldp+807,((1U & (~ (IData)(vlSelf->DotControl__DOT___27278___DOT__IQ)))));
        bufp->chgBit(oldp+808,((1U & (~ (IData)(vlSelf->DotControl__DOT___27276___DOT__IQ)))));
        bufp->chgBit(oldp+809,((1U & (~ (IData)(vlSelf->DotControl__DOT___27274___DOT__IQ)))));
        bufp->chgBit(oldp+810,((1U & (~ (IData)(vlSelf->DotControl__DOT___27273___DOT__IQ)))));
        bufp->chgBit(oldp+811,((1U & (~ (IData)(vlSelf->DotControl__DOT___27272___DOT__IQ)))));
        bufp->chgBit(oldp+812,((1U & (~ (IData)(vlSelf->DotControl__DOT___27271___DOT__IQ)))));
        bufp->chgBit(oldp+813,((1U & (~ (IData)(vlSelf->DotControl__DOT___27270___DOT__IQ)))));
        bufp->chgBit(oldp+814,((1U & (~ (IData)(vlSelf->DotControl__DOT___27268___DOT__IQ)))));
        bufp->chgBit(oldp+815,((1U & (~ (IData)(vlSelf->DotControl__DOT___27266___DOT__IQ)))));
        bufp->chgBit(oldp+816,((1U & (~ (IData)(vlSelf->DotControl__DOT___27265___DOT__IQ)))));
        bufp->chgBit(oldp+817,((1U & (~ (IData)(vlSelf->DotControl__DOT___27264___DOT__IQ)))));
        bufp->chgBit(oldp+818,((1U & (~ (IData)(vlSelf->DotControl__DOT___27263___DOT__IQ)))));
        bufp->chgBit(oldp+819,((1U & (~ (IData)(vlSelf->DotControl__DOT___27262___DOT__IQ)))));
        bufp->chgBit(oldp+820,((1U & (~ (IData)(vlSelf->DotControl__DOT___27261___DOT__IQ)))));
        bufp->chgBit(oldp+821,((1U & (~ (IData)(vlSelf->DotControl__DOT___27260___DOT__IQ)))));
        bufp->chgBit(oldp+822,((1U & (~ (IData)(vlSelf->DotControl__DOT___27259___DOT__IQ)))));
        bufp->chgBit(oldp+823,((1U & (~ (IData)(vlSelf->DotControl__DOT___27258___DOT__IQ)))));
        bufp->chgBit(oldp+824,((1U & (~ (IData)(vlSelf->DotControl__DOT___27256___DOT__IQ)))));
        bufp->chgBit(oldp+825,((1U & (~ (IData)(vlSelf->DotControl__DOT___27255___DOT__IQ)))));
        bufp->chgBit(oldp+826,((1U & (~ (IData)(vlSelf->DotControl__DOT___27252___DOT__IQ)))));
        bufp->chgBit(oldp+827,((1U & (~ (IData)(vlSelf->DotControl__DOT___27251___DOT__IQ)))));
        bufp->chgBit(oldp+828,((1U & (~ (IData)(vlSelf->DotControl__DOT___27249___DOT__IQ)))));
        bufp->chgBit(oldp+829,((1U & (~ (IData)(vlSelf->DotControl__DOT___27248___DOT__IQ)))));
        bufp->chgBit(oldp+830,((1U & (~ (IData)(vlSelf->DotControl__DOT___27246___DOT__IQ)))));
        bufp->chgBit(oldp+831,((1U & (~ (IData)(vlSelf->DotControl__DOT___27245___DOT__IQ)))));
        bufp->chgBit(oldp+832,((1U & (~ (IData)(vlSelf->DotControl__DOT___27244___DOT__IQ)))));
        bufp->chgBit(oldp+833,((1U & (~ (IData)(vlSelf->DotControl__DOT___27243___DOT__IQ)))));
        bufp->chgBit(oldp+834,((1U & (~ (IData)(vlSelf->DotControl__DOT___27242___DOT__IQ)))));
        bufp->chgBit(oldp+835,((1U & (~ (IData)(vlSelf->DotControl__DOT___27241___DOT__IQ)))));
        bufp->chgBit(oldp+836,((1U & (~ (IData)(vlSelf->DotControl__DOT___27239___DOT__IQ)))));
        bufp->chgBit(oldp+837,((1U & (~ (IData)(vlSelf->DotControl__DOT___27238___DOT__IQ)))));
        bufp->chgBit(oldp+838,((1U & (~ (IData)(vlSelf->DotControl__DOT___27235___DOT__IQ)))));
        bufp->chgBit(oldp+839,((1U & (~ (IData)(vlSelf->DotControl__DOT___27234___DOT__IQ)))));
        bufp->chgBit(oldp+840,((1U & (~ (IData)(vlSelf->DotControl__DOT___27232___DOT__IQ)))));
        bufp->chgBit(oldp+841,((1U & (~ (IData)(vlSelf->DotControl__DOT___27231___DOT__IQ)))));
        bufp->chgBit(oldp+842,((1U & (~ (IData)(vlSelf->DotControl__DOT___27230___DOT__IQ)))));
        bufp->chgBit(oldp+843,((1U & (~ (IData)(vlSelf->DotControl__DOT___27229___DOT__IQ)))));
        bufp->chgBit(oldp+844,((1U & (~ (IData)(vlSelf->DotControl__DOT___27228___DOT__IQ)))));
        bufp->chgBit(oldp+845,((1U & (~ (IData)(vlSelf->DotControl__DOT___27227___DOT__IQ)))));
        bufp->chgBit(oldp+846,((1U & (~ (IData)(vlSelf->DotControl__DOT___27226___DOT__IQ)))));
        bufp->chgBit(oldp+847,((1U & (~ (IData)(vlSelf->DotControl__DOT___27225___DOT__IQ)))));
        bufp->chgBit(oldp+848,((1U & (~ (IData)(vlSelf->DotControl__DOT___27222___DOT__IQ)))));
        bufp->chgBit(oldp+849,((1U & (~ (IData)(vlSelf->DotControl__DOT___27221___DOT__IQ)))));
        bufp->chgBit(oldp+850,((1U & (~ (IData)(vlSelf->DotControl__DOT___27218___DOT__IQ)))));
        bufp->chgBit(oldp+851,((1U & (~ (IData)(vlSelf->DotControl__DOT___27217___DOT__IQ)))));
        bufp->chgBit(oldp+852,((1U & (~ (IData)(vlSelf->DotControl__DOT___27215___DOT__IQ)))));
        bufp->chgBit(oldp+853,((1U & (~ (IData)(vlSelf->DotControl__DOT___27214___DOT__IQ)))));
        bufp->chgBit(oldp+854,((1U & (~ (IData)(vlSelf->DotControl__DOT___27213___DOT__IQ)))));
        bufp->chgBit(oldp+855,((1U & (~ (IData)(vlSelf->DotControl__DOT___27212___DOT__IQ)))));
        bufp->chgBit(oldp+856,((1U & (~ (IData)(vlSelf->DotControl__DOT___27211___DOT__IQ)))));
        bufp->chgBit(oldp+857,((1U & (~ (IData)(vlSelf->DotControl__DOT___27210___DOT__IQ)))));
        bufp->chgBit(oldp+858,((1U & (~ (IData)(vlSelf->DotControl__DOT___27209___DOT__IQ)))));
        bufp->chgBit(oldp+859,((1U & (~ (IData)(vlSelf->DotControl__DOT___27208___DOT__IQ)))));
        bufp->chgBit(oldp+860,((1U & (~ (IData)(vlSelf->DotControl__DOT___27205___DOT__IQ)))));
        bufp->chgBit(oldp+861,((1U & (~ (IData)(vlSelf->DotControl__DOT___27204___DOT__IQ)))));
        bufp->chgBit(oldp+862,((1U & (~ (IData)(vlSelf->DotControl__DOT___27201___DOT__IQ)))));
        bufp->chgBit(oldp+863,((1U & (~ (IData)(vlSelf->DotControl__DOT___27200___DOT__IQ)))));
        bufp->chgBit(oldp+864,((1U & (~ (IData)(vlSelf->DotControl__DOT___27198___DOT__IQ)))));
        bufp->chgBit(oldp+865,((1U & (~ (IData)(vlSelf->DotControl__DOT___27197___DOT__IQ)))));
        bufp->chgBit(oldp+866,((1U & (~ (IData)(vlSelf->DotControl__DOT___27196___DOT__IQ)))));
        bufp->chgBit(oldp+867,((1U & (~ (IData)(vlSelf->DotControl__DOT___27195___DOT__IQ)))));
        bufp->chgBit(oldp+868,((1U & (~ (IData)(vlSelf->DotControl__DOT___27194___DOT__IQ)))));
        bufp->chgBit(oldp+869,((1U & (~ (IData)(vlSelf->DotControl__DOT___27193___DOT__IQ)))));
        bufp->chgBit(oldp+870,((1U & (~ (IData)(vlSelf->DotControl__DOT___27192___DOT__IQ)))));
        bufp->chgBit(oldp+871,((1U & (~ (IData)(vlSelf->DotControl__DOT___27191___DOT__IQ)))));
        bufp->chgBit(oldp+872,((1U & (~ (IData)(vlSelf->DotControl__DOT___27190___DOT__IQ)))));
        bufp->chgBit(oldp+873,((1U & (~ (IData)(vlSelf->DotControl__DOT___27189___DOT__IQ)))));
        bufp->chgBit(oldp+874,((1U & (~ (IData)(vlSelf->DotControl__DOT___27188___DOT__IQ)))));
        bufp->chgBit(oldp+875,((1U & (~ (IData)(vlSelf->DotControl__DOT___27187___DOT__IQ)))));
        bufp->chgBit(oldp+876,((1U & (~ (IData)(vlSelf->DotControl__DOT___27186___DOT__IQ)))));
        bufp->chgBit(oldp+877,((1U & (~ (IData)(vlSelf->DotControl__DOT___27185___DOT__IQ)))));
        bufp->chgBit(oldp+878,((1U & (~ (IData)(vlSelf->DotControl__DOT___27184___DOT__IQ)))));
        bufp->chgBit(oldp+879,((1U & (~ (IData)(vlSelf->DotControl__DOT___27182___DOT__IQ)))));
        bufp->chgBit(oldp+880,((1U & (~ (IData)(vlSelf->DotControl__DOT___27180___DOT__IQ)))));
        bufp->chgBit(oldp+881,((1U & (~ (IData)(vlSelf->DotControl__DOT___27178___DOT__IQ)))));
        bufp->chgBit(oldp+882,((1U & (~ (IData)(vlSelf->DotControl__DOT___27176___DOT__IQ)))));
        bufp->chgBit(oldp+883,((1U & (~ (IData)(vlSelf->DotControl__DOT___27175___DOT__IQ)))));
        bufp->chgBit(oldp+884,((1U & (~ (IData)(vlSelf->DotControl__DOT___27174___DOT__IQ)))));
        bufp->chgBit(oldp+885,((1U & (~ (IData)(vlSelf->DotControl__DOT___27173___DOT__IQ)))));
        bufp->chgBit(oldp+886,((1U & (~ (IData)(vlSelf->DotControl__DOT___27172___DOT__IQ)))));
        bufp->chgBit(oldp+887,((1U & (~ (IData)(vlSelf->DotControl__DOT___27171___DOT__IQ)))));
        bufp->chgBit(oldp+888,((1U & (~ (IData)(vlSelf->DotControl__DOT___27170___DOT__IQ)))));
        bufp->chgBit(oldp+889,((1U & (~ (IData)(vlSelf->DotControl__DOT___27169___DOT__IQ)))));
        bufp->chgBit(oldp+890,((1U & (~ (IData)(vlSelf->DotControl__DOT___27168___DOT__IQ)))));
        bufp->chgBit(oldp+891,((1U & (~ (IData)(vlSelf->DotControl__DOT___27167___DOT__IQ)))));
        bufp->chgBit(oldp+892,((1U & (~ (IData)(vlSelf->DotControl__DOT___27165___DOT__IQ)))));
        bufp->chgBit(oldp+893,((1U & (~ (IData)(vlSelf->DotControl__DOT___27164___DOT__IQ)))));
        bufp->chgBit(oldp+894,((1U & (~ (IData)(vlSelf->DotControl__DOT___27163___DOT__IQ)))));
        bufp->chgBit(oldp+895,((1U & (~ (IData)(vlSelf->DotControl__DOT___27162___DOT__IQ)))));
        bufp->chgBit(oldp+896,((1U & (~ (IData)(vlSelf->DotControl__DOT___27161___DOT__IQ)))));
        bufp->chgBit(oldp+897,((1U & (~ (IData)(vlSelf->DotControl__DOT___27160___DOT__IQ)))));
        bufp->chgBit(oldp+898,((1U & (~ (IData)(vlSelf->DotControl__DOT___27159___DOT__IQ)))));
        bufp->chgBit(oldp+899,((1U & (~ (IData)(vlSelf->DotControl__DOT___27158___DOT__IQ)))));
        bufp->chgBit(oldp+900,((1U & (~ (IData)(vlSelf->DotControl__DOT___27157___DOT__IQ)))));
        bufp->chgBit(oldp+901,((1U & (~ (IData)(vlSelf->DotControl__DOT___27156___DOT__IQ)))));
        bufp->chgBit(oldp+902,((1U & (~ (IData)(vlSelf->DotControl__DOT___27155___DOT__IQ)))));
        bufp->chgBit(oldp+903,((1U & (~ (IData)(vlSelf->DotControl__DOT___27154___DOT__IQ)))));
        bufp->chgBit(oldp+904,((1U & (~ (IData)(vlSelf->DotControl__DOT___27153___DOT__IQ)))));
        bufp->chgBit(oldp+905,((1U & (~ (IData)(vlSelf->DotControl__DOT___27152___DOT__IQ)))));
        bufp->chgBit(oldp+906,((1U & (~ (IData)(vlSelf->DotControl__DOT___27151___DOT__IQ)))));
        bufp->chgBit(oldp+907,((1U & (~ (IData)(vlSelf->DotControl__DOT___27150___DOT__IQ)))));
        bufp->chgBit(oldp+908,((1U & (~ (IData)(vlSelf->DotControl__DOT___27149___DOT__IQ)))));
        bufp->chgBit(oldp+909,((1U & (~ (IData)(vlSelf->DotControl__DOT___27148___DOT__IQ)))));
        bufp->chgBit(oldp+910,((1U & (~ (IData)(vlSelf->DotControl__DOT___27147___DOT__IQ)))));
        bufp->chgBit(oldp+911,((1U & (~ (IData)(vlSelf->DotControl__DOT___27146___DOT__IQ)))));
        bufp->chgBit(oldp+912,((1U & (~ (IData)(vlSelf->DotControl__DOT___27145___DOT__IQ)))));
        bufp->chgBit(oldp+913,((1U & (~ (IData)(vlSelf->DotControl__DOT___27144___DOT__IQ)))));
        bufp->chgBit(oldp+914,((1U & (~ (IData)(vlSelf->DotControl__DOT___27143___DOT__IQ)))));
        bufp->chgBit(oldp+915,((1U & (~ (IData)(vlSelf->DotControl__DOT___27142___DOT__IQ)))));
        bufp->chgBit(oldp+916,((1U & (~ (IData)(vlSelf->DotControl__DOT___27141___DOT__IQ)))));
        bufp->chgBit(oldp+917,((1U & (~ (IData)(vlSelf->DotControl__DOT___27140___DOT__IQ)))));
        bufp->chgBit(oldp+918,((1U & (~ (IData)(vlSelf->DotControl__DOT___27139___DOT__IQ)))));
        bufp->chgBit(oldp+919,((1U & (~ (IData)(vlSelf->DotControl__DOT___27138___DOT__IQ)))));
        bufp->chgBit(oldp+920,((1U & (~ (IData)(vlSelf->DotControl__DOT___27136___DOT__IQ)))));
        bufp->chgBit(oldp+921,((1U & (~ (IData)(vlSelf->DotControl__DOT___27135___DOT__IQ)))));
        bufp->chgBit(oldp+922,((1U & (~ (IData)(vlSelf->DotControl__DOT___27037___DOT__IQ)))));
        bufp->chgBit(oldp+923,((1U & (~ (IData)(vlSelf->DotControl__DOT___27036___DOT__IQ)))));
        bufp->chgBit(oldp+924,((1U & (~ (IData)(vlSelf->DotControl__DOT___27034___DOT__IQ)))));
        bufp->chgBit(oldp+925,((1U & (~ (IData)(vlSelf->DotControl__DOT___27033___DOT__IQ)))));
        bufp->chgBit(oldp+926,((1U & (~ (IData)(vlSelf->DotControl__DOT___27032___DOT__IQ)))));
        bufp->chgBit(oldp+927,((1U & (~ (IData)(vlSelf->DotControl__DOT___27031___DOT__IQ)))));
        bufp->chgBit(oldp+928,((1U & (~ (IData)(vlSelf->DotControl__DOT___27030___DOT__IQ)))));
        bufp->chgBit(oldp+929,((1U & (~ (IData)(vlSelf->DotControl__DOT___27029___DOT__IQ)))));
        bufp->chgBit(oldp+930,((1U & (~ (IData)(vlSelf->DotControl__DOT___27027___DOT__IQ)))));
        bufp->chgBit(oldp+931,((1U & (~ (IData)(vlSelf->DotControl__DOT___27026___DOT__IQ)))));
        bufp->chgBit(oldp+932,((1U & (~ (IData)(vlSelf->DotControl__DOT___27025___DOT__IQ)))));
        bufp->chgBit(oldp+933,((1U & (~ (IData)(vlSelf->DotControl__DOT___27024___DOT__IQ)))));
        bufp->chgBit(oldp+934,((1U & (~ (IData)(vlSelf->DotControl__DOT___27023___DOT__IQ)))));
        bufp->chgBit(oldp+935,((1U & (~ (IData)(vlSelf->DotControl__DOT___27020___DOT__IQ)))));
        bufp->chgBit(oldp+936,((1U & (~ (IData)(vlSelf->DotControl__DOT___27018___DOT__IQ)))));
        bufp->chgBit(oldp+937,((1U & (~ (IData)(vlSelf->DotControl__DOT___27016___DOT__IQ)))));
        bufp->chgBit(oldp+938,((1U & (~ (IData)(vlSelf->DotControl__DOT___27014___DOT__IQ)))));
        bufp->chgBit(oldp+939,((1U & (~ (IData)(vlSelf->DotControl__DOT___27011___DOT__IQ)))));
        bufp->chgBit(oldp+940,((1U & (~ (IData)(vlSelf->DotControl__DOT___27010___DOT__IQ)))));
        bufp->chgBit(oldp+941,((1U & (~ (IData)(vlSelf->DotControl__DOT___27009___DOT__IQ)))));
        bufp->chgBit(oldp+942,((1U & (~ (IData)(vlSelf->DotControl__DOT___27008___DOT__IQ)))));
        bufp->chgBit(oldp+943,((1U & (~ (IData)(vlSelf->DotControl__DOT___27007___DOT__IQ)))));
        bufp->chgBit(oldp+944,((1U & (~ (IData)(vlSelf->DotControl__DOT___27006___DOT__IQ)))));
        bufp->chgBit(oldp+945,((1U & (~ (IData)(vlSelf->DotControl__DOT___27005___DOT__IQ)))));
        bufp->chgBit(oldp+946,((1U & (~ (IData)(vlSelf->DotControl__DOT___27004___DOT__IQ)))));
        bufp->chgBit(oldp+947,((1U & (~ (IData)(vlSelf->DotControl__DOT___27002___DOT__IQ)))));
        bufp->chgBit(oldp+948,((1U & (~ (IData)(vlSelf->DotControl__DOT___27001___DOT__IQ)))));
        bufp->chgBit(oldp+949,((1U & (~ (IData)(vlSelf->DotControl__DOT___27000___DOT__IQ)))));
        bufp->chgBit(oldp+950,((1U & (~ (IData)(vlSelf->DotControl__DOT___26999___DOT__IQ)))));
        bufp->chgBit(oldp+951,((1U & (~ (IData)(vlSelf->DotControl__DOT___26998___DOT__IQ)))));
        bufp->chgBit(oldp+952,((1U & (~ (IData)(vlSelf->DotControl__DOT___26997___DOT__IQ)))));
        bufp->chgBit(oldp+953,((1U & (~ (IData)(vlSelf->DotControl__DOT___26995___DOT__IQ)))));
        bufp->chgBit(oldp+954,((1U & (~ (IData)(vlSelf->DotControl__DOT___26994___DOT__IQ)))));
        bufp->chgBit(oldp+955,((1U & (~ (IData)(vlSelf->DotControl__DOT___26993___DOT__IQ)))));
        bufp->chgBit(oldp+956,((1U & (~ (IData)(vlSelf->DotControl__DOT___26992___DOT__IQ)))));
        bufp->chgBit(oldp+957,((1U & (~ (IData)(vlSelf->DotControl__DOT___26991___DOT__IQ)))));
        bufp->chgBit(oldp+958,((1U & (~ (IData)(vlSelf->DotControl__DOT___26990___DOT__IQ)))));
        bufp->chgBit(oldp+959,((1U & (~ (IData)(vlSelf->DotControl__DOT___26989___DOT__IQ)))));
        bufp->chgBit(oldp+960,((1U & (~ (IData)(vlSelf->DotControl__DOT___26988___DOT__IQ)))));
        bufp->chgBit(oldp+961,((1U & (~ (IData)(vlSelf->DotControl__DOT___26987___DOT__IQ)))));
        bufp->chgBit(oldp+962,((1U & (~ (IData)(vlSelf->DotControl__DOT___26986___DOT__IQ)))));
        bufp->chgBit(oldp+963,((1U & (~ (IData)(vlSelf->DotControl__DOT___26985___DOT__IQ)))));
        bufp->chgBit(oldp+964,((1U & (~ (IData)(vlSelf->DotControl__DOT___26982___DOT__IQ)))));
        bufp->chgBit(oldp+965,((1U & (~ (IData)(vlSelf->DotControl__DOT___26980___DOT__IQ)))));
        bufp->chgBit(oldp+966,((1U & (~ (IData)(vlSelf->DotControl__DOT___26979___DOT__IQ)))));
        bufp->chgBit(oldp+967,((1U & (~ (IData)(vlSelf->DotControl__DOT___26978___DOT__IQ)))));
        bufp->chgBit(oldp+968,((1U & (~ (IData)(vlSelf->DotControl__DOT___26977___DOT__IQ)))));
        bufp->chgBit(oldp+969,((1U & (~ (IData)(vlSelf->DotControl__DOT___26976___DOT__IQ)))));
        bufp->chgBit(oldp+970,((1U & (~ (IData)(vlSelf->DotControl__DOT___26975___DOT__IQ)))));
        bufp->chgBit(oldp+971,((1U & (~ (IData)(vlSelf->DotControl__DOT___26974___DOT__IQ)))));
        bufp->chgBit(oldp+972,((1U & (~ (IData)(vlSelf->DotControl__DOT___26973___DOT__IQ)))));
        bufp->chgBit(oldp+973,((1U & (~ (IData)(vlSelf->DotControl__DOT___26972___DOT__IQ)))));
        bufp->chgBit(oldp+974,((1U & (~ (IData)(vlSelf->DotControl__DOT___26970___DOT__IQ)))));
        bufp->chgBit(oldp+975,((1U & (~ (IData)(vlSelf->DotControl__DOT___26969___DOT__IQ)))));
        bufp->chgBit(oldp+976,((1U & (~ (IData)(vlSelf->DotControl__DOT___26968___DOT__IQ)))));
        bufp->chgBit(oldp+977,((1U & (~ (IData)(vlSelf->DotControl__DOT___26967___DOT__IQ)))));
        bufp->chgBit(oldp+978,((1U & (~ (IData)(vlSelf->DotControl__DOT___26966___DOT__IQ)))));
        bufp->chgBit(oldp+979,((1U & (~ (IData)(vlSelf->DotControl__DOT___26965___DOT__IQ)))));
        bufp->chgBit(oldp+980,((1U & (~ (IData)(vlSelf->DotControl__DOT___26963___DOT__IQ)))));
        bufp->chgBit(oldp+981,((1U & (~ (IData)(vlSelf->DotControl__DOT___26962___DOT__IQ)))));
        bufp->chgBit(oldp+982,((1U & (~ (IData)(vlSelf->DotControl__DOT___26961___DOT__IQ)))));
        bufp->chgBit(oldp+983,((1U & (~ (IData)(vlSelf->DotControl__DOT___26960___DOT__IQ)))));
        bufp->chgBit(oldp+984,((1U & (~ (IData)(vlSelf->DotControl__DOT___26959___DOT__IQ)))));
        bufp->chgBit(oldp+985,((1U & (~ (IData)(vlSelf->DotControl__DOT___26956___DOT__IQ)))));
        bufp->chgBit(oldp+986,((1U & (~ (IData)(vlSelf->DotControl__DOT___26954___DOT__IQ)))));
        bufp->chgBit(oldp+987,((1U & (~ (IData)(vlSelf->DotControl__DOT___26952___DOT__IQ)))));
        bufp->chgBit(oldp+988,((1U & (~ (IData)(vlSelf->DotControl__DOT___26950___DOT__IQ)))));
        bufp->chgBit(oldp+989,((1U & (~ (IData)(vlSelf->DotControl__DOT___26947___DOT__IQ)))));
        bufp->chgBit(oldp+990,((1U & (~ (IData)(vlSelf->DotControl__DOT___26946___DOT__IQ)))));
        bufp->chgBit(oldp+991,((1U & (~ (IData)(vlSelf->DotControl__DOT___26945___DOT__IQ)))));
        bufp->chgBit(oldp+992,((1U & (~ (IData)(vlSelf->DotControl__DOT___26944___DOT__IQ)))));
        bufp->chgBit(oldp+993,((1U & (~ (IData)(vlSelf->DotControl__DOT___26943___DOT__IQ)))));
        bufp->chgBit(oldp+994,((1U & (~ (IData)(vlSelf->DotControl__DOT___26942___DOT__IQ)))));
        bufp->chgBit(oldp+995,((1U & (~ (IData)(vlSelf->DotControl__DOT___26941___DOT__IQ)))));
        bufp->chgBit(oldp+996,((1U & (~ (IData)(vlSelf->DotControl__DOT___26940___DOT__IQ)))));
        bufp->chgBit(oldp+997,((1U & (~ (IData)(vlSelf->DotControl__DOT___26938___DOT__IQ)))));
        bufp->chgBit(oldp+998,((1U & (~ (IData)(vlSelf->DotControl__DOT___26937___DOT__IQ)))));
        bufp->chgBit(oldp+999,((1U & (~ (IData)(vlSelf->DotControl__DOT___26936___DOT__IQ)))));
        bufp->chgBit(oldp+1000,((1U & (~ (IData)(vlSelf->DotControl__DOT___26935___DOT__IQ)))));
        bufp->chgBit(oldp+1001,((1U & (~ (IData)(vlSelf->DotControl__DOT___26934___DOT__IQ)))));
        bufp->chgBit(oldp+1002,((1U & (~ (IData)(vlSelf->DotControl__DOT___26933___DOT__IQ)))));
        bufp->chgBit(oldp+1003,((1U & (~ (IData)(vlSelf->DotControl__DOT___26931___DOT__IQ)))));
        bufp->chgBit(oldp+1004,((1U & (~ (IData)(vlSelf->DotControl__DOT___26930___DOT__IQ)))));
        bufp->chgBit(oldp+1005,((1U & (~ (IData)(vlSelf->DotControl__DOT___26929___DOT__IQ)))));
        bufp->chgBit(oldp+1006,((1U & (~ (IData)(vlSelf->DotControl__DOT___26928___DOT__IQ)))));
        bufp->chgBit(oldp+1007,((1U & (~ (IData)(vlSelf->DotControl__DOT___26927___DOT__IQ)))));
        bufp->chgBit(oldp+1008,((1U & (~ (IData)(vlSelf->DotControl__DOT___26926___DOT__IQ)))));
        bufp->chgBit(oldp+1009,((1U & (~ (IData)(vlSelf->DotControl__DOT___26925___DOT__IQ)))));
        bufp->chgBit(oldp+1010,((1U & (~ (IData)(vlSelf->DotControl__DOT___26924___DOT__IQ)))));
        bufp->chgBit(oldp+1011,((1U & (~ (IData)(vlSelf->DotControl__DOT___26922___DOT__IQ)))));
        bufp->chgBit(oldp+1012,((1U & (~ (IData)(vlSelf->DotControl__DOT___26920___DOT__IQ)))));
        bufp->chgBit(oldp+1013,((1U & (~ (IData)(vlSelf->DotControl__DOT___26917___DOT__IQ)))));
        bufp->chgBit(oldp+1014,((1U & (~ (IData)(vlSelf->DotControl__DOT___26916___DOT__IQ)))));
        bufp->chgBit(oldp+1015,((1U & (~ (IData)(vlSelf->DotControl__DOT___26915___DOT__IQ)))));
        bufp->chgBit(oldp+1016,((1U & (~ (IData)(vlSelf->DotControl__DOT___26914___DOT__IQ)))));
        bufp->chgBit(oldp+1017,((1U & (~ (IData)(vlSelf->DotControl__DOT___26913___DOT__IQ)))));
        bufp->chgBit(oldp+1018,((1U & (~ (IData)(vlSelf->DotControl__DOT___26912___DOT__IQ)))));
        bufp->chgBit(oldp+1019,((1U & (~ (IData)(vlSelf->DotControl__DOT___26911___DOT__IQ)))));
        bufp->chgBit(oldp+1020,((1U & (~ (IData)(vlSelf->DotControl__DOT___26910___DOT__IQ)))));
        bufp->chgBit(oldp+1021,((1U & (~ (IData)(vlSelf->DotControl__DOT___26908___DOT__IQ)))));
        bufp->chgBit(oldp+1022,((1U & (~ (IData)(vlSelf->DotControl__DOT___26907___DOT__IQ)))));
        bufp->chgBit(oldp+1023,((1U & (~ (IData)(vlSelf->DotControl__DOT___26906___DOT__IQ)))));
        bufp->chgBit(oldp+1024,((1U & (~ (IData)(vlSelf->DotControl__DOT___26905___DOT__IQ)))));
        bufp->chgBit(oldp+1025,((1U & (~ (IData)(vlSelf->DotControl__DOT___26903___DOT__IQ)))));
        bufp->chgBit(oldp+1026,((1U & (~ (IData)(vlSelf->DotControl__DOT___26901___DOT__IQ)))));
        bufp->chgBit(oldp+1027,((1U & (~ (IData)(vlSelf->DotControl__DOT___26900___DOT__IQ)))));
        bufp->chgBit(oldp+1028,((1U & (~ (IData)(vlSelf->DotControl__DOT___26899___DOT__IQ)))));
        bufp->chgBit(oldp+1029,((1U & (~ (IData)(vlSelf->DotControl__DOT___26898___DOT__IQ)))));
        bufp->chgBit(oldp+1030,((1U & (~ (IData)(vlSelf->DotControl__DOT___26896___DOT__IQ)))));
        bufp->chgBit(oldp+1031,((1U & (~ (IData)(vlSelf->DotControl__DOT___26895___DOT__IQ)))));
        bufp->chgBit(oldp+1032,((1U & (~ (IData)(vlSelf->DotControl__DOT___26894___DOT__IQ)))));
        bufp->chgBit(oldp+1033,((1U & (~ (IData)(vlSelf->DotControl__DOT___26893___DOT__IQ)))));
        bufp->chgBit(oldp+1034,((1U & (~ (IData)(vlSelf->DotControl__DOT___26891___DOT__IQ)))));
        bufp->chgBit(oldp+1035,((1U & (~ (IData)(vlSelf->DotControl__DOT___26890___DOT__IQ)))));
        bufp->chgBit(oldp+1036,((1U & (~ (IData)(vlSelf->DotControl__DOT___26888___DOT__IQ)))));
        bufp->chgBit(oldp+1037,((1U & (~ (IData)(vlSelf->DotControl__DOT___26887___DOT__IQ)))));
        bufp->chgBit(oldp+1038,((1U & (~ (IData)(vlSelf->DotControl__DOT___26886___DOT__IQ)))));
        bufp->chgBit(oldp+1039,((1U & (~ (IData)(vlSelf->DotControl__DOT___26885___DOT__IQ)))));
        bufp->chgBit(oldp+1040,((1U & (~ (IData)(vlSelf->DotControl__DOT___26884___DOT__IQ)))));
        bufp->chgBit(oldp+1041,((1U & (~ (IData)(vlSelf->DotControl__DOT___26883___DOT__IQ)))));
        bufp->chgBit(oldp+1042,((1U & (~ (IData)(vlSelf->DotControl__DOT___26882___DOT__IQ)))));
        bufp->chgBit(oldp+1043,((1U & (~ (IData)(vlSelf->DotControl__DOT___26881___DOT__IQ)))));
        bufp->chgBit(oldp+1044,((1U & (~ (IData)(vlSelf->DotControl__DOT___26880___DOT__IQ)))));
        bufp->chgBit(oldp+1045,((1U & (~ (IData)(vlSelf->DotControl__DOT___26879___DOT__IQ)))));
        bufp->chgBit(oldp+1046,((1U & (~ (IData)(vlSelf->DotControl__DOT___26878___DOT__IQ)))));
        bufp->chgBit(oldp+1047,((1U & (~ (IData)(vlSelf->DotControl__DOT___26877___DOT__IQ)))));
        bufp->chgBit(oldp+1048,(vlSelf->DotControl__DOT___27038___DOT__IQ));
        bufp->chgBit(oldp+1049,(vlSelf->DotControl__DOT___26909___DOT__IQ));
        bufp->chgBit(oldp+1050,(vlSelf->DotControl__DOT___27199___DOT__IQ));
        bufp->chgIData(oldp+1051,(vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_1),17);
        bufp->chgIData(oldp+1052,(vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_11),17);
        bufp->chgIData(oldp+1053,(vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_13),17);
        bufp->chgIData(oldp+1054,(vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_15),17);
        bufp->chgIData(oldp+1055,(vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_3),17);
        bufp->chgIData(oldp+1056,(vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_5),17);
        bufp->chgIData(oldp+1057,(vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_7),17);
        bufp->chgIData(oldp+1058,(vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_9),17);
        bufp->chgIData(oldp+1059,((((IData)(vlSelf->DotControl__DOT___26908___DOT__IQ) 
                                    << 0x1fU) | (((IData)(vlSelf->DotControl__DOT___26907___DOT__IQ) 
                                                  << 0x1eU) 
                                                 | (((IData)(vlSelf->DotControl__DOT___26906___DOT__IQ) 
                                                     << 0x1dU) 
                                                    | (((IData)(vlSelf->DotControl__DOT___26905___DOT__IQ) 
                                                        << 0x1cU) 
                                                       | (((IData)(vlSelf->DotControl__DOT___26904___DOT__IQ) 
                                                           << 0x1bU) 
                                                          | (((IData)(vlSelf->DotControl__DOT___26903___DOT__IQ) 
                                                              << 0x1aU) 
                                                             | (((IData)(vlSelf->DotControl__DOT___26902___DOT__IQ) 
                                                                 << 0x19U) 
                                                                | (((IData)(vlSelf->DotControl__DOT___26901___DOT__IQ) 
                                                                    << 0x18U) 
                                                                   | (((IData)(vlSelf->DotControl__DOT___26900___DOT__IQ) 
                                                                       << 0x17U) 
                                                                      | (((IData)(vlSelf->DotControl__DOT___26899___DOT__IQ) 
                                                                          << 0x16U) 
                                                                         | (((IData)(vlSelf->DotControl__DOT___26898___DOT__IQ) 
                                                                             << 0x15U) 
                                                                            | (((IData)(vlSelf->DotControl__DOT___26897___DOT__IQ) 
                                                                                << 0x14U) 
                                                                               | (((IData)(vlSelf->DotControl__DOT___26896___DOT__IQ) 
                                                                                << 0x13U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26895___DOT__IQ) 
                                                                                << 0x12U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26894___DOT__IQ) 
                                                                                << 0x11U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26893___DOT__IQ) 
                                                                                << 0x10U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26892___DOT__IQ) 
                                                                                << 0xfU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26891___DOT__IQ) 
                                                                                << 0xeU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26890___DOT__IQ) 
                                                                                << 0xdU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26889___DOT__IQ) 
                                                                                << 0xcU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26888___DOT__IQ) 
                                                                                << 0xbU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26887___DOT__IQ) 
                                                                                << 0xaU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26886___DOT__IQ) 
                                                                                << 9U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26885___DOT__IQ) 
                                                                                << 8U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26884___DOT__IQ) 
                                                                                << 7U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26883___DOT__IQ) 
                                                                                << 6U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26882___DOT__IQ) 
                                                                                << 5U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26881___DOT__IQ) 
                                                                                << 4U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26880___DOT__IQ) 
                                                                                << 3U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26879___DOT__IQ) 
                                                                                << 2U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26878___DOT__IQ) 
                                                                                << 1U) 
                                                                                | (IData)(vlSelf->DotControl__DOT___26877___DOT__IQ))))))))))))))))))))))))))))))))),32);
        bufp->chgIData(oldp+1060,((((IData)(vlSelf->DotControl__DOT___27037___DOT__IQ) 
                                    << 0x1fU) | (((IData)(vlSelf->DotControl__DOT___27036___DOT__IQ) 
                                                  << 0x1eU) 
                                                 | (((IData)(vlSelf->DotControl__DOT___27035___DOT__IQ) 
                                                     << 0x1dU) 
                                                    | (((IData)(vlSelf->DotControl__DOT___27034___DOT__IQ) 
                                                        << 0x1cU) 
                                                       | (((IData)(vlSelf->DotControl__DOT___27033___DOT__IQ) 
                                                           << 0x1bU) 
                                                          | (((IData)(vlSelf->DotControl__DOT___27032___DOT__IQ) 
                                                              << 0x1aU) 
                                                             | (((IData)(vlSelf->DotControl__DOT___27031___DOT__IQ) 
                                                                 << 0x19U) 
                                                                | (((IData)(vlSelf->DotControl__DOT___27030___DOT__IQ) 
                                                                    << 0x18U) 
                                                                   | (((IData)(vlSelf->DotControl__DOT___27029___DOT__IQ) 
                                                                       << 0x17U) 
                                                                      | (((IData)(vlSelf->DotControl__DOT___27028___DOT__IQ) 
                                                                          << 0x16U) 
                                                                         | (((IData)(vlSelf->DotControl__DOT___27027___DOT__IQ) 
                                                                             << 0x15U) 
                                                                            | (((IData)(vlSelf->DotControl__DOT___27026___DOT__IQ) 
                                                                                << 0x14U) 
                                                                               | (((IData)(vlSelf->DotControl__DOT___27025___DOT__IQ) 
                                                                                << 0x13U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27024___DOT__IQ) 
                                                                                << 0x12U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27023___DOT__IQ) 
                                                                                << 0x11U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27022___DOT__IQ) 
                                                                                << 0x10U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27021___DOT__IQ) 
                                                                                << 0xfU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27020___DOT__IQ) 
                                                                                << 0xeU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27019___DOT__IQ) 
                                                                                << 0xdU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27018___DOT__IQ) 
                                                                                << 0xcU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27017___DOT__IQ) 
                                                                                << 0xbU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27016___DOT__IQ) 
                                                                                << 0xaU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27015___DOT__IQ) 
                                                                                << 9U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27014___DOT__IQ) 
                                                                                << 8U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27013___DOT__IQ) 
                                                                                << 7U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27012___DOT__IQ) 
                                                                                << 6U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27011___DOT__IQ) 
                                                                                << 5U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27010___DOT__IQ) 
                                                                                << 4U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27009___DOT__IQ) 
                                                                                << 3U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27008___DOT__IQ) 
                                                                                << 2U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27007___DOT__IQ) 
                                                                                << 1U) 
                                                                                | (IData)(vlSelf->DotControl__DOT___27006___DOT__IQ))))))))))))))))))))))))))))))))),32);
        bufp->chgIData(oldp+1061,((((IData)(vlSelf->DotControl__DOT___27005___DOT__IQ) 
                                    << 0x1fU) | (((IData)(vlSelf->DotControl__DOT___27004___DOT__IQ) 
                                                  << 0x1eU) 
                                                 | (((IData)(vlSelf->DotControl__DOT___27003___DOT__IQ) 
                                                     << 0x1dU) 
                                                    | (((IData)(vlSelf->DotControl__DOT___27002___DOT__IQ) 
                                                        << 0x1cU) 
                                                       | (((IData)(vlSelf->DotControl__DOT___27001___DOT__IQ) 
                                                           << 0x1bU) 
                                                          | (((IData)(vlSelf->DotControl__DOT___27000___DOT__IQ) 
                                                              << 0x1aU) 
                                                             | (((IData)(vlSelf->DotControl__DOT___26999___DOT__IQ) 
                                                                 << 0x19U) 
                                                                | (((IData)(vlSelf->DotControl__DOT___26998___DOT__IQ) 
                                                                    << 0x18U) 
                                                                   | (((IData)(vlSelf->DotControl__DOT___26997___DOT__IQ) 
                                                                       << 0x17U) 
                                                                      | (((IData)(vlSelf->DotControl__DOT___26996___DOT__IQ) 
                                                                          << 0x16U) 
                                                                         | (((IData)(vlSelf->DotControl__DOT___26995___DOT__IQ) 
                                                                             << 0x15U) 
                                                                            | (((IData)(vlSelf->DotControl__DOT___26994___DOT__IQ) 
                                                                                << 0x14U) 
                                                                               | (((IData)(vlSelf->DotControl__DOT___26993___DOT__IQ) 
                                                                                << 0x13U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26992___DOT__IQ) 
                                                                                << 0x12U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26991___DOT__IQ) 
                                                                                << 0x11U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26990___DOT__IQ) 
                                                                                << 0x10U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26989___DOT__IQ) 
                                                                                << 0xfU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26988___DOT__IQ) 
                                                                                << 0xeU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26987___DOT__IQ) 
                                                                                << 0xdU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26986___DOT__IQ) 
                                                                                << 0xcU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26985___DOT__IQ) 
                                                                                << 0xbU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26984___DOT__IQ) 
                                                                                << 0xaU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26983___DOT__IQ) 
                                                                                << 9U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26982___DOT__IQ) 
                                                                                << 8U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26981___DOT__IQ) 
                                                                                << 7U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26980___DOT__IQ) 
                                                                                << 6U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26979___DOT__IQ) 
                                                                                << 5U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26978___DOT__IQ) 
                                                                                << 4U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26977___DOT__IQ) 
                                                                                << 3U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26976___DOT__IQ) 
                                                                                << 2U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26975___DOT__IQ) 
                                                                                << 1U) 
                                                                                | (IData)(vlSelf->DotControl__DOT___26974___DOT__IQ))))))))))))))))))))))))))))))))),32);
        bufp->chgIData(oldp+1062,((((IData)(vlSelf->DotControl__DOT___26973___DOT__IQ) 
                                    << 0x1fU) | (((IData)(vlSelf->DotControl__DOT___26972___DOT__IQ) 
                                                  << 0x1eU) 
                                                 | (((IData)(vlSelf->DotControl__DOT___26971___DOT__IQ) 
                                                     << 0x1dU) 
                                                    | (((IData)(vlSelf->DotControl__DOT___26970___DOT__IQ) 
                                                        << 0x1cU) 
                                                       | (((IData)(vlSelf->DotControl__DOT___26969___DOT__IQ) 
                                                           << 0x1bU) 
                                                          | (((IData)(vlSelf->DotControl__DOT___26968___DOT__IQ) 
                                                              << 0x1aU) 
                                                             | (((IData)(vlSelf->DotControl__DOT___26967___DOT__IQ) 
                                                                 << 0x19U) 
                                                                | (((IData)(vlSelf->DotControl__DOT___26966___DOT__IQ) 
                                                                    << 0x18U) 
                                                                   | (((IData)(vlSelf->DotControl__DOT___26965___DOT__IQ) 
                                                                       << 0x17U) 
                                                                      | (((IData)(vlSelf->DotControl__DOT___26964___DOT__IQ) 
                                                                          << 0x16U) 
                                                                         | (((IData)(vlSelf->DotControl__DOT___26963___DOT__IQ) 
                                                                             << 0x15U) 
                                                                            | (((IData)(vlSelf->DotControl__DOT___26962___DOT__IQ) 
                                                                                << 0x14U) 
                                                                               | (((IData)(vlSelf->DotControl__DOT___26961___DOT__IQ) 
                                                                                << 0x13U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26960___DOT__IQ) 
                                                                                << 0x12U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26959___DOT__IQ) 
                                                                                << 0x11U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26958___DOT__IQ) 
                                                                                << 0x10U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26957___DOT__IQ) 
                                                                                << 0xfU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26956___DOT__IQ) 
                                                                                << 0xeU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26955___DOT__IQ) 
                                                                                << 0xdU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26954___DOT__IQ) 
                                                                                << 0xcU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26953___DOT__IQ) 
                                                                                << 0xbU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26952___DOT__IQ) 
                                                                                << 0xaU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26951___DOT__IQ) 
                                                                                << 9U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26950___DOT__IQ) 
                                                                                << 8U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26949___DOT__IQ) 
                                                                                << 7U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26948___DOT__IQ) 
                                                                                << 6U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26947___DOT__IQ) 
                                                                                << 5U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26946___DOT__IQ) 
                                                                                << 4U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26945___DOT__IQ) 
                                                                                << 3U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26944___DOT__IQ) 
                                                                                << 2U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26943___DOT__IQ) 
                                                                                << 1U) 
                                                                                | (IData)(vlSelf->DotControl__DOT___26942___DOT__IQ))))))))))))))))))))))))))))))))),32);
        bufp->chgIData(oldp+1063,((((IData)(vlSelf->DotControl__DOT___26941___DOT__IQ) 
                                    << 0x1fU) | (((IData)(vlSelf->DotControl__DOT___26940___DOT__IQ) 
                                                  << 0x1eU) 
                                                 | (((IData)(vlSelf->DotControl__DOT___26939___DOT__IQ) 
                                                     << 0x1dU) 
                                                    | (((IData)(vlSelf->DotControl__DOT___26938___DOT__IQ) 
                                                        << 0x1cU) 
                                                       | (((IData)(vlSelf->DotControl__DOT___26937___DOT__IQ) 
                                                           << 0x1bU) 
                                                          | (((IData)(vlSelf->DotControl__DOT___26936___DOT__IQ) 
                                                              << 0x1aU) 
                                                             | (((IData)(vlSelf->DotControl__DOT___26935___DOT__IQ) 
                                                                 << 0x19U) 
                                                                | (((IData)(vlSelf->DotControl__DOT___26934___DOT__IQ) 
                                                                    << 0x18U) 
                                                                   | (((IData)(vlSelf->DotControl__DOT___26933___DOT__IQ) 
                                                                       << 0x17U) 
                                                                      | (((IData)(vlSelf->DotControl__DOT___26932___DOT__IQ) 
                                                                          << 0x16U) 
                                                                         | (((IData)(vlSelf->DotControl__DOT___26931___DOT__IQ) 
                                                                             << 0x15U) 
                                                                            | (((IData)(vlSelf->DotControl__DOT___26930___DOT__IQ) 
                                                                                << 0x14U) 
                                                                               | (((IData)(vlSelf->DotControl__DOT___26929___DOT__IQ) 
                                                                                << 0x13U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26928___DOT__IQ) 
                                                                                << 0x12U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26927___DOT__IQ) 
                                                                                << 0x11U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26926___DOT__IQ) 
                                                                                << 0x10U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26925___DOT__IQ) 
                                                                                << 0xfU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26924___DOT__IQ) 
                                                                                << 0xeU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26923___DOT__IQ) 
                                                                                << 0xdU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26922___DOT__IQ) 
                                                                                << 0xcU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26921___DOT__IQ) 
                                                                                << 0xbU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26920___DOT__IQ) 
                                                                                << 0xaU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26919___DOT__IQ) 
                                                                                << 9U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26918___DOT__IQ) 
                                                                                << 8U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26917___DOT__IQ) 
                                                                                << 7U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26916___DOT__IQ) 
                                                                                << 6U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26915___DOT__IQ) 
                                                                                << 5U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26914___DOT__IQ) 
                                                                                << 4U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26913___DOT__IQ) 
                                                                                << 3U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26912___DOT__IQ) 
                                                                                << 2U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___26911___DOT__IQ) 
                                                                                << 1U) 
                                                                                | (IData)(vlSelf->DotControl__DOT___26910___DOT__IQ))))))))))))))))))))))))))))))))),32);
        bufp->chgIData(oldp+1064,((((IData)(vlSelf->DotControl__DOT___27166___DOT__IQ) 
                                    << 0x1fU) | (((IData)(vlSelf->DotControl__DOT___27165___DOT__IQ) 
                                                  << 0x1eU) 
                                                 | (((IData)(vlSelf->DotControl__DOT___27164___DOT__IQ) 
                                                     << 0x1dU) 
                                                    | (((IData)(vlSelf->DotControl__DOT___27163___DOT__IQ) 
                                                        << 0x1cU) 
                                                       | (((IData)(vlSelf->DotControl__DOT___27162___DOT__IQ) 
                                                           << 0x1bU) 
                                                          | (((IData)(vlSelf->DotControl__DOT___27161___DOT__IQ) 
                                                              << 0x1aU) 
                                                             | (((IData)(vlSelf->DotControl__DOT___27160___DOT__IQ) 
                                                                 << 0x19U) 
                                                                | (((IData)(vlSelf->DotControl__DOT___27159___DOT__IQ) 
                                                                    << 0x18U) 
                                                                   | (((IData)(vlSelf->DotControl__DOT___27158___DOT__IQ) 
                                                                       << 0x17U) 
                                                                      | (((IData)(vlSelf->DotControl__DOT___27157___DOT__IQ) 
                                                                          << 0x16U) 
                                                                         | (((IData)(vlSelf->DotControl__DOT___27156___DOT__IQ) 
                                                                             << 0x15U) 
                                                                            | (((IData)(vlSelf->DotControl__DOT___27155___DOT__IQ) 
                                                                                << 0x14U) 
                                                                               | (((IData)(vlSelf->DotControl__DOT___27154___DOT__IQ) 
                                                                                << 0x13U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27153___DOT__IQ) 
                                                                                << 0x12U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27152___DOT__IQ) 
                                                                                << 0x11U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27151___DOT__IQ) 
                                                                                << 0x10U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27150___DOT__IQ) 
                                                                                << 0xfU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27149___DOT__IQ) 
                                                                                << 0xeU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27148___DOT__IQ) 
                                                                                << 0xdU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27147___DOT__IQ) 
                                                                                << 0xcU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27146___DOT__IQ) 
                                                                                << 0xbU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27145___DOT__IQ) 
                                                                                << 0xaU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27144___DOT__IQ) 
                                                                                << 9U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27143___DOT__IQ) 
                                                                                << 8U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27142___DOT__IQ) 
                                                                                << 7U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27141___DOT__IQ) 
                                                                                << 6U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27140___DOT__IQ) 
                                                                                << 5U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27139___DOT__IQ) 
                                                                                << 4U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27138___DOT__IQ) 
                                                                                << 3U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27137___DOT__IQ) 
                                                                                << 2U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27136___DOT__IQ) 
                                                                                << 1U) 
                                                                                | (IData)(vlSelf->DotControl__DOT___27135___DOT__IQ))))))))))))))))))))))))))))))))),32);
        bufp->chgIData(oldp+1065,((((IData)(vlSelf->DotControl__DOT___27134___DOT__IQ) 
                                    << 0x1fU) | (((IData)(vlSelf->DotControl__DOT___27133___DOT__IQ) 
                                                  << 0x1eU) 
                                                 | (((IData)(vlSelf->DotControl__DOT___27132___DOT__IQ) 
                                                     << 0x1dU) 
                                                    | (((IData)(vlSelf->DotControl__DOT___27131___DOT__IQ) 
                                                        << 0x1cU) 
                                                       | (((IData)(vlSelf->DotControl__DOT___27130___DOT__IQ) 
                                                           << 0x1bU) 
                                                          | (((IData)(vlSelf->DotControl__DOT___27129___DOT__IQ) 
                                                              << 0x1aU) 
                                                             | (((IData)(vlSelf->DotControl__DOT___27128___DOT__IQ) 
                                                                 << 0x19U) 
                                                                | (((IData)(vlSelf->DotControl__DOT___27127___DOT__IQ) 
                                                                    << 0x18U) 
                                                                   | (((IData)(vlSelf->DotControl__DOT___27126___DOT__IQ) 
                                                                       << 0x17U) 
                                                                      | (((IData)(vlSelf->DotControl__DOT___27125___DOT__IQ) 
                                                                          << 0x16U) 
                                                                         | (((IData)(vlSelf->DotControl__DOT___27124___DOT__IQ) 
                                                                             << 0x15U) 
                                                                            | (((IData)(vlSelf->DotControl__DOT___27123___DOT__IQ) 
                                                                                << 0x14U) 
                                                                               | (((IData)(vlSelf->DotControl__DOT___27122___DOT__IQ) 
                                                                                << 0x13U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27121___DOT__IQ) 
                                                                                << 0x12U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27120___DOT__IQ) 
                                                                                << 0x11U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27119___DOT__IQ) 
                                                                                << 0x10U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27118___DOT__IQ) 
                                                                                << 0xfU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27117___DOT__IQ) 
                                                                                << 0xeU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27116___DOT__IQ) 
                                                                                << 0xdU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27115___DOT__IQ) 
                                                                                << 0xcU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27114___DOT__IQ) 
                                                                                << 0xbU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27113___DOT__IQ) 
                                                                                << 0xaU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27112___DOT__IQ) 
                                                                                << 9U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27111___DOT__IQ) 
                                                                                << 8U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27110___DOT__IQ) 
                                                                                << 7U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27109___DOT__IQ) 
                                                                                << 6U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27108___DOT__IQ) 
                                                                                << 5U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27107___DOT__IQ) 
                                                                                << 4U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27106___DOT__IQ) 
                                                                                << 3U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27105___DOT__IQ) 
                                                                                << 2U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27104___DOT__IQ) 
                                                                                << 1U) 
                                                                                | (IData)(vlSelf->DotControl__DOT___27103___DOT__IQ))))))))))))))))))))))))))))))))),32);
        bufp->chgIData(oldp+1066,((((IData)(vlSelf->DotControl__DOT___27102___DOT__IQ) 
                                    << 0x1fU) | (((IData)(vlSelf->DotControl__DOT___27101___DOT__IQ) 
                                                  << 0x1eU) 
                                                 | (((IData)(vlSelf->DotControl__DOT___27100___DOT__IQ) 
                                                     << 0x1dU) 
                                                    | (((IData)(vlSelf->DotControl__DOT___27099___DOT__IQ) 
                                                        << 0x1cU) 
                                                       | (((IData)(vlSelf->DotControl__DOT___27098___DOT__IQ) 
                                                           << 0x1bU) 
                                                          | (((IData)(vlSelf->DotControl__DOT___27097___DOT__IQ) 
                                                              << 0x1aU) 
                                                             | (((IData)(vlSelf->DotControl__DOT___27096___DOT__IQ) 
                                                                 << 0x19U) 
                                                                | (((IData)(vlSelf->DotControl__DOT___27095___DOT__IQ) 
                                                                    << 0x18U) 
                                                                   | (((IData)(vlSelf->DotControl__DOT___27094___DOT__IQ) 
                                                                       << 0x17U) 
                                                                      | (((IData)(vlSelf->DotControl__DOT___27093___DOT__IQ) 
                                                                          << 0x16U) 
                                                                         | (((IData)(vlSelf->DotControl__DOT___27092___DOT__IQ) 
                                                                             << 0x15U) 
                                                                            | (((IData)(vlSelf->DotControl__DOT___27091___DOT__IQ) 
                                                                                << 0x14U) 
                                                                               | (((IData)(vlSelf->DotControl__DOT___27090___DOT__IQ) 
                                                                                << 0x13U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27089___DOT__IQ) 
                                                                                << 0x12U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27088___DOT__IQ) 
                                                                                << 0x11U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27087___DOT__IQ) 
                                                                                << 0x10U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27086___DOT__IQ) 
                                                                                << 0xfU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27085___DOT__IQ) 
                                                                                << 0xeU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27084___DOT__IQ) 
                                                                                << 0xdU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27083___DOT__IQ) 
                                                                                << 0xcU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27082___DOT__IQ) 
                                                                                << 0xbU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27081___DOT__IQ) 
                                                                                << 0xaU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27080___DOT__IQ) 
                                                                                << 9U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27079___DOT__IQ) 
                                                                                << 8U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27078___DOT__IQ) 
                                                                                << 7U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27077___DOT__IQ) 
                                                                                << 6U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27076___DOT__IQ) 
                                                                                << 5U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27075___DOT__IQ) 
                                                                                << 4U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27074___DOT__IQ) 
                                                                                << 3U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27073___DOT__IQ) 
                                                                                << 2U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27072___DOT__IQ) 
                                                                                << 1U) 
                                                                                | (IData)(vlSelf->DotControl__DOT___27071___DOT__IQ))))))))))))))))))))))))))))))))),32);
        bufp->chgIData(oldp+1067,((((IData)(vlSelf->DotControl__DOT___27070___DOT__IQ) 
                                    << 0x1fU) | (((IData)(vlSelf->DotControl__DOT___27069___DOT__IQ) 
                                                  << 0x1eU) 
                                                 | (((IData)(vlSelf->DotControl__DOT___27068___DOT__IQ) 
                                                     << 0x1dU) 
                                                    | (((IData)(vlSelf->DotControl__DOT___27067___DOT__IQ) 
                                                        << 0x1cU) 
                                                       | (((IData)(vlSelf->DotControl__DOT___27066___DOT__IQ) 
                                                           << 0x1bU) 
                                                          | (((IData)(vlSelf->DotControl__DOT___27065___DOT__IQ) 
                                                              << 0x1aU) 
                                                             | (((IData)(vlSelf->DotControl__DOT___27064___DOT__IQ) 
                                                                 << 0x19U) 
                                                                | (((IData)(vlSelf->DotControl__DOT___27063___DOT__IQ) 
                                                                    << 0x18U) 
                                                                   | (((IData)(vlSelf->DotControl__DOT___27062___DOT__IQ) 
                                                                       << 0x17U) 
                                                                      | (((IData)(vlSelf->DotControl__DOT___27061___DOT__IQ) 
                                                                          << 0x16U) 
                                                                         | (((IData)(vlSelf->DotControl__DOT___27060___DOT__IQ) 
                                                                             << 0x15U) 
                                                                            | (((IData)(vlSelf->DotControl__DOT___27059___DOT__IQ) 
                                                                                << 0x14U) 
                                                                               | (((IData)(vlSelf->DotControl__DOT___27058___DOT__IQ) 
                                                                                << 0x13U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27057___DOT__IQ) 
                                                                                << 0x12U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27056___DOT__IQ) 
                                                                                << 0x11U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27055___DOT__IQ) 
                                                                                << 0x10U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27054___DOT__IQ) 
                                                                                << 0xfU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27053___DOT__IQ) 
                                                                                << 0xeU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27052___DOT__IQ) 
                                                                                << 0xdU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27051___DOT__IQ) 
                                                                                << 0xcU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27050___DOT__IQ) 
                                                                                << 0xbU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27049___DOT__IQ) 
                                                                                << 0xaU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27048___DOT__IQ) 
                                                                                << 9U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27047___DOT__IQ) 
                                                                                << 8U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27046___DOT__IQ) 
                                                                                << 7U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27045___DOT__IQ) 
                                                                                << 6U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27044___DOT__IQ) 
                                                                                << 5U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27043___DOT__IQ) 
                                                                                << 4U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27042___DOT__IQ) 
                                                                                << 3U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27041___DOT__IQ) 
                                                                                << 2U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27040___DOT__IQ) 
                                                                                << 1U) 
                                                                                | (IData)(vlSelf->DotControl__DOT___27039___DOT__IQ))))))))))))))))))))))))))))))))),32);
        bufp->chgIData(oldp+1068,((((IData)(vlSelf->DotControl__DOT___27335___DOT__IQ) 
                                    << 0x10U) | (((IData)(vlSelf->DotControl__DOT___27334___DOT__IQ) 
                                                  << 0xfU) 
                                                 | (((IData)(vlSelf->DotControl__DOT___27333___DOT__IQ) 
                                                     << 0xeU) 
                                                    | (((IData)(vlSelf->DotControl__DOT___27332___DOT__IQ) 
                                                        << 0xdU) 
                                                       | (((IData)(vlSelf->DotControl__DOT___27331___DOT__IQ) 
                                                           << 0xcU) 
                                                          | (((IData)(vlSelf->DotControl__DOT___27330___DOT__IQ) 
                                                              << 0xbU) 
                                                             | (((IData)(vlSelf->DotControl__DOT___27329___DOT__IQ) 
                                                                 << 0xaU) 
                                                                | (((IData)(vlSelf->DotControl__DOT___27328___DOT__IQ) 
                                                                    << 9U) 
                                                                   | (((IData)(vlSelf->DotControl__DOT___27327___DOT__IQ) 
                                                                       << 8U) 
                                                                      | (((IData)(vlSelf->DotControl__DOT___27326___DOT__IQ) 
                                                                          << 7U) 
                                                                         | (((IData)(vlSelf->DotControl__DOT___27325___DOT__IQ) 
                                                                             << 6U) 
                                                                            | (((IData)(vlSelf->DotControl__DOT___27324___DOT__IQ) 
                                                                                << 5U) 
                                                                               | (((IData)(vlSelf->DotControl__DOT___27323___DOT__IQ) 
                                                                                << 4U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27322___DOT__IQ) 
                                                                                << 3U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27321___DOT__IQ) 
                                                                                << 2U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27320___DOT__IQ) 
                                                                                << 1U) 
                                                                                | (IData)(vlSelf->DotControl__DOT___27319___DOT__IQ)))))))))))))))))),17);
        bufp->chgIData(oldp+1069,((((IData)(vlSelf->DotControl__DOT___27318___DOT__IQ) 
                                    << 0x10U) | (((IData)(vlSelf->DotControl__DOT___27317___DOT__IQ) 
                                                  << 0xfU) 
                                                 | (((IData)(vlSelf->DotControl__DOT___27316___DOT__IQ) 
                                                     << 0xeU) 
                                                    | (((IData)(vlSelf->DotControl__DOT___27315___DOT__IQ) 
                                                        << 0xdU) 
                                                       | (((IData)(vlSelf->DotControl__DOT___27314___DOT__IQ) 
                                                           << 0xcU) 
                                                          | (((IData)(vlSelf->DotControl__DOT___27313___DOT__IQ) 
                                                              << 0xbU) 
                                                             | (((IData)(vlSelf->DotControl__DOT___27312___DOT__IQ) 
                                                                 << 0xaU) 
                                                                | (((IData)(vlSelf->DotControl__DOT___27311___DOT__IQ) 
                                                                    << 9U) 
                                                                   | (((IData)(vlSelf->DotControl__DOT___27310___DOT__IQ) 
                                                                       << 8U) 
                                                                      | (((IData)(vlSelf->DotControl__DOT___27309___DOT__IQ) 
                                                                          << 7U) 
                                                                         | (((IData)(vlSelf->DotControl__DOT___27308___DOT__IQ) 
                                                                             << 6U) 
                                                                            | (((IData)(vlSelf->DotControl__DOT___27307___DOT__IQ) 
                                                                                << 5U) 
                                                                               | (((IData)(vlSelf->DotControl__DOT___27306___DOT__IQ) 
                                                                                << 4U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27305___DOT__IQ) 
                                                                                << 3U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27304___DOT__IQ) 
                                                                                << 2U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27303___DOT__IQ) 
                                                                                << 1U) 
                                                                                | (IData)(vlSelf->DotControl__DOT___27302___DOT__IQ)))))))))))))))))),17);
        bufp->chgIData(oldp+1070,((((IData)(vlSelf->DotControl__DOT___27301___DOT__IQ) 
                                    << 0x10U) | (((IData)(vlSelf->DotControl__DOT___27300___DOT__IQ) 
                                                  << 0xfU) 
                                                 | (((IData)(vlSelf->DotControl__DOT___27299___DOT__IQ) 
                                                     << 0xeU) 
                                                    | (((IData)(vlSelf->DotControl__DOT___27298___DOT__IQ) 
                                                        << 0xdU) 
                                                       | (((IData)(vlSelf->DotControl__DOT___27297___DOT__IQ) 
                                                           << 0xcU) 
                                                          | (((IData)(vlSelf->DotControl__DOT___27296___DOT__IQ) 
                                                              << 0xbU) 
                                                             | (((IData)(vlSelf->DotControl__DOT___27295___DOT__IQ) 
                                                                 << 0xaU) 
                                                                | (((IData)(vlSelf->DotControl__DOT___27294___DOT__IQ) 
                                                                    << 9U) 
                                                                   | (((IData)(vlSelf->DotControl__DOT___27293___DOT__IQ) 
                                                                       << 8U) 
                                                                      | (((IData)(vlSelf->DotControl__DOT___27292___DOT__IQ) 
                                                                          << 7U) 
                                                                         | (((IData)(vlSelf->DotControl__DOT___27291___DOT__IQ) 
                                                                             << 6U) 
                                                                            | (((IData)(vlSelf->DotControl__DOT___27290___DOT__IQ) 
                                                                                << 5U) 
                                                                               | (((IData)(vlSelf->DotControl__DOT___27289___DOT__IQ) 
                                                                                << 4U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27288___DOT__IQ) 
                                                                                << 3U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27287___DOT__IQ) 
                                                                                << 2U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27286___DOT__IQ) 
                                                                                << 1U) 
                                                                                | (IData)(vlSelf->DotControl__DOT___27285___DOT__IQ)))))))))))))))))),17);
        bufp->chgIData(oldp+1071,((((IData)(vlSelf->DotControl__DOT___27284___DOT__IQ) 
                                    << 0x10U) | (((IData)(vlSelf->DotControl__DOT___27283___DOT__IQ) 
                                                  << 0xfU) 
                                                 | (((IData)(vlSelf->DotControl__DOT___27282___DOT__IQ) 
                                                     << 0xeU) 
                                                    | (((IData)(vlSelf->DotControl__DOT___27281___DOT__IQ) 
                                                        << 0xdU) 
                                                       | (((IData)(vlSelf->DotControl__DOT___27280___DOT__IQ) 
                                                           << 0xcU) 
                                                          | (((IData)(vlSelf->DotControl__DOT___27279___DOT__IQ) 
                                                              << 0xbU) 
                                                             | (((IData)(vlSelf->DotControl__DOT___27278___DOT__IQ) 
                                                                 << 0xaU) 
                                                                | (((IData)(vlSelf->DotControl__DOT___27277___DOT__IQ) 
                                                                    << 9U) 
                                                                   | (((IData)(vlSelf->DotControl__DOT___27276___DOT__IQ) 
                                                                       << 8U) 
                                                                      | (((IData)(vlSelf->DotControl__DOT___27275___DOT__IQ) 
                                                                          << 7U) 
                                                                         | (((IData)(vlSelf->DotControl__DOT___27274___DOT__IQ) 
                                                                             << 6U) 
                                                                            | (((IData)(vlSelf->DotControl__DOT___27273___DOT__IQ) 
                                                                                << 5U) 
                                                                               | (((IData)(vlSelf->DotControl__DOT___27272___DOT__IQ) 
                                                                                << 4U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27271___DOT__IQ) 
                                                                                << 3U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27270___DOT__IQ) 
                                                                                << 2U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27269___DOT__IQ) 
                                                                                << 1U) 
                                                                                | (IData)(vlSelf->DotControl__DOT___27268___DOT__IQ)))))))))))))))))),17);
        bufp->chgIData(oldp+1072,((((IData)(vlSelf->DotControl__DOT___27267___DOT__IQ) 
                                    << 0x10U) | (((IData)(vlSelf->DotControl__DOT___27266___DOT__IQ) 
                                                  << 0xfU) 
                                                 | (((IData)(vlSelf->DotControl__DOT___27265___DOT__IQ) 
                                                     << 0xeU) 
                                                    | (((IData)(vlSelf->DotControl__DOT___27264___DOT__IQ) 
                                                        << 0xdU) 
                                                       | (((IData)(vlSelf->DotControl__DOT___27263___DOT__IQ) 
                                                           << 0xcU) 
                                                          | (((IData)(vlSelf->DotControl__DOT___27262___DOT__IQ) 
                                                              << 0xbU) 
                                                             | (((IData)(vlSelf->DotControl__DOT___27261___DOT__IQ) 
                                                                 << 0xaU) 
                                                                | (((IData)(vlSelf->DotControl__DOT___27260___DOT__IQ) 
                                                                    << 9U) 
                                                                   | (((IData)(vlSelf->DotControl__DOT___27259___DOT__IQ) 
                                                                       << 8U) 
                                                                      | (((IData)(vlSelf->DotControl__DOT___27258___DOT__IQ) 
                                                                          << 7U) 
                                                                         | (((IData)(vlSelf->DotControl__DOT___27257___DOT__IQ) 
                                                                             << 6U) 
                                                                            | (((IData)(vlSelf->DotControl__DOT___27256___DOT__IQ) 
                                                                                << 5U) 
                                                                               | (((IData)(vlSelf->DotControl__DOT___27255___DOT__IQ) 
                                                                                << 4U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27254___DOT__IQ) 
                                                                                << 3U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27253___DOT__IQ) 
                                                                                << 2U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27252___DOT__IQ) 
                                                                                << 1U) 
                                                                                | (IData)(vlSelf->DotControl__DOT___27251___DOT__IQ)))))))))))))))))),17);
        bufp->chgIData(oldp+1073,((((IData)(vlSelf->DotControl__DOT___27250___DOT__IQ) 
                                    << 0x10U) | (((IData)(vlSelf->DotControl__DOT___27249___DOT__IQ) 
                                                  << 0xfU) 
                                                 | (((IData)(vlSelf->DotControl__DOT___27248___DOT__IQ) 
                                                     << 0xeU) 
                                                    | (((IData)(vlSelf->DotControl__DOT___27247___DOT__IQ) 
                                                        << 0xdU) 
                                                       | (((IData)(vlSelf->DotControl__DOT___27246___DOT__IQ) 
                                                           << 0xcU) 
                                                          | (((IData)(vlSelf->DotControl__DOT___27245___DOT__IQ) 
                                                              << 0xbU) 
                                                             | (((IData)(vlSelf->DotControl__DOT___27244___DOT__IQ) 
                                                                 << 0xaU) 
                                                                | (((IData)(vlSelf->DotControl__DOT___27243___DOT__IQ) 
                                                                    << 9U) 
                                                                   | (((IData)(vlSelf->DotControl__DOT___27242___DOT__IQ) 
                                                                       << 8U) 
                                                                      | (((IData)(vlSelf->DotControl__DOT___27241___DOT__IQ) 
                                                                          << 7U) 
                                                                         | (((IData)(vlSelf->DotControl__DOT___27240___DOT__IQ) 
                                                                             << 6U) 
                                                                            | (((IData)(vlSelf->DotControl__DOT___27239___DOT__IQ) 
                                                                                << 5U) 
                                                                               | (((IData)(vlSelf->DotControl__DOT___27238___DOT__IQ) 
                                                                                << 4U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27237___DOT__IQ) 
                                                                                << 3U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27236___DOT__IQ) 
                                                                                << 2U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27235___DOT__IQ) 
                                                                                << 1U) 
                                                                                | (IData)(vlSelf->DotControl__DOT___27234___DOT__IQ)))))))))))))))))),17);
        bufp->chgIData(oldp+1074,((((IData)(vlSelf->DotControl__DOT___27233___DOT__IQ) 
                                    << 0x10U) | (((IData)(vlSelf->DotControl__DOT___27232___DOT__IQ) 
                                                  << 0xfU) 
                                                 | (((IData)(vlSelf->DotControl__DOT___27231___DOT__IQ) 
                                                     << 0xeU) 
                                                    | (((IData)(vlSelf->DotControl__DOT___27230___DOT__IQ) 
                                                        << 0xdU) 
                                                       | (((IData)(vlSelf->DotControl__DOT___27229___DOT__IQ) 
                                                           << 0xcU) 
                                                          | (((IData)(vlSelf->DotControl__DOT___27228___DOT__IQ) 
                                                              << 0xbU) 
                                                             | (((IData)(vlSelf->DotControl__DOT___27227___DOT__IQ) 
                                                                 << 0xaU) 
                                                                | (((IData)(vlSelf->DotControl__DOT___27226___DOT__IQ) 
                                                                    << 9U) 
                                                                   | (((IData)(vlSelf->DotControl__DOT___27225___DOT__IQ) 
                                                                       << 8U) 
                                                                      | (((IData)(vlSelf->DotControl__DOT___27224___DOT__IQ) 
                                                                          << 7U) 
                                                                         | (((IData)(vlSelf->DotControl__DOT___27223___DOT__IQ) 
                                                                             << 6U) 
                                                                            | (((IData)(vlSelf->DotControl__DOT___27222___DOT__IQ) 
                                                                                << 5U) 
                                                                               | (((IData)(vlSelf->DotControl__DOT___27221___DOT__IQ) 
                                                                                << 4U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27220___DOT__IQ) 
                                                                                << 3U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27219___DOT__IQ) 
                                                                                << 2U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27218___DOT__IQ) 
                                                                                << 1U) 
                                                                                | (IData)(vlSelf->DotControl__DOT___27217___DOT__IQ)))))))))))))))))),17);
        bufp->chgIData(oldp+1075,((((IData)(vlSelf->DotControl__DOT___27216___DOT__IQ) 
                                    << 0x10U) | (((IData)(vlSelf->DotControl__DOT___27215___DOT__IQ) 
                                                  << 0xfU) 
                                                 | (((IData)(vlSelf->DotControl__DOT___27214___DOT__IQ) 
                                                     << 0xeU) 
                                                    | (((IData)(vlSelf->DotControl__DOT___27213___DOT__IQ) 
                                                        << 0xdU) 
                                                       | (((IData)(vlSelf->DotControl__DOT___27212___DOT__IQ) 
                                                           << 0xcU) 
                                                          | (((IData)(vlSelf->DotControl__DOT___27211___DOT__IQ) 
                                                              << 0xbU) 
                                                             | (((IData)(vlSelf->DotControl__DOT___27210___DOT__IQ) 
                                                                 << 0xaU) 
                                                                | (((IData)(vlSelf->DotControl__DOT___27209___DOT__IQ) 
                                                                    << 9U) 
                                                                   | (((IData)(vlSelf->DotControl__DOT___27208___DOT__IQ) 
                                                                       << 8U) 
                                                                      | (((IData)(vlSelf->DotControl__DOT___27207___DOT__IQ) 
                                                                          << 7U) 
                                                                         | (((IData)(vlSelf->DotControl__DOT___27206___DOT__IQ) 
                                                                             << 6U) 
                                                                            | (((IData)(vlSelf->DotControl__DOT___27205___DOT__IQ) 
                                                                                << 5U) 
                                                                               | (((IData)(vlSelf->DotControl__DOT___27204___DOT__IQ) 
                                                                                << 4U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27203___DOT__IQ) 
                                                                                << 3U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27202___DOT__IQ) 
                                                                                << 2U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27201___DOT__IQ) 
                                                                                << 1U) 
                                                                                | (IData)(vlSelf->DotControl__DOT___27200___DOT__IQ)))))))))))))))))),17);
        bufp->chgIData(oldp+1076,((((IData)(vlSelf->DotControl__DOT___27198___DOT__IQ) 
                                    << 0x1fU) | (((IData)(vlSelf->DotControl__DOT___27197___DOT__IQ) 
                                                  << 0x1eU) 
                                                 | (((IData)(vlSelf->DotControl__DOT___27196___DOT__IQ) 
                                                     << 0x1dU) 
                                                    | (((IData)(vlSelf->DotControl__DOT___27195___DOT__IQ) 
                                                        << 0x1cU) 
                                                       | (((IData)(vlSelf->DotControl__DOT___27194___DOT__IQ) 
                                                           << 0x1bU) 
                                                          | (((IData)(vlSelf->DotControl__DOT___27193___DOT__IQ) 
                                                              << 0x1aU) 
                                                             | (((IData)(vlSelf->DotControl__DOT___27192___DOT__IQ) 
                                                                 << 0x19U) 
                                                                | (((IData)(vlSelf->DotControl__DOT___27191___DOT__IQ) 
                                                                    << 0x18U) 
                                                                   | (((IData)(vlSelf->DotControl__DOT___27190___DOT__IQ) 
                                                                       << 0x17U) 
                                                                      | (((IData)(vlSelf->DotControl__DOT___27189___DOT__IQ) 
                                                                          << 0x16U) 
                                                                         | (((IData)(vlSelf->DotControl__DOT___27188___DOT__IQ) 
                                                                             << 0x15U) 
                                                                            | (((IData)(vlSelf->DotControl__DOT___27187___DOT__IQ) 
                                                                                << 0x14U) 
                                                                               | (((IData)(vlSelf->DotControl__DOT___27186___DOT__IQ) 
                                                                                << 0x13U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27185___DOT__IQ) 
                                                                                << 0x12U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27184___DOT__IQ) 
                                                                                << 0x11U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27183___DOT__IQ) 
                                                                                << 0x10U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27182___DOT__IQ) 
                                                                                << 0xfU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27181___DOT__IQ) 
                                                                                << 0xeU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27180___DOT__IQ) 
                                                                                << 0xdU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27179___DOT__IQ) 
                                                                                << 0xcU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27178___DOT__IQ) 
                                                                                << 0xbU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27177___DOT__IQ) 
                                                                                << 0xaU) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27176___DOT__IQ) 
                                                                                << 9U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27175___DOT__IQ) 
                                                                                << 8U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27174___DOT__IQ) 
                                                                                << 7U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27173___DOT__IQ) 
                                                                                << 6U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27172___DOT__IQ) 
                                                                                << 5U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27171___DOT__IQ) 
                                                                                << 4U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27170___DOT__IQ) 
                                                                                << 3U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27169___DOT__IQ) 
                                                                                << 2U) 
                                                                                | (((IData)(vlSelf->DotControl__DOT___27168___DOT__IQ) 
                                                                                << 1U) 
                                                                                | (IData)(vlSelf->DotControl__DOT___27167___DOT__IQ))))))))))))))))))))))))))))))))),32);
        bufp->chgBit(oldp+1077,(vlSelf->DotControl__DOT___26889___DOT__IQ));
        bufp->chgBit(oldp+1078,(vlSelf->DotControl__DOT___26892___DOT__IQ));
        bufp->chgBit(oldp+1079,(vlSelf->DotControl__DOT___26897___DOT__IQ));
        bufp->chgBit(oldp+1080,(vlSelf->DotControl__DOT___26902___DOT__IQ));
        bufp->chgBit(oldp+1081,(vlSelf->DotControl__DOT___26904___DOT__IQ));
        bufp->chgBit(oldp+1082,(vlSelf->DotControl__DOT___26918___DOT__IQ));
        bufp->chgBit(oldp+1083,(vlSelf->DotControl__DOT___26919___DOT__IQ));
        bufp->chgBit(oldp+1084,(vlSelf->DotControl__DOT___26921___DOT__IQ));
        bufp->chgBit(oldp+1085,(vlSelf->DotControl__DOT___26923___DOT__IQ));
        bufp->chgBit(oldp+1086,(vlSelf->DotControl__DOT___26932___DOT__IQ));
        bufp->chgBit(oldp+1087,(vlSelf->DotControl__DOT___26939___DOT__IQ));
        bufp->chgBit(oldp+1088,(vlSelf->DotControl__DOT___26948___DOT__IQ));
        bufp->chgBit(oldp+1089,(vlSelf->DotControl__DOT___26949___DOT__IQ));
        bufp->chgBit(oldp+1090,(vlSelf->DotControl__DOT___26951___DOT__IQ));
        bufp->chgBit(oldp+1091,(vlSelf->DotControl__DOT___26953___DOT__IQ));
        bufp->chgBit(oldp+1092,(vlSelf->DotControl__DOT___26955___DOT__IQ));
        bufp->chgBit(oldp+1093,(vlSelf->DotControl__DOT___26957___DOT__IQ));
        bufp->chgBit(oldp+1094,(vlSelf->DotControl__DOT___26958___DOT__IQ));
        bufp->chgBit(oldp+1095,(vlSelf->DotControl__DOT___26964___DOT__IQ));
        bufp->chgBit(oldp+1096,(vlSelf->DotControl__DOT___26971___DOT__IQ));
        bufp->chgBit(oldp+1097,(vlSelf->DotControl__DOT___26981___DOT__IQ));
        bufp->chgBit(oldp+1098,(vlSelf->DotControl__DOT___26983___DOT__IQ));
        bufp->chgBit(oldp+1099,(vlSelf->DotControl__DOT___26984___DOT__IQ));
        bufp->chgBit(oldp+1100,(vlSelf->DotControl__DOT___26996___DOT__IQ));
        bufp->chgBit(oldp+1101,(vlSelf->DotControl__DOT___27003___DOT__IQ));
        bufp->chgBit(oldp+1102,(vlSelf->DotControl__DOT___27012___DOT__IQ));
        bufp->chgBit(oldp+1103,(vlSelf->DotControl__DOT___27013___DOT__IQ));
        bufp->chgBit(oldp+1104,(vlSelf->DotControl__DOT___27015___DOT__IQ));
        bufp->chgBit(oldp+1105,(vlSelf->DotControl__DOT___27017___DOT__IQ));
        bufp->chgBit(oldp+1106,(vlSelf->DotControl__DOT___27019___DOT__IQ));
        bufp->chgBit(oldp+1107,(vlSelf->DotControl__DOT___27021___DOT__IQ));
        bufp->chgBit(oldp+1108,(vlSelf->DotControl__DOT___27022___DOT__IQ));
        bufp->chgBit(oldp+1109,(vlSelf->DotControl__DOT___27028___DOT__IQ));
        bufp->chgBit(oldp+1110,(vlSelf->DotControl__DOT___27035___DOT__IQ));
        bufp->chgBit(oldp+1111,(vlSelf->DotControl__DOT___27039___DOT__IQ));
        bufp->chgBit(oldp+1112,(vlSelf->DotControl__DOT___27040___DOT__IQ));
        bufp->chgBit(oldp+1113,(vlSelf->DotControl__DOT___27041___DOT__IQ));
        bufp->chgBit(oldp+1114,(vlSelf->DotControl__DOT___27042___DOT__IQ));
        bufp->chgBit(oldp+1115,(vlSelf->DotControl__DOT___27043___DOT__IQ));
        bufp->chgBit(oldp+1116,(vlSelf->DotControl__DOT___27044___DOT__IQ));
        bufp->chgBit(oldp+1117,(vlSelf->DotControl__DOT___27045___DOT__IQ));
        bufp->chgBit(oldp+1118,(vlSelf->DotControl__DOT___27046___DOT__IQ));
        bufp->chgBit(oldp+1119,(vlSelf->DotControl__DOT___27047___DOT__IQ));
        bufp->chgBit(oldp+1120,(vlSelf->DotControl__DOT___27048___DOT__IQ));
        bufp->chgBit(oldp+1121,(vlSelf->DotControl__DOT___27049___DOT__IQ));
        bufp->chgBit(oldp+1122,(vlSelf->DotControl__DOT___27050___DOT__IQ));
        bufp->chgBit(oldp+1123,(vlSelf->DotControl__DOT___27051___DOT__IQ));
        bufp->chgBit(oldp+1124,(vlSelf->DotControl__DOT___27052___DOT__IQ));
        bufp->chgBit(oldp+1125,(vlSelf->DotControl__DOT___27053___DOT__IQ));
        bufp->chgBit(oldp+1126,(vlSelf->DotControl__DOT___27054___DOT__IQ));
        bufp->chgBit(oldp+1127,(vlSelf->DotControl__DOT___27055___DOT__IQ));
        bufp->chgBit(oldp+1128,(vlSelf->DotControl__DOT___27056___DOT__IQ));
        bufp->chgBit(oldp+1129,(vlSelf->DotControl__DOT___27057___DOT__IQ));
        bufp->chgBit(oldp+1130,(vlSelf->DotControl__DOT___27058___DOT__IQ));
        bufp->chgBit(oldp+1131,(vlSelf->DotControl__DOT___27059___DOT__IQ));
        bufp->chgBit(oldp+1132,(vlSelf->DotControl__DOT___27060___DOT__IQ));
        bufp->chgBit(oldp+1133,(vlSelf->DotControl__DOT___27061___DOT__IQ));
        bufp->chgBit(oldp+1134,(vlSelf->DotControl__DOT___27062___DOT__IQ));
        bufp->chgBit(oldp+1135,(vlSelf->DotControl__DOT___27063___DOT__IQ));
        bufp->chgBit(oldp+1136,(vlSelf->DotControl__DOT___27064___DOT__IQ));
        bufp->chgBit(oldp+1137,(vlSelf->DotControl__DOT___27065___DOT__IQ));
        bufp->chgBit(oldp+1138,(vlSelf->DotControl__DOT___27066___DOT__IQ));
        bufp->chgBit(oldp+1139,(vlSelf->DotControl__DOT___27067___DOT__IQ));
        bufp->chgBit(oldp+1140,(vlSelf->DotControl__DOT___27068___DOT__IQ));
        bufp->chgBit(oldp+1141,(vlSelf->DotControl__DOT___27069___DOT__IQ));
        bufp->chgBit(oldp+1142,(vlSelf->DotControl__DOT___27070___DOT__IQ));
        bufp->chgBit(oldp+1143,(vlSelf->DotControl__DOT___27071___DOT__IQ));
        bufp->chgBit(oldp+1144,(vlSelf->DotControl__DOT___27072___DOT__IQ));
        bufp->chgBit(oldp+1145,(vlSelf->DotControl__DOT___27073___DOT__IQ));
        bufp->chgBit(oldp+1146,(vlSelf->DotControl__DOT___27074___DOT__IQ));
        bufp->chgBit(oldp+1147,(vlSelf->DotControl__DOT___27075___DOT__IQ));
        bufp->chgBit(oldp+1148,(vlSelf->DotControl__DOT___27076___DOT__IQ));
        bufp->chgBit(oldp+1149,(vlSelf->DotControl__DOT___27077___DOT__IQ));
        bufp->chgBit(oldp+1150,(vlSelf->DotControl__DOT___27078___DOT__IQ));
        bufp->chgBit(oldp+1151,(vlSelf->DotControl__DOT___27079___DOT__IQ));
        bufp->chgBit(oldp+1152,(vlSelf->DotControl__DOT___27080___DOT__IQ));
        bufp->chgBit(oldp+1153,(vlSelf->DotControl__DOT___27081___DOT__IQ));
        bufp->chgBit(oldp+1154,(vlSelf->DotControl__DOT___27082___DOT__IQ));
        bufp->chgBit(oldp+1155,(vlSelf->DotControl__DOT___27083___DOT__IQ));
        bufp->chgBit(oldp+1156,(vlSelf->DotControl__DOT___27084___DOT__IQ));
        bufp->chgBit(oldp+1157,(vlSelf->DotControl__DOT___27085___DOT__IQ));
        bufp->chgBit(oldp+1158,(vlSelf->DotControl__DOT___27086___DOT__IQ));
        bufp->chgBit(oldp+1159,(vlSelf->DotControl__DOT___27087___DOT__IQ));
        bufp->chgBit(oldp+1160,(vlSelf->DotControl__DOT___27088___DOT__IQ));
        bufp->chgBit(oldp+1161,(vlSelf->DotControl__DOT___27089___DOT__IQ));
        bufp->chgBit(oldp+1162,(vlSelf->DotControl__DOT___27090___DOT__IQ));
        bufp->chgBit(oldp+1163,(vlSelf->DotControl__DOT___27091___DOT__IQ));
        bufp->chgBit(oldp+1164,(vlSelf->DotControl__DOT___27092___DOT__IQ));
        bufp->chgBit(oldp+1165,(vlSelf->DotControl__DOT___27093___DOT__IQ));
        bufp->chgBit(oldp+1166,(vlSelf->DotControl__DOT___27094___DOT__IQ));
        bufp->chgBit(oldp+1167,(vlSelf->DotControl__DOT___27095___DOT__IQ));
        bufp->chgBit(oldp+1168,(vlSelf->DotControl__DOT___27096___DOT__IQ));
        bufp->chgBit(oldp+1169,(vlSelf->DotControl__DOT___27097___DOT__IQ));
        bufp->chgBit(oldp+1170,(vlSelf->DotControl__DOT___27098___DOT__IQ));
        bufp->chgBit(oldp+1171,(vlSelf->DotControl__DOT___27099___DOT__IQ));
        bufp->chgBit(oldp+1172,(vlSelf->DotControl__DOT___27100___DOT__IQ));
        bufp->chgBit(oldp+1173,(vlSelf->DotControl__DOT___27101___DOT__IQ));
        bufp->chgBit(oldp+1174,(vlSelf->DotControl__DOT___27102___DOT__IQ));
        bufp->chgBit(oldp+1175,(vlSelf->DotControl__DOT___27103___DOT__IQ));
        bufp->chgBit(oldp+1176,(vlSelf->DotControl__DOT___27104___DOT__IQ));
        bufp->chgBit(oldp+1177,(vlSelf->DotControl__DOT___27105___DOT__IQ));
        bufp->chgBit(oldp+1178,(vlSelf->DotControl__DOT___27106___DOT__IQ));
        bufp->chgBit(oldp+1179,(vlSelf->DotControl__DOT___27107___DOT__IQ));
        bufp->chgBit(oldp+1180,(vlSelf->DotControl__DOT___27108___DOT__IQ));
        bufp->chgBit(oldp+1181,(vlSelf->DotControl__DOT___27109___DOT__IQ));
        bufp->chgBit(oldp+1182,(vlSelf->DotControl__DOT___27110___DOT__IQ));
        bufp->chgBit(oldp+1183,(vlSelf->DotControl__DOT___27111___DOT__IQ));
        bufp->chgBit(oldp+1184,(vlSelf->DotControl__DOT___27112___DOT__IQ));
        bufp->chgBit(oldp+1185,(vlSelf->DotControl__DOT___27113___DOT__IQ));
        bufp->chgBit(oldp+1186,(vlSelf->DotControl__DOT___27114___DOT__IQ));
        bufp->chgBit(oldp+1187,(vlSelf->DotControl__DOT___27115___DOT__IQ));
        bufp->chgBit(oldp+1188,(vlSelf->DotControl__DOT___27116___DOT__IQ));
        bufp->chgBit(oldp+1189,(vlSelf->DotControl__DOT___27117___DOT__IQ));
        bufp->chgBit(oldp+1190,(vlSelf->DotControl__DOT___27118___DOT__IQ));
        bufp->chgBit(oldp+1191,(vlSelf->DotControl__DOT___27119___DOT__IQ));
        bufp->chgBit(oldp+1192,(vlSelf->DotControl__DOT___27120___DOT__IQ));
        bufp->chgBit(oldp+1193,(vlSelf->DotControl__DOT___27121___DOT__IQ));
        bufp->chgBit(oldp+1194,(vlSelf->DotControl__DOT___27122___DOT__IQ));
        bufp->chgBit(oldp+1195,(vlSelf->DotControl__DOT___27123___DOT__IQ));
        bufp->chgBit(oldp+1196,(vlSelf->DotControl__DOT___27124___DOT__IQ));
        bufp->chgBit(oldp+1197,(vlSelf->DotControl__DOT___27125___DOT__IQ));
        bufp->chgBit(oldp+1198,(vlSelf->DotControl__DOT___27126___DOT__IQ));
        bufp->chgBit(oldp+1199,(vlSelf->DotControl__DOT___27127___DOT__IQ));
        bufp->chgBit(oldp+1200,(vlSelf->DotControl__DOT___27128___DOT__IQ));
        bufp->chgBit(oldp+1201,(vlSelf->DotControl__DOT___27129___DOT__IQ));
        bufp->chgBit(oldp+1202,(vlSelf->DotControl__DOT___27130___DOT__IQ));
        bufp->chgBit(oldp+1203,(vlSelf->DotControl__DOT___27131___DOT__IQ));
        bufp->chgBit(oldp+1204,(vlSelf->DotControl__DOT___27132___DOT__IQ));
        bufp->chgBit(oldp+1205,(vlSelf->DotControl__DOT___27133___DOT__IQ));
        bufp->chgBit(oldp+1206,(vlSelf->DotControl__DOT___27134___DOT__IQ));
        bufp->chgBit(oldp+1207,(vlSelf->DotControl__DOT___27137___DOT__IQ));
        bufp->chgBit(oldp+1208,(vlSelf->DotControl__DOT___27166___DOT__IQ));
        bufp->chgBit(oldp+1209,(vlSelf->DotControl__DOT___27177___DOT__IQ));
        bufp->chgBit(oldp+1210,(vlSelf->DotControl__DOT___27179___DOT__IQ));
        bufp->chgBit(oldp+1211,(vlSelf->DotControl__DOT___27181___DOT__IQ));
        bufp->chgBit(oldp+1212,(vlSelf->DotControl__DOT___27183___DOT__IQ));
        bufp->chgBit(oldp+1213,(vlSelf->DotControl__DOT___27202___DOT__IQ));
        bufp->chgBit(oldp+1214,(vlSelf->DotControl__DOT___27203___DOT__IQ));
        bufp->chgBit(oldp+1215,(vlSelf->DotControl__DOT___27206___DOT__IQ));
        bufp->chgBit(oldp+1216,(vlSelf->DotControl__DOT___27207___DOT__IQ));
        bufp->chgBit(oldp+1217,(vlSelf->DotControl__DOT___27219___DOT__IQ));
        bufp->chgBit(oldp+1218,(vlSelf->DotControl__DOT___27220___DOT__IQ));
        bufp->chgBit(oldp+1219,(vlSelf->DotControl__DOT___27223___DOT__IQ));
        bufp->chgBit(oldp+1220,(vlSelf->DotControl__DOT___27224___DOT__IQ));
        bufp->chgBit(oldp+1221,(vlSelf->DotControl__DOT___27236___DOT__IQ));
        bufp->chgBit(oldp+1222,(vlSelf->DotControl__DOT___27237___DOT__IQ));
        bufp->chgBit(oldp+1223,(vlSelf->DotControl__DOT___27240___DOT__IQ));
        bufp->chgBit(oldp+1224,(vlSelf->DotControl__DOT___27247___DOT__IQ));
        bufp->chgBit(oldp+1225,(vlSelf->DotControl__DOT___27250___DOT__IQ));
        bufp->chgBit(oldp+1226,(vlSelf->DotControl__DOT___27253___DOT__IQ));
        bufp->chgBit(oldp+1227,(vlSelf->DotControl__DOT___27254___DOT__IQ));
        bufp->chgBit(oldp+1228,(vlSelf->DotControl__DOT___27257___DOT__IQ));
        bufp->chgBit(oldp+1229,(vlSelf->DotControl__DOT___27267___DOT__IQ));
        bufp->chgBit(oldp+1230,(vlSelf->DotControl__DOT___27269___DOT__IQ));
        bufp->chgBit(oldp+1231,(vlSelf->DotControl__DOT___27275___DOT__IQ));
        bufp->chgBit(oldp+1232,(vlSelf->DotControl__DOT___27277___DOT__IQ));
        bufp->chgBit(oldp+1233,(vlSelf->DotControl__DOT___27279___DOT__IQ));
        bufp->chgBit(oldp+1234,(vlSelf->DotControl__DOT___27281___DOT__IQ));
        bufp->chgBit(oldp+1235,(vlSelf->DotControl__DOT___27283___DOT__IQ));
        bufp->chgBit(oldp+1236,(vlSelf->DotControl__DOT___27284___DOT__IQ));
        bufp->chgBit(oldp+1237,(vlSelf->DotControl__DOT___27288___DOT__IQ));
        bufp->chgBit(oldp+1238,(vlSelf->DotControl__DOT___27305___DOT__IQ));
        bufp->chgBit(oldp+1239,(vlSelf->DotControl__DOT___27320___DOT__IQ));
        bufp->chgBit(oldp+1240,(vlSelf->DotControl__DOT___27322___DOT__IQ));
        bufp->chgBit(oldp+1241,(vlSelf->DotControl__DOT___26877___DOT__IQ));
        bufp->chgBit(oldp+1242,(vlSelf->DotControl__DOT___26878___DOT__IQ));
        bufp->chgBit(oldp+1243,(vlSelf->DotControl__DOT___26879___DOT__IQ));
        bufp->chgBit(oldp+1244,(vlSelf->DotControl__DOT___26880___DOT__IQ));
        bufp->chgBit(oldp+1245,(vlSelf->DotControl__DOT___26881___DOT__IQ));
        bufp->chgBit(oldp+1246,(vlSelf->DotControl__DOT___26882___DOT__IQ));
        bufp->chgBit(oldp+1247,(vlSelf->DotControl__DOT___26883___DOT__IQ));
        bufp->chgBit(oldp+1248,(vlSelf->DotControl__DOT___26884___DOT__IQ));
        bufp->chgBit(oldp+1249,(vlSelf->DotControl__DOT___26885___DOT__IQ));
        bufp->chgBit(oldp+1250,(vlSelf->DotControl__DOT___26886___DOT__IQ));
        bufp->chgBit(oldp+1251,(vlSelf->DotControl__DOT___26887___DOT__IQ));
        bufp->chgBit(oldp+1252,(vlSelf->DotControl__DOT___26888___DOT__IQ));
        bufp->chgBit(oldp+1253,(vlSelf->DotControl__DOT___26890___DOT__IQ));
        bufp->chgBit(oldp+1254,(vlSelf->DotControl__DOT___26891___DOT__IQ));
        bufp->chgBit(oldp+1255,(vlSelf->DotControl__DOT___26893___DOT__IQ));
        bufp->chgBit(oldp+1256,(vlSelf->DotControl__DOT___26894___DOT__IQ));
        bufp->chgBit(oldp+1257,(vlSelf->DotControl__DOT___26895___DOT__IQ));
        bufp->chgBit(oldp+1258,(vlSelf->DotControl__DOT___26896___DOT__IQ));
        bufp->chgBit(oldp+1259,(vlSelf->DotControl__DOT___26898___DOT__IQ));
        bufp->chgBit(oldp+1260,(vlSelf->DotControl__DOT___26899___DOT__IQ));
        bufp->chgBit(oldp+1261,(vlSelf->DotControl__DOT___26900___DOT__IQ));
        bufp->chgBit(oldp+1262,(vlSelf->DotControl__DOT___26901___DOT__IQ));
        bufp->chgBit(oldp+1263,(vlSelf->DotControl__DOT___26903___DOT__IQ));
        bufp->chgBit(oldp+1264,(vlSelf->DotControl__DOT___26905___DOT__IQ));
        bufp->chgBit(oldp+1265,(vlSelf->DotControl__DOT___26906___DOT__IQ));
        bufp->chgBit(oldp+1266,(vlSelf->DotControl__DOT___26907___DOT__IQ));
        bufp->chgBit(oldp+1267,(vlSelf->DotControl__DOT___26908___DOT__IQ));
        bufp->chgBit(oldp+1268,(vlSelf->DotControl__DOT___14182___DOT___0_));
        bufp->chgBit(oldp+1269,(vlSelf->DotControl__DOT___14164___DOT___1_));
        bufp->chgBit(oldp+1270,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                          | (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))))));
        bufp->chgBit(oldp+1271,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                       | (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)))));
        bufp->chgBit(oldp+1272,(vlSelf->DotControl__DOT___14166___DOT___1_));
        bufp->chgBit(oldp+1273,(vlSelf->DotControl__DOT___27200___DOT__IQ));
        bufp->chgBit(oldp+1274,(vlSelf->DotControl__DOT___27217___DOT__IQ));
        bufp->chgBit(oldp+1275,(((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                 & ((IData)(vlSelf->DotControl__DOT___05532_) 
                                    | (IData)(vlSelf->DotControl__DOT___27039___DOT__IQ)))));
        bufp->chgBit(oldp+1276,(((IData)(vlSelf->DotControl__DOT___05532_) 
                                 | (IData)(vlSelf->DotControl__DOT___27039___DOT__IQ))));
        bufp->chgBit(oldp+1277,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26910___DOT__IQ))));
        bufp->chgBit(oldp+1278,(vlSelf->DotControl__DOT___26910___DOT__IQ));
        bufp->chgBit(oldp+1279,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26910___DOT__IQ))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                              & ((IData)(vlSelf->DotControl__DOT___05532_) 
                                                 | (IData)(vlSelf->DotControl__DOT___27039___DOT__IQ)))) 
                                          | (IData)(vlSelf->DotControl__DOT___05534_))))));
        bufp->chgBit(oldp+1280,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                           & ((IData)(vlSelf->DotControl__DOT___05532_) 
                                              | (IData)(vlSelf->DotControl__DOT___27039___DOT__IQ)))) 
                                       | (IData)(vlSelf->DotControl__DOT___05534_)))));
        bufp->chgBit(oldp+1281,(vlSelf->DotControl__DOT___15662___DOT___1_));
        bufp->chgBit(oldp+1282,(vlSelf->DotControl__DOT___27201___DOT__IQ));
        bufp->chgBit(oldp+1283,(vlSelf->DotControl__DOT___27218___DOT__IQ));
        bufp->chgBit(oldp+1284,(vlSelf->DotControl__DOT___14174___DOT___1_));
        bufp->chgBit(oldp+1285,(vlSelf->DotControl__DOT___14176___DOT___1_));
        bufp->chgBit(oldp+1286,(vlSelf->DotControl__DOT___14180___DOT___1_));
        bufp->chgBit(oldp+1287,((1U ^ ((IData)(vlSelf->DotControl__DOT___14180___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___05534_)))));
        bufp->chgBit(oldp+1288,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14180___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___05534_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))))));
        bufp->chgBit(oldp+1289,(((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___26911___DOT__IQ))));
        bufp->chgBit(oldp+1290,(vlSelf->DotControl__DOT___26911___DOT__IQ));
        bufp->chgBit(oldp+1291,(((IData)(vlSelf->DotControl__DOT___05534_) 
                                 & (IData)(vlSelf->DotControl__DOT___05543_))));
        bufp->chgBit(oldp+1292,(vlSelf->DotControl__DOT___14183___DOT___2_));
        bufp->chgBit(oldp+1293,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05541_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14180___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___05534_)))))));
        bufp->chgBit(oldp+1294,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14180___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___05534_))))));
        bufp->chgBit(oldp+1295,(vlSelf->DotControl__DOT___14185___DOT___1_));
        bufp->chgBit(oldp+1296,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14174___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14166___DOT___1_))))));
        bufp->chgBit(oldp+1297,(vlSelf->DotControl__DOT___14186___DOT___1_));
        bufp->chgBit(oldp+1298,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27202___DOT__IQ)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27219___DOT__IQ))))));
        bufp->chgBit(oldp+1299,(vlSelf->DotControl__DOT___14189___DOT___1_));
        bufp->chgBit(oldp+1300,((1U ^ ((IData)(vlSelf->DotControl__DOT___14189___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___27041___DOT__IQ)))));
        bufp->chgBit(oldp+1301,(vlSelf->DotControl__DOT___14192___DOT___1_));
        bufp->chgBit(oldp+1302,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14183___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14192___DOT___1_))))));
        bufp->chgBit(oldp+1303,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___05541_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___14180___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___05534_))))) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___14189___DOT___1_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___27041___DOT__IQ)))))));
        bufp->chgBit(oldp+1304,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___05541_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___14180___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___05534_))))) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___14189___DOT___1_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___27041___DOT__IQ))))))));
        bufp->chgBit(oldp+1305,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26912___DOT__IQ))));
        bufp->chgBit(oldp+1306,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14183___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___14192___DOT___1_)))) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                             | ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___05541_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14180___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___05534_))))) 
                                                & (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___14189___DOT___1_)) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___27041___DOT__IQ))))))))));
        bufp->chgBit(oldp+1307,(vlSelf->DotControl__DOT___26912___DOT__IQ));
        bufp->chgBit(oldp+1308,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26913___DOT__IQ))));
        bufp->chgBit(oldp+1309,(vlSelf->DotControl__DOT___26913___DOT__IQ));
        bufp->chgBit(oldp+1310,(vlSelf->DotControl__DOT___14198___DOT___1_));
        bufp->chgBit(oldp+1311,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14192___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14183___DOT___2_))))));
        bufp->chgBit(oldp+1312,(((~ (IData)(vlSelf->DotControl__DOT___14185___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05551_))));
        bufp->chgBit(oldp+1313,(vlSelf->DotControl__DOT___14199___DOT___2_));
        bufp->chgBit(oldp+1314,(vlSelf->DotControl__DOT___14200___DOT___1_));
        bufp->chgBit(oldp+1315,(vlSelf->DotControl__DOT___14201___DOT___1_));
        bufp->chgBit(oldp+1316,(vlSelf->DotControl__DOT___14204___DOT___1_));
        bufp->chgBit(oldp+1317,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14198___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14204___DOT___1_))))));
        bufp->chgBit(oldp+1318,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14198___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14204___DOT___1_))))));
        bufp->chgBit(oldp+1319,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___14198___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14204___DOT___1_))))))));
        bufp->chgBit(oldp+1320,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26913___DOT__IQ))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14198___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14204___DOT___1_)))) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                & (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___14198___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___14204___DOT___1_)))))))))));
        bufp->chgBit(oldp+1321,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14198___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___14204___DOT___1_)))) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             & (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14198___DOT___1_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___14204___DOT___1_))))))))));
        bufp->chgBit(oldp+1322,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14204___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14198___DOT___1_))))));
        bufp->chgBit(oldp+1323,(vlSelf->DotControl__DOT___14209___DOT___2_));
        bufp->chgBit(oldp+1324,(vlSelf->DotControl__DOT___14210___DOT___1_));
        bufp->chgBit(oldp+1325,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14201___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14199___DOT___2_))))));
        bufp->chgBit(oldp+1326,(vlSelf->DotControl__DOT___27204___DOT__IQ));
        bufp->chgBit(oldp+1327,(vlSelf->DotControl__DOT___27221___DOT__IQ));
        bufp->chgBit(oldp+1328,(((IData)(vlSelf->DotControl__DOT___27043___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___05575_))));
        bufp->chgBit(oldp+1329,(vlSelf->DotControl__DOT___14216___DOT___1_));
        bufp->chgBit(oldp+1330,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14209___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14216___DOT___1_))))));
        bufp->chgBit(oldp+1331,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14209___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14216___DOT___1_)))))));
        bufp->chgBit(oldp+1332,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26914___DOT__IQ))));
        bufp->chgBit(oldp+1333,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14209___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___14216___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14209___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14216___DOT___1_)))))));
        bufp->chgBit(oldp+1334,(vlSelf->DotControl__DOT___26914___DOT__IQ));
        bufp->chgBit(oldp+1335,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26915___DOT__IQ))));
        bufp->chgBit(oldp+1336,(vlSelf->DotControl__DOT___26915___DOT__IQ));
        bufp->chgBit(oldp+1337,(vlSelf->DotControl__DOT___14222___DOT___1_));
        bufp->chgBit(oldp+1338,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14216___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14209___DOT___2_))))));
        bufp->chgBit(oldp+1339,(((~ (IData)(vlSelf->DotControl__DOT___14210___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05574_))));
        bufp->chgBit(oldp+1340,(vlSelf->DotControl__DOT___14223___DOT___2_));
        bufp->chgBit(oldp+1341,(vlSelf->DotControl__DOT___14224___DOT___1_));
        bufp->chgBit(oldp+1342,(vlSelf->DotControl__DOT___27205___DOT__IQ));
        bufp->chgBit(oldp+1343,(vlSelf->DotControl__DOT___27222___DOT__IQ));
        bufp->chgBit(oldp+1344,(vlSelf->DotControl__DOT___14225___DOT___1_));
        bufp->chgBit(oldp+1345,(vlSelf->DotControl__DOT___14228___DOT___1_));
        bufp->chgBit(oldp+1346,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14222___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14228___DOT___1_)))))));
        bufp->chgBit(oldp+1347,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14222___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14228___DOT___1_))))));
        bufp->chgBit(oldp+1348,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26915___DOT__IQ))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___14222___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___14228___DOT___1_))))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14222___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14228___DOT___1_))))))));
        bufp->chgBit(oldp+1349,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___14222___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14228___DOT___1_))))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14222___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14228___DOT___1_)))))));
        bufp->chgBit(oldp+1350,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14228___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14222___DOT___1_))))));
        bufp->chgBit(oldp+1351,(vlSelf->DotControl__DOT___14232___DOT___2_));
        bufp->chgBit(oldp+1352,(vlSelf->DotControl__DOT___14233___DOT___1_));
        bufp->chgBit(oldp+1353,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14225___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14223___DOT___2_))))));
        bufp->chgBit(oldp+1354,(vlSelf->DotControl__DOT___14234___DOT___1_));
        bufp->chgBit(oldp+1355,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27206___DOT__IQ)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27223___DOT__IQ))))));
        bufp->chgBit(oldp+1356,(((IData)(vlSelf->DotControl__DOT___27045___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___05596_))));
        bufp->chgBit(oldp+1357,(vlSelf->DotControl__DOT___14239___DOT___1_));
        bufp->chgBit(oldp+1358,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14232___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14239___DOT___1_))))));
        bufp->chgBit(oldp+1359,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14232___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14239___DOT___1_)))))));
        bufp->chgBit(oldp+1360,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26916___DOT__IQ))));
        bufp->chgBit(oldp+1361,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14232___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___14239___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14232___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14239___DOT___1_)))))));
        bufp->chgBit(oldp+1362,(vlSelf->DotControl__DOT___26916___DOT__IQ));
        bufp->chgBit(oldp+1363,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26917___DOT__IQ))));
        bufp->chgBit(oldp+1364,(vlSelf->DotControl__DOT___26917___DOT__IQ));
        bufp->chgBit(oldp+1365,(vlSelf->DotControl__DOT___14245___DOT___1_));
        bufp->chgBit(oldp+1366,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14239___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14232___DOT___2_))))));
        bufp->chgBit(oldp+1367,(((~ (IData)(vlSelf->DotControl__DOT___14233___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05595_))));
        bufp->chgBit(oldp+1368,(vlSelf->DotControl__DOT___14246___DOT___2_));
        bufp->chgBit(oldp+1369,(vlSelf->DotControl__DOT___14247___DOT___1_));
        bufp->chgBit(oldp+1370,(vlSelf->DotControl__DOT___14248___DOT___1_));
        bufp->chgBit(oldp+1371,(vlSelf->DotControl__DOT___14251___DOT___1_));
        bufp->chgBit(oldp+1372,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14245___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14251___DOT___1_)))))));
        bufp->chgBit(oldp+1373,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14245___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14251___DOT___1_))))));
        bufp->chgBit(oldp+1374,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26917___DOT__IQ))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___14245___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___14251___DOT___1_))))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14245___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14251___DOT___1_))))))));
        bufp->chgBit(oldp+1375,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___14245___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14251___DOT___1_))))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14245___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14251___DOT___1_)))))));
        bufp->chgBit(oldp+1376,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14251___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14245___DOT___1_))))));
        bufp->chgBit(oldp+1377,(vlSelf->DotControl__DOT___14255___DOT___2_));
        bufp->chgBit(oldp+1378,(vlSelf->DotControl__DOT___14256___DOT___1_));
        bufp->chgBit(oldp+1379,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14248___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14246___DOT___2_))))));
        bufp->chgBit(oldp+1380,(vlSelf->DotControl__DOT___27208___DOT__IQ));
        bufp->chgBit(oldp+1381,(vlSelf->DotControl__DOT___27225___DOT__IQ));
        bufp->chgBit(oldp+1382,(((IData)(vlSelf->DotControl__DOT___27047___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___05617_))));
        bufp->chgBit(oldp+1383,(vlSelf->DotControl__DOT___14262___DOT___1_));
        bufp->chgBit(oldp+1384,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14255___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14262___DOT___1_))))));
        bufp->chgBit(oldp+1385,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14255___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14262___DOT___1_)))))));
        bufp->chgBit(oldp+1386,(((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14255___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14262___DOT___1_))))) 
                                 & (IData)(vlSelf->DotControl__DOT___14264___DOT___2_))));
        bufp->chgBit(oldp+1387,(vlSelf->DotControl__DOT___14264___DOT___2_));
        bufp->chgBit(oldp+1388,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___14255___DOT___2_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___14262___DOT___1_))))) 
                                           & (IData)(vlSelf->DotControl__DOT___14264___DOT___2_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26918___DOT__IQ)))))));
        bufp->chgBit(oldp+1389,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26918___DOT__IQ))))));
        bufp->chgBit(oldp+1390,(vlSelf->DotControl__DOT___14266___DOT___1_));
        bufp->chgBit(oldp+1391,(((~ (IData)(vlSelf->DotControl__DOT___14256___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05616_))));
        bufp->chgBit(oldp+1392,(vlSelf->DotControl__DOT___14267___DOT___2_));
        bufp->chgBit(oldp+1393,(vlSelf->DotControl__DOT___14268___DOT___1_));
        bufp->chgBit(oldp+1394,(vlSelf->DotControl__DOT___27209___DOT__IQ));
        bufp->chgBit(oldp+1395,(vlSelf->DotControl__DOT___27226___DOT__IQ));
        bufp->chgBit(oldp+1396,(vlSelf->DotControl__DOT___14269___DOT___1_));
        bufp->chgBit(oldp+1397,(vlSelf->DotControl__DOT___14271___DOT___1_));
        bufp->chgBit(oldp+1398,(vlSelf->DotControl__DOT___14273___DOT___1_));
        bufp->chgBit(oldp+1399,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14266___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14273___DOT___1_))))));
        bufp->chgBit(oldp+1400,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14266___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14273___DOT___1_)))))));
        bufp->chgBit(oldp+1401,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14266___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___14273___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14273___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14266___DOT___1_)))))));
        bufp->chgBit(oldp+1402,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14273___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14266___DOT___1_))))));
        bufp->chgBit(oldp+1403,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___14266___DOT___1_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___14273___DOT___1_))))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___14273___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14266___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26919___DOT__IQ)))))));
        bufp->chgBit(oldp+1404,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26919___DOT__IQ))))));
        bufp->chgBit(oldp+1405,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26920___DOT__IQ))));
        bufp->chgBit(oldp+1406,(vlSelf->DotControl__DOT___26920___DOT__IQ));
        bufp->chgBit(oldp+1407,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14273___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14266___DOT___1_))))));
        bufp->chgBit(oldp+1408,(vlSelf->DotControl__DOT___14278___DOT___2_));
        bufp->chgBit(oldp+1409,(vlSelf->DotControl__DOT___14279___DOT___1_));
        bufp->chgBit(oldp+1410,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14269___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14267___DOT___2_))))));
        bufp->chgBit(oldp+1411,(vlSelf->DotControl__DOT___27210___DOT__IQ));
        bufp->chgBit(oldp+1412,(vlSelf->DotControl__DOT___27227___DOT__IQ));
        bufp->chgBit(oldp+1413,(((IData)(vlSelf->DotControl__DOT___27049___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___05638_))));
        bufp->chgBit(oldp+1414,(vlSelf->DotControl__DOT___14285___DOT___1_));
        bufp->chgBit(oldp+1415,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14278___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14285___DOT___1_))))));
        bufp->chgBit(oldp+1416,(vlSelf->DotControl__DOT___14287___DOT___1_));
        bufp->chgBit(oldp+1417,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___14278___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14285___DOT___1_))))))));
        bufp->chgBit(oldp+1418,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26920___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14287___DOT___1_)) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                & (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___14278___DOT___2_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___14285___DOT___1_)))))))))));
        bufp->chgBit(oldp+1419,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14287___DOT___1_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             & (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14278___DOT___2_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___14285___DOT___1_))))))))));
        bufp->chgBit(oldp+1420,(((IData)(vlSelf->DotControl__DOT___05638_) 
                                 & (IData)(vlSelf->DotControl__DOT___27049___DOT__IQ))));
        bufp->chgBit(oldp+1421,(vlSelf->DotControl__DOT___14290___DOT___2_));
        bufp->chgBit(oldp+1422,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27049___DOT__IQ) 
                                           & (IData)(vlSelf->DotControl__DOT___05638_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14285___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14278___DOT___2_)))))));
        bufp->chgBit(oldp+1423,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14285___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14278___DOT___2_))))));
        bufp->chgBit(oldp+1424,(((~ (IData)(vlSelf->DotControl__DOT___14279___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05637_))));
        bufp->chgBit(oldp+1425,(vlSelf->DotControl__DOT___14292___DOT___2_));
        bufp->chgBit(oldp+1426,(vlSelf->DotControl__DOT___16029___DOT___1_));
        bufp->chgBit(oldp+1427,(vlSelf->DotControl__DOT___27211___DOT__IQ));
        bufp->chgBit(oldp+1428,(vlSelf->DotControl__DOT___27228___DOT__IQ));
        bufp->chgBit(oldp+1429,(vlSelf->DotControl__DOT___14294___DOT___1_));
        bufp->chgBit(oldp+1430,(vlSelf->DotControl__DOT___14296___DOT___1_));
        bufp->chgBit(oldp+1431,(vlSelf->DotControl__DOT___14299___DOT___1_));
        bufp->chgBit(oldp+1432,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14290___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14299___DOT___1_))))));
        bufp->chgBit(oldp+1433,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14290___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14299___DOT___1_)))))));
        bufp->chgBit(oldp+1434,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14290___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___14299___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14299___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14290___DOT___2_)))))));
        bufp->chgBit(oldp+1435,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14299___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14290___DOT___2_))))));
        bufp->chgBit(oldp+1436,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___14290___DOT___2_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___14299___DOT___1_))))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___14299___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14290___DOT___2_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26921___DOT__IQ)))))));
        bufp->chgBit(oldp+1437,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26921___DOT__IQ))))));
        bufp->chgBit(oldp+1438,((1U & ((~ ((~ ((IData)(vlSelf->DotControl__DOT___27049___DOT__IQ) 
                                               & (IData)(vlSelf->DotControl__DOT___05638_))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___14285___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14278___DOT___2_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14296___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27050___DOT__IQ))))));
        bufp->chgBit(oldp+1439,(vlSelf->DotControl__DOT___14303___DOT___2_));
        bufp->chgBit(oldp+1440,(vlSelf->DotControl__DOT___14304___DOT___1_));
        bufp->chgBit(oldp+1441,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14294___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14292___DOT___2_))))));
        bufp->chgBit(oldp+1442,(vlSelf->DotControl__DOT___27212___DOT__IQ));
        bufp->chgBit(oldp+1443,(vlSelf->DotControl__DOT___27229___DOT__IQ));
        bufp->chgBit(oldp+1444,(((IData)(vlSelf->DotControl__DOT___27051___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___05661_))));
        bufp->chgBit(oldp+1445,(vlSelf->DotControl__DOT___14310___DOT___1_));
        bufp->chgBit(oldp+1446,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14303___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14310___DOT___1_))))));
        bufp->chgBit(oldp+1447,(vlSelf->DotControl__DOT___14312___DOT___1_));
        bufp->chgBit(oldp+1448,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_))))));
        bufp->chgBit(oldp+1449,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26922___DOT__IQ))));
        bufp->chgBit(oldp+1450,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14303___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___14310___DOT___1_)))) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_))))))));
        bufp->chgBit(oldp+1451,(vlSelf->DotControl__DOT___26922___DOT__IQ));
        bufp->chgBit(oldp+1452,(((IData)(vlSelf->DotControl__DOT___05661_) 
                                 & (IData)(vlSelf->DotControl__DOT___27051___DOT__IQ))));
        bufp->chgBit(oldp+1453,(vlSelf->DotControl__DOT___14316___DOT___2_));
        bufp->chgBit(oldp+1454,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27051___DOT__IQ) 
                                           & (IData)(vlSelf->DotControl__DOT___05661_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14310___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14303___DOT___2_)))))));
        bufp->chgBit(oldp+1455,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14310___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14303___DOT___2_))))));
        bufp->chgBit(oldp+1456,(((~ (IData)(vlSelf->DotControl__DOT___14304___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05660_))));
        bufp->chgBit(oldp+1457,(vlSelf->DotControl__DOT___14318___DOT___2_));
        bufp->chgBit(oldp+1458,(vlSelf->DotControl__DOT___14319___DOT___1_));
        bufp->chgBit(oldp+1459,(vlSelf->DotControl__DOT___27213___DOT__IQ));
        bufp->chgBit(oldp+1460,(vlSelf->DotControl__DOT___27230___DOT__IQ));
        bufp->chgBit(oldp+1461,(vlSelf->DotControl__DOT___14320___DOT___1_));
        bufp->chgBit(oldp+1462,(vlSelf->DotControl__DOT___14322___DOT___1_));
        bufp->chgBit(oldp+1463,(vlSelf->DotControl__DOT___14325___DOT___1_));
        bufp->chgBit(oldp+1464,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14325___DOT___1_))))));
        bufp->chgBit(oldp+1465,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14325___DOT___1_)))))));
        bufp->chgBit(oldp+1466,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___14325___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14325___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14316___DOT___2_)))))));
        bufp->chgBit(oldp+1467,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14325___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14316___DOT___2_))))));
        bufp->chgBit(oldp+1468,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___2_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___14325___DOT___1_))))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___14325___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14316___DOT___2_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26923___DOT__IQ)))))));
        bufp->chgBit(oldp+1469,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26923___DOT__IQ))))));
        bufp->chgBit(oldp+1470,((1U & ((~ ((~ ((IData)(vlSelf->DotControl__DOT___27051___DOT__IQ) 
                                               & (IData)(vlSelf->DotControl__DOT___05661_))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___14310___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14303___DOT___2_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14322___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27052___DOT__IQ))))));
        bufp->chgBit(oldp+1471,(vlSelf->DotControl__DOT___14329___DOT___2_));
        bufp->chgBit(oldp+1472,(vlSelf->DotControl__DOT___14330___DOT___1_));
        bufp->chgBit(oldp+1473,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14318___DOT___2_))))));
        bufp->chgBit(oldp+1474,(vlSelf->DotControl__DOT___27214___DOT__IQ));
        bufp->chgBit(oldp+1475,(vlSelf->DotControl__DOT___27231___DOT__IQ));
        bufp->chgBit(oldp+1476,(((IData)(vlSelf->DotControl__DOT___27053___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___05685_))));
        bufp->chgBit(oldp+1477,(vlSelf->DotControl__DOT___14336___DOT___1_));
        bufp->chgBit(oldp+1478,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14329___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14336___DOT___1_))))));
        bufp->chgBit(oldp+1479,(vlSelf->DotControl__DOT___14338___DOT___1_));
        bufp->chgBit(oldp+1480,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14338___DOT___1_))))));
        bufp->chgBit(oldp+1481,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26924___DOT__IQ))));
        bufp->chgBit(oldp+1482,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14329___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___14336___DOT___1_)))) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14338___DOT___1_))))))));
        bufp->chgBit(oldp+1483,(vlSelf->DotControl__DOT___26924___DOT__IQ));
        bufp->chgBit(oldp+1484,(((IData)(vlSelf->DotControl__DOT___05685_) 
                                 & (IData)(vlSelf->DotControl__DOT___27053___DOT__IQ))));
        bufp->chgBit(oldp+1485,(vlSelf->DotControl__DOT___14342___DOT___2_));
        bufp->chgBit(oldp+1486,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27053___DOT__IQ) 
                                           & (IData)(vlSelf->DotControl__DOT___05685_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14336___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14329___DOT___2_)))))));
        bufp->chgBit(oldp+1487,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14336___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14329___DOT___2_))))));
        bufp->chgBit(oldp+1488,(((~ (IData)(vlSelf->DotControl__DOT___14330___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05684_))));
        bufp->chgBit(oldp+1489,(vlSelf->DotControl__DOT___14344___DOT___2_));
        bufp->chgBit(oldp+1490,(vlSelf->DotControl__DOT___14345___DOT___1_));
        bufp->chgBit(oldp+1491,(vlSelf->DotControl__DOT___27215___DOT__IQ));
        bufp->chgBit(oldp+1492,(vlSelf->DotControl__DOT___27232___DOT__IQ));
        bufp->chgBit(oldp+1493,(vlSelf->DotControl__DOT___14346___DOT___1_));
        bufp->chgBit(oldp+1494,(vlSelf->DotControl__DOT___14348___DOT___1_));
        bufp->chgBit(oldp+1495,(vlSelf->DotControl__DOT___14351___DOT___1_));
        bufp->chgBit(oldp+1496,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14342___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14351___DOT___1_))))));
        bufp->chgBit(oldp+1497,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14342___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14351___DOT___1_)))))));
        bufp->chgBit(oldp+1498,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26925___DOT__IQ))));
        bufp->chgBit(oldp+1499,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14342___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___14351___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14342___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14351___DOT___1_)))))));
        bufp->chgBit(oldp+1500,(vlSelf->DotControl__DOT___26925___DOT__IQ));
        bufp->chgBit(oldp+1501,((1U & ((~ ((~ ((IData)(vlSelf->DotControl__DOT___27053___DOT__IQ) 
                                               & (IData)(vlSelf->DotControl__DOT___05685_))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___14336___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14329___DOT___2_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14348___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27054___DOT__IQ))))));
        bufp->chgBit(oldp+1502,(vlSelf->DotControl__DOT___14356___DOT___2_));
        bufp->chgBit(oldp+1503,(vlSelf->DotControl__DOT___14357___DOT___1_));
        bufp->chgBit(oldp+1504,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14346___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14344___DOT___2_))))));
        bufp->chgBit(oldp+1505,(((IData)(vlSelf->DotControl__DOT___27216___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27233___DOT__IQ))));
        bufp->chgBit(oldp+1506,(vlSelf->DotControl__DOT___27216___DOT__IQ));
        bufp->chgBit(oldp+1507,(vlSelf->DotControl__DOT___27233___DOT__IQ));
        bufp->chgBit(oldp+1508,(vlSelf->DotControl__DOT___14359___DOT___1_));
        bufp->chgBit(oldp+1509,(vlSelf->DotControl__DOT___14360___DOT___1_));
        bufp->chgBit(oldp+1510,(((~ (IData)(vlSelf->DotControl__DOT___14360___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27055___DOT__IQ))));
        bufp->chgBit(oldp+1511,(vlSelf->DotControl__DOT___14362___DOT___1_));
        bufp->chgBit(oldp+1512,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14356___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14362___DOT___1_))))));
        bufp->chgBit(oldp+1513,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14356___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14362___DOT___1_)))))));
        bufp->chgBit(oldp+1514,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26926___DOT__IQ))));
        bufp->chgBit(oldp+1515,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14356___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___14362___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14356___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14362___DOT___1_)))))));
        bufp->chgBit(oldp+1516,(vlSelf->DotControl__DOT___26926___DOT__IQ));
        bufp->chgBit(oldp+1517,(vlSelf->DotControl__DOT___14367___DOT___1_));
        bufp->chgBit(oldp+1518,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14362___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14356___DOT___2_))))));
        bufp->chgBit(oldp+1519,(vlSelf->DotControl__DOT___14368___DOT___1_));
        bufp->chgBit(oldp+1520,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14359___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14357___DOT___1_))))));
        bufp->chgBit(oldp+1521,(vlSelf->DotControl__DOT___14370___DOT___1_));
        bufp->chgBit(oldp+1522,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & ((IData)(vlSelf->DotControl__DOT___14367___DOT___1_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___14370___DOT___1_))))));
        bufp->chgBit(oldp+1523,(((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___26927___DOT__IQ))));
        bufp->chgBit(oldp+1524,(vlSelf->DotControl__DOT___26927___DOT__IQ));
        bufp->chgBit(oldp+1525,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14370___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14367___DOT___1_))))));
        bufp->chgBit(oldp+1526,(vlSelf->DotControl__DOT___14373___DOT___2_));
        bufp->chgBit(oldp+1527,(((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27057___DOT__IQ))));
        bufp->chgBit(oldp+1528,(vlSelf->DotControl__DOT___14375___DOT___1_));
        bufp->chgBit(oldp+1529,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14373___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14375___DOT___1_))))));
        bufp->chgBit(oldp+1530,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14373___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14375___DOT___1_)))))));
        bufp->chgBit(oldp+1531,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26928___DOT__IQ))));
        bufp->chgBit(oldp+1532,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14373___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___14375___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14373___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14375___DOT___1_)))))));
        bufp->chgBit(oldp+1533,(vlSelf->DotControl__DOT___26928___DOT__IQ));
        bufp->chgBit(oldp+1534,(vlSelf->DotControl__DOT___14380___DOT___1_));
        bufp->chgBit(oldp+1535,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14375___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14373___DOT___2_))))));
        bufp->chgBit(oldp+1536,((1U ^ ((IData)(vlSelf->DotControl__DOT___14368___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___27058___DOT__IQ)))));
        bufp->chgBit(oldp+1537,((1U & (1U ^ (((IData)(vlSelf->DotControl__DOT___14380___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___27058___DOT__IQ))))));
        bufp->chgBit(oldp+1538,((1U & ((~ (1U ^ (((IData)(vlSelf->DotControl__DOT___14380___DOT___1_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___27058___DOT__IQ)))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))))));
        bufp->chgBit(oldp+1539,(((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___26929___DOT__IQ))));
        bufp->chgBit(oldp+1540,(vlSelf->DotControl__DOT___26929___DOT__IQ));
        bufp->chgBit(oldp+1541,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26930___DOT__IQ))));
        bufp->chgBit(oldp+1542,(vlSelf->DotControl__DOT___26930___DOT__IQ));
        bufp->chgBit(oldp+1543,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14380___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27058___DOT__IQ))))));
        bufp->chgBit(oldp+1544,(vlSelf->DotControl__DOT___14387___DOT___2_));
        bufp->chgBit(oldp+1545,(((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27059___DOT__IQ))));
        bufp->chgBit(oldp+1546,(vlSelf->DotControl__DOT___14389___DOT___1_));
        bufp->chgBit(oldp+1547,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14387___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14389___DOT___1_)))))));
        bufp->chgBit(oldp+1548,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14387___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14389___DOT___1_))))));
        bufp->chgBit(oldp+1549,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26930___DOT__IQ))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___14387___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___14389___DOT___1_))))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14387___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14389___DOT___1_))))))));
        bufp->chgBit(oldp+1550,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___14387___DOT___2_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14389___DOT___1_))))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14387___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14389___DOT___1_)))))));
        bufp->chgBit(oldp+1551,(vlSelf->DotControl__DOT___14393___DOT___1_));
        bufp->chgBit(oldp+1552,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14389___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14387___DOT___2_))))));
        bufp->chgBit(oldp+1553,((1U ^ ((IData)(vlSelf->DotControl__DOT___14368___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___27060___DOT__IQ)))));
        bufp->chgBit(oldp+1554,((1U & (1U ^ (((IData)(vlSelf->DotControl__DOT___14393___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___27060___DOT__IQ))))));
        bufp->chgBit(oldp+1555,((1U & ((~ (1U ^ (((IData)(vlSelf->DotControl__DOT___14393___DOT___1_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___27060___DOT__IQ)))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))))));
        bufp->chgBit(oldp+1556,(((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___26931___DOT__IQ))));
        bufp->chgBit(oldp+1557,(vlSelf->DotControl__DOT___26931___DOT__IQ));
        bufp->chgBit(oldp+1558,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14393___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27060___DOT__IQ))))));
        bufp->chgBit(oldp+1559,(vlSelf->DotControl__DOT___14399___DOT___2_));
        bufp->chgBit(oldp+1560,(((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27061___DOT__IQ))));
        bufp->chgBit(oldp+1561,(vlSelf->DotControl__DOT___14401___DOT___1_));
        bufp->chgBit(oldp+1562,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14399___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14401___DOT___1_))))));
        bufp->chgBit(oldp+1563,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14399___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14401___DOT___1_)))))));
        bufp->chgBit(oldp+1564,(((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14399___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14401___DOT___1_))))) 
                                 & (IData)(vlSelf->DotControl__DOT___14403___DOT___2_))));
        bufp->chgBit(oldp+1565,(vlSelf->DotControl__DOT___14403___DOT___2_));
        bufp->chgBit(oldp+1566,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___14399___DOT___2_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___14401___DOT___1_))))) 
                                           & (IData)(vlSelf->DotControl__DOT___14403___DOT___2_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26932___DOT__IQ)))))));
        bufp->chgBit(oldp+1567,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26932___DOT__IQ))))));
        bufp->chgBit(oldp+1568,(vlSelf->DotControl__DOT___14405___DOT___1_));
        bufp->chgBit(oldp+1569,((1U ^ ((IData)(vlSelf->DotControl__DOT___14368___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___27062___DOT__IQ)))));
        bufp->chgBit(oldp+1570,((1U & (1U ^ (((IData)(vlSelf->DotControl__DOT___14405___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___27062___DOT__IQ))))));
        bufp->chgBit(oldp+1571,((1U & ((~ (1U ^ (((IData)(vlSelf->DotControl__DOT___14405___DOT___1_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___27062___DOT__IQ)))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))))));
        bufp->chgBit(oldp+1572,(((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___26933___DOT__IQ))));
        bufp->chgBit(oldp+1573,(vlSelf->DotControl__DOT___26933___DOT__IQ));
        bufp->chgBit(oldp+1574,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26934___DOT__IQ))));
        bufp->chgBit(oldp+1575,(vlSelf->DotControl__DOT___26934___DOT__IQ));
        bufp->chgBit(oldp+1576,(vlSelf->DotControl__DOT___14417___DOT___1_));
        bufp->chgBit(oldp+1577,(((~ (IData)(vlSelf->DotControl__DOT___05757_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05755_))));
        bufp->chgBit(oldp+1578,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___05757_)) 
                                          | (IData)(vlSelf->DotControl__DOT___05755_))))));
        bufp->chgBit(oldp+1579,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05757_)) 
                                       | (IData)(vlSelf->DotControl__DOT___05755_)))));
        bufp->chgBit(oldp+1580,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26934___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14417___DOT___1_)) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___05757_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___05755_)))))))));
        bufp->chgBit(oldp+1581,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14417___DOT___1_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___05757_)) 
                                                | (IData)(vlSelf->DotControl__DOT___05755_))))))));
        bufp->chgBit(oldp+1582,(((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27063___DOT__IQ))));
        bufp->chgBit(oldp+1583,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14417___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27063___DOT__IQ))))));
        bufp->chgBit(oldp+1584,(vlSelf->DotControl__DOT___14422___DOT___1_));
        bufp->chgBit(oldp+1585,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14417___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___27063___DOT__IQ)))) 
                                          ^ (~ (IData)(vlSelf->DotControl__DOT___14422___DOT___1_)))))));
        bufp->chgBit(oldp+1586,(((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___26935___DOT__IQ))));
        bufp->chgBit(oldp+1587,(vlSelf->DotControl__DOT___26935___DOT__IQ));
        bufp->chgBit(oldp+1588,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26936___DOT__IQ))));
        bufp->chgBit(oldp+1589,(vlSelf->DotControl__DOT___26936___DOT__IQ));
        bufp->chgBit(oldp+1590,(vlSelf->DotControl__DOT___14426___DOT___1_));
        bufp->chgBit(oldp+1591,(((IData)(vlSelf->DotControl__DOT___27063___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___27064___DOT__IQ))));
        bufp->chgBit(oldp+1592,(vlSelf->DotControl__DOT___14427___DOT___1_));
        bufp->chgBit(oldp+1593,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14422___DOT___1_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___05757_)) 
                                             & (IData)(vlSelf->DotControl__DOT___05755_)))))));
        bufp->chgBit(oldp+1594,(vlSelf->DotControl__DOT___14428___DOT___1_));
        bufp->chgBit(oldp+1595,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14427___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14428___DOT___1_)))))));
        bufp->chgBit(oldp+1596,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14427___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14428___DOT___1_))))));
        bufp->chgBit(oldp+1597,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26936___DOT__IQ))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___14427___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___14428___DOT___1_))))) 
                                          | (IData)(vlSelf->DotControl__DOT___05768_))))));
        bufp->chgBit(oldp+1598,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___14427___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14428___DOT___1_))))) 
                                       | (IData)(vlSelf->DotControl__DOT___05768_)))));
        bufp->chgBit(oldp+1599,(((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27065___DOT__IQ))));
        bufp->chgBit(oldp+1600,(((IData)(vlSelf->DotControl__DOT___05768_) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                    & (IData)(vlSelf->DotControl__DOT___27065___DOT__IQ)))));
        bufp->chgBit(oldp+1601,(vlSelf->DotControl__DOT___14433___DOT___1_));
        bufp->chgBit(oldp+1602,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___05768_) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27065___DOT__IQ)))) 
                                       ^ (~ (IData)(vlSelf->DotControl__DOT___14433___DOT___1_))))));
        bufp->chgBit(oldp+1603,((1U & ((~ ((~ ((IData)(vlSelf->DotControl__DOT___05768_) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27065___DOT__IQ)))) 
                                           ^ (~ (IData)(vlSelf->DotControl__DOT___14433___DOT___1_)))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))))));
        bufp->chgBit(oldp+1604,(((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___26937___DOT__IQ))));
        bufp->chgBit(oldp+1605,(vlSelf->DotControl__DOT___26937___DOT__IQ));
        bufp->chgBit(oldp+1606,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26938___DOT__IQ))));
        bufp->chgBit(oldp+1607,(vlSelf->DotControl__DOT___26938___DOT__IQ));
        bufp->chgBit(oldp+1608,(vlSelf->DotControl__DOT___14437___DOT___1_));
        bufp->chgBit(oldp+1609,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14422___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___14417___DOT___1_)))));
        bufp->chgBit(oldp+1610,(vlSelf->DotControl__DOT___14438___DOT___3_));
        bufp->chgBit(oldp+1611,(((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                 & ((IData)(vlSelf->DotControl__DOT___27065___DOT__IQ) 
                                    | (IData)(vlSelf->DotControl__DOT___27066___DOT__IQ)))));
        bufp->chgBit(oldp+1612,(((IData)(vlSelf->DotControl__DOT___27065___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___27066___DOT__IQ))));
        bufp->chgBit(oldp+1613,(vlSelf->DotControl__DOT___14440___DOT___1_));
        bufp->chgBit(oldp+1614,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14437___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14426___DOT___1_))))));
        bufp->chgBit(oldp+1615,(((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27067___DOT__IQ))));
        bufp->chgBit(oldp+1616,(vlSelf->DotControl__DOT___14442___DOT___1_));
        bufp->chgBit(oldp+1617,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14440___DOT___1_))))));
        bufp->chgBit(oldp+1618,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14442___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___3_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14440___DOT___1_)))))));
        bufp->chgBit(oldp+1619,(vlSelf->DotControl__DOT___14444___DOT___1_));
        bufp->chgBit(oldp+1620,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14440___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14438___DOT___3_))))));
        bufp->chgBit(oldp+1621,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14444___DOT___1_))))));
        bufp->chgBit(oldp+1622,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26938___DOT__IQ))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14442___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___3_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___14440___DOT___1_))))) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___14444___DOT___1_)))))))));
        bufp->chgBit(oldp+1623,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14442___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___3_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14440___DOT___1_))))) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14444___DOT___1_))))))));
        bufp->chgBit(oldp+1624,(vlSelf->DotControl__DOT___14447___DOT___1_));
        bufp->chgBit(oldp+1625,(((~ (IData)(vlSelf->DotControl__DOT___14447___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05787_))));
        bufp->chgBit(oldp+1626,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14447___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___05787_))))));
        bufp->chgBit(oldp+1627,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14447___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___05787_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14447___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___05787_))))));
        bufp->chgBit(oldp+1628,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14447___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___05787_)))));
        bufp->chgBit(oldp+1629,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___14447___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___05787_)))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___14447___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___05787_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26939___DOT__IQ)))))));
        bufp->chgBit(oldp+1630,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26939___DOT__IQ))))));
        bufp->chgBit(oldp+1631,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26940___DOT__IQ))));
        bufp->chgBit(oldp+1632,(vlSelf->DotControl__DOT___26940___DOT__IQ));
        bufp->chgBit(oldp+1633,(((~ (IData)(vlSelf->DotControl__DOT___14447___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05786_))));
        bufp->chgBit(oldp+1634,(vlSelf->DotControl__DOT___14456___DOT___2_));
        bufp->chgBit(oldp+1635,(((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27069___DOT__IQ))));
        bufp->chgBit(oldp+1636,(((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05794_))));
        bufp->chgBit(oldp+1637,(vlSelf->DotControl__DOT___14461___DOT___1_));
        bufp->chgBit(oldp+1638,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___05794_)))))));
        bufp->chgBit(oldp+1639,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26940___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14461___DOT___1_)) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                & (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___2_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___05794_))))))))));
        bufp->chgBit(oldp+1640,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14461___DOT___1_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             & (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14456___DOT___2_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___05794_)))))))));
        bufp->chgBit(oldp+1641,(((~ ((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                     & (IData)(vlSelf->DotControl__DOT___27069___DOT__IQ))) 
                                 & (IData)(vlSelf->DotControl__DOT___14461___DOT___1_))));
        bufp->chgBit(oldp+1642,((1U ^ ((IData)(vlSelf->DotControl__DOT___14368___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___27070___DOT__IQ)))));
        bufp->chgBit(oldp+1643,((1U & (((IData)(vlSelf->DotControl__DOT___14368___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27070___DOT__IQ)) 
                                       ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___27069___DOT__IQ))) 
                                             & (IData)(vlSelf->DotControl__DOT___14461___DOT___1_)))))));
        bufp->chgBit(oldp+1644,((1U & ((~ (1U & (((IData)(vlSelf->DotControl__DOT___14368___DOT___1_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___27070___DOT__IQ)) 
                                                 ^ 
                                                 (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___27069___DOT__IQ))) 
                                                   & (IData)(vlSelf->DotControl__DOT___14461___DOT___1_)))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))))));
        bufp->chgBit(oldp+1645,(((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___26941___DOT__IQ))));
        bufp->chgBit(oldp+1646,(vlSelf->DotControl__DOT___26941___DOT__IQ));
        bufp->chgBit(oldp+1647,(vlSelf->DotControl__DOT___14468___DOT___1_));
        bufp->chgBit(oldp+1648,(vlSelf->DotControl__DOT___27234___DOT__IQ));
        bufp->chgBit(oldp+1649,(vlSelf->DotControl__DOT___27251___DOT__IQ));
        bufp->chgBit(oldp+1650,(((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                 & ((IData)(vlSelf->DotControl__DOT___05802_) 
                                    | (IData)(vlSelf->DotControl__DOT___27071___DOT__IQ)))));
        bufp->chgBit(oldp+1651,(((IData)(vlSelf->DotControl__DOT___05802_) 
                                 | (IData)(vlSelf->DotControl__DOT___27071___DOT__IQ))));
        bufp->chgBit(oldp+1652,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26942___DOT__IQ))));
        bufp->chgBit(oldp+1653,(vlSelf->DotControl__DOT___26942___DOT__IQ));
        bufp->chgBit(oldp+1654,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26942___DOT__IQ))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                              & ((IData)(vlSelf->DotControl__DOT___05802_) 
                                                 | (IData)(vlSelf->DotControl__DOT___27071___DOT__IQ)))) 
                                          | (IData)(vlSelf->DotControl__DOT___05804_))))));
        bufp->chgBit(oldp+1655,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                           & ((IData)(vlSelf->DotControl__DOT___05802_) 
                                              | (IData)(vlSelf->DotControl__DOT___27071___DOT__IQ)))) 
                                       | (IData)(vlSelf->DotControl__DOT___05804_)))));
        bufp->chgBit(oldp+1656,(vlSelf->DotControl__DOT___14475___DOT___1_));
        bufp->chgBit(oldp+1657,(vlSelf->DotControl__DOT___27235___DOT__IQ));
        bufp->chgBit(oldp+1658,(vlSelf->DotControl__DOT___27252___DOT__IQ));
        bufp->chgBit(oldp+1659,(vlSelf->DotControl__DOT___14476___DOT___1_));
        bufp->chgBit(oldp+1660,(vlSelf->DotControl__DOT___14478___DOT___1_));
        bufp->chgBit(oldp+1661,(vlSelf->DotControl__DOT___14482___DOT___1_));
        bufp->chgBit(oldp+1662,((1U ^ ((IData)(vlSelf->DotControl__DOT___14482___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___05804_)))));
        bufp->chgBit(oldp+1663,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14482___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___05804_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))))));
        bufp->chgBit(oldp+1664,(((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___26943___DOT__IQ))));
        bufp->chgBit(oldp+1665,(vlSelf->DotControl__DOT___26943___DOT__IQ));
        bufp->chgBit(oldp+1666,(((IData)(vlSelf->DotControl__DOT___05804_) 
                                 & (IData)(vlSelf->DotControl__DOT___05813_))));
        bufp->chgBit(oldp+1667,(vlSelf->DotControl__DOT___14485___DOT___2_));
        bufp->chgBit(oldp+1668,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05811_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14482___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___05804_)))))));
        bufp->chgBit(oldp+1669,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14482___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___05804_))))));
        bufp->chgBit(oldp+1670,(vlSelf->DotControl__DOT___14487___DOT___1_));
        bufp->chgBit(oldp+1671,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14476___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14468___DOT___1_))))));
        bufp->chgBit(oldp+1672,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27236___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27253___DOT__IQ))))));
        bufp->chgBit(oldp+1673,(vlSelf->DotControl__DOT___14490___DOT___1_));
        bufp->chgBit(oldp+1674,((1U ^ ((IData)(vlSelf->DotControl__DOT___14490___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___27073___DOT__IQ)))));
        bufp->chgBit(oldp+1675,(vlSelf->DotControl__DOT___14493___DOT___1_));
        bufp->chgBit(oldp+1676,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14485___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14493___DOT___1_))))));
        bufp->chgBit(oldp+1677,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___05811_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___14482___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___05804_))))) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___14490___DOT___1_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___27073___DOT__IQ)))))));
        bufp->chgBit(oldp+1678,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___05811_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___14482___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___05804_))))) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___14490___DOT___1_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___27073___DOT__IQ))))))));
        bufp->chgBit(oldp+1679,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26944___DOT__IQ))));
        bufp->chgBit(oldp+1680,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14485___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___14493___DOT___1_)))) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                             | ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___05811_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14482___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___05804_))))) 
                                                & (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___14490___DOT___1_)) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___27073___DOT__IQ))))))))));
        bufp->chgBit(oldp+1681,(vlSelf->DotControl__DOT___26944___DOT__IQ));
        bufp->chgBit(oldp+1682,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26945___DOT__IQ))));
        bufp->chgBit(oldp+1683,(vlSelf->DotControl__DOT___26945___DOT__IQ));
        bufp->chgBit(oldp+1684,(vlSelf->DotControl__DOT___14499___DOT___1_));
        bufp->chgBit(oldp+1685,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14493___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14485___DOT___2_))))));
        bufp->chgBit(oldp+1686,(((~ (IData)(vlSelf->DotControl__DOT___14487___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05820_))));
        bufp->chgBit(oldp+1687,(vlSelf->DotControl__DOT___14500___DOT___2_));
        bufp->chgBit(oldp+1688,(vlSelf->DotControl__DOT___14501___DOT___1_));
        bufp->chgBit(oldp+1689,(vlSelf->DotControl__DOT___14502___DOT___1_));
        bufp->chgBit(oldp+1690,(vlSelf->DotControl__DOT___14505___DOT___1_));
        bufp->chgBit(oldp+1691,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14499___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14505___DOT___1_))))));
        bufp->chgBit(oldp+1692,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14499___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14505___DOT___1_))))));
        bufp->chgBit(oldp+1693,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___14499___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14505___DOT___1_))))))));
        bufp->chgBit(oldp+1694,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26945___DOT__IQ))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14499___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14505___DOT___1_)))) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                & (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___14499___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___14505___DOT___1_)))))))))));
        bufp->chgBit(oldp+1695,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14499___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___14505___DOT___1_)))) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             & (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14499___DOT___1_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___14505___DOT___1_))))))))));
        bufp->chgBit(oldp+1696,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14505___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14499___DOT___1_))))));
        bufp->chgBit(oldp+1697,(vlSelf->DotControl__DOT___14510___DOT___2_));
        bufp->chgBit(oldp+1698,(vlSelf->DotControl__DOT___14511___DOT___1_));
        bufp->chgBit(oldp+1699,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14502___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14500___DOT___2_))))));
        bufp->chgBit(oldp+1700,(vlSelf->DotControl__DOT___27238___DOT__IQ));
        bufp->chgBit(oldp+1701,(vlSelf->DotControl__DOT___27255___DOT__IQ));
        bufp->chgBit(oldp+1702,(((IData)(vlSelf->DotControl__DOT___27075___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___05844_))));
        bufp->chgBit(oldp+1703,(vlSelf->DotControl__DOT___14517___DOT___1_));
        bufp->chgBit(oldp+1704,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14510___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14517___DOT___1_))))));
        bufp->chgBit(oldp+1705,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14510___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14517___DOT___1_)))))));
        bufp->chgBit(oldp+1706,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26946___DOT__IQ))));
        bufp->chgBit(oldp+1707,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14510___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___14517___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14510___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14517___DOT___1_)))))));
        bufp->chgBit(oldp+1708,(vlSelf->DotControl__DOT___26946___DOT__IQ));
        bufp->chgBit(oldp+1709,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26947___DOT__IQ))));
        bufp->chgBit(oldp+1710,(vlSelf->DotControl__DOT___26947___DOT__IQ));
        bufp->chgBit(oldp+1711,(vlSelf->DotControl__DOT___14523___DOT___1_));
        bufp->chgBit(oldp+1712,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14517___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14510___DOT___2_))))));
        bufp->chgBit(oldp+1713,(((~ (IData)(vlSelf->DotControl__DOT___14511___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05843_))));
        bufp->chgBit(oldp+1714,(vlSelf->DotControl__DOT___14524___DOT___2_));
        bufp->chgBit(oldp+1715,(vlSelf->DotControl__DOT___14525___DOT___1_));
        bufp->chgBit(oldp+1716,(vlSelf->DotControl__DOT___27239___DOT__IQ));
        bufp->chgBit(oldp+1717,(vlSelf->DotControl__DOT___27256___DOT__IQ));
        bufp->chgBit(oldp+1718,(vlSelf->DotControl__DOT___14526___DOT___1_));
        bufp->chgBit(oldp+1719,(vlSelf->DotControl__DOT___14529___DOT___1_));
        bufp->chgBit(oldp+1720,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14523___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14529___DOT___1_)))))));
        bufp->chgBit(oldp+1721,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14523___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14529___DOT___1_))))));
        bufp->chgBit(oldp+1722,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26947___DOT__IQ))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___14523___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___14529___DOT___1_))))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14523___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14529___DOT___1_))))))));
        bufp->chgBit(oldp+1723,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___14523___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14529___DOT___1_))))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14523___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14529___DOT___1_)))))));
        bufp->chgBit(oldp+1724,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14529___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14523___DOT___1_))))));
        bufp->chgBit(oldp+1725,(vlSelf->DotControl__DOT___14533___DOT___2_));
        bufp->chgBit(oldp+1726,(vlSelf->DotControl__DOT___14534___DOT___1_));
        bufp->chgBit(oldp+1727,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14526___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14524___DOT___2_))))));
        bufp->chgBit(oldp+1728,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27240___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27257___DOT__IQ))))));
        bufp->chgBit(oldp+1729,(((IData)(vlSelf->DotControl__DOT___27077___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___05864_))));
        bufp->chgBit(oldp+1730,(vlSelf->DotControl__DOT___14539___DOT___1_));
        bufp->chgBit(oldp+1731,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14533___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14539___DOT___1_))))));
        bufp->chgBit(oldp+1732,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14533___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14539___DOT___1_)))))));
        bufp->chgBit(oldp+1733,(((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14533___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14539___DOT___1_))))) 
                                 & (IData)(vlSelf->DotControl__DOT___14541___DOT___2_))));
        bufp->chgBit(oldp+1734,(vlSelf->DotControl__DOT___14541___DOT___2_));
        bufp->chgBit(oldp+1735,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___14533___DOT___2_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___14539___DOT___1_))))) 
                                           & (IData)(vlSelf->DotControl__DOT___14541___DOT___2_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26948___DOT__IQ)))))));
        bufp->chgBit(oldp+1736,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26948___DOT__IQ))))));
        bufp->chgBit(oldp+1737,(vlSelf->DotControl__DOT___14543___DOT___1_));
        bufp->chgBit(oldp+1738,(((~ (IData)(vlSelf->DotControl__DOT___14534___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05863_))));
        bufp->chgBit(oldp+1739,(vlSelf->DotControl__DOT___14544___DOT___2_));
        bufp->chgBit(oldp+1740,(vlSelf->DotControl__DOT___14545___DOT___1_));
        bufp->chgBit(oldp+1741,(vlSelf->DotControl__DOT___27241___DOT__IQ));
        bufp->chgBit(oldp+1742,(vlSelf->DotControl__DOT___27258___DOT__IQ));
        bufp->chgBit(oldp+1743,(vlSelf->DotControl__DOT___14546___DOT___1_));
        bufp->chgBit(oldp+1744,(vlSelf->DotControl__DOT___14548___DOT___1_));
        bufp->chgBit(oldp+1745,(vlSelf->DotControl__DOT___14550___DOT___1_));
        bufp->chgBit(oldp+1746,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14543___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14550___DOT___1_))))));
        bufp->chgBit(oldp+1747,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14543___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14550___DOT___1_)))))));
        bufp->chgBit(oldp+1748,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14543___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___14550___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14550___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14543___DOT___1_)))))));
        bufp->chgBit(oldp+1749,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14550___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14543___DOT___1_))))));
        bufp->chgBit(oldp+1750,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___14543___DOT___1_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___14550___DOT___1_))))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___14550___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14543___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26949___DOT__IQ)))))));
        bufp->chgBit(oldp+1751,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26949___DOT__IQ))))));
        bufp->chgBit(oldp+1752,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26950___DOT__IQ))));
        bufp->chgBit(oldp+1753,(vlSelf->DotControl__DOT___26950___DOT__IQ));
        bufp->chgBit(oldp+1754,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14550___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14543___DOT___1_))))));
        bufp->chgBit(oldp+1755,(vlSelf->DotControl__DOT___14555___DOT___2_));
        bufp->chgBit(oldp+1756,(vlSelf->DotControl__DOT___14556___DOT___1_));
        bufp->chgBit(oldp+1757,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14546___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14544___DOT___2_))))));
        bufp->chgBit(oldp+1758,(vlSelf->DotControl__DOT___27242___DOT__IQ));
        bufp->chgBit(oldp+1759,(vlSelf->DotControl__DOT___27259___DOT__IQ));
        bufp->chgBit(oldp+1760,(((IData)(vlSelf->DotControl__DOT___27079___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___05885_))));
        bufp->chgBit(oldp+1761,(vlSelf->DotControl__DOT___14562___DOT___1_));
        bufp->chgBit(oldp+1762,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14555___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14562___DOT___1_))))));
        bufp->chgBit(oldp+1763,(vlSelf->DotControl__DOT___14564___DOT___1_));
        bufp->chgBit(oldp+1764,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___14555___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14562___DOT___1_))))))));
        bufp->chgBit(oldp+1765,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26950___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14564___DOT___1_)) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                & (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___14555___DOT___2_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___14562___DOT___1_)))))))))));
        bufp->chgBit(oldp+1766,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14564___DOT___1_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             & (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14555___DOT___2_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___14562___DOT___1_))))))))));
        bufp->chgBit(oldp+1767,(((IData)(vlSelf->DotControl__DOT___05885_) 
                                 & (IData)(vlSelf->DotControl__DOT___27079___DOT__IQ))));
        bufp->chgBit(oldp+1768,(vlSelf->DotControl__DOT___14567___DOT___2_));
        bufp->chgBit(oldp+1769,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27079___DOT__IQ) 
                                           & (IData)(vlSelf->DotControl__DOT___05885_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14562___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14555___DOT___2_)))))));
        bufp->chgBit(oldp+1770,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14562___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14555___DOT___2_))))));
        bufp->chgBit(oldp+1771,(((~ (IData)(vlSelf->DotControl__DOT___14556___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05884_))));
        bufp->chgBit(oldp+1772,(vlSelf->DotControl__DOT___14569___DOT___2_));
        bufp->chgBit(oldp+1773,(vlSelf->DotControl__DOT___14570___DOT___1_));
        bufp->chgBit(oldp+1774,(vlSelf->DotControl__DOT___27243___DOT__IQ));
        bufp->chgBit(oldp+1775,(vlSelf->DotControl__DOT___27260___DOT__IQ));
        bufp->chgBit(oldp+1776,(vlSelf->DotControl__DOT___14571___DOT___1_));
        bufp->chgBit(oldp+1777,(vlSelf->DotControl__DOT___14573___DOT___1_));
        bufp->chgBit(oldp+1778,(vlSelf->DotControl__DOT___14576___DOT___1_));
        bufp->chgBit(oldp+1779,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14567___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14576___DOT___1_))))));
        bufp->chgBit(oldp+1780,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14567___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14576___DOT___1_)))))));
        bufp->chgBit(oldp+1781,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14567___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___14576___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14576___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14567___DOT___2_)))))));
        bufp->chgBit(oldp+1782,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14576___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14567___DOT___2_))))));
        bufp->chgBit(oldp+1783,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___14567___DOT___2_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___14576___DOT___1_))))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___14576___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14567___DOT___2_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26951___DOT__IQ)))))));
        bufp->chgBit(oldp+1784,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26951___DOT__IQ))))));
        bufp->chgBit(oldp+1785,((1U & ((~ ((~ ((IData)(vlSelf->DotControl__DOT___27079___DOT__IQ) 
                                               & (IData)(vlSelf->DotControl__DOT___05885_))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___14562___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14555___DOT___2_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14573___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27080___DOT__IQ))))));
        bufp->chgBit(oldp+1786,(vlSelf->DotControl__DOT___14580___DOT___2_));
        bufp->chgBit(oldp+1787,(vlSelf->DotControl__DOT___14581___DOT___1_));
        bufp->chgBit(oldp+1788,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14571___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14569___DOT___2_))))));
        bufp->chgBit(oldp+1789,(vlSelf->DotControl__DOT___27244___DOT__IQ));
        bufp->chgBit(oldp+1790,(vlSelf->DotControl__DOT___27261___DOT__IQ));
        bufp->chgBit(oldp+1791,(((IData)(vlSelf->DotControl__DOT___27081___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___05908_))));
        bufp->chgBit(oldp+1792,(vlSelf->DotControl__DOT___14587___DOT___1_));
        bufp->chgBit(oldp+1793,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14580___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14587___DOT___1_))))));
        bufp->chgBit(oldp+1794,(vlSelf->DotControl__DOT___14589___DOT___1_));
        bufp->chgBit(oldp+1795,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14589___DOT___1_))))));
        bufp->chgBit(oldp+1796,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26952___DOT__IQ))));
        bufp->chgBit(oldp+1797,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14580___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___14587___DOT___1_)))) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14589___DOT___1_))))))));
        bufp->chgBit(oldp+1798,(vlSelf->DotControl__DOT___26952___DOT__IQ));
        bufp->chgBit(oldp+1799,(((IData)(vlSelf->DotControl__DOT___05908_) 
                                 & (IData)(vlSelf->DotControl__DOT___27081___DOT__IQ))));
        bufp->chgBit(oldp+1800,(vlSelf->DotControl__DOT___14593___DOT___2_));
        bufp->chgBit(oldp+1801,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27081___DOT__IQ) 
                                           & (IData)(vlSelf->DotControl__DOT___05908_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14587___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14580___DOT___2_)))))));
        bufp->chgBit(oldp+1802,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14587___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14580___DOT___2_))))));
        bufp->chgBit(oldp+1803,(((~ (IData)(vlSelf->DotControl__DOT___14581___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05907_))));
        bufp->chgBit(oldp+1804,(vlSelf->DotControl__DOT___14595___DOT___2_));
        bufp->chgBit(oldp+1805,(vlSelf->DotControl__DOT___14596___DOT___1_));
        bufp->chgBit(oldp+1806,(vlSelf->DotControl__DOT___27245___DOT__IQ));
        bufp->chgBit(oldp+1807,(vlSelf->DotControl__DOT___27262___DOT__IQ));
        bufp->chgBit(oldp+1808,(vlSelf->DotControl__DOT___14597___DOT___1_));
        bufp->chgBit(oldp+1809,(vlSelf->DotControl__DOT___14599___DOT___1_));
        bufp->chgBit(oldp+1810,(vlSelf->DotControl__DOT___14602___DOT___1_));
        bufp->chgBit(oldp+1811,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14593___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14602___DOT___1_))))));
        bufp->chgBit(oldp+1812,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14593___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14602___DOT___1_)))))));
        bufp->chgBit(oldp+1813,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14593___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___14602___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14602___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14593___DOT___2_)))))));
        bufp->chgBit(oldp+1814,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14602___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14593___DOT___2_))))));
        bufp->chgBit(oldp+1815,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___14593___DOT___2_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___14602___DOT___1_))))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___14602___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14593___DOT___2_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26953___DOT__IQ)))))));
        bufp->chgBit(oldp+1816,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26953___DOT__IQ))))));
        bufp->chgBit(oldp+1817,((1U & ((~ ((~ ((IData)(vlSelf->DotControl__DOT___27081___DOT__IQ) 
                                               & (IData)(vlSelf->DotControl__DOT___05908_))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___14587___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14580___DOT___2_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14599___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27082___DOT__IQ))))));
        bufp->chgBit(oldp+1818,(vlSelf->DotControl__DOT___14606___DOT___2_));
        bufp->chgBit(oldp+1819,(vlSelf->DotControl__DOT___14607___DOT___1_));
        bufp->chgBit(oldp+1820,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14597___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14595___DOT___2_))))));
        bufp->chgBit(oldp+1821,(vlSelf->DotControl__DOT___27246___DOT__IQ));
        bufp->chgBit(oldp+1822,(vlSelf->DotControl__DOT___27263___DOT__IQ));
        bufp->chgBit(oldp+1823,(((IData)(vlSelf->DotControl__DOT___27083___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___05932_))));
        bufp->chgBit(oldp+1824,(vlSelf->DotControl__DOT___14613___DOT___1_));
        bufp->chgBit(oldp+1825,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14606___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14613___DOT___1_))))));
        bufp->chgBit(oldp+1826,(vlSelf->DotControl__DOT___14615___DOT___1_));
        bufp->chgBit(oldp+1827,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14615___DOT___1_))))));
        bufp->chgBit(oldp+1828,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26954___DOT__IQ))));
        bufp->chgBit(oldp+1829,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14606___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___14613___DOT___1_)))) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14615___DOT___1_))))))));
        bufp->chgBit(oldp+1830,(vlSelf->DotControl__DOT___26954___DOT__IQ));
        bufp->chgBit(oldp+1831,(((IData)(vlSelf->DotControl__DOT___05932_) 
                                 & (IData)(vlSelf->DotControl__DOT___27083___DOT__IQ))));
        bufp->chgBit(oldp+1832,(vlSelf->DotControl__DOT___14619___DOT___2_));
        bufp->chgBit(oldp+1833,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27083___DOT__IQ) 
                                           & (IData)(vlSelf->DotControl__DOT___05932_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14613___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14606___DOT___2_)))))));
        bufp->chgBit(oldp+1834,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14613___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14606___DOT___2_))))));
        bufp->chgBit(oldp+1835,(((~ (IData)(vlSelf->DotControl__DOT___14607___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05931_))));
        bufp->chgBit(oldp+1836,(vlSelf->DotControl__DOT___14621___DOT___2_));
        bufp->chgBit(oldp+1837,(vlSelf->DotControl__DOT___14622___DOT___1_));
        bufp->chgBit(oldp+1838,(vlSelf->DotControl__DOT___27264___DOT__IQ));
        bufp->chgBit(oldp+1839,(vlSelf->DotControl__DOT___14623___DOT___1_));
        bufp->chgBit(oldp+1840,(vlSelf->DotControl__DOT___14625___DOT___1_));
        bufp->chgBit(oldp+1841,(vlSelf->DotControl__DOT___14628___DOT___1_));
        bufp->chgBit(oldp+1842,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14619___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14628___DOT___1_))))));
        bufp->chgBit(oldp+1843,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14619___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14628___DOT___1_)))))));
        bufp->chgBit(oldp+1844,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14619___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___14628___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14628___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14619___DOT___2_)))))));
        bufp->chgBit(oldp+1845,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14628___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14619___DOT___2_))))));
        bufp->chgBit(oldp+1846,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___14619___DOT___2_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___14628___DOT___1_))))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___14628___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14619___DOT___2_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26955___DOT__IQ)))))));
        bufp->chgBit(oldp+1847,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26955___DOT__IQ))))));
        bufp->chgBit(oldp+1848,((1U & ((~ ((~ ((IData)(vlSelf->DotControl__DOT___27083___DOT__IQ) 
                                               & (IData)(vlSelf->DotControl__DOT___05932_))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___14613___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14606___DOT___2_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14625___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27084___DOT__IQ))))));
        bufp->chgBit(oldp+1849,(vlSelf->DotControl__DOT___14632___DOT___2_));
        bufp->chgBit(oldp+1850,(vlSelf->DotControl__DOT___14633___DOT___1_));
        bufp->chgBit(oldp+1851,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14623___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14621___DOT___2_))))));
        bufp->chgBit(oldp+1852,(vlSelf->DotControl__DOT___27248___DOT__IQ));
        bufp->chgBit(oldp+1853,(vlSelf->DotControl__DOT___27265___DOT__IQ));
        bufp->chgBit(oldp+1854,(((IData)(vlSelf->DotControl__DOT___27085___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___05956_))));
        bufp->chgBit(oldp+1855,(vlSelf->DotControl__DOT___14639___DOT___1_));
        bufp->chgBit(oldp+1856,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14632___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14639___DOT___1_))))));
        bufp->chgBit(oldp+1857,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14632___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14639___DOT___1_)))))));
        bufp->chgBit(oldp+1858,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26956___DOT__IQ))));
        bufp->chgBit(oldp+1859,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14632___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___14639___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14632___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14639___DOT___1_)))))));
        bufp->chgBit(oldp+1860,(vlSelf->DotControl__DOT___26956___DOT__IQ));
        bufp->chgBit(oldp+1861,(vlSelf->DotControl__DOT___14644___DOT___1_));
        bufp->chgBit(oldp+1862,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14639___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14632___DOT___2_))))));
        bufp->chgBit(oldp+1863,(((~ (IData)(vlSelf->DotControl__DOT___14633___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05955_))));
        bufp->chgBit(oldp+1864,(vlSelf->DotControl__DOT___14645___DOT___2_));
        bufp->chgBit(oldp+1865,(vlSelf->DotControl__DOT___14646___DOT___1_));
        bufp->chgBit(oldp+1866,(vlSelf->DotControl__DOT___27249___DOT__IQ));
        bufp->chgBit(oldp+1867,(vlSelf->DotControl__DOT___27266___DOT__IQ));
        bufp->chgBit(oldp+1868,(vlSelf->DotControl__DOT___14647___DOT___1_));
        bufp->chgBit(oldp+1869,(vlSelf->DotControl__DOT___14649___DOT___1_));
        bufp->chgBit(oldp+1870,(vlSelf->DotControl__DOT___14651___DOT___1_));
        bufp->chgBit(oldp+1871,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14644___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14651___DOT___1_))))));
        bufp->chgBit(oldp+1872,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14644___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14651___DOT___1_)))))));
        bufp->chgBit(oldp+1873,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14644___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___14651___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14651___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14644___DOT___1_)))))));
        bufp->chgBit(oldp+1874,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14651___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14644___DOT___1_))))));
        bufp->chgBit(oldp+1875,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___14644___DOT___1_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___14651___DOT___1_))))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___14651___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14644___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26957___DOT__IQ)))))));
        bufp->chgBit(oldp+1876,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26957___DOT__IQ))))));
        bufp->chgBit(oldp+1877,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14651___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14644___DOT___1_))))));
        bufp->chgBit(oldp+1878,(vlSelf->DotControl__DOT___14655___DOT___2_));
        bufp->chgBit(oldp+1879,(vlSelf->DotControl__DOT___14656___DOT___1_));
        bufp->chgBit(oldp+1880,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14647___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14645___DOT___2_))))));
        bufp->chgBit(oldp+1881,(((IData)(vlSelf->DotControl__DOT___27250___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27267___DOT__IQ))));
        bufp->chgBit(oldp+1882,(vlSelf->DotControl__DOT___14658___DOT___1_));
        bufp->chgBit(oldp+1883,(vlSelf->DotControl__DOT___14659___DOT___1_));
        bufp->chgBit(oldp+1884,(((~ (IData)(vlSelf->DotControl__DOT___14659___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27087___DOT__IQ))));
        bufp->chgBit(oldp+1885,(vlSelf->DotControl__DOT___14661___DOT___1_));
        bufp->chgBit(oldp+1886,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14655___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14661___DOT___1_))))));
        bufp->chgBit(oldp+1887,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14655___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14661___DOT___1_)))))));
        bufp->chgBit(oldp+1888,(((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14655___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14661___DOT___1_))))) 
                                 & (IData)(vlSelf->DotControl__DOT___14663___DOT___2_))));
        bufp->chgBit(oldp+1889,(vlSelf->DotControl__DOT___14663___DOT___2_));
        bufp->chgBit(oldp+1890,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___14655___DOT___2_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___14661___DOT___1_))))) 
                                           & (IData)(vlSelf->DotControl__DOT___14663___DOT___2_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26958___DOT__IQ)))))));
        bufp->chgBit(oldp+1891,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26958___DOT__IQ))))));
        bufp->chgBit(oldp+1892,(vlSelf->DotControl__DOT___14665___DOT___1_));
        bufp->chgBit(oldp+1893,(vlSelf->DotControl__DOT___14666___DOT___1_));
        bufp->chgBit(oldp+1894,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14658___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14656___DOT___1_))))));
        bufp->chgBit(oldp+1895,(vlSelf->DotControl__DOT___14668___DOT___1_));
        bufp->chgBit(oldp+1896,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & ((IData)(vlSelf->DotControl__DOT___14665___DOT___1_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___14668___DOT___1_))))));
        bufp->chgBit(oldp+1897,(((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___26959___DOT__IQ))));
        bufp->chgBit(oldp+1898,(vlSelf->DotControl__DOT___26959___DOT__IQ));
        bufp->chgBit(oldp+1899,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14668___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14665___DOT___1_))))));
        bufp->chgBit(oldp+1900,(vlSelf->DotControl__DOT___14671___DOT___2_));
        bufp->chgBit(oldp+1901,(((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27089___DOT__IQ))));
        bufp->chgBit(oldp+1902,(vlSelf->DotControl__DOT___14673___DOT___1_));
        bufp->chgBit(oldp+1903,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14671___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14673___DOT___1_))))));
        bufp->chgBit(oldp+1904,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14671___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14673___DOT___1_)))))));
        bufp->chgBit(oldp+1905,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26960___DOT__IQ))));
        bufp->chgBit(oldp+1906,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14671___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___14673___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14671___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14673___DOT___1_)))))));
        bufp->chgBit(oldp+1907,(vlSelf->DotControl__DOT___26960___DOT__IQ));
        bufp->chgBit(oldp+1908,(vlSelf->DotControl__DOT___14678___DOT___1_));
        bufp->chgBit(oldp+1909,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14673___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14671___DOT___2_))))));
        bufp->chgBit(oldp+1910,((1U ^ ((IData)(vlSelf->DotControl__DOT___14666___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___27090___DOT__IQ)))));
        bufp->chgBit(oldp+1911,((1U & (1U ^ (((IData)(vlSelf->DotControl__DOT___14678___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___27090___DOT__IQ))))));
        bufp->chgBit(oldp+1912,((1U & ((~ (1U ^ (((IData)(vlSelf->DotControl__DOT___14678___DOT___1_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___27090___DOT__IQ)))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))))));
        bufp->chgBit(oldp+1913,(((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___26961___DOT__IQ))));
        bufp->chgBit(oldp+1914,(vlSelf->DotControl__DOT___26961___DOT__IQ));
        bufp->chgBit(oldp+1915,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26962___DOT__IQ))));
        bufp->chgBit(oldp+1916,(vlSelf->DotControl__DOT___26962___DOT__IQ));
        bufp->chgBit(oldp+1917,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14678___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27090___DOT__IQ))))));
        bufp->chgBit(oldp+1918,(vlSelf->DotControl__DOT___14685___DOT___2_));
        bufp->chgBit(oldp+1919,(((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27091___DOT__IQ))));
        bufp->chgBit(oldp+1920,(vlSelf->DotControl__DOT___14687___DOT___1_));
        bufp->chgBit(oldp+1921,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14685___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14687___DOT___1_)))))));
        bufp->chgBit(oldp+1922,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14685___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14687___DOT___1_))))));
        bufp->chgBit(oldp+1923,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26962___DOT__IQ))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___14685___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___14687___DOT___1_))))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14685___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14687___DOT___1_))))))));
        bufp->chgBit(oldp+1924,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___14685___DOT___2_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14687___DOT___1_))))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14685___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14687___DOT___1_)))))));
        bufp->chgBit(oldp+1925,(vlSelf->DotControl__DOT___14691___DOT___1_));
        bufp->chgBit(oldp+1926,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14687___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14685___DOT___2_))))));
        bufp->chgBit(oldp+1927,((1U ^ ((IData)(vlSelf->DotControl__DOT___14666___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___27092___DOT__IQ)))));
        bufp->chgBit(oldp+1928,((1U & (1U ^ (((IData)(vlSelf->DotControl__DOT___14691___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___27092___DOT__IQ))))));
        bufp->chgBit(oldp+1929,((1U & ((~ (1U ^ (((IData)(vlSelf->DotControl__DOT___14691___DOT___1_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___27092___DOT__IQ)))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))))));
        bufp->chgBit(oldp+1930,(((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___26963___DOT__IQ))));
        bufp->chgBit(oldp+1931,(vlSelf->DotControl__DOT___26963___DOT__IQ));
        bufp->chgBit(oldp+1932,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14691___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27092___DOT__IQ))))));
        bufp->chgBit(oldp+1933,(vlSelf->DotControl__DOT___14697___DOT___2_));
        bufp->chgBit(oldp+1934,(((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27093___DOT__IQ))));
        bufp->chgBit(oldp+1935,(vlSelf->DotControl__DOT___14699___DOT___1_));
        bufp->chgBit(oldp+1936,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14697___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14699___DOT___1_))))));
        bufp->chgBit(oldp+1937,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14697___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14699___DOT___1_)))))));
        bufp->chgBit(oldp+1938,(((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14697___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14699___DOT___1_))))) 
                                 & (IData)(vlSelf->DotControl__DOT___14701___DOT___2_))));
        bufp->chgBit(oldp+1939,(vlSelf->DotControl__DOT___14701___DOT___2_));
        bufp->chgBit(oldp+1940,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___14697___DOT___2_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___14699___DOT___1_))))) 
                                           & (IData)(vlSelf->DotControl__DOT___14701___DOT___2_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26964___DOT__IQ)))))));
        bufp->chgBit(oldp+1941,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26964___DOT__IQ))))));
        bufp->chgBit(oldp+1942,(vlSelf->DotControl__DOT___14703___DOT___1_));
        bufp->chgBit(oldp+1943,((1U ^ ((IData)(vlSelf->DotControl__DOT___14666___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___27094___DOT__IQ)))));
        bufp->chgBit(oldp+1944,((1U & (1U ^ (((IData)(vlSelf->DotControl__DOT___14703___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___27094___DOT__IQ))))));
        bufp->chgBit(oldp+1945,((1U & ((~ (1U ^ (((IData)(vlSelf->DotControl__DOT___14703___DOT___1_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___27094___DOT__IQ)))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))))));
        bufp->chgBit(oldp+1946,(((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___26965___DOT__IQ))));
        bufp->chgBit(oldp+1947,(vlSelf->DotControl__DOT___26965___DOT__IQ));
        bufp->chgBit(oldp+1948,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26966___DOT__IQ))));
        bufp->chgBit(oldp+1949,(vlSelf->DotControl__DOT___26966___DOT__IQ));
        bufp->chgBit(oldp+1950,(vlSelf->DotControl__DOT___14715___DOT___1_));
        bufp->chgBit(oldp+1951,(((~ (IData)(vlSelf->DotControl__DOT___06023_)) 
                                 & (IData)(vlSelf->DotControl__DOT___06021_))));
        bufp->chgBit(oldp+1952,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___06023_)) 
                                          | (IData)(vlSelf->DotControl__DOT___06021_))))));
        bufp->chgBit(oldp+1953,((1U & ((~ (IData)(vlSelf->DotControl__DOT___06023_)) 
                                       | (IData)(vlSelf->DotControl__DOT___06021_)))));
        bufp->chgBit(oldp+1954,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26966___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14715___DOT___1_)) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___06023_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___06021_)))))))));
        bufp->chgBit(oldp+1955,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14715___DOT___1_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___06023_)) 
                                                | (IData)(vlSelf->DotControl__DOT___06021_))))))));
        bufp->chgBit(oldp+1956,(((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27095___DOT__IQ))));
        bufp->chgBit(oldp+1957,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14715___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27095___DOT__IQ))))));
        bufp->chgBit(oldp+1958,(vlSelf->DotControl__DOT___14720___DOT___1_));
        bufp->chgBit(oldp+1959,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14715___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___27095___DOT__IQ)))) 
                                          ^ (~ (IData)(vlSelf->DotControl__DOT___14720___DOT___1_)))))));
        bufp->chgBit(oldp+1960,(((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___26967___DOT__IQ))));
        bufp->chgBit(oldp+1961,(vlSelf->DotControl__DOT___26967___DOT__IQ));
        bufp->chgBit(oldp+1962,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26968___DOT__IQ))));
        bufp->chgBit(oldp+1963,(vlSelf->DotControl__DOT___26968___DOT__IQ));
        bufp->chgBit(oldp+1964,(vlSelf->DotControl__DOT___14724___DOT___1_));
        bufp->chgBit(oldp+1965,(((IData)(vlSelf->DotControl__DOT___27095___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___27096___DOT__IQ))));
        bufp->chgBit(oldp+1966,(vlSelf->DotControl__DOT___14725___DOT___1_));
        bufp->chgBit(oldp+1967,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14720___DOT___1_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___06023_)) 
                                             & (IData)(vlSelf->DotControl__DOT___06021_)))))));
        bufp->chgBit(oldp+1968,(vlSelf->DotControl__DOT___14726___DOT___1_));
        bufp->chgBit(oldp+1969,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14725___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14726___DOT___1_)))))));
        bufp->chgBit(oldp+1970,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14725___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14726___DOT___1_))))));
        bufp->chgBit(oldp+1971,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26968___DOT__IQ))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___14725___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___14726___DOT___1_))))) 
                                          | (IData)(vlSelf->DotControl__DOT___06034_))))));
        bufp->chgBit(oldp+1972,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___14725___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14726___DOT___1_))))) 
                                       | (IData)(vlSelf->DotControl__DOT___06034_)))));
        bufp->chgBit(oldp+1973,(((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27097___DOT__IQ))));
        bufp->chgBit(oldp+1974,(((IData)(vlSelf->DotControl__DOT___06034_) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                    & (IData)(vlSelf->DotControl__DOT___27097___DOT__IQ)))));
        bufp->chgBit(oldp+1975,(vlSelf->DotControl__DOT___14731___DOT___1_));
        bufp->chgBit(oldp+1976,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___06034_) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27097___DOT__IQ)))) 
                                       ^ (~ (IData)(vlSelf->DotControl__DOT___14731___DOT___1_))))));
        bufp->chgBit(oldp+1977,((1U & ((~ ((~ ((IData)(vlSelf->DotControl__DOT___06034_) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27097___DOT__IQ)))) 
                                           ^ (~ (IData)(vlSelf->DotControl__DOT___14731___DOT___1_)))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))))));
        bufp->chgBit(oldp+1978,(((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___26969___DOT__IQ))));
        bufp->chgBit(oldp+1979,(vlSelf->DotControl__DOT___26969___DOT__IQ));
        bufp->chgBit(oldp+1980,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26970___DOT__IQ))));
        bufp->chgBit(oldp+1981,(vlSelf->DotControl__DOT___26970___DOT__IQ));
        bufp->chgBit(oldp+1982,(vlSelf->DotControl__DOT___14735___DOT___1_));
        bufp->chgBit(oldp+1983,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14720___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___14715___DOT___1_)))));
        bufp->chgBit(oldp+1984,(vlSelf->DotControl__DOT___14736___DOT___3_));
        bufp->chgBit(oldp+1985,(((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                 & ((IData)(vlSelf->DotControl__DOT___27097___DOT__IQ) 
                                    | (IData)(vlSelf->DotControl__DOT___27098___DOT__IQ)))));
        bufp->chgBit(oldp+1986,(((IData)(vlSelf->DotControl__DOT___27097___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___27098___DOT__IQ))));
        bufp->chgBit(oldp+1987,(vlSelf->DotControl__DOT___14738___DOT___1_));
        bufp->chgBit(oldp+1988,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14735___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14724___DOT___1_))))));
        bufp->chgBit(oldp+1989,(((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27099___DOT__IQ))));
        bufp->chgBit(oldp+1990,(vlSelf->DotControl__DOT___14740___DOT___1_));
        bufp->chgBit(oldp+1991,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14736___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14738___DOT___1_))))));
        bufp->chgBit(oldp+1992,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14740___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14736___DOT___3_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14738___DOT___1_)))))));
        bufp->chgBit(oldp+1993,(vlSelf->DotControl__DOT___14742___DOT___1_));
        bufp->chgBit(oldp+1994,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14738___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14736___DOT___3_))))));
        bufp->chgBit(oldp+1995,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14742___DOT___1_))))));
        bufp->chgBit(oldp+1996,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26970___DOT__IQ))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14740___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14736___DOT___3_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___14738___DOT___1_))))) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___14742___DOT___1_)))))))));
        bufp->chgBit(oldp+1997,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14740___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14736___DOT___3_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14738___DOT___1_))))) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14742___DOT___1_))))))));
        bufp->chgBit(oldp+1998,(vlSelf->DotControl__DOT___14745___DOT___1_));
        bufp->chgBit(oldp+1999,(((~ (IData)(vlSelf->DotControl__DOT___14745___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___06053_))));
        bufp->chgBit(oldp+2000,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14745___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___06053_))))));
        bufp->chgBit(oldp+2001,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14745___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___06053_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14745___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___06053_))))));
        bufp->chgBit(oldp+2002,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14745___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___06053_)))));
        bufp->chgBit(oldp+2003,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___14745___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___06053_)))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___14745___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___06053_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26971___DOT__IQ)))))));
        bufp->chgBit(oldp+2004,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26971___DOT__IQ))))));
        bufp->chgBit(oldp+2005,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26972___DOT__IQ))));
        bufp->chgBit(oldp+2006,(vlSelf->DotControl__DOT___26972___DOT__IQ));
        bufp->chgBit(oldp+2007,(((~ (IData)(vlSelf->DotControl__DOT___14745___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___06052_))));
        bufp->chgBit(oldp+2008,(vlSelf->DotControl__DOT___14754___DOT___2_));
        bufp->chgBit(oldp+2009,(((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27101___DOT__IQ))));
        bufp->chgBit(oldp+2010,(((~ (IData)(vlSelf->DotControl__DOT___14754___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___06060_))));
        bufp->chgBit(oldp+2011,(vlSelf->DotControl__DOT___14759___DOT___1_));
        bufp->chgBit(oldp+2012,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___14754___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___06060_)))))));
        bufp->chgBit(oldp+2013,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26972___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14759___DOT___1_)) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                & (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___14754___DOT___2_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___06060_))))))))));
        bufp->chgBit(oldp+2014,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14759___DOT___1_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             & (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14754___DOT___2_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___06060_)))))))));
        bufp->chgBit(oldp+2015,(((~ ((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                     & (IData)(vlSelf->DotControl__DOT___27101___DOT__IQ))) 
                                 & (IData)(vlSelf->DotControl__DOT___14759___DOT___1_))));
        bufp->chgBit(oldp+2016,((1U ^ ((IData)(vlSelf->DotControl__DOT___14666___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___27102___DOT__IQ)))));
        bufp->chgBit(oldp+2017,((1U & (((IData)(vlSelf->DotControl__DOT___14666___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27102___DOT__IQ)) 
                                       ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___27101___DOT__IQ))) 
                                             & (IData)(vlSelf->DotControl__DOT___14759___DOT___1_)))))));
        bufp->chgBit(oldp+2018,((1U & ((~ (1U & (((IData)(vlSelf->DotControl__DOT___14666___DOT___1_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___27102___DOT__IQ)) 
                                                 ^ 
                                                 (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___27101___DOT__IQ))) 
                                                   & (IData)(vlSelf->DotControl__DOT___14759___DOT___1_)))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))))));
        bufp->chgBit(oldp+2019,(((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___26973___DOT__IQ))));
        bufp->chgBit(oldp+2020,(vlSelf->DotControl__DOT___26973___DOT__IQ));
        bufp->chgBit(oldp+2021,(vlSelf->DotControl__DOT___14766___DOT___1_));
        bufp->chgBit(oldp+2022,(vlSelf->DotControl__DOT___27268___DOT__IQ));
        bufp->chgBit(oldp+2023,(vlSelf->DotControl__DOT___27285___DOT__IQ));
        bufp->chgBit(oldp+2024,(((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                 & ((IData)(vlSelf->DotControl__DOT___06068_) 
                                    | (IData)(vlSelf->DotControl__DOT___27103___DOT__IQ)))));
        bufp->chgBit(oldp+2025,(((IData)(vlSelf->DotControl__DOT___06068_) 
                                 | (IData)(vlSelf->DotControl__DOT___27103___DOT__IQ))));
        bufp->chgBit(oldp+2026,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26974___DOT__IQ))));
        bufp->chgBit(oldp+2027,(vlSelf->DotControl__DOT___26974___DOT__IQ));
        bufp->chgBit(oldp+2028,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26974___DOT__IQ))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                              & ((IData)(vlSelf->DotControl__DOT___06068_) 
                                                 | (IData)(vlSelf->DotControl__DOT___27103___DOT__IQ)))) 
                                          | (IData)(vlSelf->DotControl__DOT___06070_))))));
        bufp->chgBit(oldp+2029,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                           & ((IData)(vlSelf->DotControl__DOT___06068_) 
                                              | (IData)(vlSelf->DotControl__DOT___27103___DOT__IQ)))) 
                                       | (IData)(vlSelf->DotControl__DOT___06070_)))));
        bufp->chgBit(oldp+2030,(((IData)(vlSelf->DotControl__DOT___27269___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27286___DOT__IQ))));
        bufp->chgBit(oldp+2031,(vlSelf->DotControl__DOT___27286___DOT__IQ));
        bufp->chgBit(oldp+2032,(((IData)(vlSelf->DotControl__DOT___27269___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___27286___DOT__IQ))));
        bufp->chgBit(oldp+2033,(vlSelf->DotControl__DOT___14776___DOT___1_));
        bufp->chgBit(oldp+2034,(vlSelf->DotControl__DOT___14780___DOT___1_));
        bufp->chgBit(oldp+2035,((1U ^ ((IData)(vlSelf->DotControl__DOT___14780___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___06070_)))));
        bufp->chgBit(oldp+2036,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14780___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___06070_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))))));
        bufp->chgBit(oldp+2037,(((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___26975___DOT__IQ))));
        bufp->chgBit(oldp+2038,(vlSelf->DotControl__DOT___26975___DOT__IQ));
        bufp->chgBit(oldp+2039,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26976___DOT__IQ))));
        bufp->chgBit(oldp+2040,(vlSelf->DotControl__DOT___26976___DOT__IQ));
        bufp->chgBit(oldp+2041,(((IData)(vlSelf->DotControl__DOT___06070_) 
                                 & (IData)(vlSelf->DotControl__DOT___06079_))));
        bufp->chgBit(oldp+2042,(vlSelf->DotControl__DOT___14784___DOT___2_));
        bufp->chgBit(oldp+2043,((1U & ((~ (IData)(vlSelf->DotControl__DOT___06077_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14780___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___06070_)))))));
        bufp->chgBit(oldp+2044,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14780___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___06070_))))));
        bufp->chgBit(oldp+2045,(vlSelf->DotControl__DOT___14786___DOT___1_));
        bufp->chgBit(oldp+2046,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27269___DOT__IQ) 
                                           | (IData)(vlSelf->DotControl__DOT___27286___DOT__IQ))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14766___DOT___1_))))));
        bufp->chgBit(oldp+2047,(vlSelf->DotControl__DOT___27270___DOT__IQ));
        bufp->chgBit(oldp+2048,(vlSelf->DotControl__DOT___27287___DOT__IQ));
        bufp->chgBit(oldp+2049,(vlSelf->DotControl__DOT___14789___DOT___1_));
        bufp->chgBit(oldp+2050,((1U ^ ((IData)(vlSelf->DotControl__DOT___14789___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___27105___DOT__IQ)))));
        bufp->chgBit(oldp+2051,(vlSelf->DotControl__DOT___14792___DOT___1_));
        bufp->chgBit(oldp+2052,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14784___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14792___DOT___1_))))));
        bufp->chgBit(oldp+2053,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___06077_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___14780___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___06070_))))) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___14789___DOT___1_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___27105___DOT__IQ))))))));
        bufp->chgBit(oldp+2054,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___06077_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___14780___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___06070_))))) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___14789___DOT___1_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___27105___DOT__IQ)))))));
        bufp->chgBit(oldp+2055,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26976___DOT__IQ))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14784___DOT___2_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14792___DOT___1_)))) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                & ((~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___06077_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14780___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___06070_))))) 
                                                   | (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14789___DOT___1_)) 
                                                       ^ (IData)(vlSelf->DotControl__DOT___27105___DOT__IQ)))))))))));
        bufp->chgBit(oldp+2056,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14784___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___14792___DOT___1_)))) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             & ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___06077_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14780___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___06070_))))) 
                                                | (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___14789___DOT___1_)) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___27105___DOT__IQ))))))))));
        bufp->chgBit(oldp+2057,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26977___DOT__IQ))));
        bufp->chgBit(oldp+2058,(vlSelf->DotControl__DOT___26977___DOT__IQ));
        bufp->chgBit(oldp+2059,(vlSelf->DotControl__DOT___14797___DOT___1_));
        bufp->chgBit(oldp+2060,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14792___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14784___DOT___2_))))));
        bufp->chgBit(oldp+2061,(((~ (IData)(vlSelf->DotControl__DOT___14786___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___06087_))));
        bufp->chgBit(oldp+2062,(vlSelf->DotControl__DOT___14798___DOT___2_));
        bufp->chgBit(oldp+2063,(((IData)(vlSelf->DotControl__DOT___27271___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27288___DOT__IQ))));
        bufp->chgBit(oldp+2064,(vlSelf->DotControl__DOT___27271___DOT__IQ));
        bufp->chgBit(oldp+2065,(((IData)(vlSelf->DotControl__DOT___27271___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___27288___DOT__IQ))));
        bufp->chgBit(oldp+2066,(vlSelf->DotControl__DOT___14802___DOT___1_));
        bufp->chgBit(oldp+2067,(vlSelf->DotControl__DOT___14804___DOT___1_));
        bufp->chgBit(oldp+2068,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14797___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14804___DOT___1_))))));
        bufp->chgBit(oldp+2069,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14797___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14804___DOT___1_))))));
        bufp->chgBit(oldp+2070,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___14797___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14804___DOT___1_))))))));
        bufp->chgBit(oldp+2071,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26977___DOT__IQ))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14797___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14804___DOT___1_)))) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                & (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___14797___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___14804___DOT___1_)))))))))));
        bufp->chgBit(oldp+2072,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14797___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___14804___DOT___1_)))) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             & (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14797___DOT___1_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___14804___DOT___1_))))))))));
        bufp->chgBit(oldp+2073,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14804___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14797___DOT___1_))))));
        bufp->chgBit(oldp+2074,(vlSelf->DotControl__DOT___14809___DOT___2_));
        bufp->chgBit(oldp+2075,(vlSelf->DotControl__DOT___14810___DOT___1_));
        bufp->chgBit(oldp+2076,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27271___DOT__IQ) 
                                           | (IData)(vlSelf->DotControl__DOT___27288___DOT__IQ))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14798___DOT___2_))))));
        bufp->chgBit(oldp+2077,(vlSelf->DotControl__DOT___27272___DOT__IQ));
        bufp->chgBit(oldp+2078,(vlSelf->DotControl__DOT___27289___DOT__IQ));
        bufp->chgBit(oldp+2079,(vlSelf->DotControl__DOT___14813___DOT___1_));
        bufp->chgBit(oldp+2080,(vlSelf->DotControl__DOT___14815___DOT___1_));
        bufp->chgBit(oldp+2081,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14809___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14815___DOT___1_))))));
        bufp->chgBit(oldp+2082,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14809___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14815___DOT___1_)))))));
        bufp->chgBit(oldp+2083,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26978___DOT__IQ))));
        bufp->chgBit(oldp+2084,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14809___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___14815___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14809___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14815___DOT___1_)))))));
        bufp->chgBit(oldp+2085,(vlSelf->DotControl__DOT___26978___DOT__IQ));
        bufp->chgBit(oldp+2086,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26979___DOT__IQ))));
        bufp->chgBit(oldp+2087,(vlSelf->DotControl__DOT___26979___DOT__IQ));
        bufp->chgBit(oldp+2088,(vlSelf->DotControl__DOT___14821___DOT___1_));
        bufp->chgBit(oldp+2089,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14815___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14809___DOT___2_))))));
        bufp->chgBit(oldp+2090,(((~ (IData)(vlSelf->DotControl__DOT___14810___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___06109_))));
        bufp->chgBit(oldp+2091,(vlSelf->DotControl__DOT___14822___DOT___2_));
        bufp->chgBit(oldp+2092,(((IData)(vlSelf->DotControl__DOT___27273___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27290___DOT__IQ))));
        bufp->chgBit(oldp+2093,(vlSelf->DotControl__DOT___27273___DOT__IQ));
        bufp->chgBit(oldp+2094,(vlSelf->DotControl__DOT___27290___DOT__IQ));
        bufp->chgBit(oldp+2095,(((IData)(vlSelf->DotControl__DOT___27273___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___27290___DOT__IQ))));
        bufp->chgBit(oldp+2096,(vlSelf->DotControl__DOT___14826___DOT___1_));
        bufp->chgBit(oldp+2097,(vlSelf->DotControl__DOT___14828___DOT___1_));
        bufp->chgBit(oldp+2098,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14821___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14828___DOT___1_)))))));
        bufp->chgBit(oldp+2099,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14821___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14828___DOT___1_))))));
        bufp->chgBit(oldp+2100,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26979___DOT__IQ))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___14821___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___14828___DOT___1_))))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14821___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14828___DOT___1_))))))));
        bufp->chgBit(oldp+2101,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___14821___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14828___DOT___1_))))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14821___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14828___DOT___1_)))))));
        bufp->chgBit(oldp+2102,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14828___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14821___DOT___1_))))));
        bufp->chgBit(oldp+2103,(vlSelf->DotControl__DOT___14832___DOT___2_));
        bufp->chgBit(oldp+2104,(vlSelf->DotControl__DOT___14833___DOT___1_));
        bufp->chgBit(oldp+2105,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27273___DOT__IQ) 
                                           | (IData)(vlSelf->DotControl__DOT___27290___DOT__IQ))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14822___DOT___2_))))));
        bufp->chgBit(oldp+2106,(vlSelf->DotControl__DOT___27274___DOT__IQ));
        bufp->chgBit(oldp+2107,(vlSelf->DotControl__DOT___27291___DOT__IQ));
        bufp->chgBit(oldp+2108,(vlSelf->DotControl__DOT___14836___DOT___1_));
        bufp->chgBit(oldp+2109,(vlSelf->DotControl__DOT___14839___DOT___1_));
        bufp->chgBit(oldp+2110,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14832___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14839___DOT___1_))))));
        bufp->chgBit(oldp+2111,(vlSelf->DotControl__DOT___14841___DOT___1_));
        bufp->chgBit(oldp+2112,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14841___DOT___1_))))));
        bufp->chgBit(oldp+2113,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26980___DOT__IQ))));
        bufp->chgBit(oldp+2114,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14832___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___14839___DOT___1_)))) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14841___DOT___1_))))))));
        bufp->chgBit(oldp+2115,(vlSelf->DotControl__DOT___26980___DOT__IQ));
        bufp->chgBit(oldp+2116,(vlSelf->DotControl__DOT___14845___DOT___1_));
        bufp->chgBit(oldp+2117,(((IData)(vlSelf->DotControl__DOT___06133_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___14839___DOT___1_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___14832___DOT___2_))))));
        bufp->chgBit(oldp+2118,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14839___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14832___DOT___2_))))));
        bufp->chgBit(oldp+2119,(((~ (IData)(vlSelf->DotControl__DOT___14833___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___06130_))));
        bufp->chgBit(oldp+2120,(vlSelf->DotControl__DOT___14847___DOT___2_));
        bufp->chgBit(oldp+2121,(((IData)(vlSelf->DotControl__DOT___27275___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27292___DOT__IQ))));
        bufp->chgBit(oldp+2122,(vlSelf->DotControl__DOT___27292___DOT__IQ));
        bufp->chgBit(oldp+2123,(((IData)(vlSelf->DotControl__DOT___27275___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___27292___DOT__IQ))));
        bufp->chgBit(oldp+2124,(vlSelf->DotControl__DOT___14851___DOT___1_));
        bufp->chgBit(oldp+2125,(vlSelf->DotControl__DOT___14854___DOT___1_));
        bufp->chgBit(oldp+2126,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14845___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14854___DOT___1_))))));
        bufp->chgBit(oldp+2127,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14845___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14854___DOT___1_)))))));
        bufp->chgBit(oldp+2128,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14845___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___14854___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14854___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14845___DOT___1_)))))));
        bufp->chgBit(oldp+2129,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14854___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14845___DOT___1_))))));
        bufp->chgBit(oldp+2130,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___14845___DOT___1_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___14854___DOT___1_))))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___14854___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14845___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26981___DOT__IQ)))))));
        bufp->chgBit(oldp+2131,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26981___DOT__IQ))))));
        bufp->chgBit(oldp+2132,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___06133_) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___14839___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14832___DOT___2_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14851___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27110___DOT__IQ))))));
        bufp->chgBit(oldp+2133,(vlSelf->DotControl__DOT___14858___DOT___2_));
        bufp->chgBit(oldp+2134,(vlSelf->DotControl__DOT___14859___DOT___1_));
        bufp->chgBit(oldp+2135,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27275___DOT__IQ) 
                                           | (IData)(vlSelf->DotControl__DOT___27292___DOT__IQ))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14847___DOT___2_))))));
        bufp->chgBit(oldp+2136,(vlSelf->DotControl__DOT___27276___DOT__IQ));
        bufp->chgBit(oldp+2137,(vlSelf->DotControl__DOT___27293___DOT__IQ));
        bufp->chgBit(oldp+2138,(vlSelf->DotControl__DOT___14862___DOT___1_));
        bufp->chgBit(oldp+2139,(vlSelf->DotControl__DOT___14864___DOT___1_));
        bufp->chgBit(oldp+2140,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14858___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14864___DOT___1_)))))));
        bufp->chgBit(oldp+2141,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14858___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14864___DOT___1_))))));
        bufp->chgBit(oldp+2142,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14864___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14858___DOT___2_))))));
        bufp->chgBit(oldp+2143,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___14858___DOT___2_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14864___DOT___1_))))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14864___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14858___DOT___2_)))))));
        bufp->chgBit(oldp+2144,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26982___DOT__IQ))));
        bufp->chgBit(oldp+2145,(vlSelf->DotControl__DOT___26982___DOT__IQ));
        bufp->chgBit(oldp+2146,(vlSelf->DotControl__DOT___14869___DOT___1_));
        bufp->chgBit(oldp+2147,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14864___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14858___DOT___2_))))));
        bufp->chgBit(oldp+2148,(((~ (IData)(vlSelf->DotControl__DOT___14859___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___06154_))));
        bufp->chgBit(oldp+2149,(vlSelf->DotControl__DOT___14870___DOT___2_));
        bufp->chgBit(oldp+2150,(((IData)(vlSelf->DotControl__DOT___27277___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27294___DOT__IQ))));
        bufp->chgBit(oldp+2151,(vlSelf->DotControl__DOT___27294___DOT__IQ));
        bufp->chgBit(oldp+2152,(((IData)(vlSelf->DotControl__DOT___27277___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___27294___DOT__IQ))));
        bufp->chgBit(oldp+2153,(vlSelf->DotControl__DOT___14874___DOT___1_));
        bufp->chgBit(oldp+2154,(vlSelf->DotControl__DOT___14876___DOT___1_));
        bufp->chgBit(oldp+2155,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14869___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14876___DOT___1_))))));
        bufp->chgBit(oldp+2156,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14869___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14876___DOT___1_)))))));
        bufp->chgBit(oldp+2157,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14869___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___14876___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14876___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14869___DOT___1_)))))));
        bufp->chgBit(oldp+2158,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14876___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14869___DOT___1_))))));
        bufp->chgBit(oldp+2159,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___14869___DOT___1_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___14876___DOT___1_))))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___14876___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14869___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26983___DOT__IQ)))))));
        bufp->chgBit(oldp+2160,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26983___DOT__IQ))))));
        bufp->chgBit(oldp+2161,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14876___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14869___DOT___1_))))));
        bufp->chgBit(oldp+2162,(vlSelf->DotControl__DOT___14880___DOT___2_));
        bufp->chgBit(oldp+2163,(vlSelf->DotControl__DOT___14881___DOT___1_));
        bufp->chgBit(oldp+2164,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27277___DOT__IQ) 
                                           | (IData)(vlSelf->DotControl__DOT___27294___DOT__IQ))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14870___DOT___2_))))));
        bufp->chgBit(oldp+2165,(vlSelf->DotControl__DOT___27278___DOT__IQ));
        bufp->chgBit(oldp+2166,(vlSelf->DotControl__DOT___27295___DOT__IQ));
        bufp->chgBit(oldp+2167,(((IData)(vlSelf->DotControl__DOT___27278___DOT__IQ) 
                                 ^ (IData)(vlSelf->DotControl__DOT___27295___DOT__IQ))));
        bufp->chgBit(oldp+2168,(vlSelf->DotControl__DOT___14885___DOT___1_));
        bufp->chgBit(oldp+2169,(((~ (IData)(vlSelf->DotControl__DOT___14885___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27113___DOT__IQ))));
        bufp->chgBit(oldp+2170,(vlSelf->DotControl__DOT___14887___DOT___1_));
        bufp->chgBit(oldp+2171,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14880___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14887___DOT___1_))))));
        bufp->chgBit(oldp+2172,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14880___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14887___DOT___1_)))))));
        bufp->chgBit(oldp+2173,(((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14880___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14887___DOT___1_))))) 
                                 & (IData)(vlSelf->DotControl__DOT___14889___DOT___2_))));
        bufp->chgBit(oldp+2174,(vlSelf->DotControl__DOT___14889___DOT___2_));
        bufp->chgBit(oldp+2175,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___14880___DOT___2_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___14887___DOT___1_))))) 
                                           & (IData)(vlSelf->DotControl__DOT___14889___DOT___2_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26984___DOT__IQ)))))));
        bufp->chgBit(oldp+2176,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26984___DOT__IQ))))));
        bufp->chgBit(oldp+2177,(vlSelf->DotControl__DOT___14891___DOT___1_));
        bufp->chgBit(oldp+2178,(((~ (IData)(vlSelf->DotControl__DOT___14881___DOT___1_)) 
                                 & ((IData)(vlSelf->DotControl__DOT___27278___DOT__IQ) 
                                    | (IData)(vlSelf->DotControl__DOT___27295___DOT__IQ)))));
        bufp->chgBit(oldp+2179,(vlSelf->DotControl__DOT___14892___DOT___2_));
        bufp->chgBit(oldp+2180,(((IData)(vlSelf->DotControl__DOT___27279___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27296___DOT__IQ))));
        bufp->chgBit(oldp+2181,(vlSelf->DotControl__DOT___27296___DOT__IQ));
        bufp->chgBit(oldp+2182,(((IData)(vlSelf->DotControl__DOT___27279___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___27296___DOT__IQ))));
        bufp->chgBit(oldp+2183,(vlSelf->DotControl__DOT___14896___DOT___1_));
        bufp->chgBit(oldp+2184,(vlSelf->DotControl__DOT___14898___DOT___1_));
        bufp->chgBit(oldp+2185,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14891___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14898___DOT___1_))))));
        bufp->chgBit(oldp+2186,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14891___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14898___DOT___1_)))))));
        bufp->chgBit(oldp+2187,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26985___DOT__IQ))));
        bufp->chgBit(oldp+2188,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14891___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___14898___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14891___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14898___DOT___1_)))))));
        bufp->chgBit(oldp+2189,(vlSelf->DotControl__DOT___26985___DOT__IQ));
        bufp->chgBit(oldp+2190,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26986___DOT__IQ))));
        bufp->chgBit(oldp+2191,(vlSelf->DotControl__DOT___26986___DOT__IQ));
        bufp->chgBit(oldp+2192,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14898___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14891___DOT___1_))))));
        bufp->chgBit(oldp+2193,(vlSelf->DotControl__DOT___14904___DOT___2_));
        bufp->chgBit(oldp+2194,(vlSelf->DotControl__DOT___14905___DOT___1_));
        bufp->chgBit(oldp+2195,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27279___DOT__IQ) 
                                           | (IData)(vlSelf->DotControl__DOT___27296___DOT__IQ))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14892___DOT___2_))))));
        bufp->chgBit(oldp+2196,(vlSelf->DotControl__DOT___27280___DOT__IQ));
        bufp->chgBit(oldp+2197,(vlSelf->DotControl__DOT___27297___DOT__IQ));
        bufp->chgBit(oldp+2198,(((IData)(vlSelf->DotControl__DOT___27280___DOT__IQ) 
                                 ^ (IData)(vlSelf->DotControl__DOT___27297___DOT__IQ))));
        bufp->chgBit(oldp+2199,(vlSelf->DotControl__DOT___14909___DOT___1_));
        bufp->chgBit(oldp+2200,(((~ (IData)(vlSelf->DotControl__DOT___14909___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27115___DOT__IQ))));
        bufp->chgBit(oldp+2201,(vlSelf->DotControl__DOT___14911___DOT___1_));
        bufp->chgBit(oldp+2202,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14904___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14911___DOT___1_)))))));
        bufp->chgBit(oldp+2203,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14904___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14911___DOT___1_))))));
        bufp->chgBit(oldp+2204,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26986___DOT__IQ))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___14904___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___14911___DOT___1_))))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14904___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14911___DOT___1_))))))));
        bufp->chgBit(oldp+2205,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___14904___DOT___2_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14911___DOT___1_))))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14904___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14911___DOT___1_)))))));
        bufp->chgBit(oldp+2206,(vlSelf->DotControl__DOT___14915___DOT___1_));
        bufp->chgBit(oldp+2207,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14911___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14904___DOT___2_))))));
        bufp->chgBit(oldp+2208,(((~ (IData)(vlSelf->DotControl__DOT___14905___DOT___1_)) 
                                 & ((IData)(vlSelf->DotControl__DOT___27280___DOT__IQ) 
                                    | (IData)(vlSelf->DotControl__DOT___27297___DOT__IQ)))));
        bufp->chgBit(oldp+2209,(vlSelf->DotControl__DOT___14916___DOT___2_));
        bufp->chgBit(oldp+2210,(((IData)(vlSelf->DotControl__DOT___27281___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27298___DOT__IQ))));
        bufp->chgBit(oldp+2211,(vlSelf->DotControl__DOT___27298___DOT__IQ));
        bufp->chgBit(oldp+2212,(((IData)(vlSelf->DotControl__DOT___27281___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___27298___DOT__IQ))));
        bufp->chgBit(oldp+2213,(vlSelf->DotControl__DOT___14920___DOT___1_));
        bufp->chgBit(oldp+2214,(vlSelf->DotControl__DOT___14922___DOT___1_));
        bufp->chgBit(oldp+2215,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14915___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14922___DOT___1_))))));
        bufp->chgBit(oldp+2216,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14915___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14922___DOT___1_)))))));
        bufp->chgBit(oldp+2217,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26987___DOT__IQ))));
        bufp->chgBit(oldp+2218,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14915___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___14922___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14915___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14922___DOT___1_)))))));
        bufp->chgBit(oldp+2219,(vlSelf->DotControl__DOT___26987___DOT__IQ));
        bufp->chgBit(oldp+2220,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26988___DOT__IQ))));
        bufp->chgBit(oldp+2221,(vlSelf->DotControl__DOT___26988___DOT__IQ));
        bufp->chgBit(oldp+2222,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14922___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14915___DOT___1_))))));
        bufp->chgBit(oldp+2223,(vlSelf->DotControl__DOT___14928___DOT___2_));
        bufp->chgBit(oldp+2224,(vlSelf->DotControl__DOT___14929___DOT___1_));
        bufp->chgBit(oldp+2225,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27281___DOT__IQ) 
                                           | (IData)(vlSelf->DotControl__DOT___27298___DOT__IQ))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14916___DOT___2_))))));
        bufp->chgBit(oldp+2226,(vlSelf->DotControl__DOT___27282___DOT__IQ));
        bufp->chgBit(oldp+2227,(vlSelf->DotControl__DOT___27299___DOT__IQ));
        bufp->chgBit(oldp+2228,(((IData)(vlSelf->DotControl__DOT___27282___DOT__IQ) 
                                 ^ (IData)(vlSelf->DotControl__DOT___27299___DOT__IQ))));
        bufp->chgBit(oldp+2229,(vlSelf->DotControl__DOT___14933___DOT___1_));
        bufp->chgBit(oldp+2230,(((~ (IData)(vlSelf->DotControl__DOT___14933___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27117___DOT__IQ))));
        bufp->chgBit(oldp+2231,(vlSelf->DotControl__DOT___14935___DOT___1_));
        bufp->chgBit(oldp+2232,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14928___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14935___DOT___1_)))))));
        bufp->chgBit(oldp+2233,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14928___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14935___DOT___1_))))));
        bufp->chgBit(oldp+2234,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26988___DOT__IQ))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___14928___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___14935___DOT___1_))))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14928___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14935___DOT___1_))))))));
        bufp->chgBit(oldp+2235,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___14928___DOT___2_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14935___DOT___1_))))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14928___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14935___DOT___1_)))))));
        bufp->chgBit(oldp+2236,(vlSelf->DotControl__DOT___14939___DOT___1_));
        bufp->chgBit(oldp+2237,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14935___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14928___DOT___2_))))));
        bufp->chgBit(oldp+2238,(((~ (IData)(vlSelf->DotControl__DOT___14929___DOT___1_)) 
                                 & ((IData)(vlSelf->DotControl__DOT___27282___DOT__IQ) 
                                    | (IData)(vlSelf->DotControl__DOT___27299___DOT__IQ)))));
        bufp->chgBit(oldp+2239,(vlSelf->DotControl__DOT___14940___DOT___2_));
        bufp->chgBit(oldp+2240,(((IData)(vlSelf->DotControl__DOT___27283___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27300___DOT__IQ))));
        bufp->chgBit(oldp+2241,(vlSelf->DotControl__DOT___27300___DOT__IQ));
        bufp->chgBit(oldp+2242,(((IData)(vlSelf->DotControl__DOT___27283___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___27300___DOT__IQ))));
        bufp->chgBit(oldp+2243,(vlSelf->DotControl__DOT___14944___DOT___1_));
        bufp->chgBit(oldp+2244,(vlSelf->DotControl__DOT___14946___DOT___1_));
        bufp->chgBit(oldp+2245,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14939___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14946___DOT___1_))))));
        bufp->chgBit(oldp+2246,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14939___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14946___DOT___1_)))))));
        bufp->chgBit(oldp+2247,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26989___DOT__IQ))));
        bufp->chgBit(oldp+2248,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14939___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___14946___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14939___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14946___DOT___1_)))))));
        bufp->chgBit(oldp+2249,(vlSelf->DotControl__DOT___26989___DOT__IQ));
        bufp->chgBit(oldp+2250,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14946___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14939___DOT___1_))))));
        bufp->chgBit(oldp+2251,(vlSelf->DotControl__DOT___14951___DOT___2_));
        bufp->chgBit(oldp+2252,(vlSelf->DotControl__DOT___14952___DOT___1_));
        bufp->chgBit(oldp+2253,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27283___DOT__IQ) 
                                           | (IData)(vlSelf->DotControl__DOT___27300___DOT__IQ))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14940___DOT___2_))))));
        bufp->chgBit(oldp+2254,(((IData)(vlSelf->DotControl__DOT___27284___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27301___DOT__IQ))));
        bufp->chgBit(oldp+2255,(vlSelf->DotControl__DOT___27301___DOT__IQ));
        bufp->chgBit(oldp+2256,(vlSelf->DotControl__DOT___14954___DOT___1_));
        bufp->chgBit(oldp+2257,(vlSelf->DotControl__DOT___14955___DOT___1_));
        bufp->chgBit(oldp+2258,(((~ (IData)(vlSelf->DotControl__DOT___14955___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27119___DOT__IQ))));
        bufp->chgBit(oldp+2259,(vlSelf->DotControl__DOT___14957___DOT___1_));
        bufp->chgBit(oldp+2260,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14951___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14957___DOT___1_))))));
        bufp->chgBit(oldp+2261,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14951___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14957___DOT___1_)))))));
        bufp->chgBit(oldp+2262,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26990___DOT__IQ))));
        bufp->chgBit(oldp+2263,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14951___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___14957___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14951___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14957___DOT___1_)))))));
        bufp->chgBit(oldp+2264,(vlSelf->DotControl__DOT___26990___DOT__IQ));
        bufp->chgBit(oldp+2265,(vlSelf->DotControl__DOT___14962___DOT___1_));
        bufp->chgBit(oldp+2266,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14957___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14951___DOT___2_))))));
        bufp->chgBit(oldp+2267,(vlSelf->DotControl__DOT___14963___DOT___1_));
        bufp->chgBit(oldp+2268,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14954___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14952___DOT___1_))))));
        bufp->chgBit(oldp+2269,(vlSelf->DotControl__DOT___14965___DOT___1_));
        bufp->chgBit(oldp+2270,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & ((IData)(vlSelf->DotControl__DOT___14962___DOT___1_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___14965___DOT___1_))))));
        bufp->chgBit(oldp+2271,(((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___26991___DOT__IQ))));
        bufp->chgBit(oldp+2272,(vlSelf->DotControl__DOT___26991___DOT__IQ));
        bufp->chgBit(oldp+2273,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14965___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14962___DOT___1_))))));
        bufp->chgBit(oldp+2274,(vlSelf->DotControl__DOT___14968___DOT___2_));
        bufp->chgBit(oldp+2275,(((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27121___DOT__IQ))));
        bufp->chgBit(oldp+2276,(vlSelf->DotControl__DOT___14970___DOT___1_));
        bufp->chgBit(oldp+2277,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14968___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14970___DOT___1_))))));
        bufp->chgBit(oldp+2278,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14968___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14970___DOT___1_)))))));
        bufp->chgBit(oldp+2279,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26992___DOT__IQ))));
        bufp->chgBit(oldp+2280,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14968___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___14970___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14968___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14970___DOT___1_)))))));
        bufp->chgBit(oldp+2281,(vlSelf->DotControl__DOT___26992___DOT__IQ));
        bufp->chgBit(oldp+2282,(vlSelf->DotControl__DOT___14975___DOT___1_));
        bufp->chgBit(oldp+2283,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14970___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14968___DOT___2_))))));
        bufp->chgBit(oldp+2284,((1U ^ ((IData)(vlSelf->DotControl__DOT___14963___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___27122___DOT__IQ)))));
        bufp->chgBit(oldp+2285,((1U & (1U ^ (((IData)(vlSelf->DotControl__DOT___14975___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___27122___DOT__IQ))))));
        bufp->chgBit(oldp+2286,((1U & ((~ (1U ^ (((IData)(vlSelf->DotControl__DOT___14975___DOT___1_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___27122___DOT__IQ)))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))))));
        bufp->chgBit(oldp+2287,(((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___26993___DOT__IQ))));
        bufp->chgBit(oldp+2288,(vlSelf->DotControl__DOT___26993___DOT__IQ));
        bufp->chgBit(oldp+2289,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26994___DOT__IQ))));
        bufp->chgBit(oldp+2290,(vlSelf->DotControl__DOT___26994___DOT__IQ));
        bufp->chgBit(oldp+2291,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14975___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27122___DOT__IQ))))));
        bufp->chgBit(oldp+2292,(vlSelf->DotControl__DOT___14982___DOT___2_));
        bufp->chgBit(oldp+2293,(((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27123___DOT__IQ))));
        bufp->chgBit(oldp+2294,(vlSelf->DotControl__DOT___14984___DOT___1_));
        bufp->chgBit(oldp+2295,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14982___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14984___DOT___1_)))))));
        bufp->chgBit(oldp+2296,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14982___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14984___DOT___1_))))));
        bufp->chgBit(oldp+2297,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26994___DOT__IQ))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___14982___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___14984___DOT___1_))))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14982___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14984___DOT___1_))))))));
        bufp->chgBit(oldp+2298,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___14982___DOT___2_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___14984___DOT___1_))))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14982___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14984___DOT___1_)))))));
        bufp->chgBit(oldp+2299,(vlSelf->DotControl__DOT___14988___DOT___1_));
        bufp->chgBit(oldp+2300,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14984___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14982___DOT___2_))))));
        bufp->chgBit(oldp+2301,((1U ^ ((IData)(vlSelf->DotControl__DOT___14963___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___27124___DOT__IQ)))));
        bufp->chgBit(oldp+2302,((1U & (1U ^ (((IData)(vlSelf->DotControl__DOT___14988___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___27124___DOT__IQ))))));
        bufp->chgBit(oldp+2303,((1U & ((~ (1U ^ (((IData)(vlSelf->DotControl__DOT___14988___DOT___1_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___27124___DOT__IQ)))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))))));
        bufp->chgBit(oldp+2304,(((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___26995___DOT__IQ))));
        bufp->chgBit(oldp+2305,(vlSelf->DotControl__DOT___26995___DOT__IQ));
        bufp->chgBit(oldp+2306,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14988___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27124___DOT__IQ))))));
        bufp->chgBit(oldp+2307,(vlSelf->DotControl__DOT___14994___DOT___2_));
        bufp->chgBit(oldp+2308,(((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27125___DOT__IQ))));
        bufp->chgBit(oldp+2309,(vlSelf->DotControl__DOT___14996___DOT___1_));
        bufp->chgBit(oldp+2310,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14994___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14996___DOT___1_))))));
        bufp->chgBit(oldp+2311,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14994___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14996___DOT___1_)))))));
        bufp->chgBit(oldp+2312,(((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___14994___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14996___DOT___1_))))) 
                                 & (IData)(vlSelf->DotControl__DOT___14998___DOT___2_))));
        bufp->chgBit(oldp+2313,(vlSelf->DotControl__DOT___14998___DOT___2_));
        bufp->chgBit(oldp+2314,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___14994___DOT___2_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___14996___DOT___1_))))) 
                                           & (IData)(vlSelf->DotControl__DOT___14998___DOT___2_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26996___DOT__IQ)))))));
        bufp->chgBit(oldp+2315,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26996___DOT__IQ))))));
        bufp->chgBit(oldp+2316,(vlSelf->DotControl__DOT___15000___DOT___1_));
        bufp->chgBit(oldp+2317,((1U ^ ((IData)(vlSelf->DotControl__DOT___14963___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___27126___DOT__IQ)))));
        bufp->chgBit(oldp+2318,((1U & (1U ^ (((IData)(vlSelf->DotControl__DOT___15000___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___27126___DOT__IQ))))));
        bufp->chgBit(oldp+2319,((1U & ((~ (1U ^ (((IData)(vlSelf->DotControl__DOT___15000___DOT___1_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___27126___DOT__IQ)))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))))));
        bufp->chgBit(oldp+2320,(((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___26997___DOT__IQ))));
        bufp->chgBit(oldp+2321,(vlSelf->DotControl__DOT___26997___DOT__IQ));
        bufp->chgBit(oldp+2322,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26998___DOT__IQ))));
        bufp->chgBit(oldp+2323,(vlSelf->DotControl__DOT___26998___DOT__IQ));
        bufp->chgBit(oldp+2324,(vlSelf->DotControl__DOT___15012___DOT___1_));
        bufp->chgBit(oldp+2325,(((~ (IData)(vlSelf->DotControl__DOT___06288_)) 
                                 & (IData)(vlSelf->DotControl__DOT___06286_))));
        bufp->chgBit(oldp+2326,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___06288_)) 
                                          | (IData)(vlSelf->DotControl__DOT___06286_))))));
        bufp->chgBit(oldp+2327,((1U & ((~ (IData)(vlSelf->DotControl__DOT___06288_)) 
                                       | (IData)(vlSelf->DotControl__DOT___06286_)))));
        bufp->chgBit(oldp+2328,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26998___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15012___DOT___1_)) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___06288_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___06286_)))))))));
        bufp->chgBit(oldp+2329,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15012___DOT___1_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___06288_)) 
                                                | (IData)(vlSelf->DotControl__DOT___06286_))))))));
        bufp->chgBit(oldp+2330,(((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27127___DOT__IQ))));
        bufp->chgBit(oldp+2331,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15012___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27127___DOT__IQ))))));
        bufp->chgBit(oldp+2332,(vlSelf->DotControl__DOT___15017___DOT___1_));
        bufp->chgBit(oldp+2333,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15012___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___27127___DOT__IQ)))) 
                                          ^ (~ (IData)(vlSelf->DotControl__DOT___15017___DOT___1_)))))));
        bufp->chgBit(oldp+2334,(((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___26999___DOT__IQ))));
        bufp->chgBit(oldp+2335,(vlSelf->DotControl__DOT___26999___DOT__IQ));
        bufp->chgBit(oldp+2336,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27000___DOT__IQ))));
        bufp->chgBit(oldp+2337,(vlSelf->DotControl__DOT___27000___DOT__IQ));
        bufp->chgBit(oldp+2338,(vlSelf->DotControl__DOT___15021___DOT___1_));
        bufp->chgBit(oldp+2339,(((IData)(vlSelf->DotControl__DOT___27127___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___27128___DOT__IQ))));
        bufp->chgBit(oldp+2340,(vlSelf->DotControl__DOT___15022___DOT___1_));
        bufp->chgBit(oldp+2341,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15017___DOT___1_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___06288_)) 
                                             & (IData)(vlSelf->DotControl__DOT___06286_)))))));
        bufp->chgBit(oldp+2342,(vlSelf->DotControl__DOT___15023___DOT___1_));
        bufp->chgBit(oldp+2343,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15022___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___15023___DOT___1_)))))));
        bufp->chgBit(oldp+2344,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15022___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15023___DOT___1_))))));
        bufp->chgBit(oldp+2345,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27000___DOT__IQ))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___15022___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___15023___DOT___1_))))) 
                                          | (IData)(vlSelf->DotControl__DOT___06299_))))));
        bufp->chgBit(oldp+2346,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___15022___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___15023___DOT___1_))))) 
                                       | (IData)(vlSelf->DotControl__DOT___06299_)))));
        bufp->chgBit(oldp+2347,(((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27129___DOT__IQ))));
        bufp->chgBit(oldp+2348,(((IData)(vlSelf->DotControl__DOT___06299_) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                    & (IData)(vlSelf->DotControl__DOT___27129___DOT__IQ)))));
        bufp->chgBit(oldp+2349,(vlSelf->DotControl__DOT___15028___DOT___1_));
        bufp->chgBit(oldp+2350,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___06299_) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27129___DOT__IQ)))) 
                                       ^ (~ (IData)(vlSelf->DotControl__DOT___15028___DOT___1_))))));
        bufp->chgBit(oldp+2351,((1U & ((~ ((~ ((IData)(vlSelf->DotControl__DOT___06299_) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27129___DOT__IQ)))) 
                                           ^ (~ (IData)(vlSelf->DotControl__DOT___15028___DOT___1_)))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))))));
        bufp->chgBit(oldp+2352,(((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___27001___DOT__IQ))));
        bufp->chgBit(oldp+2353,(vlSelf->DotControl__DOT___27001___DOT__IQ));
        bufp->chgBit(oldp+2354,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27002___DOT__IQ))));
        bufp->chgBit(oldp+2355,(vlSelf->DotControl__DOT___27002___DOT__IQ));
        bufp->chgBit(oldp+2356,(vlSelf->DotControl__DOT___15032___DOT___1_));
        bufp->chgBit(oldp+2357,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15017___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___15012___DOT___1_)))));
        bufp->chgBit(oldp+2358,(vlSelf->DotControl__DOT___15033___DOT___3_));
        bufp->chgBit(oldp+2359,(((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                 & ((IData)(vlSelf->DotControl__DOT___27129___DOT__IQ) 
                                    | (IData)(vlSelf->DotControl__DOT___27130___DOT__IQ)))));
        bufp->chgBit(oldp+2360,(((IData)(vlSelf->DotControl__DOT___27129___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___27130___DOT__IQ))));
        bufp->chgBit(oldp+2361,(vlSelf->DotControl__DOT___15035___DOT___1_));
        bufp->chgBit(oldp+2362,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15032___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15021___DOT___1_))))));
        bufp->chgBit(oldp+2363,(vlSelf->DotControl__DOT___15036___DOT___1_));
        bufp->chgBit(oldp+2364,(vlSelf->DotControl__DOT___15037___DOT___1_));
        bufp->chgBit(oldp+2365,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15033___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15035___DOT___1_))))));
        bufp->chgBit(oldp+2366,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15037___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15033___DOT___3_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___15035___DOT___1_)))))));
        bufp->chgBit(oldp+2367,(vlSelf->DotControl__DOT___15039___DOT___1_));
        bufp->chgBit(oldp+2368,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15035___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15033___DOT___3_))))));
        bufp->chgBit(oldp+2369,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15039___DOT___1_))))));
        bufp->chgBit(oldp+2370,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27002___DOT__IQ))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15037___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___15033___DOT___3_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___15035___DOT___1_))))) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___15039___DOT___1_)))))))));
        bufp->chgBit(oldp+2371,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15037___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___15033___DOT___3_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___15035___DOT___1_))))) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___15039___DOT___1_))))))));
        bufp->chgBit(oldp+2372,(vlSelf->DotControl__DOT___15042___DOT___1_));
        bufp->chgBit(oldp+2373,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27132___DOT__IQ)))));
        bufp->chgBit(oldp+2374,(vlSelf->DotControl__DOT___15044___DOT___1_));
        bufp->chgBit(oldp+2375,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15042___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15044___DOT___1_))))));
        bufp->chgBit(oldp+2376,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15042___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___15044___DOT___1_)))))));
        bufp->chgBit(oldp+2377,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___15042___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___15044___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15044___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___15042___DOT___1_)))))));
        bufp->chgBit(oldp+2378,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15044___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15042___DOT___1_))))));
        bufp->chgBit(oldp+2379,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___15042___DOT___1_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___15044___DOT___1_))))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___15044___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___15042___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27003___DOT__IQ)))))));
        bufp->chgBit(oldp+2380,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27003___DOT__IQ))))));
        bufp->chgBit(oldp+2381,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27004___DOT__IQ))));
        bufp->chgBit(oldp+2382,(vlSelf->DotControl__DOT___27004___DOT__IQ));
        bufp->chgBit(oldp+2383,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15039___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15036___DOT___1_))))));
        bufp->chgBit(oldp+2384,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___27132___DOT__IQ))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15039___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___15036___DOT___1_)))))));
        bufp->chgBit(oldp+2385,(((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27132___DOT__IQ))));
        bufp->chgBit(oldp+2386,(vlSelf->DotControl__DOT___15050___DOT___2_));
        bufp->chgBit(oldp+2387,(((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27133___DOT__IQ))));
        bufp->chgBit(oldp+2388,(((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                 & (IData)(vlSelf->DotControl__DOT___15055___DOT___2_))));
        bufp->chgBit(oldp+2389,(vlSelf->DotControl__DOT___15055___DOT___2_));
        bufp->chgBit(oldp+2390,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27004___DOT__IQ))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                              & (IData)(vlSelf->DotControl__DOT___15055___DOT___2_))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15050___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___06324_)))))));
        bufp->chgBit(oldp+2391,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                           & (IData)(vlSelf->DotControl__DOT___15055___DOT___2_))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15050___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___06324_))))));
        bufp->chgBit(oldp+2392,(((~ ((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                     & (IData)(vlSelf->DotControl__DOT___27133___DOT__IQ))) 
                                 & (IData)(vlSelf->DotControl__DOT___15055___DOT___2_))));
        bufp->chgBit(oldp+2393,((1U ^ ((IData)(vlSelf->DotControl__DOT___14963___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___27134___DOT__IQ)))));
        bufp->chgBit(oldp+2394,((1U & (((IData)(vlSelf->DotControl__DOT___14963___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27134___DOT__IQ)) 
                                       ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___27133___DOT__IQ))) 
                                             & (IData)(vlSelf->DotControl__DOT___15055___DOT___2_)))))));
        bufp->chgBit(oldp+2395,((1U & ((~ (1U & (((IData)(vlSelf->DotControl__DOT___14963___DOT___1_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___27134___DOT__IQ)) 
                                                 ^ 
                                                 (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___27133___DOT__IQ))) 
                                                   & (IData)(vlSelf->DotControl__DOT___15055___DOT___2_)))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))))));
        bufp->chgBit(oldp+2396,(((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___27005___DOT__IQ))));
        bufp->chgBit(oldp+2397,(vlSelf->DotControl__DOT___27005___DOT__IQ));
        bufp->chgBit(oldp+2398,(vlSelf->DotControl__DOT___15632___DOT___1_));
        bufp->chgBit(oldp+2399,(vlSelf->DotControl__DOT___27302___DOT__IQ));
        bufp->chgBit(oldp+2400,(vlSelf->DotControl__DOT___27319___DOT__IQ));
        bufp->chgBit(oldp+2401,(((IData)(vlSelf->DotControl__DOT___27302___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___27319___DOT__IQ))));
        bufp->chgBit(oldp+2402,(vlSelf->DotControl__DOT___27135___DOT__IQ));
        bufp->chgBit(oldp+2403,(((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                 & ((IData)(vlSelf->DotControl__DOT___06332_) 
                                    | (IData)(vlSelf->DotControl__DOT___27135___DOT__IQ)))));
        bufp->chgBit(oldp+2404,(((IData)(vlSelf->DotControl__DOT___06332_) 
                                 | (IData)(vlSelf->DotControl__DOT___27135___DOT__IQ))));
        bufp->chgBit(oldp+2405,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27006___DOT__IQ))));
        bufp->chgBit(oldp+2406,(vlSelf->DotControl__DOT___27006___DOT__IQ));
        bufp->chgBit(oldp+2407,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27006___DOT__IQ))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                              & ((IData)(vlSelf->DotControl__DOT___06332_) 
                                                 | (IData)(vlSelf->DotControl__DOT___27135___DOT__IQ)))) 
                                          | (IData)(vlSelf->DotControl__DOT___06334_))))));
        bufp->chgBit(oldp+2408,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                           & ((IData)(vlSelf->DotControl__DOT___06332_) 
                                              | (IData)(vlSelf->DotControl__DOT___27135___DOT__IQ)))) 
                                       | (IData)(vlSelf->DotControl__DOT___06334_)))));
        bufp->chgBit(oldp+2409,(vlSelf->DotControl__DOT___15664___DOT___1_));
        bufp->chgBit(oldp+2410,(vlSelf->DotControl__DOT___27303___DOT__IQ));
        bufp->chgBit(oldp+2411,(vlSelf->DotControl__DOT___15070___DOT___1_));
        bufp->chgBit(oldp+2412,(vlSelf->DotControl__DOT___15072___DOT___1_));
        bufp->chgBit(oldp+2413,(vlSelf->DotControl__DOT___27136___DOT__IQ));
        bufp->chgBit(oldp+2414,(vlSelf->DotControl__DOT___15076___DOT___1_));
        bufp->chgBit(oldp+2415,((1U ^ ((IData)(vlSelf->DotControl__DOT___15076___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___06334_)))));
        bufp->chgBit(oldp+2416,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15076___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___06334_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))))));
        bufp->chgBit(oldp+2417,(((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___27007___DOT__IQ))));
        bufp->chgBit(oldp+2418,(vlSelf->DotControl__DOT___27007___DOT__IQ));
        bufp->chgBit(oldp+2419,(((IData)(vlSelf->DotControl__DOT___06334_) 
                                 & (IData)(vlSelf->DotControl__DOT___06343_))));
        bufp->chgBit(oldp+2420,(vlSelf->DotControl__DOT___15079___DOT___2_));
        bufp->chgBit(oldp+2421,((1U & ((~ (IData)(vlSelf->DotControl__DOT___06341_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15076___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___06334_)))))));
        bufp->chgBit(oldp+2422,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15076___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___06334_))))));
        bufp->chgBit(oldp+2423,(vlSelf->DotControl__DOT___15081___DOT___1_));
        bufp->chgBit(oldp+2424,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15070___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15632___DOT___1_))))));
        bufp->chgBit(oldp+2425,(vlSelf->DotControl__DOT___27304___DOT__IQ));
        bufp->chgBit(oldp+2426,(vlSelf->DotControl__DOT___27321___DOT__IQ));
        bufp->chgBit(oldp+2427,(vlSelf->DotControl__DOT___15085___DOT___1_));
        bufp->chgBit(oldp+2428,((1U ^ ((IData)(vlSelf->DotControl__DOT___15085___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___27137___DOT__IQ)))));
        bufp->chgBit(oldp+2429,(vlSelf->DotControl__DOT___15088___DOT___1_));
        bufp->chgBit(oldp+2430,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15079___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15088___DOT___1_))))));
        bufp->chgBit(oldp+2431,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___06341_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___15076___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___06334_))))) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___15085___DOT___1_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___27137___DOT__IQ)))))));
        bufp->chgBit(oldp+2432,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___06341_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___15076___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___06334_))))) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___15085___DOT___1_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___27137___DOT__IQ))))))));
        bufp->chgBit(oldp+2433,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27008___DOT__IQ))));
        bufp->chgBit(oldp+2434,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15079___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___15088___DOT___1_)))) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                             | ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___06341_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___15076___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___06334_))))) 
                                                & (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___15085___DOT___1_)) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___27137___DOT__IQ))))))))));
        bufp->chgBit(oldp+2435,(vlSelf->DotControl__DOT___27008___DOT__IQ));
        bufp->chgBit(oldp+2436,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27009___DOT__IQ))));
        bufp->chgBit(oldp+2437,(vlSelf->DotControl__DOT___27009___DOT__IQ));
        bufp->chgBit(oldp+2438,(vlSelf->DotControl__DOT___15094___DOT___1_));
        bufp->chgBit(oldp+2439,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15088___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15079___DOT___2_))))));
        bufp->chgBit(oldp+2440,(((~ (IData)(vlSelf->DotControl__DOT___15081___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___06351_))));
        bufp->chgBit(oldp+2441,(vlSelf->DotControl__DOT___15095___DOT___2_));
        bufp->chgBit(oldp+2442,(vlSelf->DotControl__DOT___15096___DOT___1_));
        bufp->chgBit(oldp+2443,(vlSelf->DotControl__DOT___15097___DOT___1_));
        bufp->chgBit(oldp+2444,(vlSelf->DotControl__DOT___27138___DOT__IQ));
        bufp->chgBit(oldp+2445,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15094___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___06366_)))));
        bufp->chgBit(oldp+2446,(vlSelf->DotControl__DOT___15105___DOT___1_));
        bufp->chgBit(oldp+2447,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15105___DOT___1_))))));
        bufp->chgBit(oldp+2448,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27009___DOT__IQ))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15094___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___06366_))) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___15105___DOT___1_)))))))));
        bufp->chgBit(oldp+2449,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15094___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___06366_))) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___15105___DOT___1_))))))));
        bufp->chgBit(oldp+2450,(vlSelf->DotControl__DOT___15105___DOT___2_));
        bufp->chgBit(oldp+2451,(vlSelf->DotControl__DOT___15106___DOT___1_));
        bufp->chgBit(oldp+2452,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15097___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15095___DOT___2_))))));
        bufp->chgBit(oldp+2453,(vlSelf->DotControl__DOT___27306___DOT__IQ));
        bufp->chgBit(oldp+2454,(vlSelf->DotControl__DOT___27323___DOT__IQ));
        bufp->chgBit(oldp+2455,(vlSelf->DotControl__DOT___15108___DOT___1_));
        bufp->chgBit(oldp+2456,(vlSelf->DotControl__DOT___15109___DOT___1_));
        bufp->chgBit(oldp+2457,(((IData)(vlSelf->DotControl__DOT___27139___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___06375_))));
        bufp->chgBit(oldp+2458,(vlSelf->DotControl__DOT___27139___DOT__IQ));
        bufp->chgBit(oldp+2459,(vlSelf->DotControl__DOT___15112___DOT___1_));
        bufp->chgBit(oldp+2460,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15105___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15112___DOT___1_))))));
        bufp->chgBit(oldp+2461,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15105___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___15112___DOT___1_)))))));
        bufp->chgBit(oldp+2462,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27010___DOT__IQ))));
        bufp->chgBit(oldp+2463,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___15105___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___15112___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15105___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___15112___DOT___1_)))))));
        bufp->chgBit(oldp+2464,(vlSelf->DotControl__DOT___27010___DOT__IQ));
        bufp->chgBit(oldp+2465,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27011___DOT__IQ))));
        bufp->chgBit(oldp+2466,(vlSelf->DotControl__DOT___27011___DOT__IQ));
        bufp->chgBit(oldp+2467,(vlSelf->DotControl__DOT___15118___DOT___1_));
        bufp->chgBit(oldp+2468,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15112___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15105___DOT___2_))))));
        bufp->chgBit(oldp+2469,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15109___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15106___DOT___1_))))));
        bufp->chgBit(oldp+2470,(vlSelf->DotControl__DOT___15119___DOT___2_));
        bufp->chgBit(oldp+2471,(vlSelf->DotControl__DOT___15805___DOT___1_));
        bufp->chgBit(oldp+2472,(vlSelf->DotControl__DOT___27307___DOT__IQ));
        bufp->chgBit(oldp+2473,(vlSelf->DotControl__DOT___27324___DOT__IQ));
        bufp->chgBit(oldp+2474,(vlSelf->DotControl__DOT___15121___DOT___1_));
        bufp->chgBit(oldp+2475,(vlSelf->DotControl__DOT___15123___DOT___1_));
        bufp->chgBit(oldp+2476,(vlSelf->DotControl__DOT___27140___DOT__IQ));
        bufp->chgBit(oldp+2477,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15118___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___06389_))))));
        bufp->chgBit(oldp+2478,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15118___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___06389_)))));
        bufp->chgBit(oldp+2479,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27011___DOT__IQ))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___15118___DOT___1_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___06389_)))) 
                                          | (IData)(vlSelf->DotControl__DOT___06390_))))));
        bufp->chgBit(oldp+2480,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___15118___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___06389_)))) 
                                       | (IData)(vlSelf->DotControl__DOT___06390_)))));
        bufp->chgBit(oldp+2481,(vlSelf->DotControl__DOT___15129___DOT___2_));
        bufp->chgBit(oldp+2482,(vlSelf->DotControl__DOT___15130___DOT___1_));
        bufp->chgBit(oldp+2483,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15121___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15119___DOT___2_))))));
        bufp->chgBit(oldp+2484,(vlSelf->DotControl__DOT___27308___DOT__IQ));
        bufp->chgBit(oldp+2485,(vlSelf->DotControl__DOT___27325___DOT__IQ));
        bufp->chgBit(oldp+2486,(vlSelf->DotControl__DOT___15132___DOT___1_));
        bufp->chgBit(oldp+2487,(vlSelf->DotControl__DOT___15133___DOT___1_));
        bufp->chgBit(oldp+2488,(((IData)(vlSelf->DotControl__DOT___27141___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___06397_))));
        bufp->chgBit(oldp+2489,(vlSelf->DotControl__DOT___27141___DOT__IQ));
        bufp->chgBit(oldp+2490,(vlSelf->DotControl__DOT___15136___DOT___1_));
        bufp->chgBit(oldp+2491,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15129___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15136___DOT___1_))))));
        bufp->chgBit(oldp+2492,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15129___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___15136___DOT___1_)))))));
        bufp->chgBit(oldp+2493,(((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15129___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___15136___DOT___1_))))) 
                                 & (IData)(vlSelf->DotControl__DOT___15138___DOT___2_))));
        bufp->chgBit(oldp+2494,(vlSelf->DotControl__DOT___15138___DOT___2_));
        bufp->chgBit(oldp+2495,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___15129___DOT___2_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___15136___DOT___1_))))) 
                                           & (IData)(vlSelf->DotControl__DOT___15138___DOT___2_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27012___DOT__IQ)))))));
        bufp->chgBit(oldp+2496,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27012___DOT__IQ))))));
        bufp->chgBit(oldp+2497,(vlSelf->DotControl__DOT___15140___DOT___1_));
        bufp->chgBit(oldp+2498,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15133___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15130___DOT___1_))))));
        bufp->chgBit(oldp+2499,(vlSelf->DotControl__DOT___15141___DOT___2_));
        bufp->chgBit(oldp+2500,(vlSelf->DotControl__DOT___15879___DOT___1_));
        bufp->chgBit(oldp+2501,(vlSelf->DotControl__DOT___27309___DOT__IQ));
        bufp->chgBit(oldp+2502,(vlSelf->DotControl__DOT___27326___DOT__IQ));
        bufp->chgBit(oldp+2503,(vlSelf->DotControl__DOT___15143___DOT___1_));
        bufp->chgBit(oldp+2504,(vlSelf->DotControl__DOT___15145___DOT___1_));
        bufp->chgBit(oldp+2505,(vlSelf->DotControl__DOT___27142___DOT__IQ));
        bufp->chgBit(oldp+2506,(vlSelf->DotControl__DOT___15148___DOT___1_));
        bufp->chgBit(oldp+2507,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___15148___DOT___1_)))));
        bufp->chgBit(oldp+2508,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___15148___DOT___1_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15140___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___06409_))))));
        bufp->chgBit(oldp+2509,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15140___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___06409_)))));
        bufp->chgBit(oldp+2510,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___15148___DOT___1_))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___15140___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___06409_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27013___DOT__IQ)))))));
        bufp->chgBit(oldp+2511,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27013___DOT__IQ))))));
        bufp->chgBit(oldp+2512,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27014___DOT__IQ))));
        bufp->chgBit(oldp+2513,(vlSelf->DotControl__DOT___27014___DOT__IQ));
        bufp->chgBit(oldp+2514,(vlSelf->DotControl__DOT___15152___DOT___2_));
        bufp->chgBit(oldp+2515,(vlSelf->DotControl__DOT___15153___DOT___1_));
        bufp->chgBit(oldp+2516,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15143___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15141___DOT___2_))))));
        bufp->chgBit(oldp+2517,(vlSelf->DotControl__DOT___27310___DOT__IQ));
        bufp->chgBit(oldp+2518,(vlSelf->DotControl__DOT___27327___DOT__IQ));
        bufp->chgBit(oldp+2519,(vlSelf->DotControl__DOT___15155___DOT___1_));
        bufp->chgBit(oldp+2520,(vlSelf->DotControl__DOT___15156___DOT___1_));
        bufp->chgBit(oldp+2521,(((IData)(vlSelf->DotControl__DOT___27143___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___06418_))));
        bufp->chgBit(oldp+2522,(vlSelf->DotControl__DOT___27143___DOT__IQ));
        bufp->chgBit(oldp+2523,(vlSelf->DotControl__DOT___15159___DOT___1_));
        bufp->chgBit(oldp+2524,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15152___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15159___DOT___1_))))));
        bufp->chgBit(oldp+2525,(vlSelf->DotControl__DOT___15161___DOT___1_));
        bufp->chgBit(oldp+2526,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___15152___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___15159___DOT___1_))))))));
        bufp->chgBit(oldp+2527,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27014___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15161___DOT___1_)) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                & (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___15152___DOT___2_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___15159___DOT___1_)))))))))));
        bufp->chgBit(oldp+2528,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15161___DOT___1_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             & (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___15152___DOT___2_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___15159___DOT___1_))))))))));
        bufp->chgBit(oldp+2529,(((IData)(vlSelf->DotControl__DOT___06418_) 
                                 & (IData)(vlSelf->DotControl__DOT___27143___DOT__IQ))));
        bufp->chgBit(oldp+2530,(vlSelf->DotControl__DOT___15164___DOT___2_));
        bufp->chgBit(oldp+2531,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27143___DOT__IQ) 
                                           & (IData)(vlSelf->DotControl__DOT___06418_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15159___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___15152___DOT___2_)))))));
        bufp->chgBit(oldp+2532,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15159___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15152___DOT___2_))))));
        bufp->chgBit(oldp+2533,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15156___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15153___DOT___1_))))));
        bufp->chgBit(oldp+2534,(vlSelf->DotControl__DOT___15166___DOT___2_));
        bufp->chgBit(oldp+2535,(vlSelf->DotControl__DOT___15956___DOT___1_));
        bufp->chgBit(oldp+2536,(vlSelf->DotControl__DOT___27311___DOT__IQ));
        bufp->chgBit(oldp+2537,(vlSelf->DotControl__DOT___27328___DOT__IQ));
        bufp->chgBit(oldp+2538,(vlSelf->DotControl__DOT___15168___DOT___1_));
        bufp->chgBit(oldp+2539,(vlSelf->DotControl__DOT___15170___DOT___1_));
        bufp->chgBit(oldp+2540,(vlSelf->DotControl__DOT___27144___DOT__IQ));
        bufp->chgBit(oldp+2541,(vlSelf->DotControl__DOT___15173___DOT___1_));
        bufp->chgBit(oldp+2542,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15164___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15173___DOT___1_))))));
        bufp->chgBit(oldp+2543,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15164___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___15173___DOT___1_)))))));
        bufp->chgBit(oldp+2544,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___15164___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___15173___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15173___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___15164___DOT___2_)))))));
        bufp->chgBit(oldp+2545,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15173___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15164___DOT___2_))))));
        bufp->chgBit(oldp+2546,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___15164___DOT___2_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___15173___DOT___1_))))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___15173___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___15164___DOT___2_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27015___DOT__IQ)))))));
        bufp->chgBit(oldp+2547,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27015___DOT__IQ))))));
        bufp->chgBit(oldp+2548,((1U & ((~ ((~ ((IData)(vlSelf->DotControl__DOT___27143___DOT__IQ) 
                                               & (IData)(vlSelf->DotControl__DOT___06418_))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___15159___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___15152___DOT___2_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15170___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27144___DOT__IQ))))));
        bufp->chgBit(oldp+2549,(vlSelf->DotControl__DOT___15177___DOT___2_));
        bufp->chgBit(oldp+2550,(vlSelf->DotControl__DOT___15178___DOT___1_));
        bufp->chgBit(oldp+2551,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15168___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15166___DOT___2_))))));
        bufp->chgBit(oldp+2552,(vlSelf->DotControl__DOT___27312___DOT__IQ));
        bufp->chgBit(oldp+2553,(vlSelf->DotControl__DOT___27329___DOT__IQ));
        bufp->chgBit(oldp+2554,(vlSelf->DotControl__DOT___15180___DOT___1_));
        bufp->chgBit(oldp+2555,(vlSelf->DotControl__DOT___15181___DOT___1_));
        bufp->chgBit(oldp+2556,(((IData)(vlSelf->DotControl__DOT___27145___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___06441_))));
        bufp->chgBit(oldp+2557,(vlSelf->DotControl__DOT___27145___DOT__IQ));
        bufp->chgBit(oldp+2558,(vlSelf->DotControl__DOT___15184___DOT___1_));
        bufp->chgBit(oldp+2559,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15177___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15184___DOT___1_))))));
        bufp->chgBit(oldp+2560,(vlSelf->DotControl__DOT___15186___DOT___1_));
        bufp->chgBit(oldp+2561,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15186___DOT___1_))))));
        bufp->chgBit(oldp+2562,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27016___DOT__IQ))));
        bufp->chgBit(oldp+2563,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15177___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___15184___DOT___1_)))) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___15186___DOT___1_))))))));
        bufp->chgBit(oldp+2564,(vlSelf->DotControl__DOT___27016___DOT__IQ));
        bufp->chgBit(oldp+2565,(((IData)(vlSelf->DotControl__DOT___06441_) 
                                 & (IData)(vlSelf->DotControl__DOT___27145___DOT__IQ))));
        bufp->chgBit(oldp+2566,(vlSelf->DotControl__DOT___15190___DOT___2_));
        bufp->chgBit(oldp+2567,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27145___DOT__IQ) 
                                           & (IData)(vlSelf->DotControl__DOT___06441_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15184___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___15177___DOT___2_)))))));
        bufp->chgBit(oldp+2568,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15184___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15177___DOT___2_))))));
        bufp->chgBit(oldp+2569,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15181___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15178___DOT___1_))))));
        bufp->chgBit(oldp+2570,(vlSelf->DotControl__DOT___15192___DOT___2_));
        bufp->chgBit(oldp+2571,(vlSelf->DotControl__DOT___16030___DOT___1_));
        bufp->chgBit(oldp+2572,(vlSelf->DotControl__DOT___27313___DOT__IQ));
        bufp->chgBit(oldp+2573,(vlSelf->DotControl__DOT___27330___DOT__IQ));
        bufp->chgBit(oldp+2574,(vlSelf->DotControl__DOT___15194___DOT___1_));
        bufp->chgBit(oldp+2575,(vlSelf->DotControl__DOT___15196___DOT___1_));
        bufp->chgBit(oldp+2576,(vlSelf->DotControl__DOT___27146___DOT__IQ));
        bufp->chgBit(oldp+2577,(vlSelf->DotControl__DOT___15199___DOT___1_));
        bufp->chgBit(oldp+2578,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15190___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15199___DOT___1_))))));
        bufp->chgBit(oldp+2579,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15190___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___15199___DOT___1_)))))));
        bufp->chgBit(oldp+2580,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___15190___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___15199___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15199___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___15190___DOT___2_)))))));
        bufp->chgBit(oldp+2581,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15199___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15190___DOT___2_))))));
        bufp->chgBit(oldp+2582,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___15190___DOT___2_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___15199___DOT___1_))))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___15199___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___15190___DOT___2_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27017___DOT__IQ)))))));
        bufp->chgBit(oldp+2583,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27017___DOT__IQ))))));
        bufp->chgBit(oldp+2584,((1U & ((~ ((~ ((IData)(vlSelf->DotControl__DOT___27145___DOT__IQ) 
                                               & (IData)(vlSelf->DotControl__DOT___06441_))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___15184___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___15177___DOT___2_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15196___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27146___DOT__IQ))))));
        bufp->chgBit(oldp+2585,(vlSelf->DotControl__DOT___15203___DOT___2_));
        bufp->chgBit(oldp+2586,(vlSelf->DotControl__DOT___15204___DOT___1_));
        bufp->chgBit(oldp+2587,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15194___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15192___DOT___2_))))));
        bufp->chgBit(oldp+2588,(vlSelf->DotControl__DOT___27314___DOT__IQ));
        bufp->chgBit(oldp+2589,(vlSelf->DotControl__DOT___27331___DOT__IQ));
        bufp->chgBit(oldp+2590,(vlSelf->DotControl__DOT___15206___DOT___1_));
        bufp->chgBit(oldp+2591,(vlSelf->DotControl__DOT___15207___DOT___1_));
        bufp->chgBit(oldp+2592,(((IData)(vlSelf->DotControl__DOT___27147___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___06465_))));
        bufp->chgBit(oldp+2593,(vlSelf->DotControl__DOT___27147___DOT__IQ));
        bufp->chgBit(oldp+2594,(vlSelf->DotControl__DOT___15210___DOT___1_));
        bufp->chgBit(oldp+2595,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15203___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15210___DOT___1_))))));
        bufp->chgBit(oldp+2596,(vlSelf->DotControl__DOT___15212___DOT___1_));
        bufp->chgBit(oldp+2597,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15212___DOT___1_))))));
        bufp->chgBit(oldp+2598,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27018___DOT__IQ))));
        bufp->chgBit(oldp+2599,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15203___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___15210___DOT___1_)))) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___15212___DOT___1_))))))));
        bufp->chgBit(oldp+2600,(vlSelf->DotControl__DOT___27018___DOT__IQ));
        bufp->chgBit(oldp+2601,(((IData)(vlSelf->DotControl__DOT___06465_) 
                                 & (IData)(vlSelf->DotControl__DOT___27147___DOT__IQ))));
        bufp->chgBit(oldp+2602,(vlSelf->DotControl__DOT___15216___DOT___2_));
        bufp->chgBit(oldp+2603,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27147___DOT__IQ) 
                                           & (IData)(vlSelf->DotControl__DOT___06465_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15210___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___15203___DOT___2_)))))));
        bufp->chgBit(oldp+2604,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15210___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15203___DOT___2_))))));
        bufp->chgBit(oldp+2605,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15207___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15204___DOT___1_))))));
        bufp->chgBit(oldp+2606,(vlSelf->DotControl__DOT___15218___DOT___2_));
        bufp->chgBit(oldp+2607,(vlSelf->DotControl__DOT___16110___DOT___1_));
        bufp->chgBit(oldp+2608,(vlSelf->DotControl__DOT___27315___DOT__IQ));
        bufp->chgBit(oldp+2609,(vlSelf->DotControl__DOT___27332___DOT__IQ));
        bufp->chgBit(oldp+2610,(vlSelf->DotControl__DOT___15220___DOT___1_));
        bufp->chgBit(oldp+2611,(vlSelf->DotControl__DOT___15222___DOT___1_));
        bufp->chgBit(oldp+2612,(vlSelf->DotControl__DOT___27148___DOT__IQ));
        bufp->chgBit(oldp+2613,(vlSelf->DotControl__DOT___15225___DOT___1_));
        bufp->chgBit(oldp+2614,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15216___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15225___DOT___1_))))));
        bufp->chgBit(oldp+2615,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15216___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___15225___DOT___1_)))))));
        bufp->chgBit(oldp+2616,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___15216___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___15225___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15225___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___15216___DOT___2_)))))));
        bufp->chgBit(oldp+2617,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15225___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15216___DOT___2_))))));
        bufp->chgBit(oldp+2618,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___15216___DOT___2_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___15225___DOT___1_))))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___15225___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___15216___DOT___2_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27019___DOT__IQ)))))));
        bufp->chgBit(oldp+2619,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27019___DOT__IQ))))));
        bufp->chgBit(oldp+2620,((1U & ((~ ((~ ((IData)(vlSelf->DotControl__DOT___27147___DOT__IQ) 
                                               & (IData)(vlSelf->DotControl__DOT___06465_))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___15210___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___15203___DOT___2_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15222___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27148___DOT__IQ))))));
        bufp->chgBit(oldp+2621,(vlSelf->DotControl__DOT___15229___DOT___2_));
        bufp->chgBit(oldp+2622,(vlSelf->DotControl__DOT___15230___DOT___1_));
        bufp->chgBit(oldp+2623,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15220___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15218___DOT___2_))))));
        bufp->chgBit(oldp+2624,(vlSelf->DotControl__DOT___27316___DOT__IQ));
        bufp->chgBit(oldp+2625,(vlSelf->DotControl__DOT___27333___DOT__IQ));
        bufp->chgBit(oldp+2626,(vlSelf->DotControl__DOT___15232___DOT___1_));
        bufp->chgBit(oldp+2627,(vlSelf->DotControl__DOT___15233___DOT___1_));
        bufp->chgBit(oldp+2628,(((IData)(vlSelf->DotControl__DOT___27149___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___06489_))));
        bufp->chgBit(oldp+2629,(vlSelf->DotControl__DOT___27149___DOT__IQ));
        bufp->chgBit(oldp+2630,(vlSelf->DotControl__DOT___15236___DOT___1_));
        bufp->chgBit(oldp+2631,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15229___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15236___DOT___1_))))));
        bufp->chgBit(oldp+2632,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15229___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___15236___DOT___1_)))))));
        bufp->chgBit(oldp+2633,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27020___DOT__IQ))));
        bufp->chgBit(oldp+2634,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___15229___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___15236___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15229___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___15236___DOT___1_)))))));
        bufp->chgBit(oldp+2635,(vlSelf->DotControl__DOT___27020___DOT__IQ));
        bufp->chgBit(oldp+2636,(vlSelf->DotControl__DOT___15241___DOT___1_));
        bufp->chgBit(oldp+2637,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15236___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15229___DOT___2_))))));
        bufp->chgBit(oldp+2638,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15233___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15230___DOT___1_))))));
        bufp->chgBit(oldp+2639,(vlSelf->DotControl__DOT___15242___DOT___2_));
        bufp->chgBit(oldp+2640,(vlSelf->DotControl__DOT___16191___DOT___1_));
        bufp->chgBit(oldp+2641,(vlSelf->DotControl__DOT___27317___DOT__IQ));
        bufp->chgBit(oldp+2642,(vlSelf->DotControl__DOT___27334___DOT__IQ));
        bufp->chgBit(oldp+2643,(vlSelf->DotControl__DOT___15244___DOT___1_));
        bufp->chgBit(oldp+2644,(vlSelf->DotControl__DOT___15246___DOT___1_));
        bufp->chgBit(oldp+2645,(vlSelf->DotControl__DOT___27150___DOT__IQ));
        bufp->chgBit(oldp+2646,(vlSelf->DotControl__DOT___15249___DOT___1_));
        bufp->chgBit(oldp+2647,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___15249___DOT___1_)))));
        bufp->chgBit(oldp+2648,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___15249___DOT___1_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15241___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___06502_))))));
        bufp->chgBit(oldp+2649,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15241___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___06502_)))));
        bufp->chgBit(oldp+2650,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___15249___DOT___1_))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___15241___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___06502_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27021___DOT__IQ)))))));
        bufp->chgBit(oldp+2651,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27021___DOT__IQ))))));
        bufp->chgBit(oldp+2652,(vlSelf->DotControl__DOT___15252___DOT___2_));
        bufp->chgBit(oldp+2653,(vlSelf->DotControl__DOT___15253___DOT___1_));
        bufp->chgBit(oldp+2654,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15244___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15242___DOT___2_))))));
        bufp->chgBit(oldp+2655,(((IData)(vlSelf->DotControl__DOT___27318___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27335___DOT__IQ))));
        bufp->chgBit(oldp+2656,(vlSelf->DotControl__DOT___27318___DOT__IQ));
        bufp->chgBit(oldp+2657,(vlSelf->DotControl__DOT___27335___DOT__IQ));
        bufp->chgBit(oldp+2658,(vlSelf->DotControl__DOT___15255___DOT___1_));
        bufp->chgBit(oldp+2659,(vlSelf->DotControl__DOT___15256___DOT___1_));
        bufp->chgBit(oldp+2660,(((~ (IData)(vlSelf->DotControl__DOT___15256___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27151___DOT__IQ))));
        bufp->chgBit(oldp+2661,(vlSelf->DotControl__DOT___27151___DOT__IQ));
        bufp->chgBit(oldp+2662,(vlSelf->DotControl__DOT___15258___DOT___1_));
        bufp->chgBit(oldp+2663,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15252___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15258___DOT___1_))))));
        bufp->chgBit(oldp+2664,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15252___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___15258___DOT___1_)))))));
        bufp->chgBit(oldp+2665,(((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15252___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___15258___DOT___1_))))) 
                                 & (IData)(vlSelf->DotControl__DOT___15260___DOT___2_))));
        bufp->chgBit(oldp+2666,(vlSelf->DotControl__DOT___15260___DOT___2_));
        bufp->chgBit(oldp+2667,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___15252___DOT___2_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___15258___DOT___1_))))) 
                                           & (IData)(vlSelf->DotControl__DOT___15260___DOT___2_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27022___DOT__IQ)))))));
        bufp->chgBit(oldp+2668,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27022___DOT__IQ))))));
        bufp->chgBit(oldp+2669,(vlSelf->DotControl__DOT___15262___DOT___1_));
        bufp->chgBit(oldp+2670,(vlSelf->DotControl__DOT___15263___DOT___1_));
        bufp->chgBit(oldp+2671,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15255___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15253___DOT___1_))))));
        bufp->chgBit(oldp+2672,(vlSelf->DotControl__DOT___27152___DOT__IQ));
        bufp->chgBit(oldp+2673,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15262___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___06517_))))));
        bufp->chgBit(oldp+2674,(((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___27023___DOT__IQ))));
        bufp->chgBit(oldp+2675,(vlSelf->DotControl__DOT___27023___DOT__IQ));
        bufp->chgBit(oldp+2676,(((~ (IData)(vlSelf->DotControl__DOT___15262___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___06517_))));
        bufp->chgBit(oldp+2677,(vlSelf->DotControl__DOT___15268___DOT___2_));
        bufp->chgBit(oldp+2678,(((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27153___DOT__IQ))));
        bufp->chgBit(oldp+2679,(vlSelf->DotControl__DOT___27153___DOT__IQ));
        bufp->chgBit(oldp+2680,(vlSelf->DotControl__DOT___15270___DOT___1_));
        bufp->chgBit(oldp+2681,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15268___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15270___DOT___1_))))));
        bufp->chgBit(oldp+2682,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15268___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___15270___DOT___1_)))))));
        bufp->chgBit(oldp+2683,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27024___DOT__IQ))));
        bufp->chgBit(oldp+2684,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___15268___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___15270___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15268___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___15270___DOT___1_)))))));
        bufp->chgBit(oldp+2685,(vlSelf->DotControl__DOT___27024___DOT__IQ));
        bufp->chgBit(oldp+2686,(vlSelf->DotControl__DOT___15275___DOT___1_));
        bufp->chgBit(oldp+2687,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15270___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15268___DOT___2_))))));
        bufp->chgBit(oldp+2688,(vlSelf->DotControl__DOT___27154___DOT__IQ));
        bufp->chgBit(oldp+2689,((1U ^ ((IData)(vlSelf->DotControl__DOT___15263___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___27154___DOT__IQ)))));
        bufp->chgBit(oldp+2690,((1U & (1U ^ (((IData)(vlSelf->DotControl__DOT___15275___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___27154___DOT__IQ))))));
        bufp->chgBit(oldp+2691,((1U & ((~ (1U ^ (((IData)(vlSelf->DotControl__DOT___15275___DOT___1_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___27154___DOT__IQ)))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))))));
        bufp->chgBit(oldp+2692,(((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___27025___DOT__IQ))));
        bufp->chgBit(oldp+2693,(vlSelf->DotControl__DOT___27025___DOT__IQ));
        bufp->chgBit(oldp+2694,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27026___DOT__IQ))));
        bufp->chgBit(oldp+2695,(vlSelf->DotControl__DOT___27026___DOT__IQ));
        bufp->chgBit(oldp+2696,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15275___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27154___DOT__IQ))))));
        bufp->chgBit(oldp+2697,(vlSelf->DotControl__DOT___15282___DOT___2_));
        bufp->chgBit(oldp+2698,(((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27155___DOT__IQ))));
        bufp->chgBit(oldp+2699,(vlSelf->DotControl__DOT___27155___DOT__IQ));
        bufp->chgBit(oldp+2700,(vlSelf->DotControl__DOT___15284___DOT___1_));
        bufp->chgBit(oldp+2701,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15282___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___15284___DOT___1_)))))));
        bufp->chgBit(oldp+2702,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15282___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15284___DOT___1_))))));
        bufp->chgBit(oldp+2703,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27026___DOT__IQ))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___15282___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___15284___DOT___1_))))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15282___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___15284___DOT___1_))))))));
        bufp->chgBit(oldp+2704,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___15282___DOT___2_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___15284___DOT___1_))))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15282___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___15284___DOT___1_)))))));
        bufp->chgBit(oldp+2705,(vlSelf->DotControl__DOT___15288___DOT___1_));
        bufp->chgBit(oldp+2706,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15284___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15282___DOT___2_))))));
        bufp->chgBit(oldp+2707,(vlSelf->DotControl__DOT___27156___DOT__IQ));
        bufp->chgBit(oldp+2708,((1U ^ ((IData)(vlSelf->DotControl__DOT___15263___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___27156___DOT__IQ)))));
        bufp->chgBit(oldp+2709,((1U & (1U ^ (((IData)(vlSelf->DotControl__DOT___15288___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___27156___DOT__IQ))))));
        bufp->chgBit(oldp+2710,((1U & ((~ (1U ^ (((IData)(vlSelf->DotControl__DOT___15288___DOT___1_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___27156___DOT__IQ)))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))))));
        bufp->chgBit(oldp+2711,(((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___27027___DOT__IQ))));
        bufp->chgBit(oldp+2712,(vlSelf->DotControl__DOT___27027___DOT__IQ));
        bufp->chgBit(oldp+2713,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15288___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27156___DOT__IQ))))));
        bufp->chgBit(oldp+2714,(vlSelf->DotControl__DOT___15294___DOT___2_));
        bufp->chgBit(oldp+2715,(((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27157___DOT__IQ))));
        bufp->chgBit(oldp+2716,(vlSelf->DotControl__DOT___27157___DOT__IQ));
        bufp->chgBit(oldp+2717,(vlSelf->DotControl__DOT___15296___DOT___1_));
        bufp->chgBit(oldp+2718,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15294___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15296___DOT___1_))))));
        bufp->chgBit(oldp+2719,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15294___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___15296___DOT___1_)))))));
        bufp->chgBit(oldp+2720,(((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15294___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___15296___DOT___1_))))) 
                                 & (IData)(vlSelf->DotControl__DOT___15298___DOT___2_))));
        bufp->chgBit(oldp+2721,(vlSelf->DotControl__DOT___15298___DOT___2_));
        bufp->chgBit(oldp+2722,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___15294___DOT___2_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___15296___DOT___1_))))) 
                                           & (IData)(vlSelf->DotControl__DOT___15298___DOT___2_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27028___DOT__IQ)))))));
        bufp->chgBit(oldp+2723,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27028___DOT__IQ))))));
        bufp->chgBit(oldp+2724,(vlSelf->DotControl__DOT___15300___DOT___1_));
        bufp->chgBit(oldp+2725,(vlSelf->DotControl__DOT___27158___DOT__IQ));
        bufp->chgBit(oldp+2726,((1U ^ ((IData)(vlSelf->DotControl__DOT___15263___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___27158___DOT__IQ)))));
        bufp->chgBit(oldp+2727,((1U & (1U ^ (((IData)(vlSelf->DotControl__DOT___15300___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___27158___DOT__IQ))))));
        bufp->chgBit(oldp+2728,((1U & ((~ (1U ^ (((IData)(vlSelf->DotControl__DOT___15300___DOT___1_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___27158___DOT__IQ)))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))))));
        bufp->chgBit(oldp+2729,(((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___27029___DOT__IQ))));
        bufp->chgBit(oldp+2730,(vlSelf->DotControl__DOT___27029___DOT__IQ));
        bufp->chgBit(oldp+2731,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27030___DOT__IQ))));
        bufp->chgBit(oldp+2732,(vlSelf->DotControl__DOT___27030___DOT__IQ));
        bufp->chgBit(oldp+2733,(vlSelf->DotControl__DOT___27159___DOT__IQ));
        bufp->chgBit(oldp+2734,(vlSelf->DotControl__DOT___15312___DOT___1_));
        bufp->chgBit(oldp+2735,(((IData)(vlSelf->DotControl__DOT___06554_) 
                                 & (IData)(vlSelf->DotControl__DOT___06555_))));
        bufp->chgBit(oldp+2736,(((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                 & ((IData)(vlSelf->DotControl__DOT___06554_) 
                                    | (IData)(vlSelf->DotControl__DOT___06555_)))));
        bufp->chgBit(oldp+2737,(((IData)(vlSelf->DotControl__DOT___06554_) 
                                 | (IData)(vlSelf->DotControl__DOT___06555_))));
        bufp->chgBit(oldp+2738,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27030___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15312___DOT___1_)) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                & ((IData)(vlSelf->DotControl__DOT___06554_) 
                                                   | (IData)(vlSelf->DotControl__DOT___06555_)))))))));
        bufp->chgBit(oldp+2739,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15312___DOT___1_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             & ((IData)(vlSelf->DotControl__DOT___06554_) 
                                                | (IData)(vlSelf->DotControl__DOT___06555_))))))));
        bufp->chgBit(oldp+2740,(((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27159___DOT__IQ))));
        bufp->chgBit(oldp+2741,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15312___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27159___DOT__IQ))))));
        bufp->chgBit(oldp+2742,(vlSelf->DotControl__DOT___15317___DOT___1_));
        bufp->chgBit(oldp+2743,(vlSelf->DotControl__DOT___27160___DOT__IQ));
        bufp->chgBit(oldp+2744,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15312___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___27159___DOT__IQ)))) 
                                          ^ (~ (IData)(vlSelf->DotControl__DOT___15317___DOT___1_)))))));
        bufp->chgBit(oldp+2745,(((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___27031___DOT__IQ))));
        bufp->chgBit(oldp+2746,(vlSelf->DotControl__DOT___27031___DOT__IQ));
        bufp->chgBit(oldp+2747,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27032___DOT__IQ))));
        bufp->chgBit(oldp+2748,(vlSelf->DotControl__DOT___27032___DOT__IQ));
        bufp->chgBit(oldp+2749,(vlSelf->DotControl__DOT___15321___DOT___1_));
        bufp->chgBit(oldp+2750,(((IData)(vlSelf->DotControl__DOT___27159___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___27160___DOT__IQ))));
        bufp->chgBit(oldp+2751,(vlSelf->DotControl__DOT___15322___DOT___1_));
        bufp->chgBit(oldp+2752,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15317___DOT___1_)) 
                                       | (~ ((IData)(vlSelf->DotControl__DOT___06554_) 
                                             & (IData)(vlSelf->DotControl__DOT___06555_)))))));
        bufp->chgBit(oldp+2753,(vlSelf->DotControl__DOT___27161___DOT__IQ));
        bufp->chgBit(oldp+2754,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15322___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___06566_))))));
        bufp->chgBit(oldp+2755,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15322___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___06566_)))));
        bufp->chgBit(oldp+2756,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27032___DOT__IQ))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___15322___DOT___1_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___06566_)))) 
                                          | (IData)(vlSelf->DotControl__DOT___06567_))))));
        bufp->chgBit(oldp+2757,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___15322___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___06566_)))) 
                                       | (IData)(vlSelf->DotControl__DOT___06567_)))));
        bufp->chgBit(oldp+2758,(((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27161___DOT__IQ))));
        bufp->chgBit(oldp+2759,(((IData)(vlSelf->DotControl__DOT___06567_) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                    & (IData)(vlSelf->DotControl__DOT___27161___DOT__IQ)))));
        bufp->chgBit(oldp+2760,(vlSelf->DotControl__DOT___27162___DOT__IQ));
        bufp->chgBit(oldp+2761,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___06567_) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27161___DOT__IQ)))) 
                                       ^ (IData)(vlSelf->DotControl__DOT___06570_)))));
        bufp->chgBit(oldp+2762,((1U & ((~ ((~ ((IData)(vlSelf->DotControl__DOT___06567_) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27161___DOT__IQ)))) 
                                           ^ (IData)(vlSelf->DotControl__DOT___06570_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))))));
        bufp->chgBit(oldp+2763,(((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___27033___DOT__IQ))));
        bufp->chgBit(oldp+2764,(vlSelf->DotControl__DOT___27033___DOT__IQ));
        bufp->chgBit(oldp+2765,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27034___DOT__IQ))));
        bufp->chgBit(oldp+2766,(vlSelf->DotControl__DOT___27034___DOT__IQ));
        bufp->chgBit(oldp+2767,(vlSelf->DotControl__DOT___15332___DOT___1_));
        bufp->chgBit(oldp+2768,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15317___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___15312___DOT___1_)))));
        bufp->chgBit(oldp+2769,(vlSelf->DotControl__DOT___15333___DOT___3_));
        bufp->chgBit(oldp+2770,(((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                 & ((IData)(vlSelf->DotControl__DOT___27161___DOT__IQ) 
                                    | (IData)(vlSelf->DotControl__DOT___27162___DOT__IQ)))));
        bufp->chgBit(oldp+2771,(((IData)(vlSelf->DotControl__DOT___27161___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___27162___DOT__IQ))));
        bufp->chgBit(oldp+2772,(vlSelf->DotControl__DOT___15335___DOT___1_));
        bufp->chgBit(oldp+2773,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15332___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15321___DOT___1_))))));
        bufp->chgBit(oldp+2774,(vlSelf->DotControl__DOT___15336___DOT___1_));
        bufp->chgBit(oldp+2775,(vlSelf->DotControl__DOT___27163___DOT__IQ));
        bufp->chgBit(oldp+2776,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15333___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15335___DOT___1_))))));
        bufp->chgBit(oldp+2777,((1U & (((~ (IData)(vlSelf->DotControl__DOT___15333___DOT___3_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___15335___DOT___1_))) 
                                       | (IData)(vlSelf->DotControl__DOT___06578_)))));
        bufp->chgBit(oldp+2778,(vlSelf->DotControl__DOT___15339___DOT___1_));
        bufp->chgBit(oldp+2779,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15335___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15333___DOT___3_))))));
        bufp->chgBit(oldp+2780,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15339___DOT___1_))))));
        bufp->chgBit(oldp+2781,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27034___DOT__IQ))) 
                                       & ((~ (((~ (IData)(vlSelf->DotControl__DOT___15333___DOT___3_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___15335___DOT___1_))) 
                                              | (IData)(vlSelf->DotControl__DOT___06578_))) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___15339___DOT___1_)))))))));
        bufp->chgBit(oldp+2782,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___15333___DOT___3_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___15335___DOT___1_))) 
                                           | (IData)(vlSelf->DotControl__DOT___06578_))) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___15339___DOT___1_))))))));
        bufp->chgBit(oldp+2783,(vlSelf->DotControl__DOT___15342___DOT___1_));
        bufp->chgBit(oldp+2784,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27164___DOT__IQ)))));
        bufp->chgBit(oldp+2785,(vlSelf->DotControl__DOT___27164___DOT__IQ));
        bufp->chgBit(oldp+2786,(((~ (IData)(vlSelf->DotControl__DOT___15342___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___06584_))));
        bufp->chgBit(oldp+2787,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15342___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___06584_))))));
        bufp->chgBit(oldp+2788,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___15342___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___06584_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15342___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___06584_))))));
        bufp->chgBit(oldp+2789,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15342___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___06584_)))));
        bufp->chgBit(oldp+2790,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___15342___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___06584_)))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___15342___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___06584_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27035___DOT__IQ)))))));
        bufp->chgBit(oldp+2791,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27035___DOT__IQ))))));
        bufp->chgBit(oldp+2792,(((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27036___DOT__IQ))));
        bufp->chgBit(oldp+2793,(vlSelf->DotControl__DOT___27036___DOT__IQ));
        bufp->chgBit(oldp+2794,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15339___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15336___DOT___1_))))));
        bufp->chgBit(oldp+2795,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___27164___DOT__IQ))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15339___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___15336___DOT___1_)))))));
        bufp->chgBit(oldp+2796,(((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27164___DOT__IQ))));
        bufp->chgBit(oldp+2797,(vlSelf->DotControl__DOT___15350___DOT___2_));
        bufp->chgBit(oldp+2798,(((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27165___DOT__IQ))));
        bufp->chgBit(oldp+2799,(vlSelf->DotControl__DOT___27165___DOT__IQ));
        bufp->chgBit(oldp+2800,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15350___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___06591_)))))));
        bufp->chgBit(oldp+2801,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15350___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___06591_))))));
        bufp->chgBit(oldp+2802,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27036___DOT__IQ))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___15350___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___06591_))))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15350___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___06591_))))))));
        bufp->chgBit(oldp+2803,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___15350___DOT___2_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___06591_))))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15350___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___06591_)))))));
        bufp->chgBit(oldp+2804,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27165___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___06591_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___15350___DOT___2_)))))));
        bufp->chgBit(oldp+2805,((1U & ((~ (IData)(vlSelf->DotControl__DOT___06591_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15350___DOT___2_))))));
        bufp->chgBit(oldp+2806,((1U ^ ((IData)(vlSelf->DotControl__DOT___15263___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___27166___DOT__IQ)))));
        bufp->chgBit(oldp+2807,((1U & (((IData)(vlSelf->DotControl__DOT___15263___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27166___DOT__IQ)) 
                                       ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___27165___DOT__IQ))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___06591_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___15350___DOT___2_)))))))));
        bufp->chgBit(oldp+2808,((1U & ((~ (1U & (((IData)(vlSelf->DotControl__DOT___15263___DOT___1_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___27166___DOT__IQ)) 
                                                 ^ 
                                                 (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___27165___DOT__IQ))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___06591_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___15350___DOT___2_)))))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))))));
        bufp->chgBit(oldp+2809,(((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___27037___DOT__IQ))));
        bufp->chgBit(oldp+2810,(vlSelf->DotControl__DOT___27037___DOT__IQ));
        bufp->chgBit(oldp+2811,(((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27167___DOT__IQ))));
        bufp->chgBit(oldp+2812,(vlSelf->DotControl__DOT___27167___DOT__IQ));
        bufp->chgBit(oldp+2813,(vlSelf->DotControl__DOT___15621___DOT___1_));
        bufp->chgBit(oldp+2814,(vlSelf->DotControl__DOT___15622___DOT___1_));
        bufp->chgBit(oldp+2815,(vlSelf->DotControl__DOT___15623___DOT___1_));
        bufp->chgBit(oldp+2816,(((IData)(vlSelf->DotControl__DOT___05532_) 
                                 & (IData)(vlSelf->DotControl__DOT___06732_))));
        bufp->chgBit(oldp+2817,(((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                 & ((IData)(vlSelf->DotControl__DOT___06734_) 
                                    | (IData)(vlSelf->DotControl__DOT___26877___DOT__IQ)))));
        bufp->chgBit(oldp+2818,(((IData)(vlSelf->DotControl__DOT___06734_) 
                                 | (IData)(vlSelf->DotControl__DOT___26877___DOT__IQ))));
        bufp->chgBit(oldp+2819,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                           & (IData)(vlSelf->DotControl__DOT___27167___DOT__IQ))) 
                                       & ((~ ((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                              & ((IData)(vlSelf->DotControl__DOT___06734_) 
                                                 | (IData)(vlSelf->DotControl__DOT___26877___DOT__IQ)))) 
                                          | (IData)(vlSelf->DotControl__DOT___06736_))))));
        bufp->chgBit(oldp+2820,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                           & ((IData)(vlSelf->DotControl__DOT___06734_) 
                                              | (IData)(vlSelf->DotControl__DOT___26877___DOT__IQ)))) 
                                       | (IData)(vlSelf->DotControl__DOT___06736_)))));
        bufp->chgBit(oldp+2821,(((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27168___DOT__IQ))));
        bufp->chgBit(oldp+2822,(vlSelf->DotControl__DOT___27168___DOT__IQ));
        bufp->chgBit(oldp+2823,(((IData)(vlSelf->DotControl__DOT___27285___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___15632___DOT___1_))));
        bufp->chgBit(oldp+2824,(vlSelf->DotControl__DOT___15634___DOT___1_));
        bufp->chgBit(oldp+2825,((1U ^ ((IData)(vlSelf->DotControl__DOT___15634___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___06740_)))));
        bufp->chgBit(oldp+2826,(vlSelf->DotControl__DOT___15638___DOT___1_));
        bufp->chgBit(oldp+2827,(((~ (IData)(vlSelf->DotControl__DOT___15634___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___06740_))));
        bufp->chgBit(oldp+2828,(vlSelf->DotControl__DOT___15639___DOT___2_));
        bufp->chgBit(oldp+2829,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15634___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___06740_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15638___DOT___1_))))));
        bufp->chgBit(oldp+2830,(((~ (IData)(vlSelf->DotControl__DOT___15639___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___06743_))));
        bufp->chgBit(oldp+2831,(vlSelf->DotControl__DOT___15640___DOT___3_));
        bufp->chgBit(oldp+2832,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15623___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15640___DOT___3_))))));
        bufp->chgBit(oldp+2833,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15623___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15640___DOT___3_))))));
        bufp->chgBit(oldp+2834,(((IData)(vlSelf->DotControl__DOT___27268___DOT__IQ) 
                                 & ((IData)(vlSelf->DotControl__DOT___27234___DOT__IQ) 
                                    | (IData)(vlSelf->DotControl__DOT___27251___DOT__IQ)))));
        bufp->chgBit(oldp+2835,(((IData)(vlSelf->DotControl__DOT___27234___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___27251___DOT__IQ))));
        bufp->chgBit(oldp+2836,(vlSelf->DotControl__DOT___15661___DOT___1_));
        bufp->chgBit(oldp+2837,(vlSelf->DotControl__DOT___15646___DOT___1_));
        bufp->chgBit(oldp+2838,(vlSelf->DotControl__DOT___15647___DOT___1_));
        bufp->chgBit(oldp+2839,(vlSelf->DotControl__DOT___15651___DOT___1_));
        bufp->chgBit(oldp+2840,(vlSelf->DotControl__DOT___15654___DOT___1_));
        bufp->chgBit(oldp+2841,(((~ (IData)(vlSelf->DotControl__DOT___06736_)) 
                                 & (IData)(vlSelf->DotControl__DOT___06762_))));
        bufp->chgBit(oldp+2842,(vlSelf->DotControl__DOT___15657___DOT___1_));
        bufp->chgBit(oldp+2843,(((~ ((~ (IData)(vlSelf->DotControl__DOT___06736_)) 
                                     & (IData)(vlSelf->DotControl__DOT___06762_))) 
                                 & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))));
        bufp->chgBit(oldp+2844,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                           & (IData)(vlSelf->DotControl__DOT___27168___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15657___DOT___1_)) 
                                          | (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___06736_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___06762_))) 
                                                & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))))))));
        bufp->chgBit(oldp+2845,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15657___DOT___1_)) 
                                       | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___06736_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___06762_))) 
                                             & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)))))));
        bufp->chgBit(oldp+2846,(((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27169___DOT__IQ))));
        bufp->chgBit(oldp+2847,(vlSelf->DotControl__DOT___27169___DOT__IQ));
        bufp->chgBit(oldp+2848,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14174___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___15661___DOT___1_)))));
        bufp->chgBit(oldp+2849,(vlSelf->DotControl__DOT___15662___DOT___2_));
        bufp->chgBit(oldp+2850,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15646___DOT___1_)) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___15623___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___15640___DOT___3_))))))));
        bufp->chgBit(oldp+2851,(vlSelf->DotControl__DOT___15663___DOT___2_));
        bufp->chgBit(oldp+2852,(((IData)(vlSelf->DotControl__DOT___27286___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___15664___DOT___1_))));
        bufp->chgBit(oldp+2853,(vlSelf->DotControl__DOT___15666___DOT___1_));
        bufp->chgBit(oldp+2854,(((~ (IData)(vlSelf->DotControl__DOT___15666___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___06771_))));
        bufp->chgBit(oldp+2855,((1U ^ ((IData)(vlSelf->DotControl__DOT___15666___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___06771_)))));
        bufp->chgBit(oldp+2856,(vlSelf->DotControl__DOT___15669___DOT___1_));
        bufp->chgBit(oldp+2857,(vlSelf->DotControl__DOT___15670___DOT___1_));
        bufp->chgBit(oldp+2858,(vlSelf->DotControl__DOT___15671___DOT___1_));
        bufp->chgBit(oldp+2859,(((IData)(vlSelf->DotControl__DOT___15670___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___15671___DOT___1_))));
        bufp->chgBit(oldp+2860,(vlSelf->DotControl__DOT___15675___DOT___1_));
        bufp->chgBit(oldp+2861,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14476___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27269___DOT__IQ))))));
        bufp->chgBit(oldp+2862,(vlSelf->DotControl__DOT___15676___DOT___1_));
        bufp->chgBit(oldp+2863,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15671___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15670___DOT___1_))))));
        bufp->chgBit(oldp+2864,(vlSelf->DotControl__DOT___15677___DOT___2_));
        bufp->chgBit(oldp+2865,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___15670___DOT___1_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___15671___DOT___1_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15676___DOT___1_))))));
        bufp->chgBit(oldp+2866,(((~ (IData)(vlSelf->DotControl__DOT___15677___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___06779_))));
        bufp->chgBit(oldp+2867,(vlSelf->DotControl__DOT___15678___DOT___3_));
        bufp->chgBit(oldp+2868,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15663___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15678___DOT___3_))))));
        bufp->chgBit(oldp+2869,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15663___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15678___DOT___3_))))));
        bufp->chgBit(oldp+2870,(vlSelf->DotControl__DOT___15682___DOT___1_));
        bufp->chgBit(oldp+2871,(vlSelf->DotControl__DOT___15683___DOT___1_));
        bufp->chgBit(oldp+2872,(vlSelf->DotControl__DOT___15685___DOT___1_));
        bufp->chgBit(oldp+2873,(vlSelf->DotControl__DOT___15686___DOT___1_));
        bufp->chgBit(oldp+2874,((1U ^ ((IData)(vlSelf->DotControl__DOT___15685___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___06760_)))));
        bufp->chgBit(oldp+2875,((1U & ((~ (IData)(vlSelf->DotControl__DOT___06736_)) 
                                       | (IData)(vlSelf->DotControl__DOT___06760_)))));
        bufp->chgBit(oldp+2876,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15654___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___06736_)) 
                                          | (IData)(vlSelf->DotControl__DOT___06760_))))));
        bufp->chgBit(oldp+2877,(vlSelf->DotControl__DOT___15688___DOT___3_));
        bufp->chgBit(oldp+2878,(((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___15657___DOT___1_)) 
                                    | (~ ((~ (IData)(vlSelf->DotControl__DOT___15685___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___06760_)))))));
        bufp->chgBit(oldp+2879,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15657___DOT___1_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___15685___DOT___1_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___06760_)))))));
        bufp->chgBit(oldp+2880,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                           & (IData)(vlSelf->DotControl__DOT___27169___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15688___DOT___3_)) 
                                          | (~ ((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___15657___DOT___1_)) 
                                                   | (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15685___DOT___1_)) 
                                                       ^ (IData)(vlSelf->DotControl__DOT___06760_)))))))))));
        bufp->chgBit(oldp+2881,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15688___DOT___3_)) 
                                       | (~ ((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___15657___DOT___1_)) 
                                                | (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___15685___DOT___1_)) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___06760_))))))))));
        bufp->chgBit(oldp+2882,(((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27170___DOT__IQ))));
        bufp->chgBit(oldp+2883,(vlSelf->DotControl__DOT___27170___DOT__IQ));
        bufp->chgBit(oldp+2884,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27202___DOT__IQ)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27219___DOT__IQ)))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15675___DOT___1_))))));
        bufp->chgBit(oldp+2885,(vlSelf->DotControl__DOT___15692___DOT___2_));
        bufp->chgBit(oldp+2886,(vlSelf->DotControl__DOT___15693___DOT___1_));
        bufp->chgBit(oldp+2887,(((IData)(vlSelf->DotControl__DOT___06349_) 
                                 | (IData)(vlSelf->DotControl__DOT___27287___DOT__IQ))));
        bufp->chgBit(oldp+2888,(vlSelf->DotControl__DOT___15694___DOT___1_));
        bufp->chgBit(oldp+2889,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15693___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15694___DOT___1_))))));
        bufp->chgBit(oldp+2890,(((IData)(vlSelf->DotControl__DOT___15693___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___15694___DOT___1_))));
        bufp->chgBit(oldp+2891,(vlSelf->DotControl__DOT___15698___DOT___1_));
        bufp->chgBit(oldp+2892,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15669___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15666___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___06771_))))));
        bufp->chgBit(oldp+2893,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15666___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___06771_)))));
        bufp->chgBit(oldp+2894,(vlSelf->DotControl__DOT___15700___DOT___1_));
        bufp->chgBit(oldp+2895,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15698___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15700___DOT___1_))))));
        bufp->chgBit(oldp+2896,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15698___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15700___DOT___1_))))));
        bufp->chgBit(oldp+2897,(((IData)(vlSelf->DotControl__DOT___27270___DOT__IQ) 
                                 & ((IData)(vlSelf->DotControl__DOT___27236___DOT__IQ) 
                                    | (IData)(vlSelf->DotControl__DOT___27253___DOT__IQ)))));
        bufp->chgBit(oldp+2898,(((IData)(vlSelf->DotControl__DOT___27236___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___27253___DOT__IQ))));
        bufp->chgBit(oldp+2899,(vlSelf->DotControl__DOT___15705___DOT___1_));
        bufp->chgBit(oldp+2900,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27253___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27236___DOT__IQ))))));
        bufp->chgBit(oldp+2901,(vlSelf->DotControl__DOT___15706___DOT___1_));
        bufp->chgBit(oldp+2902,(vlSelf->DotControl__DOT___15707___DOT___1_));
        bufp->chgBit(oldp+2903,(vlSelf->DotControl__DOT___15708___DOT___1_));
        bufp->chgBit(oldp+2904,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15707___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15708___DOT___1_))))));
        bufp->chgBit(oldp+2905,(vlSelf->DotControl__DOT___15711___DOT___1_));
        bufp->chgBit(oldp+2906,(vlSelf->DotControl__DOT___15712___DOT___1_));
        bufp->chgBit(oldp+2907,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15663___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___15678___DOT___3_)))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15662___DOT___2_))))));
        bufp->chgBit(oldp+2908,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15711___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15712___DOT___1_))))));
        bufp->chgBit(oldp+2909,(vlSelf->DotControl__DOT___15715___DOT___1_));
        bufp->chgBit(oldp+2910,(((~ (IData)(vlSelf->DotControl__DOT___15682___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___06757_))));
        bufp->chgBit(oldp+2911,(vlSelf->DotControl__DOT___15716___DOT___2_));
        bufp->chgBit(oldp+2912,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15683___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15716___DOT___2_))))));
        bufp->chgBit(oldp+2913,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15683___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15715___DOT___1_))))));
        bufp->chgBit(oldp+2914,(vlSelf->DotControl__DOT___15719___DOT___1_));
        bufp->chgBit(oldp+2915,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15686___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15688___DOT___3_))))));
        bufp->chgBit(oldp+2916,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15719___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15686___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___15688___DOT___3_)))))));
        bufp->chgBit(oldp+2917,(vlSelf->DotControl__DOT___15721___DOT___1_));
        bufp->chgBit(oldp+2918,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15688___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15686___DOT___1_))))));
        bufp->chgBit(oldp+2919,(((~ (IData)(vlSelf->DotControl__DOT___15721___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))));
        bufp->chgBit(oldp+2920,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                           & (IData)(vlSelf->DotControl__DOT___27170___DOT__IQ))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15719___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___15686___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___15688___DOT___3_))))) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___15721___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))))))));
        bufp->chgBit(oldp+2921,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15719___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___15686___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___15688___DOT___3_))))) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___15721___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)))))));
        bufp->chgBit(oldp+2922,(vlSelf->DotControl__DOT___15760___DOT___1_));
        bufp->chgBit(oldp+2923,(((IData)(vlSelf->DotControl__DOT___26880___DOT__IQ) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___15711___DOT___1_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___15712___DOT___1_))))));
        bufp->chgBit(oldp+2924,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15711___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15712___DOT___1_))))));
        bufp->chgBit(oldp+2925,(((~ (IData)(vlSelf->DotControl__DOT___15705___DOT___1_)) 
                                 & ((IData)(vlSelf->DotControl__DOT___27203___DOT__IQ) 
                                    | (IData)(vlSelf->DotControl__DOT___27220___DOT__IQ)))));
        bufp->chgBit(oldp+2926,(((IData)(vlSelf->DotControl__DOT___27203___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___27220___DOT__IQ))));
        bufp->chgBit(oldp+2927,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27288___DOT__IQ)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15096___DOT___1_))))));
        bufp->chgBit(oldp+2928,(vlSelf->DotControl__DOT___15730___DOT___1_));
        bufp->chgBit(oldp+2929,(((IData)(vlSelf->DotControl__DOT___27305___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___27322___DOT__IQ))));
        bufp->chgBit(oldp+2930,(vlSelf->DotControl__DOT___15731___DOT___1_));
        bufp->chgBit(oldp+2931,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15730___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15731___DOT___1_))))));
        bufp->chgBit(oldp+2932,(((IData)(vlSelf->DotControl__DOT___15730___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___15731___DOT___1_))));
        bufp->chgBit(oldp+2933,(vlSelf->DotControl__DOT___15734___DOT___1_));
        bufp->chgBit(oldp+2934,(vlSelf->DotControl__DOT___15735___DOT___1_));
        bufp->chgBit(oldp+2935,(((IData)(vlSelf->DotControl__DOT___06802_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___15694___DOT___1_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___15693___DOT___1_))))));
        bufp->chgBit(oldp+2936,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15694___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15693___DOT___1_))))));
        bufp->chgBit(oldp+2937,(vlSelf->DotControl__DOT___15737___DOT___1_));
        bufp->chgBit(oldp+2938,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15735___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15737___DOT___1_))))));
        bufp->chgBit(oldp+2939,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15735___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15737___DOT___1_))))));
        bufp->chgBit(oldp+2940,(((IData)(vlSelf->DotControl__DOT___27271___DOT__IQ) 
                                 & ((IData)(vlSelf->DotControl__DOT___27237___DOT__IQ) 
                                    | (IData)(vlSelf->DotControl__DOT___27254___DOT__IQ)))));
        bufp->chgBit(oldp+2941,(((IData)(vlSelf->DotControl__DOT___27237___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___27254___DOT__IQ))));
        bufp->chgBit(oldp+2942,(vlSelf->DotControl__DOT___15742___DOT___1_));
        bufp->chgBit(oldp+2943,(vlSelf->DotControl__DOT___15744___DOT___1_));
        bufp->chgBit(oldp+2944,(vlSelf->DotControl__DOT___15745___DOT___1_));
        bufp->chgBit(oldp+2945,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15706___DOT___1_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___15698___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___15700___DOT___1_))))))));
        bufp->chgBit(oldp+2946,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15744___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15745___DOT___1_))))));
        bufp->chgBit(oldp+2947,(((IData)(vlSelf->DotControl__DOT___15744___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___15745___DOT___1_))));
        bufp->chgBit(oldp+2948,(vlSelf->DotControl__DOT___15748___DOT___1_));
        bufp->chgBit(oldp+2949,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15707___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15708___DOT___1_))))));
        bufp->chgBit(oldp+2950,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15692___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15707___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___15708___DOT___1_)))))));
        bufp->chgBit(oldp+2951,(vlSelf->DotControl__DOT___15750___DOT___1_));
        bufp->chgBit(oldp+2952,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15748___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15750___DOT___1_))))));
        bufp->chgBit(oldp+2953,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15748___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15750___DOT___1_))))));
        bufp->chgBit(oldp+2954,(vlSelf->DotControl__DOT___15754___DOT___1_));
        bufp->chgBit(oldp+2955,(vlSelf->DotControl__DOT___15755___DOT___1_));
        bufp->chgBit(oldp+2956,((1U ^ ((IData)(vlSelf->DotControl__DOT___15754___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___06830_)))));
        bufp->chgBit(oldp+2957,((1U & (1U ^ (((IData)(vlSelf->DotControl__DOT___15760___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___15754___DOT___1_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___06830_))))));
        bufp->chgBit(oldp+2958,(((~ (1U ^ (((IData)(vlSelf->DotControl__DOT___15760___DOT___1_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___15754___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___06830_)))) 
                                 & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))));
        bufp->chgBit(oldp+2959,(((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27171___DOT__IQ))));
        bufp->chgBit(oldp+2960,(vlSelf->DotControl__DOT___27171___DOT__IQ));
        bufp->chgBit(oldp+2961,(((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27172___DOT__IQ))));
        bufp->chgBit(oldp+2962,(vlSelf->DotControl__DOT___27172___DOT__IQ));
        bufp->chgBit(oldp+2963,(((~ (IData)(vlSelf->DotControl__DOT___15754___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___06830_))));
        bufp->chgBit(oldp+2964,(vlSelf->DotControl__DOT___15760___DOT___3_));
        bufp->chgBit(oldp+2965,(((~ ((~ (IData)(vlSelf->DotControl__DOT___15748___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___15750___DOT___1_)))) 
                                 & (IData)(vlSelf->DotControl__DOT___26881___DOT__IQ))));
        bufp->chgBit(oldp+2966,(vlSelf->DotControl__DOT___15761___DOT___2_));
        bufp->chgBit(oldp+2967,(((~ (IData)(vlSelf->DotControl__DOT___15742___DOT___1_)) 
                                 & ((IData)(vlSelf->DotControl__DOT___27204___DOT__IQ) 
                                    | (IData)(vlSelf->DotControl__DOT___27221___DOT__IQ)))));
        bufp->chgBit(oldp+2968,(vlSelf->DotControl__DOT___15762___DOT___2_));
        bufp->chgBit(oldp+2969,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15734___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15731___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___15730___DOT___1_)))))));
        bufp->chgBit(oldp+2970,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15731___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15730___DOT___1_))))));
        bufp->chgBit(oldp+2971,(vlSelf->DotControl__DOT___15764___DOT___1_));
        bufp->chgBit(oldp+2972,(vlSelf->DotControl__DOT___15765___DOT___1_));
        bufp->chgBit(oldp+2973,(vlSelf->DotControl__DOT___15766___DOT___1_));
        bufp->chgBit(oldp+2974,(vlSelf->DotControl__DOT___15767___DOT___1_));
        bufp->chgBit(oldp+2975,(vlSelf->DotControl__DOT___15768___DOT___2_));
        bufp->chgBit(oldp+2976,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15767___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15765___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___15108___DOT___1_)))))));
        bufp->chgBit(oldp+2977,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15765___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15108___DOT___1_))))));
        bufp->chgBit(oldp+2978,(((IData)(vlSelf->DotControl__DOT___15766___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___15767___DOT___1_))));
        bufp->chgBit(oldp+2979,(vlSelf->DotControl__DOT___15771___DOT___1_));
        bufp->chgBit(oldp+2980,(vlSelf->DotControl__DOT___15774___DOT___1_));
        bufp->chgBit(oldp+2981,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___15766___DOT___1_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___15767___DOT___1_))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15771___DOT___1_))))));
        bufp->chgBit(oldp+2982,((1U & ((~ (IData)(vlSelf->DotControl__DOT___06875_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15768___DOT___2_))))));
        bufp->chgBit(oldp+2983,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15764___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15774___DOT___1_))))));
        bufp->chgBit(oldp+2984,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15764___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15774___DOT___1_))))));
        bufp->chgBit(oldp+2985,(((IData)(vlSelf->DotControl__DOT___27272___DOT__IQ) 
                                 & ((IData)(vlSelf->DotControl__DOT___27238___DOT__IQ) 
                                    | (IData)(vlSelf->DotControl__DOT___27255___DOT__IQ)))));
        bufp->chgBit(oldp+2986,(((IData)(vlSelf->DotControl__DOT___27238___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___27255___DOT__IQ))));
        bufp->chgBit(oldp+2987,(vlSelf->DotControl__DOT___15779___DOT___1_));
        bufp->chgBit(oldp+2988,(vlSelf->DotControl__DOT___15780___DOT___1_));
        bufp->chgBit(oldp+2989,(vlSelf->DotControl__DOT___15781___DOT___1_));
        bufp->chgBit(oldp+2990,(vlSelf->DotControl__DOT___15782___DOT___1_));
        bufp->chgBit(oldp+2991,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15735___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___15737___DOT___1_)))) 
                                       | (IData)(vlSelf->DotControl__DOT___06847_)))));
        bufp->chgBit(oldp+2992,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15781___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15782___DOT___1_))))));
        bufp->chgBit(oldp+2993,(((IData)(vlSelf->DotControl__DOT___15781___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___15782___DOT___1_))));
        bufp->chgBit(oldp+2994,(vlSelf->DotControl__DOT___15785___DOT___1_));
        bufp->chgBit(oldp+2995,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15744___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15745___DOT___1_))))));
        bufp->chgBit(oldp+2996,((1U & ((IData)(vlSelf->DotControl__DOT___06832_) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15744___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___15745___DOT___1_)))))));
        bufp->chgBit(oldp+2997,(vlSelf->DotControl__DOT___15787___DOT___1_));
        bufp->chgBit(oldp+2998,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15785___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15787___DOT___1_))))));
        bufp->chgBit(oldp+2999,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15785___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15787___DOT___1_))))));
        bufp->chgBit(oldp+3000,(vlSelf->DotControl__DOT___15791___DOT___1_));
        bufp->chgBit(oldp+3001,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15755___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15760___DOT___3_))))));
        bufp->chgBit(oldp+3002,((1U & (((~ (IData)(vlSelf->DotControl__DOT___15755___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___15760___DOT___3_))) 
                                       | (IData)(vlSelf->DotControl__DOT___06897_)))));
        bufp->chgBit(oldp+3003,(vlSelf->DotControl__DOT___15796___DOT___1_));
        bufp->chgBit(oldp+3004,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15760___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15755___DOT___1_))))));
        bufp->chgBit(oldp+3005,(((~ (IData)(vlSelf->DotControl__DOT___15796___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))));
        bufp->chgBit(oldp+3006,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                           & (IData)(vlSelf->DotControl__DOT___27172___DOT__IQ))) 
                                       & ((~ (((~ (IData)(vlSelf->DotControl__DOT___15755___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___15760___DOT___3_))) 
                                              | (IData)(vlSelf->DotControl__DOT___06897_))) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___15796___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))))))));
        bufp->chgBit(oldp+3007,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___15755___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___15760___DOT___3_))) 
                                           | (IData)(vlSelf->DotControl__DOT___06897_))) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___15796___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)))))));
        bufp->chgBit(oldp+3008,(((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27173___DOT__IQ))));
        bufp->chgBit(oldp+3009,(vlSelf->DotControl__DOT___27173___DOT__IQ));
        bufp->chgBit(oldp+3010,(((~ ((~ (IData)(vlSelf->DotControl__DOT___15785___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___15787___DOT___1_)))) 
                                 & (IData)(vlSelf->DotControl__DOT___26882___DOT__IQ))));
        bufp->chgBit(oldp+3011,(vlSelf->DotControl__DOT___15800___DOT___2_));
        bufp->chgBit(oldp+3012,(((~ (IData)(vlSelf->DotControl__DOT___15779___DOT___1_)) 
                                 & ((IData)(vlSelf->DotControl__DOT___27205___DOT__IQ) 
                                    | (IData)(vlSelf->DotControl__DOT___27222___DOT__IQ)))));
        bufp->chgBit(oldp+3013,(((IData)(vlSelf->DotControl__DOT___27205___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___27222___DOT__IQ))));
        bufp->chgBit(oldp+3014,(vlSelf->DotControl__DOT___15803___DOT___1_));
        bufp->chgBit(oldp+3015,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15780___DOT___1_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___15764___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___15774___DOT___1_))))))));
        bufp->chgBit(oldp+3016,(vlSelf->DotControl__DOT___15805___DOT___2_));
        bufp->chgBit(oldp+3017,(vlSelf->DotControl__DOT___15806___DOT___1_));
        bufp->chgBit(oldp+3018,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15121___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15805___DOT___2_))))));
        bufp->chgBit(oldp+3019,(vlSelf->DotControl__DOT___15808___DOT___1_));
        bufp->chgBit(oldp+3020,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15805___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15121___DOT___1_))))));
        bufp->chgBit(oldp+3021,(((~ (IData)(vlSelf->DotControl__DOT___15808___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___06909_))));
        bufp->chgBit(oldp+3022,(((IData)(vlSelf->DotControl__DOT___06911_) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___15808___DOT___1_)) 
                                    & (IData)(vlSelf->DotControl__DOT___06909_)))));
        bufp->chgBit(oldp+3023,(((IData)(vlSelf->DotControl__DOT___06913_) 
                                 & (IData)(vlSelf->DotControl__DOT___06909_))));
        bufp->chgBit(oldp+3024,(vlSelf->DotControl__DOT___15813___DOT___2_));
        bufp->chgBit(oldp+3025,(vlSelf->DotControl__DOT___15816___DOT___1_));
        bufp->chgBit(oldp+3026,(((IData)(vlSelf->DotControl__DOT___27273___DOT__IQ) 
                                 & ((IData)(vlSelf->DotControl__DOT___27239___DOT__IQ) 
                                    | (IData)(vlSelf->DotControl__DOT___27256___DOT__IQ)))));
        bufp->chgBit(oldp+3027,(((IData)(vlSelf->DotControl__DOT___27239___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___27256___DOT__IQ))));
        bufp->chgBit(oldp+3028,(vlSelf->DotControl__DOT___15818___DOT___1_));
        bufp->chgBit(oldp+3029,(vlSelf->DotControl__DOT___15819___DOT___1_));
        bufp->chgBit(oldp+3030,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15819___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15816___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___06916_))))));
        bufp->chgBit(oldp+3031,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15816___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___06916_)))));
        bufp->chgBit(oldp+3032,(vlSelf->DotControl__DOT___15822___DOT___1_));
        bufp->chgBit(oldp+3033,(((IData)(vlSelf->DotControl__DOT___06923_) 
                                 | (IData)(vlSelf->DotControl__DOT___06916_))));
        bufp->chgBit(oldp+3034,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15803___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15822___DOT___1_))))));
        bufp->chgBit(oldp+3035,(((IData)(vlSelf->DotControl__DOT___15803___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___15822___DOT___1_))));
        bufp->chgBit(oldp+3036,(vlSelf->DotControl__DOT___15825___DOT___1_));
        bufp->chgBit(oldp+3037,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15781___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15782___DOT___1_))))));
        bufp->chgBit(oldp+3038,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15762___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15781___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___15782___DOT___1_)))))));
        bufp->chgBit(oldp+3039,(vlSelf->DotControl__DOT___15827___DOT___1_));
        bufp->chgBit(oldp+3040,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15825___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15827___DOT___1_))))));
        bufp->chgBit(oldp+3041,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15825___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15827___DOT___1_))))));
        bufp->chgBit(oldp+3042,(vlSelf->DotControl__DOT___15831___DOT___1_));
        bufp->chgBit(oldp+3043,(vlSelf->DotControl__DOT___15832___DOT___1_));
        bufp->chgBit(oldp+3044,(vlSelf->DotControl__DOT___15833___DOT___1_));
        bufp->chgBit(oldp+3045,(vlSelf->DotControl__DOT___15835___DOT___1_));
        bufp->chgBit(oldp+3046,(((~ (IData)(vlSelf->DotControl__DOT___15833___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___15835___DOT___1_))));
        bufp->chgBit(oldp+3047,(vlSelf->DotControl__DOT___15835___DOT___2_));
        bufp->chgBit(oldp+3048,(((~ ((~ (IData)(vlSelf->DotControl__DOT___15833___DOT___1_)) 
                                     & (IData)(vlSelf->DotControl__DOT___15835___DOT___1_))) 
                                 & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))));
        bufp->chgBit(oldp+3049,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                           & (IData)(vlSelf->DotControl__DOT___27173___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15835___DOT___2_)) 
                                          | (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___15833___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___15835___DOT___1_))) 
                                                & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))))))));
        bufp->chgBit(oldp+3050,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15835___DOT___2_)) 
                                       | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15833___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___15835___DOT___1_))) 
                                             & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)))))));
        bufp->chgBit(oldp+3051,(((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27174___DOT__IQ))));
        bufp->chgBit(oldp+3052,(vlSelf->DotControl__DOT___27174___DOT__IQ));
        bufp->chgBit(oldp+3053,(((~ ((~ (IData)(vlSelf->DotControl__DOT___15825___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___15827___DOT___1_)))) 
                                 & (IData)(vlSelf->DotControl__DOT___26883___DOT__IQ))));
        bufp->chgBit(oldp+3054,(vlSelf->DotControl__DOT___15839___DOT___2_));
        bufp->chgBit(oldp+3055,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27206___DOT__IQ)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27223___DOT__IQ)))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15818___DOT___1_))))));
        bufp->chgBit(oldp+3056,(vlSelf->DotControl__DOT___15840___DOT___2_));
        bufp->chgBit(oldp+3057,(vlSelf->DotControl__DOT___15841___DOT___1_));
        bufp->chgBit(oldp+3058,(((IData)(vlSelf->DotControl__DOT___27291___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___06394_))));
        bufp->chgBit(oldp+3059,(vlSelf->DotControl__DOT___15844___DOT___1_));
        bufp->chgBit(oldp+3060,(((~ (IData)(vlSelf->DotControl__DOT___15844___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___06944_))));
        bufp->chgBit(oldp+3061,((1U ^ ((IData)(vlSelf->DotControl__DOT___15844___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___06944_)))));
        bufp->chgBit(oldp+3062,(vlSelf->DotControl__DOT___15847___DOT___1_));
        bufp->chgBit(oldp+3063,(vlSelf->DotControl__DOT___15848___DOT___1_));
        bufp->chgBit(oldp+3064,(vlSelf->DotControl__DOT___15851___DOT___2_));
        bufp->chgBit(oldp+3065,(((IData)(vlSelf->DotControl__DOT___27274___DOT__IQ) 
                                 & ((IData)(vlSelf->DotControl__DOT___27240___DOT__IQ) 
                                    | (IData)(vlSelf->DotControl__DOT___27257___DOT__IQ)))));
        bufp->chgBit(oldp+3066,(((IData)(vlSelf->DotControl__DOT___27240___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___27257___DOT__IQ))));
        bufp->chgBit(oldp+3067,(vlSelf->DotControl__DOT___15853___DOT___1_));
        bufp->chgBit(oldp+3068,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27257___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27240___DOT__IQ))))));
        bufp->chgBit(oldp+3069,(vlSelf->DotControl__DOT___15854___DOT___1_));
        bufp->chgBit(oldp+3070,(((~ (IData)(vlSelf->DotControl__DOT___15851___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___06951_))));
        bufp->chgBit(oldp+3071,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15854___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15851___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___06951_))))));
        bufp->chgBit(oldp+3072,(((IData)(vlSelf->DotControl__DOT___06958_) 
                                 & (IData)(vlSelf->DotControl__DOT___06951_))));
        bufp->chgBit(oldp+3073,(vlSelf->DotControl__DOT___15858___DOT___2_));
        bufp->chgBit(oldp+3074,(vlSelf->DotControl__DOT___15860___DOT___1_));
        bufp->chgBit(oldp+3075,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15860___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___06960_)))));
        bufp->chgBit(oldp+3076,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15803___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15822___DOT___1_))))));
        bufp->chgBit(oldp+3077,((1U & ((IData)(vlSelf->DotControl__DOT___06904_) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15803___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___15822___DOT___1_)))))));
        bufp->chgBit(oldp+3078,(vlSelf->DotControl__DOT___15864___DOT___1_));
        bufp->chgBit(oldp+3079,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15864___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___06963_)))));
        bufp->chgBit(oldp+3080,(((~ (IData)(vlSelf->DotControl__DOT___15864___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___06963_))));
        bufp->chgBit(oldp+3081,(vlSelf->DotControl__DOT___15868___DOT___1_));
        bufp->chgBit(oldp+3082,(vlSelf->DotControl__DOT___15870___DOT___1_));
        bufp->chgBit(oldp+3083,(((~ (IData)(vlSelf->DotControl__DOT___15870___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___06970_))));
        bufp->chgBit(oldp+3084,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15835___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15870___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___06970_))))));
        bufp->chgBit(oldp+3085,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15832___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15835___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15870___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___06970_)))))));
        bufp->chgBit(oldp+3086,((((~ (IData)(vlSelf->DotControl__DOT___15832___DOT___1_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___15835___DOT___2_))) 
                                 & (IData)(vlSelf->DotControl__DOT___06970_))));
        bufp->chgBit(oldp+3087,(vlSelf->DotControl__DOT___15872___DOT___2_));
        bufp->chgBit(oldp+3088,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15832___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15835___DOT___2_))))));
        bufp->chgBit(oldp+3089,(((~ (IData)(vlSelf->DotControl__DOT___15872___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))));
        bufp->chgBit(oldp+3090,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                           & (IData)(vlSelf->DotControl__DOT___27174___DOT__IQ))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15832___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___15835___DOT___2_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___15870___DOT___1_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___06970_))))) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___15872___DOT___2_)) 
                                                & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))))))));
        bufp->chgBit(oldp+3091,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15832___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___15835___DOT___2_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___15870___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___06970_))))) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___15872___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)))))));
        bufp->chgBit(oldp+3092,(((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27175___DOT__IQ))));
        bufp->chgBit(oldp+3093,(vlSelf->DotControl__DOT___27175___DOT__IQ));
        bufp->chgBit(oldp+3094,(((~ ((~ (IData)(vlSelf->DotControl__DOT___15864___DOT___1_)) 
                                     & (IData)(vlSelf->DotControl__DOT___06963_))) 
                                 & (IData)(vlSelf->DotControl__DOT___26884___DOT__IQ))));
        bufp->chgBit(oldp+3095,(vlSelf->DotControl__DOT___15876___DOT___2_));
        bufp->chgBit(oldp+3096,(vlSelf->DotControl__DOT___15877___DOT___1_));
        bufp->chgBit(oldp+3097,(((IData)(vlSelf->DotControl__DOT___27207___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___27224___DOT__IQ))));
        bufp->chgBit(oldp+3098,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14247___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15877___DOT___1_))))));
        bufp->chgBit(oldp+3099,(((IData)(vlSelf->DotControl__DOT___27292___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___15879___DOT___1_))));
        bufp->chgBit(oldp+3100,(vlSelf->DotControl__DOT___15881___DOT___1_));
        bufp->chgBit(oldp+3101,(((~ (IData)(vlSelf->DotControl__DOT___15881___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___06980_))));
        bufp->chgBit(oldp+3102,((1U ^ ((IData)(vlSelf->DotControl__DOT___15881___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___06980_)))));
        bufp->chgBit(oldp+3103,(vlSelf->DotControl__DOT___15884___DOT___1_));
        bufp->chgBit(oldp+3104,(vlSelf->DotControl__DOT___15885___DOT___1_));
        bufp->chgBit(oldp+3105,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15847___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15844___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___06944_))))));
        bufp->chgBit(oldp+3106,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15844___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___06944_)))));
        bufp->chgBit(oldp+3107,(vlSelf->DotControl__DOT___15887___DOT___1_));
        bufp->chgBit(oldp+3108,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15885___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15887___DOT___1_))))));
        bufp->chgBit(oldp+3109,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15885___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15887___DOT___1_))))));
        bufp->chgBit(oldp+3110,(vlSelf->DotControl__DOT___15891___DOT___1_));
        bufp->chgBit(oldp+3111,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14546___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27275___DOT__IQ))))));
        bufp->chgBit(oldp+3112,(vlSelf->DotControl__DOT___15893___DOT___1_));
        bufp->chgBit(oldp+3113,(vlSelf->DotControl__DOT___15895___DOT___1_));
        bufp->chgBit(oldp+3114,(vlSelf->DotControl__DOT___15894___DOT___2_));
        bufp->chgBit(oldp+3115,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15894___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___06995_)))));
        bufp->chgBit(oldp+3116,(vlSelf->DotControl__DOT___15898___DOT___1_));
        bufp->chgBit(oldp+3117,(vlSelf->DotControl__DOT___15899___DOT___1_));
        bufp->chgBit(oldp+3118,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15898___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___06960_)))));
        bufp->chgBit(oldp+3119,(((IData)(vlSelf->DotControl__DOT___06960_) 
                                 | (IData)(vlSelf->DotControl__DOT___06997_))));
        bufp->chgBit(oldp+3120,(((~ (IData)(vlSelf->DotControl__DOT___15899___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07000_))));
        bufp->chgBit(oldp+3121,(vlSelf->DotControl__DOT___15905___DOT___1_));
        bufp->chgBit(oldp+3122,(vlSelf->DotControl__DOT___15907___DOT___1_));
        bufp->chgBit(oldp+3123,(((~ (IData)(vlSelf->DotControl__DOT___15905___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___15907___DOT___1_))));
        bufp->chgBit(oldp+3124,(vlSelf->DotControl__DOT___15907___DOT___2_));
        bufp->chgBit(oldp+3125,(((~ ((~ (IData)(vlSelf->DotControl__DOT___15905___DOT___1_)) 
                                     & (IData)(vlSelf->DotControl__DOT___15907___DOT___1_))) 
                                 & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))));
        bufp->chgBit(oldp+3126,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                           & (IData)(vlSelf->DotControl__DOT___27175___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15907___DOT___2_)) 
                                          | (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___15905___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___15907___DOT___1_))) 
                                                & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))))))));
        bufp->chgBit(oldp+3127,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15907___DOT___2_)) 
                                       | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15905___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___15907___DOT___1_))) 
                                             & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)))))));
        bufp->chgBit(oldp+3128,(((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27176___DOT__IQ))));
        bufp->chgBit(oldp+3129,(vlSelf->DotControl__DOT___27176___DOT__IQ));
        bufp->chgBit(oldp+3130,(((IData)(vlSelf->DotControl__DOT___26885___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___07000_))));
        bufp->chgBit(oldp+3131,(vlSelf->DotControl__DOT___15912___DOT___1_));
        bufp->chgBit(oldp+3132,(((~ (IData)(vlSelf->DotControl__DOT___15891___DOT___1_)) 
                                 & ((IData)(vlSelf->DotControl__DOT___27208___DOT__IQ) 
                                    | (IData)(vlSelf->DotControl__DOT___27225___DOT__IQ)))));
        bufp->chgBit(oldp+3133,(vlSelf->DotControl__DOT___15913___DOT___2_));
        bufp->chgBit(oldp+3134,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15884___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15881___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___06980_))))));
        bufp->chgBit(oldp+3135,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15881___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___06980_)))));
        bufp->chgBit(oldp+3136,(vlSelf->DotControl__DOT___15915___DOT___1_));
        bufp->chgBit(oldp+3137,(vlSelf->DotControl__DOT___15916___DOT___1_));
        bufp->chgBit(oldp+3138,(vlSelf->DotControl__DOT___15917___DOT___1_));
        bufp->chgBit(oldp+3139,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15155___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15916___DOT___1_))))));
        bufp->chgBit(oldp+3140,(vlSelf->DotControl__DOT___15918___DOT___2_));
        bufp->chgBit(oldp+3141,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15916___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15155___DOT___1_))))));
        bufp->chgBit(oldp+3142,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15918___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07019_)))));
        bufp->chgBit(oldp+3143,(vlSelf->DotControl__DOT___15922___DOT___1_));
        bufp->chgBit(oldp+3144,(vlSelf->DotControl__DOT___15925___DOT___1_));
        bufp->chgBit(oldp+3145,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15918___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___07019_))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15922___DOT___1_))))));
        bufp->chgBit(oldp+3146,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07022_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15918___DOT___2_))))));
        bufp->chgBit(oldp+3147,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15915___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15925___DOT___1_))))));
        bufp->chgBit(oldp+3148,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15915___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15925___DOT___1_))))));
        bufp->chgBit(oldp+3149,(((IData)(vlSelf->DotControl__DOT___27276___DOT__IQ) 
                                 & ((IData)(vlSelf->DotControl__DOT___27242___DOT__IQ) 
                                    | (IData)(vlSelf->DotControl__DOT___27259___DOT__IQ)))));
        bufp->chgBit(oldp+3150,(((IData)(vlSelf->DotControl__DOT___27242___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___27259___DOT__IQ))));
        bufp->chgBit(oldp+3151,(vlSelf->DotControl__DOT___15930___DOT___1_));
        bufp->chgBit(oldp+3152,(vlSelf->DotControl__DOT___15932___DOT___1_));
        bufp->chgBit(oldp+3153,(vlSelf->DotControl__DOT___15933___DOT___1_));
        bufp->chgBit(oldp+3154,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15885___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___15887___DOT___1_)))) 
                                       | (IData)(vlSelf->DotControl__DOT___06992_)))));
        bufp->chgBit(oldp+3155,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15932___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15933___DOT___1_))))));
        bufp->chgBit(oldp+3156,(((IData)(vlSelf->DotControl__DOT___15932___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___15933___DOT___1_))));
        bufp->chgBit(oldp+3157,(vlSelf->DotControl__DOT___15936___DOT___1_));
        bufp->chgBit(oldp+3158,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15877___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14247___DOT___1_))))));
        bufp->chgBit(oldp+3159,((1U & ((IData)(vlSelf->DotControl__DOT___06995_) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15877___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14247___DOT___1_)))))));
        bufp->chgBit(oldp+3160,(vlSelf->DotControl__DOT___15938___DOT___1_));
        bufp->chgBit(oldp+3161,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15936___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15938___DOT___1_))))));
        bufp->chgBit(oldp+3162,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15936___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15938___DOT___1_))))));
        bufp->chgBit(oldp+3163,(((~ (IData)(vlSelf->DotControl__DOT___15912___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07042_))));
        bufp->chgBit(oldp+3164,(vlSelf->DotControl__DOT___15945___DOT___1_));
        bufp->chgBit(oldp+3165,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07003_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15907___DOT___2_))))));
        bufp->chgBit(oldp+3166,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15945___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___07003_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___15907___DOT___2_)))))));
        bufp->chgBit(oldp+3167,(vlSelf->DotControl__DOT___15947___DOT___1_));
        bufp->chgBit(oldp+3168,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15907___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___07003_))))));
        bufp->chgBit(oldp+3169,(((~ (IData)(vlSelf->DotControl__DOT___15947___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))));
        bufp->chgBit(oldp+3170,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                           & (IData)(vlSelf->DotControl__DOT___27176___DOT__IQ))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15945___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___07003_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___15907___DOT___2_))))) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___15947___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))))))));
        bufp->chgBit(oldp+3171,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15945___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___07003_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___15907___DOT___2_))))) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___15947___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)))))));
        bufp->chgBit(oldp+3172,(((~ ((~ (IData)(vlSelf->DotControl__DOT___15936___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___15938___DOT___1_)))) 
                                 & (IData)(vlSelf->DotControl__DOT___26886___DOT__IQ))));
        bufp->chgBit(oldp+3173,(vlSelf->DotControl__DOT___15951___DOT___2_));
        bufp->chgBit(oldp+3174,(((~ (IData)(vlSelf->DotControl__DOT___15930___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___14269___DOT___1_))));
        bufp->chgBit(oldp+3175,(vlSelf->DotControl__DOT___15953___DOT___1_));
        bufp->chgBit(oldp+3176,(vlSelf->DotControl__DOT___15954___DOT___1_));
        bufp->chgBit(oldp+3177,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15915___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___15925___DOT___1_)))) 
                                       | (IData)(vlSelf->DotControl__DOT___07030_)))));
        bufp->chgBit(oldp+3178,(((IData)(vlSelf->DotControl__DOT___27294___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___15956___DOT___1_))));
        bufp->chgBit(oldp+3179,(vlSelf->DotControl__DOT___15958___DOT___1_));
        bufp->chgBit(oldp+3180,((1U ^ ((IData)(vlSelf->DotControl__DOT___15958___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___07055_)))));
        bufp->chgBit(oldp+3181,(vlSelf->DotControl__DOT___15962___DOT___1_));
        bufp->chgBit(oldp+3182,(((~ (IData)(vlSelf->DotControl__DOT___15958___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07055_))));
        bufp->chgBit(oldp+3183,(vlSelf->DotControl__DOT___15963___DOT___2_));
        bufp->chgBit(oldp+3184,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15958___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___07055_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15962___DOT___1_))))));
        bufp->chgBit(oldp+3185,(((~ (IData)(vlSelf->DotControl__DOT___15963___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07058_))));
        bufp->chgBit(oldp+3186,(vlSelf->DotControl__DOT___15964___DOT___3_));
        bufp->chgBit(oldp+3187,(vlSelf->DotControl__DOT___15968___DOT___1_));
        bufp->chgBit(oldp+3188,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14571___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27277___DOT__IQ))))));
        bufp->chgBit(oldp+3189,(vlSelf->DotControl__DOT___15970___DOT___1_));
        bufp->chgBit(oldp+3190,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15964___DOT___3_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07053_)))));
        bufp->chgBit(oldp+3191,(vlSelf->DotControl__DOT___15971___DOT___1_));
        bufp->chgBit(oldp+3192,((1U & (((~ (IData)(vlSelf->DotControl__DOT___15964___DOT___3_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___07053_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07067_)))));
        bufp->chgBit(oldp+3193,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15970___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07064_)))));
        bufp->chgBit(oldp+3194,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15954___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15971___DOT___1_))))));
        bufp->chgBit(oldp+3195,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15954___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15971___DOT___1_))))));
        bufp->chgBit(oldp+3196,(vlSelf->DotControl__DOT___15975___DOT___1_));
        bufp->chgBit(oldp+3197,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15932___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15933___DOT___1_))))));
        bufp->chgBit(oldp+3198,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15913___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15932___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___15933___DOT___1_)))))));
        bufp->chgBit(oldp+3199,(vlSelf->DotControl__DOT___15977___DOT___1_));
        bufp->chgBit(oldp+3200,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15975___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15977___DOT___1_))))));
        bufp->chgBit(oldp+3201,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15975___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15977___DOT___1_))))));
        bufp->chgBit(oldp+3202,(vlSelf->DotControl__DOT___15981___DOT___1_));
        bufp->chgBit(oldp+3203,(vlSelf->DotControl__DOT___15982___DOT___1_));
        bufp->chgBit(oldp+3204,(vlSelf->DotControl__DOT___15983___DOT___1_));
        bufp->chgBit(oldp+3205,(((~ (IData)(vlSelf->DotControl__DOT___15983___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07048_))));
        bufp->chgBit(oldp+3206,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15983___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___07048_))))));
        bufp->chgBit(oldp+3207,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___15983___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___07048_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15983___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___07048_))))));
        bufp->chgBit(oldp+3208,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15983___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07048_)))));
        bufp->chgBit(oldp+3209,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___15983___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___07048_)))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___15983___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___07048_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___27177___DOT__IQ)) 
                                          | (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))))));
        bufp->chgBit(oldp+3210,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27177___DOT__IQ)) 
                                       | (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)))));
        bufp->chgBit(oldp+3211,(((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27178___DOT__IQ))));
        bufp->chgBit(oldp+3212,(vlSelf->DotControl__DOT___27178___DOT__IQ));
        bufp->chgBit(oldp+3213,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15951___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15981___DOT___1_))))));
        bufp->chgBit(oldp+3214,(vlSelf->DotControl__DOT___15988___DOT___3_));
        bufp->chgBit(oldp+3215,(((~ ((~ (IData)(vlSelf->DotControl__DOT___15975___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___15977___DOT___1_)))) 
                                 & (IData)(vlSelf->DotControl__DOT___26887___DOT__IQ))));
        bufp->chgBit(oldp+3216,(vlSelf->DotControl__DOT___15989___DOT___2_));
        bufp->chgBit(oldp+3217,(((~ (IData)(vlSelf->DotControl__DOT___15968___DOT___1_)) 
                                 & ((IData)(vlSelf->DotControl__DOT___27210___DOT__IQ) 
                                    | (IData)(vlSelf->DotControl__DOT___27227___DOT__IQ)))));
        bufp->chgBit(oldp+3218,(vlSelf->DotControl__DOT___15990___DOT___2_));
        bufp->chgBit(oldp+3219,(((IData)(vlSelf->DotControl__DOT___27295___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___06438_))));
        bufp->chgBit(oldp+3220,(vlSelf->DotControl__DOT___15993___DOT___1_));
        bufp->chgBit(oldp+3221,((1U ^ ((IData)(vlSelf->DotControl__DOT___15993___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___07089_)))));
        bufp->chgBit(oldp+3222,(vlSelf->DotControl__DOT___15997___DOT___1_));
        bufp->chgBit(oldp+3223,(((~ (IData)(vlSelf->DotControl__DOT___15993___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07089_))));
        bufp->chgBit(oldp+3224,(vlSelf->DotControl__DOT___15998___DOT___2_));
        bufp->chgBit(oldp+3225,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15993___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___07089_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15997___DOT___1_))))));
        bufp->chgBit(oldp+3226,(((~ (IData)(vlSelf->DotControl__DOT___15998___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07092_))));
        bufp->chgBit(oldp+3227,(vlSelf->DotControl__DOT___15999___DOT___3_));
        bufp->chgBit(oldp+3228,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15963___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___07058_))))));
        bufp->chgBit(oldp+3229,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07058_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15963___DOT___2_))))));
        bufp->chgBit(oldp+3230,(((IData)(vlSelf->DotControl__DOT___27278___DOT__IQ) 
                                 & ((IData)(vlSelf->DotControl__DOT___27244___DOT__IQ) 
                                    | (IData)(vlSelf->DotControl__DOT___27261___DOT__IQ)))));
        bufp->chgBit(oldp+3231,(((IData)(vlSelf->DotControl__DOT___27244___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___27261___DOT__IQ))));
        bufp->chgBit(oldp+3232,(vlSelf->DotControl__DOT___16028___DOT___1_));
        bufp->chgBit(oldp+3233,(vlSelf->DotControl__DOT___16007___DOT___1_));
        bufp->chgBit(oldp+3234,(vlSelf->DotControl__DOT___16008___DOT___1_));
        bufp->chgBit(oldp+3235,((((~ (IData)(vlSelf->DotControl__DOT___07098_)) 
                                  & (IData)(vlSelf->DotControl__DOT___07099_)) 
                                 | (IData)(vlSelf->DotControl__DOT___07103_))));
        bufp->chgBit(oldp+3236,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16007___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07098_)))));
        bufp->chgBit(oldp+3237,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15970___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___07064_))))));
        bufp->chgBit(oldp+3238,(vlSelf->DotControl__DOT___16009___DOT___2_));
        bufp->chgBit(oldp+3239,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07064_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15970___DOT___1_))))));
        bufp->chgBit(oldp+3240,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16009___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07107_)))));
        bufp->chgBit(oldp+3241,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15954___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___15971___DOT___1_)))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15953___DOT___1_))))));
        bufp->chgBit(oldp+3242,(vlSelf->DotControl__DOT___16013___DOT___2_));
        bufp->chgBit(oldp+3243,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16013___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07109_)))));
        bufp->chgBit(oldp+3244,(((~ (IData)(vlSelf->DotControl__DOT___16013___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07109_))));
        bufp->chgBit(oldp+3245,(vlSelf->DotControl__DOT___16017___DOT___1_));
        bufp->chgBit(oldp+3246,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15982___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15988___DOT___3_))))));
        bufp->chgBit(oldp+3247,((1U & ((IData)(vlSelf->DotControl__DOT___07118_) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15982___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___15988___DOT___3_)))))));
        bufp->chgBit(oldp+3248,(vlSelf->DotControl__DOT___16023___DOT___1_));
        bufp->chgBit(oldp+3249,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15988___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15982___DOT___1_))))));
        bufp->chgBit(oldp+3250,(((~ (IData)(vlSelf->DotControl__DOT___16023___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))));
        bufp->chgBit(oldp+3251,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                           & (IData)(vlSelf->DotControl__DOT___27178___DOT__IQ))) 
                                       & ((~ ((IData)(vlSelf->DotControl__DOT___07118_) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___15982___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___15988___DOT___3_))))) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___16023___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))))))));
        bufp->chgBit(oldp+3252,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___07118_) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___15982___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___15988___DOT___3_))))) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___16023___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)))))));
        bufp->chgBit(oldp+3253,(((~ ((~ (IData)(vlSelf->DotControl__DOT___16013___DOT___2_)) 
                                     & (IData)(vlSelf->DotControl__DOT___07109_))) 
                                 & (IData)(vlSelf->DotControl__DOT___26888___DOT__IQ))));
        bufp->chgBit(oldp+3254,(vlSelf->DotControl__DOT___16027___DOT___2_));
        bufp->chgBit(oldp+3255,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14294___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___16028___DOT___1_)))));
        bufp->chgBit(oldp+3256,(vlSelf->DotControl__DOT___16029___DOT___2_));
        bufp->chgBit(oldp+3257,(vlSelf->DotControl__DOT___16030___DOT___2_));
        bufp->chgBit(oldp+3258,(vlSelf->DotControl__DOT___16031___DOT___1_));
        bufp->chgBit(oldp+3259,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15194___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16030___DOT___2_))))));
        bufp->chgBit(oldp+3260,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16030___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15194___DOT___1_))))));
        bufp->chgBit(oldp+3261,(((~ (IData)(vlSelf->DotControl__DOT___07131_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07128_))));
        bufp->chgBit(oldp+3262,(vlSelf->DotControl__DOT___16037___DOT___1_));
        bufp->chgBit(oldp+3263,(vlSelf->DotControl__DOT___16038___DOT___1_));
        bufp->chgBit(oldp+3264,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___07131_)) 
                                           & (IData)(vlSelf->DotControl__DOT___07128_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16037___DOT___1_))))));
        bufp->chgBit(oldp+3265,(((~ (IData)(vlSelf->DotControl__DOT___16038___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07128_))));
        bufp->chgBit(oldp+3266,(vlSelf->DotControl__DOT___16039___DOT___3_));
        bufp->chgBit(oldp+3267,(vlSelf->DotControl__DOT___16040___DOT___1_));
        bufp->chgBit(oldp+3268,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15998___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___07092_))))));
        bufp->chgBit(oldp+3269,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07092_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15998___DOT___2_))))));
        bufp->chgBit(oldp+3270,(vlSelf->DotControl__DOT___16043___DOT___1_));
        bufp->chgBit(oldp+3271,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14597___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27279___DOT__IQ))))));
        bufp->chgBit(oldp+3272,(((~ (IData)(vlSelf->DotControl__DOT___16040___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07141_))));
        bufp->chgBit(oldp+3273,(vlSelf->DotControl__DOT___16048___DOT___1_));
        bufp->chgBit(oldp+3274,(((IData)(vlSelf->DotControl__DOT___07140_) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___16040___DOT___1_)) 
                                    & (IData)(vlSelf->DotControl__DOT___07137_)))));
        bufp->chgBit(oldp+3275,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16007___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___07098_))))));
        bufp->chgBit(oldp+3276,(vlSelf->DotControl__DOT___16049___DOT___2_));
        bufp->chgBit(oldp+3277,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07098_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16007___DOT___1_))))));
        bufp->chgBit(oldp+3278,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16049___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07146_)))));
        bufp->chgBit(oldp+3279,(vlSelf->DotControl__DOT___16052___DOT___1_));
        bufp->chgBit(oldp+3280,(vlSelf->DotControl__DOT___16053___DOT___1_));
        bufp->chgBit(oldp+3281,(vlSelf->DotControl__DOT___16054___DOT___1_));
        bufp->chgBit(oldp+3282,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16053___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16009___DOT___2_))))));
        bufp->chgBit(oldp+3283,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16009___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16052___DOT___1_))))));
        bufp->chgBit(oldp+3284,(vlSelf->DotControl__DOT___16058___DOT___1_));
        bufp->chgBit(oldp+3285,(((IData)(vlSelf->DotControl__DOT___07122_) 
                                 & (IData)(vlSelf->DotControl__DOT___07158_))));
        bufp->chgBit(oldp+3286,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                       | ((IData)(vlSelf->DotControl__DOT___07122_) 
                                          & (IData)(vlSelf->DotControl__DOT___07158_))))));
        bufp->chgBit(oldp+3287,(((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                     | ((IData)(vlSelf->DotControl__DOT___07122_) 
                                        & (IData)(vlSelf->DotControl__DOT___07158_)))) 
                                 & ((IData)(vlSelf->DotControl__DOT___07158_) 
                                    | (IData)(vlSelf->DotControl__DOT___07122_)))));
        bufp->chgBit(oldp+3288,(((IData)(vlSelf->DotControl__DOT___07158_) 
                                 | (IData)(vlSelf->DotControl__DOT___07122_))));
        bufp->chgBit(oldp+3289,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                               | ((IData)(vlSelf->DotControl__DOT___07122_) 
                                                  & (IData)(vlSelf->DotControl__DOT___07158_)))) 
                                           & ((IData)(vlSelf->DotControl__DOT___07158_) 
                                              | (IData)(vlSelf->DotControl__DOT___07122_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___27179___DOT__IQ)) 
                                          | (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))))));
        bufp->chgBit(oldp+3290,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27179___DOT__IQ)) 
                                       | (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)))));
        bufp->chgBit(oldp+3291,(((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27180___DOT__IQ))));
        bufp->chgBit(oldp+3292,(vlSelf->DotControl__DOT___27180___DOT__IQ));
        bufp->chgBit(oldp+3293,(vlSelf->DotControl__DOT___16067___DOT___2_));
        bufp->chgBit(oldp+3294,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07152_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26889___DOT__IQ))))));
        bufp->chgBit(oldp+3295,(((~ (IData)(vlSelf->DotControl__DOT___16043___DOT___1_)) 
                                 & ((IData)(vlSelf->DotControl__DOT___27212___DOT__IQ) 
                                    | (IData)(vlSelf->DotControl__DOT___27229___DOT__IQ)))));
        bufp->chgBit(oldp+3296,(vlSelf->DotControl__DOT___16070___DOT___2_));
        bufp->chgBit(oldp+3297,(((IData)(vlSelf->DotControl__DOT___27297___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___06462_))));
        bufp->chgBit(oldp+3298,(vlSelf->DotControl__DOT___16073___DOT___1_));
        bufp->chgBit(oldp+3299,(((~ (IData)(vlSelf->DotControl__DOT___16073___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07167_))));
        bufp->chgBit(oldp+3300,((1U ^ ((IData)(vlSelf->DotControl__DOT___16073___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___07167_)))));
        bufp->chgBit(oldp+3301,(vlSelf->DotControl__DOT___16076___DOT___1_));
        bufp->chgBit(oldp+3302,(vlSelf->DotControl__DOT___16079___DOT___1_));
        bufp->chgBit(oldp+3303,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16038___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___07128_))))));
        bufp->chgBit(oldp+3304,(((IData)(vlSelf->DotControl__DOT___16038___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___07128_))));
        bufp->chgBit(oldp+3305,(vlSelf->DotControl__DOT___16080___DOT___2_));
        bufp->chgBit(oldp+3306,(((IData)(vlSelf->DotControl__DOT___27280___DOT__IQ) 
                                 & ((IData)(vlSelf->DotControl__DOT___27246___DOT__IQ) 
                                    | (IData)(vlSelf->DotControl__DOT___27263___DOT__IQ)))));
        bufp->chgBit(oldp+3307,(((IData)(vlSelf->DotControl__DOT___27246___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___27263___DOT__IQ))));
        bufp->chgBit(oldp+3308,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16080___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16079___DOT___1_))))));
        bufp->chgBit(oldp+3309,((1U & ((IData)(vlSelf->DotControl__DOT___07179_) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16080___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___16079___DOT___1_)))))));
        bufp->chgBit(oldp+3310,(((~ (IData)(vlSelf->DotControl__DOT___16079___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07182_))));
        bufp->chgBit(oldp+3311,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07141_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16040___DOT___1_))))));
        bufp->chgBit(oldp+3312,(vlSelf->DotControl__DOT___16090___DOT___2_));
        bufp->chgBit(oldp+3313,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16040___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___07141_))))));
        bufp->chgBit(oldp+3314,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16090___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07186_)))));
        bufp->chgBit(oldp+3315,(vlSelf->DotControl__DOT___16093___DOT___1_));
        bufp->chgBit(oldp+3316,(vlSelf->DotControl__DOT___16094___DOT___1_));
        bufp->chgBit(oldp+3317,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16094___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16049___DOT___2_))))));
        bufp->chgBit(oldp+3318,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16049___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16093___DOT___1_))))));
        bufp->chgBit(oldp+3319,(((~ (IData)(vlSelf->DotControl__DOT___07191_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07192_))));
        bufp->chgBit(oldp+3320,(vlSelf->DotControl__DOT___16102___DOT___1_));
        bufp->chgBit(oldp+3321,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07155_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16067___DOT___2_))))));
        bufp->chgBit(oldp+3322,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16102___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___07155_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___16067___DOT___2_)))))));
        bufp->chgBit(oldp+3323,(vlSelf->DotControl__DOT___16104___DOT___1_));
        bufp->chgBit(oldp+3324,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16067___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___07155_))))));
        bufp->chgBit(oldp+3325,(((~ (IData)(vlSelf->DotControl__DOT___16104___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))));
        bufp->chgBit(oldp+3326,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                           & (IData)(vlSelf->DotControl__DOT___27180___DOT__IQ))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16102___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___07155_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___16067___DOT___2_))))) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___16104___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))))))));
        bufp->chgBit(oldp+3327,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16102___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___07155_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___16067___DOT___2_))))) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___16104___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)))))));
        bufp->chgBit(oldp+3328,(vlSelf->DotControl__DOT___16143___DOT___1_));
        bufp->chgBit(oldp+3329,(((IData)(vlSelf->DotControl__DOT___07192_) 
                                 & (IData)(vlSelf->DotControl__DOT___26890___DOT__IQ))));
        bufp->chgBit(oldp+3330,(vlSelf->DotControl__DOT___16108___DOT___2_));
        bufp->chgBit(oldp+3331,(vlSelf->DotControl__DOT___16109___DOT___1_));
        bufp->chgBit(oldp+3332,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07178_)))));
        bufp->chgBit(oldp+3333,(((IData)(vlSelf->DotControl__DOT___27298___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___16110___DOT___1_))));
        bufp->chgBit(oldp+3334,(vlSelf->DotControl__DOT___16112___DOT___1_));
        bufp->chgBit(oldp+3335,(((~ (IData)(vlSelf->DotControl__DOT___16112___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07205_))));
        bufp->chgBit(oldp+3336,((1U ^ ((IData)(vlSelf->DotControl__DOT___16112___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___07205_)))));
        bufp->chgBit(oldp+3337,(vlSelf->DotControl__DOT___16115___DOT___1_));
        bufp->chgBit(oldp+3338,(vlSelf->DotControl__DOT___16116___DOT___1_));
        bufp->chgBit(oldp+3339,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16076___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___16073___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___07167_))))));
        bufp->chgBit(oldp+3340,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16073___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07167_)))));
        bufp->chgBit(oldp+3341,(vlSelf->DotControl__DOT___16118___DOT___1_));
        bufp->chgBit(oldp+3342,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16116___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16118___DOT___1_))))));
        bufp->chgBit(oldp+3343,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16116___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16118___DOT___1_))))));
        bufp->chgBit(oldp+3344,(vlSelf->DotControl__DOT___16122___DOT___1_));
        bufp->chgBit(oldp+3345,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14623___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27281___DOT__IQ))))));
        bufp->chgBit(oldp+3346,(vlSelf->DotControl__DOT___16124___DOT___1_));
        bufp->chgBit(oldp+3347,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07182_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16079___DOT___1_))))));
        bufp->chgBit(oldp+3348,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16079___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___07182_))))));
        bufp->chgBit(oldp+3349,(vlSelf->DotControl__DOT___16127___DOT___2_));
        bufp->chgBit(oldp+3350,(((~ (IData)(vlSelf->DotControl__DOT___16127___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07220_))));
        bufp->chgBit(oldp+3351,(vlSelf->DotControl__DOT___16129___DOT___1_));
        bufp->chgBit(oldp+3352,(vlSelf->DotControl__DOT___16130___DOT___1_));
        bufp->chgBit(oldp+3353,(vlSelf->DotControl__DOT___16131___DOT___1_));
        bufp->chgBit(oldp+3354,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16130___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16090___DOT___2_))))));
        bufp->chgBit(oldp+3355,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16090___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16129___DOT___1_))))));
        bufp->chgBit(oldp+3356,(((~ (IData)(vlSelf->DotControl__DOT___16131___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07226_))));
        bufp->chgBit(oldp+3357,(vlSelf->DotControl__DOT___16135___DOT___1_));
        bufp->chgBit(oldp+3358,(vlSelf->DotControl__DOT___16138___DOT___1_));
        bufp->chgBit(oldp+3359,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16143___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16138___DOT___1_))))));
        bufp->chgBit(oldp+3360,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16143___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___16138___DOT___1_)))))));
        bufp->chgBit(oldp+3361,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___16143___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___16138___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___16138___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___16143___DOT___1_)))))));
        bufp->chgBit(oldp+3362,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16138___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16143___DOT___1_))))));
        bufp->chgBit(oldp+3363,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___16143___DOT___1_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___16138___DOT___1_))))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___16138___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___16143___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___27181___DOT__IQ)) 
                                          | (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))))));
        bufp->chgBit(oldp+3364,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27181___DOT__IQ)) 
                                       | (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)))));
        bufp->chgBit(oldp+3365,(((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27182___DOT__IQ))));
        bufp->chgBit(oldp+3366,(vlSelf->DotControl__DOT___27182___DOT__IQ));
        bufp->chgBit(oldp+3367,(vlSelf->DotControl__DOT___16143___DOT___2_));
        bufp->chgBit(oldp+3368,(((IData)(vlSelf->DotControl__DOT___26891___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___07226_))));
        bufp->chgBit(oldp+3369,(((~ (IData)(vlSelf->DotControl__DOT___16122___DOT___1_)) 
                                 & ((IData)(vlSelf->DotControl__DOT___27214___DOT__IQ) 
                                    | (IData)(vlSelf->DotControl__DOT___27231___DOT__IQ)))));
        bufp->chgBit(oldp+3370,(vlSelf->DotControl__DOT___16147___DOT___2_));
        bufp->chgBit(oldp+3371,(vlSelf->DotControl__DOT___16148___DOT___1_));
        bufp->chgBit(oldp+3372,(vlSelf->DotControl__DOT___16149___DOT___1_));
        bufp->chgBit(oldp+3373,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15232___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16148___DOT___1_))))));
        bufp->chgBit(oldp+3374,(vlSelf->DotControl__DOT___16150___DOT___2_));
        bufp->chgBit(oldp+3375,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16148___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15232___DOT___1_))))));
        bufp->chgBit(oldp+3376,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16150___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07245_)))));
        bufp->chgBit(oldp+3377,(vlSelf->DotControl__DOT___16154___DOT___1_));
        bufp->chgBit(oldp+3378,(vlSelf->DotControl__DOT___16155___DOT___1_));
        bufp->chgBit(oldp+3379,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16115___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___16112___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___07205_))))));
        bufp->chgBit(oldp+3380,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16112___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07205_)))));
        bufp->chgBit(oldp+3381,(vlSelf->DotControl__DOT___16157___DOT___1_));
        bufp->chgBit(oldp+3382,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16155___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16157___DOT___1_))))));
        bufp->chgBit(oldp+3383,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16155___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16157___DOT___1_))))));
        bufp->chgBit(oldp+3384,(((IData)(vlSelf->DotControl__DOT___27282___DOT__IQ) 
                                 & ((IData)(vlSelf->DotControl__DOT___27248___DOT__IQ) 
                                    | (IData)(vlSelf->DotControl__DOT___27265___DOT__IQ)))));
        bufp->chgBit(oldp+3385,(((IData)(vlSelf->DotControl__DOT___27248___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___27265___DOT__IQ))));
        bufp->chgBit(oldp+3386,(vlSelf->DotControl__DOT___16162___DOT___1_));
        bufp->chgBit(oldp+3387,(vlSelf->DotControl__DOT___16164___DOT___1_));
        bufp->chgBit(oldp+3388,(vlSelf->DotControl__DOT___16165___DOT___1_));
        bufp->chgBit(oldp+3389,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16116___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___16118___DOT___1_)))) 
                                       | (IData)(vlSelf->DotControl__DOT___07217_)))));
        bufp->chgBit(oldp+3390,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16164___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16165___DOT___1_))))));
        bufp->chgBit(oldp+3391,(vlSelf->DotControl__DOT___16168___DOT___1_));
        bufp->chgBit(oldp+3392,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16127___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16109___DOT___1_))))));
        bufp->chgBit(oldp+3393,(vlSelf->DotControl__DOT___16169___DOT___2_));
        bufp->chgBit(oldp+3394,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26892___DOT__IQ)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16169___DOT___2_))))));
        bufp->chgBit(oldp+3395,((1U ^ ((IData)(vlSelf->DotControl__DOT___16169___DOT___2_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___26892___DOT__IQ)))));
        bufp->chgBit(oldp+3396,(vlSelf->DotControl__DOT___16172___DOT___1_));
        bufp->chgBit(oldp+3397,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16135___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16143___DOT___2_))))));
        bufp->chgBit(oldp+3398,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07268_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16135___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___16143___DOT___2_)))))));
        bufp->chgBit(oldp+3399,(vlSelf->DotControl__DOT___16178___DOT___1_));
        bufp->chgBit(oldp+3400,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16143___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16135___DOT___1_))))));
        bufp->chgBit(oldp+3401,(((~ (IData)(vlSelf->DotControl__DOT___16178___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))));
        bufp->chgBit(oldp+3402,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                           & (IData)(vlSelf->DotControl__DOT___27182___DOT__IQ))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___07268_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___16135___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___16143___DOT___2_))))) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___16178___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))))))));
        bufp->chgBit(oldp+3403,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___07268_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___16135___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___16143___DOT___2_))))) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___16178___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)))))));
        bufp->chgBit(oldp+3404,(vlSelf->DotControl__DOT___16224___DOT___1_));
        bufp->chgBit(oldp+3405,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16168___DOT___1_)) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___26892___DOT__IQ)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___16169___DOT___2_))))))));
        bufp->chgBit(oldp+3406,(vlSelf->DotControl__DOT___16183___DOT___1_));
        bufp->chgBit(oldp+3407,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16169___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26892___DOT__IQ))))));
        bufp->chgBit(oldp+3408,(((~ (IData)(vlSelf->DotControl__DOT___16162___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___14346___DOT___1_))));
        bufp->chgBit(oldp+3409,(vlSelf->DotControl__DOT___16185___DOT___1_));
        bufp->chgBit(oldp+3410,((1U & (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_11 
                                       >> 0x10U))));
        bufp->chgBit(oldp+3411,((1U & (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_9 
                                       >> 0x10U))));
        bufp->chgBit(oldp+3412,(vlSelf->DotControl__DOT___16187___DOT___1_));
        bufp->chgBit(oldp+3413,((1U & (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_7 
                                       >> 0x10U))));
        bufp->chgBit(oldp+3414,((1U & ((vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_5 
                                        & vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_3) 
                                       >> 0x10U))));
        bufp->chgBit(oldp+3415,((1U & (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_5 
                                       >> 0x10U))));
        bufp->chgBit(oldp+3416,((1U & (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_3 
                                       >> 0x10U))));
        bufp->chgBit(oldp+3417,(vlSelf->DotControl__DOT___16190___DOT___1_));
        bufp->chgBit(oldp+3418,((1U & (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_1 
                                       >> 0x10U))));
        bufp->chgBit(oldp+3419,(((IData)(vlSelf->DotControl__DOT___27300___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___16191___DOT___1_))));
        bufp->chgBit(oldp+3420,(vlSelf->DotControl__DOT___16193___DOT___1_));
        bufp->chgBit(oldp+3421,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16193___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07286_)))));
        bufp->chgBit(oldp+3422,(vlSelf->DotControl__DOT___16197___DOT___1_));
        bufp->chgBit(oldp+3423,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14647___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27283___DOT__IQ))))));
        bufp->chgBit(oldp+3424,((1U ^ ((IData)(vlSelf->DotControl__DOT___16197___DOT___1_) 
                                       ^ (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_13 
                                          >> 0x10U)))));
        bufp->chgBit(oldp+3425,((1U & (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_13 
                                       >> 0x10U))));
        bufp->chgBit(oldp+3426,(vlSelf->DotControl__DOT___16199___DOT___1_));
        bufp->chgBit(oldp+3427,((1U & (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_15 
                                       >> 0x10U))));
        bufp->chgBit(oldp+3428,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07245_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16199___DOT___1_))))));
        bufp->chgBit(oldp+3429,(((~ (IData)(vlSelf->DotControl__DOT___07245_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07292_))));
        bufp->chgBit(oldp+3430,(vlSelf->DotControl__DOT___16202___DOT___2_));
        bufp->chgBit(oldp+3431,(vlSelf->DotControl__DOT___16204___DOT___1_));
        bufp->chgBit(oldp+3432,(vlSelf->DotControl__DOT___16205___DOT___1_));
        bufp->chgBit(oldp+3433,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16155___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___16157___DOT___1_)))) 
                                       | (IData)(vlSelf->DotControl__DOT___07256_)))));
        bufp->chgBit(oldp+3434,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16204___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16205___DOT___1_))))));
        bufp->chgBit(oldp+3435,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16204___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16205___DOT___1_))))));
        bufp->chgBit(oldp+3436,(vlSelf->DotControl__DOT___16209___DOT___1_));
        bufp->chgBit(oldp+3437,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16164___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16165___DOT___1_))))));
        bufp->chgBit(oldp+3438,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16147___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16164___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___16165___DOT___1_)))))));
        bufp->chgBit(oldp+3439,(vlSelf->DotControl__DOT___16211___DOT___1_));
        bufp->chgBit(oldp+3440,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16209___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16211___DOT___1_))))));
        bufp->chgBit(oldp+3441,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16209___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16211___DOT___1_))))));
        bufp->chgBit(oldp+3442,(((IData)(vlSelf->DotControl__DOT___16209___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___16211___DOT___1_))));
        bufp->chgBit(oldp+3443,(vlSelf->DotControl__DOT___16215___DOT___1_));
        bufp->chgBit(oldp+3444,(vlSelf->DotControl__DOT___16218___DOT___1_));
        bufp->chgBit(oldp+3445,(vlSelf->DotControl__DOT___16219___DOT___1_));
        bufp->chgBit(oldp+3446,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16224___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16219___DOT___1_))))));
        bufp->chgBit(oldp+3447,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16224___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___16219___DOT___1_)))))));
        bufp->chgBit(oldp+3448,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___16224___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___16219___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___16219___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___16224___DOT___1_)))))));
        bufp->chgBit(oldp+3449,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16219___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16224___DOT___1_))))));
        bufp->chgBit(oldp+3450,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___16224___DOT___1_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___16219___DOT___1_))))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___16219___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___16224___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___27183___DOT__IQ)) 
                                          | (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))))));
        bufp->chgBit(oldp+3451,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27183___DOT__IQ)) 
                                       | (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)))));
        bufp->chgBit(oldp+3452,(((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27184___DOT__IQ))));
        bufp->chgBit(oldp+3453,(vlSelf->DotControl__DOT___27184___DOT__IQ));
        bufp->chgBit(oldp+3454,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16218___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___16224___DOT___1_)))));
        bufp->chgBit(oldp+3455,(((~ ((~ (IData)(vlSelf->DotControl__DOT___16209___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16211___DOT___1_)))) 
                                 & (IData)(vlSelf->DotControl__DOT___26893___DOT__IQ))));
        bufp->chgBit(oldp+3456,(vlSelf->DotControl__DOT___16226___DOT___2_));
        bufp->chgBit(oldp+3457,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16204___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___16205___DOT___1_)))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16185___DOT___1_))))));
        bufp->chgBit(oldp+3458,((1U & ((vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_9 
                                        | vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_11) 
                                       >> 0x10U))));
        bufp->chgBit(oldp+3459,((1U & ((vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_9 
                                        & vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_11) 
                                       >> 0x10U))));
        bufp->chgBit(oldp+3460,(vlSelf->DotControl__DOT___16231___DOT___2_));
        bufp->chgBit(oldp+3461,((1U & ((vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_1 
                                        & (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_3 
                                           | vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_5)) 
                                       >> 0x10U))));
        bufp->chgBit(oldp+3462,((1U & ((vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_3 
                                        | vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_5) 
                                       >> 0x10U))));
        bufp->chgBit(oldp+3463,(vlSelf->DotControl__DOT___16233___DOT___1_));
        bufp->chgBit(oldp+3464,(vlSelf->DotControl__DOT___16234___DOT___1_));
        bufp->chgBit(oldp+3465,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16193___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16234___DOT___1_))))));
        bufp->chgBit(oldp+3466,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16233___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___16234___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___16193___DOT___1_)))))));
        bufp->chgBit(oldp+3467,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16234___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16193___DOT___1_))))));
        bufp->chgBit(oldp+3468,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16193___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16233___DOT___1_))))));
        bufp->chgBit(oldp+3469,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16234___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16193___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___16233___DOT___1_)))))));
        bufp->chgBit(oldp+3470,(vlSelf->DotControl__DOT___16239___DOT___1_));
        bufp->chgBit(oldp+3471,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16202___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07288_)))));
        bufp->chgBit(oldp+3472,(((~ (IData)(vlSelf->DotControl__DOT___16197___DOT___1_)) 
                                 & (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_13 
                                    >> 0x10U))));
        bufp->chgBit(oldp+3473,(vlSelf->DotControl__DOT___16249___DOT___1_));
        bufp->chgBit(oldp+3474,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16197___DOT___1_)) 
                                       | (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_13 
                                          >> 0x10U)))));
        bufp->chgBit(oldp+3475,(vlSelf->DotControl__DOT___16250___DOT___1_));
        bufp->chgBit(oldp+3476,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16249___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___07335_)) 
                                          | (IData)(vlSelf->DotControl__DOT___07336_))))));
        bufp->chgBit(oldp+3477,(((~ (IData)(vlSelf->DotControl__DOT___16250___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07335_))));
        bufp->chgBit(oldp+3478,(((IData)(vlSelf->DotControl__DOT___07319_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___07343_))));
        bufp->chgBit(oldp+3479,(vlSelf->DotControl__DOT___16254___DOT___1_));
        bufp->chgBit(oldp+3480,(((IData)(vlSelf->DotControl__DOT___07316_) 
                                 | (IData)(vlSelf->DotControl__DOT___07347_))));
        bufp->chgBit(oldp+3481,(vlSelf->DotControl__DOT___16258___DOT___1_));
        bufp->chgBit(oldp+3482,(((~ (IData)(vlSelf->DotControl__DOT___16258___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))));
        bufp->chgBit(oldp+3483,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                           & (IData)(vlSelf->DotControl__DOT___27184___DOT__IQ))) 
                                       & ((~ ((IData)(vlSelf->DotControl__DOT___07316_) 
                                              | (IData)(vlSelf->DotControl__DOT___07347_))) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___16258___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))))))));
        bufp->chgBit(oldp+3484,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___07316_) 
                                           | (IData)(vlSelf->DotControl__DOT___07347_))) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___16258___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)))))));
        bufp->chgBit(oldp+3485,(((~ (IData)(vlSelf->DotControl__DOT___16258___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07346_))));
        bufp->chgBit(oldp+3486,(vlSelf->DotControl__DOT___16262___DOT___1_));
        bufp->chgBit(oldp+3487,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16234___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___16193___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___16233___DOT___1_))))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16231___DOT___2_))))));
        bufp->chgBit(oldp+3488,(vlSelf->DotControl__DOT___16263___DOT___1_));
        bufp->chgBit(oldp+3489,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16250___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___07335_))))));
        bufp->chgBit(oldp+3490,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07335_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16250___DOT___1_))))));
        bufp->chgBit(oldp+3491,(((~ (IData)(vlSelf->DotControl__DOT___16263___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07354_))));
        bufp->chgBit(oldp+3492,(((~ (IData)(vlSelf->DotControl__DOT___07343_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07319_))));
        bufp->chgBit(oldp+3493,(((IData)(vlSelf->DotControl__DOT___26894___DOT__IQ) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___07343_)) 
                                    & (IData)(vlSelf->DotControl__DOT___07319_)))));
        bufp->chgBit(oldp+3494,(((~ (IData)(vlSelf->DotControl__DOT___07319_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07343_))));
        bufp->chgBit(oldp+3495,(vlSelf->DotControl__DOT___16269___DOT___2_));
        bufp->chgBit(oldp+3496,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16258___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___07346_))) 
                                       ^ (~ (IData)(vlSelf->DotControl__DOT___07361_))))));
        bufp->chgBit(oldp+3497,(((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16258___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___07346_))) 
                                     ^ (~ (IData)(vlSelf->DotControl__DOT___07361_)))) 
                                 & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))));
        bufp->chgBit(oldp+3498,(((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27185___DOT__IQ))));
        bufp->chgBit(oldp+3499,(vlSelf->DotControl__DOT___27185___DOT__IQ));
        bufp->chgBit(oldp+3500,(((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27186___DOT__IQ))));
        bufp->chgBit(oldp+3501,(vlSelf->DotControl__DOT___27186___DOT__IQ));
        bufp->chgBit(oldp+3502,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07361_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07346_)))));
        bufp->chgBit(oldp+3503,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16269___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___07356_))))));
        bufp->chgBit(oldp+3504,(vlSelf->DotControl__DOT___16276___DOT___2_));
        bufp->chgBit(oldp+3505,(vlSelf->DotControl__DOT___16277___DOT___2_));
        bufp->chgBit(oldp+3506,(vlSelf->DotControl__DOT___16278___DOT___1_));
        bufp->chgBit(oldp+3507,(((IData)(vlSelf->DotControl__DOT___26895___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___07354_))));
        bufp->chgBit(oldp+3508,(vlSelf->DotControl__DOT___16280___DOT___1_));
        bufp->chgBit(oldp+3509,(vlSelf->DotControl__DOT___16281___DOT___1_));
        bufp->chgBit(oldp+3510,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16278___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07371_)))));
        bufp->chgBit(oldp+3511,(vlSelf->DotControl__DOT___16284___DOT___1_));
        bufp->chgBit(oldp+3512,(((~ (IData)(vlSelf->DotControl__DOT___16284___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))));
        bufp->chgBit(oldp+3513,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                           & (IData)(vlSelf->DotControl__DOT___27186___DOT__IQ))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16278___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___07371_))) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___16284___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))))))));
        bufp->chgBit(oldp+3514,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16278___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___07371_))) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___16284___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)))))));
        bufp->chgBit(oldp+3515,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16281___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16284___DOT___1_))))));
        bufp->chgBit(oldp+3516,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26897___DOT__IQ)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___16281___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___16284___DOT___1_))))))));
        bufp->chgBit(oldp+3517,(((~ ((~ (IData)(vlSelf->DotControl__DOT___26897___DOT__IQ)) 
                                     ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___16281___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___16284___DOT___1_)))))) 
                                 & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))));
        bufp->chgBit(oldp+3518,(((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27187___DOT__IQ))));
        bufp->chgBit(oldp+3519,(vlSelf->DotControl__DOT___27187___DOT__IQ));
        bufp->chgBit(oldp+3520,(((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27188___DOT__IQ))));
        bufp->chgBit(oldp+3521,(vlSelf->DotControl__DOT___27188___DOT__IQ));
        bufp->chgBit(oldp+3522,(vlSelf->DotControl__DOT___16291___DOT___1_));
        bufp->chgBit(oldp+3523,((1U & (((~ (IData)(vlSelf->DotControl__DOT___26897___DOT__IQ)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___16281___DOT___1_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___16276___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___16291___DOT___1_)))))));
        bufp->chgBit(oldp+3524,(vlSelf->DotControl__DOT___16293___DOT___2_));
        bufp->chgBit(oldp+3525,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26897___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16281___DOT___1_))))));
        bufp->chgBit(oldp+3526,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16291___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16277___DOT___2_))))));
        bufp->chgBit(oldp+3527,(((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___16293___DOT___2_)) 
                                    | (IData)(vlSelf->DotControl__DOT___26898___DOT__IQ)))));
        bufp->chgBit(oldp+3528,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16293___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___26898___DOT__IQ)))));
        bufp->chgBit(oldp+3529,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                           & (IData)(vlSelf->DotControl__DOT___27188___DOT__IQ))) 
                                       & ((~ ((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___16293___DOT___2_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___26898___DOT__IQ)))) 
                                          | (IData)(vlSelf->DotControl__DOT___07381_))))));
        bufp->chgBit(oldp+3530,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___16293___DOT___2_)) 
                                              | (IData)(vlSelf->DotControl__DOT___26898___DOT__IQ)))) 
                                       | (IData)(vlSelf->DotControl__DOT___07381_)))));
        bufp->chgBit(oldp+3531,(((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27189___DOT__IQ))));
        bufp->chgBit(oldp+3532,(vlSelf->DotControl__DOT___27189___DOT__IQ));
        bufp->chgBit(oldp+3533,(((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                 & ((IData)(vlSelf->DotControl__DOT___07381_) 
                                    | (IData)(vlSelf->DotControl__DOT___26899___DOT__IQ)))));
        bufp->chgBit(oldp+3534,(((IData)(vlSelf->DotControl__DOT___07381_) 
                                 | (IData)(vlSelf->DotControl__DOT___26899___DOT__IQ))));
        bufp->chgBit(oldp+3535,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                           & (IData)(vlSelf->DotControl__DOT___27189___DOT__IQ))) 
                                       & ((~ ((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                              & ((IData)(vlSelf->DotControl__DOT___07381_) 
                                                 | (IData)(vlSelf->DotControl__DOT___26899___DOT__IQ)))) 
                                          | (IData)(vlSelf->DotControl__DOT___07385_))))));
        bufp->chgBit(oldp+3536,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                           & ((IData)(vlSelf->DotControl__DOT___07381_) 
                                              | (IData)(vlSelf->DotControl__DOT___26899___DOT__IQ)))) 
                                       | (IData)(vlSelf->DotControl__DOT___07385_)))));
        bufp->chgBit(oldp+3537,(((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27190___DOT__IQ))));
        bufp->chgBit(oldp+3538,(vlSelf->DotControl__DOT___27190___DOT__IQ));
        bufp->chgBit(oldp+3539,(((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                 & ((IData)(vlSelf->DotControl__DOT___07385_) 
                                    | (IData)(vlSelf->DotControl__DOT___26900___DOT__IQ)))));
        bufp->chgBit(oldp+3540,(((IData)(vlSelf->DotControl__DOT___07385_) 
                                 | (IData)(vlSelf->DotControl__DOT___26900___DOT__IQ))));
        bufp->chgBit(oldp+3541,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                           & (IData)(vlSelf->DotControl__DOT___27190___DOT__IQ))) 
                                       & ((~ ((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                              & ((IData)(vlSelf->DotControl__DOT___07385_) 
                                                 | (IData)(vlSelf->DotControl__DOT___26900___DOT__IQ)))) 
                                          | (IData)(vlSelf->DotControl__DOT___07388_))))));
        bufp->chgBit(oldp+3542,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                           & ((IData)(vlSelf->DotControl__DOT___07385_) 
                                              | (IData)(vlSelf->DotControl__DOT___26900___DOT__IQ)))) 
                                       | (IData)(vlSelf->DotControl__DOT___07388_)))));
        bufp->chgBit(oldp+3543,(((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27191___DOT__IQ))));
        bufp->chgBit(oldp+3544,(vlSelf->DotControl__DOT___27191___DOT__IQ));
        bufp->chgBit(oldp+3545,(((IData)(vlSelf->DotControl__DOT___26899___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26900___DOT__IQ))));
        bufp->chgBit(oldp+3546,((((IData)(vlSelf->DotControl__DOT___26899___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___26900___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___26901___DOT__IQ))));
        bufp->chgBit(oldp+3547,(((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                 & ((IData)(vlSelf->DotControl__DOT___07388_) 
                                    | (IData)(vlSelf->DotControl__DOT___26901___DOT__IQ)))));
        bufp->chgBit(oldp+3548,(((IData)(vlSelf->DotControl__DOT___07388_) 
                                 | (IData)(vlSelf->DotControl__DOT___26901___DOT__IQ))));
        bufp->chgBit(oldp+3549,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                           & (IData)(vlSelf->DotControl__DOT___27191___DOT__IQ))) 
                                       & ((~ ((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                              & ((IData)(vlSelf->DotControl__DOT___07388_) 
                                                 | (IData)(vlSelf->DotControl__DOT___26901___DOT__IQ)))) 
                                          | (IData)(vlSelf->DotControl__DOT___07391_))))));
        bufp->chgBit(oldp+3550,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                           & ((IData)(vlSelf->DotControl__DOT___07388_) 
                                              | (IData)(vlSelf->DotControl__DOT___26901___DOT__IQ)))) 
                                       | (IData)(vlSelf->DotControl__DOT___07391_)))));
        bufp->chgBit(oldp+3551,(((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27192___DOT__IQ))));
        bufp->chgBit(oldp+3552,(vlSelf->DotControl__DOT___27192___DOT__IQ));
        bufp->chgBit(oldp+3553,(((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                 & ((IData)(vlSelf->DotControl__DOT___07391_) 
                                    | (IData)(vlSelf->DotControl__DOT___26902___DOT__IQ)))));
        bufp->chgBit(oldp+3554,(((IData)(vlSelf->DotControl__DOT___07391_) 
                                 | (IData)(vlSelf->DotControl__DOT___26902___DOT__IQ))));
        bufp->chgBit(oldp+3555,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                           & (IData)(vlSelf->DotControl__DOT___27192___DOT__IQ))) 
                                       & ((~ ((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                              & ((IData)(vlSelf->DotControl__DOT___07391_) 
                                                 | (IData)(vlSelf->DotControl__DOT___26902___DOT__IQ)))) 
                                          | (IData)(vlSelf->DotControl__DOT___07394_))))));
        bufp->chgBit(oldp+3556,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                           & ((IData)(vlSelf->DotControl__DOT___07391_) 
                                              | (IData)(vlSelf->DotControl__DOT___26902___DOT__IQ)))) 
                                       | (IData)(vlSelf->DotControl__DOT___07394_)))));
        bufp->chgBit(oldp+3557,(((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27193___DOT__IQ))));
        bufp->chgBit(oldp+3558,(vlSelf->DotControl__DOT___27193___DOT__IQ));
        bufp->chgBit(oldp+3559,(((IData)(vlSelf->DotControl__DOT___26903___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___07394_))));
        bufp->chgBit(oldp+3560,(vlSelf->DotControl__DOT___16316___DOT___1_));
        bufp->chgBit(oldp+3561,(((~ (IData)(vlSelf->DotControl__DOT___16316___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))));
        bufp->chgBit(oldp+3562,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                           & (IData)(vlSelf->DotControl__DOT___27193___DOT__IQ))) 
                                       & ((~ ((IData)(vlSelf->DotControl__DOT___26903___DOT__IQ) 
                                              | (IData)(vlSelf->DotControl__DOT___07394_))) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___16316___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ))))))));
        bufp->chgBit(oldp+3563,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26903___DOT__IQ) 
                                           | (IData)(vlSelf->DotControl__DOT___07394_))) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___16316___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)))))));
        bufp->chgBit(oldp+3564,(vlSelf->DotControl__DOT___27194___DOT__IQ));
        bufp->chgBit(oldp+3565,(((IData)(vlSelf->DotControl__DOT___26902___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26903___DOT__IQ))));
        bufp->chgBit(oldp+3566,((((IData)(vlSelf->DotControl__DOT___26902___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___26903___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___26904___DOT__IQ))));
        bufp->chgBit(oldp+3567,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16316___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26904___DOT__IQ))))));
        bufp->chgBit(oldp+3568,((1U & (((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                        | (IData)(vlSelf->DotControl__DOT___07401_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16316___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___26904___DOT__IQ)))))));
        bufp->chgBit(oldp+3569,(((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27195___DOT__IQ))));
        bufp->chgBit(oldp+3570,(vlSelf->DotControl__DOT___27195___DOT__IQ));
        bufp->chgBit(oldp+3571,(((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                 & ((IData)(vlSelf->DotControl__DOT___07401_) 
                                    | (IData)(vlSelf->DotControl__DOT___26905___DOT__IQ)))));
        bufp->chgBit(oldp+3572,(((IData)(vlSelf->DotControl__DOT___07401_) 
                                 | (IData)(vlSelf->DotControl__DOT___26905___DOT__IQ))));
        bufp->chgBit(oldp+3573,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                           & (IData)(vlSelf->DotControl__DOT___27195___DOT__IQ))) 
                                       & ((~ ((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                              & ((IData)(vlSelf->DotControl__DOT___07401_) 
                                                 | (IData)(vlSelf->DotControl__DOT___26905___DOT__IQ)))) 
                                          | ((IData)(vlSelf->DotControl__DOT___26905___DOT__IQ) 
                                             & (IData)(vlSelf->DotControl__DOT___07401_)))))));
        bufp->chgBit(oldp+3574,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                           & ((IData)(vlSelf->DotControl__DOT___07401_) 
                                              | (IData)(vlSelf->DotControl__DOT___26905___DOT__IQ)))) 
                                       | ((IData)(vlSelf->DotControl__DOT___26905___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___07401_))))));
        bufp->chgBit(oldp+3575,(((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27196___DOT__IQ))));
        bufp->chgBit(oldp+3576,(vlSelf->DotControl__DOT___27196___DOT__IQ));
        bufp->chgBit(oldp+3577,(((IData)(vlSelf->DotControl__DOT___07401_) 
                                 & (IData)(vlSelf->DotControl__DOT___26905___DOT__IQ))));
        bufp->chgBit(oldp+3578,(((IData)(vlSelf->DotControl__DOT___26906___DOT__IQ) 
                                 | ((IData)(vlSelf->DotControl__DOT___07401_) 
                                    & (IData)(vlSelf->DotControl__DOT___26905___DOT__IQ)))));
        bufp->chgBit(oldp+3579,(vlSelf->DotControl__DOT___16330___DOT___1_));
        bufp->chgBit(oldp+3580,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                           & (IData)(vlSelf->DotControl__DOT___27196___DOT__IQ))) 
                                       & ((~ ((IData)(vlSelf->DotControl__DOT___26906___DOT__IQ) 
                                              | ((IData)(vlSelf->DotControl__DOT___07401_) 
                                                 & (IData)(vlSelf->DotControl__DOT___26905___DOT__IQ)))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                             | (IData)(vlSelf->DotControl__DOT___07409_)))))));
        bufp->chgBit(oldp+3581,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26906___DOT__IQ) 
                                           | ((IData)(vlSelf->DotControl__DOT___07401_) 
                                              & (IData)(vlSelf->DotControl__DOT___26905___DOT__IQ)))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                          | (IData)(vlSelf->DotControl__DOT___07409_))))));
        bufp->chgBit(oldp+3582,(((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27197___DOT__IQ))));
        bufp->chgBit(oldp+3583,(vlSelf->DotControl__DOT___27197___DOT__IQ));
        bufp->chgBit(oldp+3584,(((IData)(vlSelf->DotControl__DOT___16330___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___26907___DOT__IQ))));
        bufp->chgBit(oldp+3585,(((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                 & ((IData)(vlSelf->DotControl__DOT___07409_) 
                                    | (IData)(vlSelf->DotControl__DOT___26907___DOT__IQ)))));
        bufp->chgBit(oldp+3586,(((IData)(vlSelf->DotControl__DOT___07409_) 
                                 | (IData)(vlSelf->DotControl__DOT___26907___DOT__IQ))));
        bufp->chgBit(oldp+3587,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                           & (IData)(vlSelf->DotControl__DOT___27197___DOT__IQ))) 
                                       & ((~ ((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                              & ((IData)(vlSelf->DotControl__DOT___07409_) 
                                                 | (IData)(vlSelf->DotControl__DOT___26907___DOT__IQ)))) 
                                          | (IData)(vlSelf->DotControl__DOT___07412_))))));
        bufp->chgBit(oldp+3588,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                           & ((IData)(vlSelf->DotControl__DOT___07409_) 
                                              | (IData)(vlSelf->DotControl__DOT___26907___DOT__IQ)))) 
                                       | (IData)(vlSelf->DotControl__DOT___07412_)))));
        bufp->chgBit(oldp+3589,(((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27198___DOT__IQ))));
        bufp->chgBit(oldp+3590,(vlSelf->DotControl__DOT___27198___DOT__IQ));
        bufp->chgBit(oldp+3591,(((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                 & ((IData)(vlSelf->DotControl__DOT___07412_) 
                                    | (IData)(vlSelf->DotControl__DOT___26908___DOT__IQ)))));
        bufp->chgBit(oldp+3592,(((IData)(vlSelf->DotControl__DOT___07412_) 
                                 | (IData)(vlSelf->DotControl__DOT___26908___DOT__IQ))));
        bufp->chgBit(oldp+3593,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                           & (IData)(vlSelf->DotControl__DOT___27198___DOT__IQ))) 
                                       & ((~ ((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                              & ((IData)(vlSelf->DotControl__DOT___07412_) 
                                                 | (IData)(vlSelf->DotControl__DOT___26908___DOT__IQ)))) 
                                          | ((IData)(vlSelf->DotControl__DOT___26908___DOT__IQ) 
                                             & (IData)(vlSelf->DotControl__DOT___07412_)))))));
        bufp->chgBit(oldp+3594,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                           & ((IData)(vlSelf->DotControl__DOT___07412_) 
                                              | (IData)(vlSelf->DotControl__DOT___26908___DOT__IQ)))) 
                                       | ((IData)(vlSelf->DotControl__DOT___26908___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___07412_))))));
        bufp->chgBit(oldp+3595,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27006___DOT__IQ))));
        bufp->chgBit(oldp+3596,(((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27167___DOT__IQ))));
        bufp->chgBit(oldp+3597,((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27006___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27167___DOT__IQ)))));
        bufp->chgBit(oldp+3598,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27007___DOT__IQ))));
        bufp->chgBit(oldp+3599,(((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27168___DOT__IQ))));
        bufp->chgBit(oldp+3600,((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27007___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27168___DOT__IQ)))));
        bufp->chgBit(oldp+3601,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27008___DOT__IQ))));
        bufp->chgBit(oldp+3602,(((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27169___DOT__IQ))));
        bufp->chgBit(oldp+3603,((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27008___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27169___DOT__IQ)))));
        bufp->chgBit(oldp+3604,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27009___DOT__IQ))));
        bufp->chgBit(oldp+3605,(((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27170___DOT__IQ))));
        bufp->chgBit(oldp+3606,((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27009___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27170___DOT__IQ)))));
        bufp->chgBit(oldp+3607,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27010___DOT__IQ))));
        bufp->chgBit(oldp+3608,(((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27171___DOT__IQ))));
        bufp->chgBit(oldp+3609,((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27010___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27171___DOT__IQ)))));
        bufp->chgBit(oldp+3610,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27011___DOT__IQ))));
        bufp->chgBit(oldp+3611,(((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27172___DOT__IQ))));
        bufp->chgBit(oldp+3612,((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27011___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27172___DOT__IQ)))));
        bufp->chgBit(oldp+3613,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27012___DOT__IQ))));
        bufp->chgBit(oldp+3614,(((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27173___DOT__IQ))));
        bufp->chgBit(oldp+3615,((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27012___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27173___DOT__IQ)))));
        bufp->chgBit(oldp+3616,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27013___DOT__IQ))));
        bufp->chgBit(oldp+3617,(((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27174___DOT__IQ))));
        bufp->chgBit(oldp+3618,((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27013___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27174___DOT__IQ)))));
        bufp->chgBit(oldp+3619,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27014___DOT__IQ))));
        bufp->chgBit(oldp+3620,(((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27175___DOT__IQ))));
        bufp->chgBit(oldp+3621,((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27014___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27175___DOT__IQ)))));
        bufp->chgBit(oldp+3622,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27015___DOT__IQ))));
        bufp->chgBit(oldp+3623,(((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27176___DOT__IQ))));
        bufp->chgBit(oldp+3624,((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27015___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27176___DOT__IQ)))));
        bufp->chgBit(oldp+3625,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27016___DOT__IQ))));
        bufp->chgBit(oldp+3626,(((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27177___DOT__IQ))));
        bufp->chgBit(oldp+3627,((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27016___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27177___DOT__IQ)))));
        bufp->chgBit(oldp+3628,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27017___DOT__IQ))));
        bufp->chgBit(oldp+3629,(((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27178___DOT__IQ))));
        bufp->chgBit(oldp+3630,((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27017___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27178___DOT__IQ)))));
        bufp->chgBit(oldp+3631,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27018___DOT__IQ))));
        bufp->chgBit(oldp+3632,(((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27179___DOT__IQ))));
        bufp->chgBit(oldp+3633,((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27018___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27179___DOT__IQ)))));
        bufp->chgBit(oldp+3634,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27019___DOT__IQ))));
        bufp->chgBit(oldp+3635,(((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27180___DOT__IQ))));
        bufp->chgBit(oldp+3636,((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27019___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27180___DOT__IQ)))));
        bufp->chgBit(oldp+3637,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27020___DOT__IQ))));
        bufp->chgBit(oldp+3638,(((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27181___DOT__IQ))));
        bufp->chgBit(oldp+3639,((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27020___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27181___DOT__IQ)))));
        bufp->chgBit(oldp+3640,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27021___DOT__IQ))));
        bufp->chgBit(oldp+3641,(((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27182___DOT__IQ))));
        bufp->chgBit(oldp+3642,((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27021___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27182___DOT__IQ)))));
        bufp->chgBit(oldp+3643,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27022___DOT__IQ))));
        bufp->chgBit(oldp+3644,(((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27183___DOT__IQ))));
        bufp->chgBit(oldp+3645,((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27022___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27183___DOT__IQ)))));
        bufp->chgBit(oldp+3646,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27023___DOT__IQ))));
        bufp->chgBit(oldp+3647,(((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27184___DOT__IQ))));
        bufp->chgBit(oldp+3648,((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27023___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27184___DOT__IQ)))));
        bufp->chgBit(oldp+3649,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27024___DOT__IQ))));
        bufp->chgBit(oldp+3650,(((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27185___DOT__IQ))));
        bufp->chgBit(oldp+3651,((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27024___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27185___DOT__IQ)))));
        bufp->chgBit(oldp+3652,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27025___DOT__IQ))));
        bufp->chgBit(oldp+3653,(((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27186___DOT__IQ))));
        bufp->chgBit(oldp+3654,((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27025___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27186___DOT__IQ)))));
        bufp->chgBit(oldp+3655,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27026___DOT__IQ))));
        bufp->chgBit(oldp+3656,(((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27187___DOT__IQ))));
        bufp->chgBit(oldp+3657,((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27026___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27187___DOT__IQ)))));
        bufp->chgBit(oldp+3658,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27027___DOT__IQ))));
        bufp->chgBit(oldp+3659,(((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27188___DOT__IQ))));
        bufp->chgBit(oldp+3660,((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27027___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27188___DOT__IQ)))));
        bufp->chgBit(oldp+3661,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27028___DOT__IQ))));
        bufp->chgBit(oldp+3662,(((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27189___DOT__IQ))));
        bufp->chgBit(oldp+3663,((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27028___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27189___DOT__IQ)))));
        bufp->chgBit(oldp+3664,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27029___DOT__IQ))));
        bufp->chgBit(oldp+3665,(((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27190___DOT__IQ))));
        bufp->chgBit(oldp+3666,((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27029___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27190___DOT__IQ)))));
        bufp->chgBit(oldp+3667,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27030___DOT__IQ))));
        bufp->chgBit(oldp+3668,(((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27191___DOT__IQ))));
        bufp->chgBit(oldp+3669,((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27030___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27191___DOT__IQ)))));
        bufp->chgBit(oldp+3670,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27031___DOT__IQ))));
        bufp->chgBit(oldp+3671,(((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27192___DOT__IQ))));
        bufp->chgBit(oldp+3672,((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27031___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27192___DOT__IQ)))));
        bufp->chgBit(oldp+3673,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27032___DOT__IQ))));
        bufp->chgBit(oldp+3674,(((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27193___DOT__IQ))));
        bufp->chgBit(oldp+3675,((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27032___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27193___DOT__IQ)))));
        bufp->chgBit(oldp+3676,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27033___DOT__IQ))));
        bufp->chgBit(oldp+3677,(((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27194___DOT__IQ))));
        bufp->chgBit(oldp+3678,((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27033___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27194___DOT__IQ)))));
        bufp->chgBit(oldp+3679,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27034___DOT__IQ))));
        bufp->chgBit(oldp+3680,(((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27195___DOT__IQ))));
        bufp->chgBit(oldp+3681,((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27034___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27195___DOT__IQ)))));
        bufp->chgBit(oldp+3682,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27035___DOT__IQ))));
        bufp->chgBit(oldp+3683,(((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27196___DOT__IQ))));
        bufp->chgBit(oldp+3684,((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27035___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27196___DOT__IQ)))));
        bufp->chgBit(oldp+3685,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27036___DOT__IQ))));
        bufp->chgBit(oldp+3686,(((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27197___DOT__IQ))));
        bufp->chgBit(oldp+3687,((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27036___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27197___DOT__IQ)))));
        bufp->chgBit(oldp+3688,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27037___DOT__IQ))));
        bufp->chgBit(oldp+3689,(((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27198___DOT__IQ))));
        bufp->chgBit(oldp+3690,((((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27037___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27198___DOT__IQ)))));
        bufp->chgBit(oldp+3691,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26974___DOT__IQ))));
        bufp->chgBit(oldp+3692,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26975___DOT__IQ))));
        bufp->chgBit(oldp+3693,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26976___DOT__IQ))));
        bufp->chgBit(oldp+3694,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26977___DOT__IQ))));
        bufp->chgBit(oldp+3695,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26978___DOT__IQ))));
        bufp->chgBit(oldp+3696,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26979___DOT__IQ))));
        bufp->chgBit(oldp+3697,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26980___DOT__IQ))));
        bufp->chgBit(oldp+3698,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26981___DOT__IQ)))))));
        bufp->chgBit(oldp+3699,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26981___DOT__IQ))))));
        bufp->chgBit(oldp+3700,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26982___DOT__IQ))));
        bufp->chgBit(oldp+3701,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26983___DOT__IQ)))))));
        bufp->chgBit(oldp+3702,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26983___DOT__IQ))))));
        bufp->chgBit(oldp+3703,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26984___DOT__IQ)))))));
        bufp->chgBit(oldp+3704,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26984___DOT__IQ))))));
        bufp->chgBit(oldp+3705,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26985___DOT__IQ))));
        bufp->chgBit(oldp+3706,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26986___DOT__IQ))));
        bufp->chgBit(oldp+3707,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26987___DOT__IQ))));
        bufp->chgBit(oldp+3708,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26988___DOT__IQ))));
        bufp->chgBit(oldp+3709,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26989___DOT__IQ))));
        bufp->chgBit(oldp+3710,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26990___DOT__IQ))));
        bufp->chgBit(oldp+3711,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26991___DOT__IQ))));
        bufp->chgBit(oldp+3712,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26992___DOT__IQ))));
        bufp->chgBit(oldp+3713,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26993___DOT__IQ))));
        bufp->chgBit(oldp+3714,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26994___DOT__IQ))));
        bufp->chgBit(oldp+3715,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26995___DOT__IQ))));
        bufp->chgBit(oldp+3716,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26996___DOT__IQ)))))));
        bufp->chgBit(oldp+3717,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26996___DOT__IQ))))));
        bufp->chgBit(oldp+3718,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26997___DOT__IQ))));
        bufp->chgBit(oldp+3719,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26998___DOT__IQ))));
        bufp->chgBit(oldp+3720,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26999___DOT__IQ))));
        bufp->chgBit(oldp+3721,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27000___DOT__IQ))));
        bufp->chgBit(oldp+3722,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27001___DOT__IQ))));
        bufp->chgBit(oldp+3723,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27002___DOT__IQ))));
        bufp->chgBit(oldp+3724,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27003___DOT__IQ)))))));
        bufp->chgBit(oldp+3725,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27003___DOT__IQ))))));
        bufp->chgBit(oldp+3726,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27004___DOT__IQ))));
        bufp->chgBit(oldp+3727,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27005___DOT__IQ))));
        bufp->chgBit(oldp+3728,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26942___DOT__IQ))));
        bufp->chgBit(oldp+3729,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26943___DOT__IQ))));
        bufp->chgBit(oldp+3730,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26944___DOT__IQ))));
        bufp->chgBit(oldp+3731,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26945___DOT__IQ))));
        bufp->chgBit(oldp+3732,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26946___DOT__IQ))));
        bufp->chgBit(oldp+3733,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26947___DOT__IQ))));
        bufp->chgBit(oldp+3734,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26948___DOT__IQ)))))));
        bufp->chgBit(oldp+3735,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26948___DOT__IQ))))));
        bufp->chgBit(oldp+3736,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26949___DOT__IQ)))))));
        bufp->chgBit(oldp+3737,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26949___DOT__IQ))))));
        bufp->chgBit(oldp+3738,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26950___DOT__IQ))));
        bufp->chgBit(oldp+3739,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26951___DOT__IQ)))))));
        bufp->chgBit(oldp+3740,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26951___DOT__IQ))))));
        bufp->chgBit(oldp+3741,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26952___DOT__IQ))));
        bufp->chgBit(oldp+3742,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26953___DOT__IQ)))))));
        bufp->chgBit(oldp+3743,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26953___DOT__IQ))))));
        bufp->chgBit(oldp+3744,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26954___DOT__IQ))));
        bufp->chgBit(oldp+3745,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26955___DOT__IQ)))))));
        bufp->chgBit(oldp+3746,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26955___DOT__IQ))))));
        bufp->chgBit(oldp+3747,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26956___DOT__IQ))));
        bufp->chgBit(oldp+3748,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26957___DOT__IQ)))))));
        bufp->chgBit(oldp+3749,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26957___DOT__IQ))))));
        bufp->chgBit(oldp+3750,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26958___DOT__IQ)))))));
        bufp->chgBit(oldp+3751,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26958___DOT__IQ))))));
        bufp->chgBit(oldp+3752,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26959___DOT__IQ))));
        bufp->chgBit(oldp+3753,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26960___DOT__IQ))));
        bufp->chgBit(oldp+3754,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26961___DOT__IQ))));
        bufp->chgBit(oldp+3755,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26962___DOT__IQ))));
        bufp->chgBit(oldp+3756,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26963___DOT__IQ))));
        bufp->chgBit(oldp+3757,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26964___DOT__IQ)))))));
        bufp->chgBit(oldp+3758,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26964___DOT__IQ))))));
        bufp->chgBit(oldp+3759,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26965___DOT__IQ))));
        bufp->chgBit(oldp+3760,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26966___DOT__IQ))));
        bufp->chgBit(oldp+3761,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26967___DOT__IQ))));
        bufp->chgBit(oldp+3762,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26968___DOT__IQ))));
        bufp->chgBit(oldp+3763,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26969___DOT__IQ))));
        bufp->chgBit(oldp+3764,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26970___DOT__IQ))));
        bufp->chgBit(oldp+3765,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26971___DOT__IQ)))))));
        bufp->chgBit(oldp+3766,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26971___DOT__IQ))))));
        bufp->chgBit(oldp+3767,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26972___DOT__IQ))));
        bufp->chgBit(oldp+3768,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26973___DOT__IQ))));
        bufp->chgBit(oldp+3769,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26910___DOT__IQ))));
        bufp->chgBit(oldp+3770,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26911___DOT__IQ))));
        bufp->chgBit(oldp+3771,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26912___DOT__IQ))));
        bufp->chgBit(oldp+3772,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26913___DOT__IQ))));
        bufp->chgBit(oldp+3773,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26914___DOT__IQ))));
        bufp->chgBit(oldp+3774,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26915___DOT__IQ))));
        bufp->chgBit(oldp+3775,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26916___DOT__IQ))));
        bufp->chgBit(oldp+3776,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26917___DOT__IQ))));
        bufp->chgBit(oldp+3777,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26918___DOT__IQ)))))));
        bufp->chgBit(oldp+3778,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26918___DOT__IQ))))));
        bufp->chgBit(oldp+3779,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26919___DOT__IQ)))))));
        bufp->chgBit(oldp+3780,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26919___DOT__IQ))))));
        bufp->chgBit(oldp+3781,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26920___DOT__IQ))));
        bufp->chgBit(oldp+3782,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26921___DOT__IQ)))))));
        bufp->chgBit(oldp+3783,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26921___DOT__IQ))))));
        bufp->chgBit(oldp+3784,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26922___DOT__IQ))));
        bufp->chgBit(oldp+3785,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26923___DOT__IQ)))))));
        bufp->chgBit(oldp+3786,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26923___DOT__IQ))))));
        bufp->chgBit(oldp+3787,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26924___DOT__IQ))));
        bufp->chgBit(oldp+3788,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26925___DOT__IQ))));
        bufp->chgBit(oldp+3789,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26926___DOT__IQ))));
        bufp->chgBit(oldp+3790,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26927___DOT__IQ))));
        bufp->chgBit(oldp+3791,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26928___DOT__IQ))));
        bufp->chgBit(oldp+3792,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26929___DOT__IQ))));
        bufp->chgBit(oldp+3793,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26930___DOT__IQ))));
        bufp->chgBit(oldp+3794,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26931___DOT__IQ))));
        bufp->chgBit(oldp+3795,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26932___DOT__IQ)))))));
        bufp->chgBit(oldp+3796,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26932___DOT__IQ))))));
        bufp->chgBit(oldp+3797,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26933___DOT__IQ))));
        bufp->chgBit(oldp+3798,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26934___DOT__IQ))));
        bufp->chgBit(oldp+3799,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26935___DOT__IQ))));
        bufp->chgBit(oldp+3800,(((IData)(vlSelf->DotControl__DOT___26909___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___26936___DOT__IQ))));
    }
}
