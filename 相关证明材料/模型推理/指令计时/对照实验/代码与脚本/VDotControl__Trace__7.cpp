// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "VDotControl__Syms.h"


void VDotControl___024root__trace_chg_0_sub_7(VDotControl___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  
    VDotControl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDotControl___024root__trace_chg_0_sub_7\n"); );
    
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 26677);
    
    bufp->chgBit(oldp+0,((1U & (~ ((vlSelf->weight[2U] 
                                    >> 6U) & (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+1,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___20938___DOT___1_)) 
                                      & (~ ((vlSelf->weight[2U] 
                                             >> 6U) 
                                            & (IData)(vlSelf->DotControl__DOT___07694_)))))))));
    bufp->chgBit(oldp+2,((1U & (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___20937___DOT___2_)) 
                                      | (~ ((~ (vlSelf->weight[2U] 
                                                >> 6U)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___07694_))))))))));
    bufp->chgBit(oldp+3,((1U & (~ ((~ (vlSelf->weight[2U] 
                                       >> 0xeU)) | 
                                   (~ (IData)(vlSelf->DotControl__DOT___07694_)))))));
    bufp->chgBit(oldp+4,((1U & (~ ((vlSelf->weight[2U] 
                                    >> 0xeU) & (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+5,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___20968___DOT___1_)) 
                                      & (~ ((vlSelf->weight[2U] 
                                             >> 0xeU) 
                                            & (IData)(vlSelf->DotControl__DOT___07694_)))))))));
    bufp->chgBit(oldp+6,((1U & (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___20967___DOT___2_)) 
                                      | (~ ((~ (vlSelf->weight[2U] 
                                                >> 0xeU)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___07694_))))))))));
    bufp->chgBit(oldp+7,((1U & (~ ((IData)(vlSelf->fire) 
                                   & (IData)(vlSelf->DotControl__DOT___21226___DOT___2_))))));
    bufp->chgBit(oldp+8,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                   & (IData)(vlSelf->DotControl__DOT___27938___DOT__IQ))))));
    bufp->chgBit(oldp+9,((1U & (~ ((~ (vlSelf->weight[2U] 
                                       >> 7U)) | (~ (IData)(vlSelf->DotControl__DOT___08209_)))))));
    bufp->chgBit(oldp+10,((1U & (~ ((vlSelf->weight[2U] 
                                     >> 7U) & (IData)(vlSelf->DotControl__DOT___08209_))))));
    bufp->chgBit(oldp+11,((1U & (~ ((~ (vlSelf->weight[2U] 
                                        >> 0xfU)) | 
                                    (~ (IData)(vlSelf->DotControl__DOT___08209_)))))));
    bufp->chgBit(oldp+12,((1U & (~ ((vlSelf->weight[2U] 
                                     >> 0xfU) & (IData)(vlSelf->DotControl__DOT___08209_))))));
    bufp->chgBit(oldp+13,((1U & (~ ((IData)(vlSelf->fire) 
                                    & ((~ (IData)(vlSelf->DotControl__DOT___21229___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12344_)))))));
    bufp->chgBit(oldp+14,((1U & (~ ((IData)(vlSelf->fire) 
                                    & ((~ (IData)(vlSelf->DotControl__DOT___21332___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21423___DOT___1_))))))));
    bufp->chgBit(oldp+15,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                    & (IData)(vlSelf->DotControl__DOT___27940___DOT__IQ))))));
    bufp->chgBit(oldp+16,((1U & (~ ((IData)(vlSelf->fire) 
                                    & ((~ (IData)(vlSelf->DotControl__DOT___21428___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12534_)))))));
    bufp->chgBit(oldp+17,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                    & (IData)(vlSelf->DotControl__DOT___27941___DOT__IQ))))));
    bufp->chgBit(oldp+18,((1U & (~ ((IData)(vlSelf->fire) 
                                    & ((~ (IData)(vlSelf->DotControl__DOT___21525___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21626___DOT___1_))))))));
    bufp->chgBit(oldp+19,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                    & (IData)(vlSelf->DotControl__DOT___27942___DOT__IQ))))));
    bufp->chgBit(oldp+20,((1U & (~ ((IData)(vlSelf->fire) 
                                    & ((~ (IData)(vlSelf->DotControl__DOT___21631___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12745_)))))));
    bufp->chgBit(oldp+21,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                    & (IData)(vlSelf->DotControl__DOT___27943___DOT__IQ))))));
    bufp->chgBit(oldp+22,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21738___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___21848___DOT___1_)))) 
                                    & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+23,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                    & (IData)(vlSelf->DotControl__DOT___27945___DOT__IQ))))));
    bufp->chgBit(oldp+24,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22053___DOT___1_)) 
                                    & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+25,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22216___DOT___1_)) 
                                        | (IData)(vlSelf->DotControl__DOT___07694_))) 
                                    | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                       & (vlSelf->weight[1U] 
                                          >> 0x10U)))))));
    bufp->chgBit(oldp+26,((1U & (~ ((~ (vlSelf->weight[1U] 
                                        >> 0x17U)) 
                                    & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))))));
    bufp->chgBit(oldp+27,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                 | ((vlSelf->weight[1U] 
                                     >> 0x13U) | (IData)(vlSelf->DotControl__DOT___05710_))))));
    bufp->chgBit(oldp+28,((1U & (~ ((~ (vlSelf->weight[1U] 
                                        >> 0x15U)) 
                                    & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))))));
    bufp->chgBit(oldp+29,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16622___DOT___3_)) 
                                    & ((~ (IData)(vlSelf->DotControl__DOT___05710_)) 
                                       & (vlSelf->weight[1U] 
                                          >> 0x18U)))))));
    bufp->chgBit(oldp+30,((1U & (~ ((vlSelf->weight[1U] 
                                     >> 0x1cU) & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))))));
    bufp->chgBit(oldp+31,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22237___DOT___1_)) 
                                        | (IData)(vlSelf->DotControl__DOT___07694_))) 
                                    | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                       & (vlSelf->weight[1U] 
                                          >> 0x18U)))))));
    bufp->chgBit(oldp+32,((1U & (~ ((~ (vlSelf->weight[1U] 
                                        >> 0x1fU)) 
                                    & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))))));
    bufp->chgBit(oldp+33,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                 | ((vlSelf->weight[1U] 
                                     >> 0x1bU) | (IData)(vlSelf->DotControl__DOT___05710_))))));
    bufp->chgBit(oldp+34,((1U & (~ ((~ (vlSelf->weight[1U] 
                                        >> 0x1dU)) 
                                    & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))))));
    bufp->chgBit(oldp+35,((1U & (((~ (IData)(vlSelf->fire)) 
                                  | (~ ((IData)(vlSelf->DotControl__DOT___22185___DOT___0_) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___22150___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___22183___DOT___1_)))))) 
                                 | (IData)(vlSelf->DotControl__DOT___13191_)))));
    bufp->chgBit(oldp+36,((1U & (((~ (IData)(vlSelf->DotControl__DOT___22131___DOT___1_)) 
                                  & (~ (IData)(vlSelf->DotControl__DOT___07694_))) 
                                 | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                    & (vlSelf->weight[1U] 
                                       >> 0x11U))))));
    bufp->chgBit(oldp+37,((1U & (((~ (IData)(vlSelf->DotControl__DOT___22167___DOT___1_)) 
                                  & (~ (IData)(vlSelf->DotControl__DOT___07694_))) 
                                 | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                    & (vlSelf->weight[1U] 
                                       >> 0x19U))))));
    bufp->chgBit(oldp+38,((1U & (~ ((IData)(vlSelf->fire) 
                                    & ((IData)(vlSelf->DotControl__DOT___13191_) 
                                       | (IData)(vlSelf->DotControl__DOT___13212_)))))));
    bufp->chgBit(oldp+39,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                    & (IData)(vlSelf->DotControl__DOT___27950___DOT__IQ))))));
    bufp->chgBit(oldp+40,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22212___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___22255___DOT___1_)))) 
                                    & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+41,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22267___DOT___2_)) 
                                    | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                       & (vlSelf->weight[1U] 
                                          >> 0x13U)))))));
    bufp->chgBit(oldp+42,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                    | (~ ((~ (IData)(vlSelf->DotControl__DOT___22267___DOT___2_)) 
                                          | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                             & (vlSelf->weight[1U] 
                                                >> 0x13U)))))))));
    bufp->chgBit(oldp+43,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22293___DOT___2_)) 
                                    | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                       & (vlSelf->weight[1U] 
                                          >> 0x1bU)))))));
    bufp->chgBit(oldp+44,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                    | (~ ((~ (IData)(vlSelf->DotControl__DOT___22293___DOT___2_)) 
                                          | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                             & (vlSelf->weight[1U] 
                                                >> 0x1bU)))))))));
    bufp->chgBit(oldp+45,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___22260___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22314___DOT___1_))))))));
    bufp->chgBit(oldp+46,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___22260___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___22314___DOT___1_))))) 
                                    & (IData)(vlSelf->DotControl__DOT___22316___DOT___2_))))));
    bufp->chgBit(oldp+47,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                    & (IData)(vlSelf->DotControl__DOT___27952___DOT__IQ))))));
    bufp->chgBit(oldp+48,((1U & (~ ((IData)(vlSelf->fire) 
                                    & ((~ (IData)(vlSelf->DotControl__DOT___22319___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___13383_)))))));
    bufp->chgBit(oldp+49,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                    & (IData)(vlSelf->DotControl__DOT___27953___DOT__IQ))))));
    bufp->chgBit(oldp+50,((1U & (~ ((IData)(vlSelf->fire) 
                                    & ((~ (IData)(vlSelf->DotControl__DOT___22386___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22459___DOT___1_))))))));
    bufp->chgBit(oldp+51,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                    & (IData)(vlSelf->DotControl__DOT___27954___DOT__IQ))))));
    bufp->chgBit(oldp+52,((1U & (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                    & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                       | (~ (vlSelf->weight[1U] 
                                             >> 0x16U))))))));
    bufp->chgBit(oldp+53,((1U & (vlSelf->previous[2U] 
                                 >> 0x17U))));
    bufp->chgBit(oldp+54,((1U & (vlSelf->previous[2U] 
                                 >> 0x1cU))));
    bufp->chgBit(oldp+55,((1U & (vlSelf->previous[2U] 
                                 >> 0x1bU))));
    bufp->chgBit(oldp+56,((1U & (vlSelf->previous[2U] 
                                 >> 0xbU))));
    bufp->chgBit(oldp+57,((1U & (vlSelf->previous[2U] 
                                 >> 0xfU))));
    bufp->chgBit(oldp+58,((1U & (vlSelf->previous[2U] 
                                 >> 0xdU))));
    bufp->chgBit(oldp+59,((1U & (vlSelf->previous[2U] 
                                 >> 0x12U))));
    bufp->chgBit(oldp+60,((1U & (vlSelf->previous[1U] 
                                 >> 0x17U))));
    bufp->chgBit(oldp+61,((1U & (vlSelf->previous[2U] 
                                 >> 6U))));
    bufp->chgBit(oldp+62,((1U & (vlSelf->previous[1U] 
                                 >> 0x18U))));
    bufp->chgBit(oldp+63,((1U & (vlSelf->previous[1U] 
                                 >> 0x1bU))));
    bufp->chgBit(oldp+64,((1U & (vlSelf->previous[2U] 
                                 >> 8U))));
    bufp->chgBit(oldp+65,((1U & (vlSelf->previous[2U] 
                                 >> 0xcU))));
    bufp->chgBit(oldp+66,((1U & (vlSelf->previous[1U] 
                                 >> 0x14U))));
    bufp->chgBit(oldp+67,((1U & (vlSelf->previous[1U] 
                                 >> 0x1aU))));
    bufp->chgBit(oldp+68,((1U & (vlSelf->previous[2U] 
                                 >> 0x10U))));
    bufp->chgBit(oldp+69,((1U & (vlSelf->previous[1U] 
                                 >> 0x15U))));
    bufp->chgBit(oldp+70,((1U & (vlSelf->previous[1U] 
                                 >> 0x13U))));
    bufp->chgBit(oldp+71,((1U & (vlSelf->previous[2U] 
                                 >> 0x13U))));
    bufp->chgBit(oldp+72,((1U & (vlSelf->previous[2U] 
                                 >> 7U))));
    bufp->chgBit(oldp+73,((1U & (vlSelf->previous[2U] 
                                 >> 0x15U))));
    bufp->chgBit(oldp+74,((1U & (vlSelf->previous[1U] 
                                 >> 0xcU))));
    bufp->chgBit(oldp+75,((vlSelf->previous[1U] >> 0x1fU)));
    bufp->chgBit(oldp+76,((1U & (vlSelf->previous[1U] 
                                 >> 0x10U))));
    bufp->chgBit(oldp+77,((vlSelf->previous[2U] >> 0x1fU)));
    bufp->chgBit(oldp+78,((1U & (vlSelf->previous[1U] 
                                 >> 0x16U))));
    bufp->chgBit(oldp+79,((1U & (vlSelf->previous[2U] 
                                 >> 0x1eU))));
    bufp->chgBit(oldp+80,((1U & (vlSelf->previous[2U] 
                                 >> 0xeU))));
    bufp->chgBit(oldp+81,((1U & (vlSelf->previous[3U] 
                                 >> 1U))));
    bufp->chgBit(oldp+82,((1U & (vlSelf->previous[1U] 
                                 >> 0x11U))));
    bufp->chgBit(oldp+83,((1U & (vlSelf->previous[1U] 
                                 >> 0x12U))));
    bufp->chgBit(oldp+84,((1U & (vlSelf->previous[2U] 
                                 >> 0x16U))));
    bufp->chgBit(oldp+85,((1U & (vlSelf->previous[2U] 
                                 >> 0x14U))));
    bufp->chgBit(oldp+86,((1U & (vlSelf->previous[1U] 
                                 >> 0x19U))));
    bufp->chgBit(oldp+87,((1U & (vlSelf->previous[2U] 
                                 >> 3U))));
    bufp->chgBit(oldp+88,((1U & vlSelf->previous[3U])));
    bufp->chgBit(oldp+89,((1U & (vlSelf->previous[1U] 
                                 >> 0x1cU))));
    bufp->chgBit(oldp+90,((1U & (vlSelf->previous[3U] 
                                 >> 3U))));
    bufp->chgBit(oldp+91,((1U & (vlSelf->previous[2U] 
                                 >> 0x1dU))));
    bufp->chgBit(oldp+92,((1U & (vlSelf->previous[2U] 
                                 >> 2U))));
    bufp->chgBit(oldp+93,((1U & (vlSelf->previous[1U] 
                                 >> 0xfU))));
    bufp->chgBit(oldp+94,((1U & (vlSelf->previous[1U] 
                                 >> 0x1dU))));
    bufp->chgBit(oldp+95,((1U & (vlSelf->previous[1U] 
                                 >> 0xbU))));
    bufp->chgBit(oldp+96,((1U & (vlSelf->previous[2U] 
                                 >> 0x18U))));
    bufp->chgBit(oldp+97,((1U & (vlSelf->previous[2U] 
                                 >> 0x19U))));
    bufp->chgBit(oldp+98,((1U & (vlSelf->previous[1U] 
                                 >> 0xaU))));
    bufp->chgBit(oldp+99,((1U & (vlSelf->previous[1U] 
                                 >> 0xeU))));
    bufp->chgBit(oldp+100,((1U & (vlSelf->previous[2U] 
                                  >> 0x1aU))));
    bufp->chgBit(oldp+101,((1U & (vlSelf->previous[2U] 
                                  >> 0x11U))));
    bufp->chgBit(oldp+102,((1U & (vlSelf->previous[2U] 
                                  >> 9U))));
    bufp->chgBit(oldp+103,((1U & (vlSelf->previous[1U] 
                                  >> 0x1eU))));
    bufp->chgBit(oldp+104,((1U & (vlSelf->previous[1U] 
                                  >> 0xdU))));
    bufp->chgBit(oldp+105,((1U & (vlSelf->previous[3U] 
                                  >> 2U))));
    bufp->chgBit(oldp+106,((1U & (vlSelf->previous[0U] 
                                  >> 8U))));
    bufp->chgBit(oldp+107,((1U & (vlSelf->previous[0U] 
                                  >> 7U))));
    bufp->chgBit(oldp+108,((1U & (vlSelf->previous[3U] 
                                  >> 0xeU))));
    bufp->chgBit(oldp+109,((1U & (vlSelf->previous[2U] 
                                  >> 0xaU))));
    bufp->chgBit(oldp+110,((1U & (vlSelf->previous[2U] 
                                  >> 5U))));
    bufp->chgBit(oldp+111,((1U & (vlSelf->previous[3U] 
                                  >> 0xfU))));
    bufp->chgBit(oldp+112,((vlSelf->previous[0U] >> 0x1fU)));
    bufp->chgBit(oldp+113,((1U & (vlSelf->previous[1U] 
                                  >> 1U))));
    bufp->chgBit(oldp+114,((1U & (vlSelf->previous[3U] 
                                  >> 0xcU))));
    bufp->chgBit(oldp+115,((1U & (vlSelf->previous[3U] 
                                  >> 9U))));
    bufp->chgBit(oldp+116,((1U & vlSelf->previous[1U])));
    bufp->chgBit(oldp+117,((1U & (vlSelf->previous[2U] 
                                  >> 4U))));
    bufp->chgBit(oldp+118,((1U & (vlSelf->previous[3U] 
                                  >> 0xaU))));
    bufp->chgBit(oldp+119,((1U & (vlSelf->previous[1U] 
                                  >> 9U))));
    bufp->chgBit(oldp+120,((1U & (vlSelf->previous[0U] 
                                  >> 0xbU))));
    bufp->chgBit(oldp+121,((1U & (vlSelf->previous[3U] 
                                  >> 0x1eU))));
    bufp->chgBit(oldp+122,((1U & (vlSelf->previous[3U] 
                                  >> 0x1bU))));
    bufp->chgBit(oldp+123,((1U & (vlSelf->previous[3U] 
                                  >> 0x1aU))));
    bufp->chgBit(oldp+124,((1U & (vlSelf->previous[3U] 
                                  >> 0x1dU))));
    bufp->chgBit(oldp+125,((1U & (vlSelf->previous[3U] 
                                  >> 0x19U))));
    bufp->chgBit(oldp+126,((1U & (vlSelf->previous[3U] 
                                  >> 0x18U))));
    bufp->chgBit(oldp+127,((1U & (vlSelf->previous[1U] 
                                  >> 6U))));
    bufp->chgBit(oldp+128,((1U & (vlSelf->previous[0U] 
                                  >> 0xeU))));
    bufp->chgBit(oldp+129,((1U & (vlSelf->previous[3U] 
                                  >> 0xbU))));
    bufp->chgBit(oldp+130,((1U & (vlSelf->previous[3U] 
                                  >> 0x1cU))));
    bufp->chgBit(oldp+131,((1U & (vlSelf->previous[1U] 
                                  >> 8U))));
    bufp->chgBit(oldp+132,((1U & (vlSelf->previous[0U] 
                                  >> 6U))));
    bufp->chgBit(oldp+133,((1U & (vlSelf->previous[3U] 
                                  >> 0x17U))));
    bufp->chgBit(oldp+134,((1U & (vlSelf->previous[3U] 
                                  >> 0x16U))));
    bufp->chgBit(oldp+135,((1U & (vlSelf->previous[3U] 
                                  >> 0x11U))));
    bufp->chgBit(oldp+136,((1U & (vlSelf->previous[3U] 
                                  >> 0x13U))));
    bufp->chgBit(oldp+137,((1U & (vlSelf->previous[1U] 
                                  >> 7U))));
    bufp->chgBit(oldp+138,((1U & (vlSelf->previous[0U] 
                                  >> 0x11U))));
    bufp->chgBit(oldp+139,((1U & (vlSelf->previous[0U] 
                                  >> 0x10U))));
    bufp->chgBit(oldp+140,((1U & (vlSelf->previous[3U] 
                                  >> 0x14U))));
    bufp->chgBit(oldp+141,((1U & (vlSelf->previous[0U] 
                                  >> 0xaU))));
    bufp->chgBit(oldp+142,((1U & vlSelf->previous[2U])));
    bufp->chgBit(oldp+143,((1U & (vlSelf->previous[3U] 
                                  >> 6U))));
    bufp->chgBit(oldp+144,((1U & (vlSelf->previous[3U] 
                                  >> 5U))));
    bufp->chgBit(oldp+145,((1U & (vlSelf->previous[3U] 
                                  >> 8U))));
    bufp->chgBit(oldp+146,((1U & (vlSelf->previous[3U] 
                                  >> 0xdU))));
    bufp->chgBit(oldp+147,((1U & (vlSelf->previous[3U] 
                                  >> 0x12U))));
    bufp->chgBit(oldp+148,((1U & (vlSelf->previous[3U] 
                                  >> 4U))));
    bufp->chgBit(oldp+149,((1U & (vlSelf->previous[3U] 
                                  >> 0x10U))));
    bufp->chgBit(oldp+150,((1U & (vlSelf->previous[3U] 
                                  >> 7U))));
    bufp->chgBit(oldp+151,((1U & (vlSelf->previous[3U] 
                                  >> 0x15U))));
    bufp->chgBit(oldp+152,((1U & (vlSelf->previous[2U] 
                                  >> 1U))));
    bufp->chgBit(oldp+153,((1U & (vlSelf->previous[0U] 
                                  >> 0x12U))));
    bufp->chgBit(oldp+154,((1U & (vlSelf->previous[0U] 
                                  >> 0xdU))));
    bufp->chgBit(oldp+155,((1U & (vlSelf->previous[0U] 
                                  >> 0xfU))));
    bufp->chgBit(oldp+156,((1U & (vlSelf->previous[0U] 
                                  >> 0x1eU))));
    bufp->chgBit(oldp+157,((vlSelf->previous[3U] >> 0x1fU)));
    bufp->chgBit(oldp+158,((1U & (vlSelf->previous[1U] 
                                  >> 2U))));
    bufp->chgBit(oldp+159,((1U & (vlSelf->previous[0U] 
                                  >> 0x1cU))));
    bufp->chgBit(oldp+160,((1U & (vlSelf->previous[0U] 
                                  >> 0x1aU))));
    bufp->chgBit(oldp+161,((1U & (vlSelf->previous[0U] 
                                  >> 4U))));
    bufp->chgBit(oldp+162,((1U & (vlSelf->previous[1U] 
                                  >> 4U))));
    bufp->chgBit(oldp+163,((1U & (vlSelf->previous[0U] 
                                  >> 5U))));
    bufp->chgBit(oldp+164,((1U & (vlSelf->previous[1U] 
                                  >> 3U))));
    bufp->chgBit(oldp+165,((1U & (vlSelf->previous[0U] 
                                  >> 0x18U))));
    bufp->chgBit(oldp+166,((1U & (vlSelf->previous[0U] 
                                  >> 0x16U))));
    bufp->chgBit(oldp+167,((1U & vlSelf->previous[0U])));
    bufp->chgBit(oldp+168,((1U & (vlSelf->previous[0U] 
                                  >> 9U))));
    bufp->chgBit(oldp+169,((1U & (vlSelf->previous[0U] 
                                  >> 3U))));
    bufp->chgBit(oldp+170,((1U & (vlSelf->previous[0U] 
                                  >> 0xcU))));
    bufp->chgBit(oldp+171,((1U & (vlSelf->previous[0U] 
                                  >> 0x19U))));
    bufp->chgBit(oldp+172,((1U & (vlSelf->previous[0U] 
                                  >> 0x13U))));
    bufp->chgBit(oldp+173,((1U & (vlSelf->previous[0U] 
                                  >> 0x1bU))));
    bufp->chgBit(oldp+174,((1U & (vlSelf->previous[0U] 
                                  >> 0x14U))));
    bufp->chgBit(oldp+175,((1U & (vlSelf->previous[0U] 
                                  >> 0x17U))));
    bufp->chgBit(oldp+176,((1U & (vlSelf->previous[1U] 
                                  >> 5U))));
    bufp->chgBit(oldp+177,((1U & (vlSelf->previous[0U] 
                                  >> 2U))));
    bufp->chgBit(oldp+178,((1U & (vlSelf->previous[0U] 
                                  >> 0x1dU))));
    bufp->chgBit(oldp+179,((1U & (vlSelf->previous[0U] 
                                  >> 1U))));
    bufp->chgBit(oldp+180,((1U & (vlSelf->previous[0U] 
                                  >> 0x15U))));
    bufp->chgBit(oldp+181,((1U & (vlSelf->activation[3U] 
                                  >> 0x10U))));
    bufp->chgBit(oldp+182,((1U & (vlSelf->activation[2U] 
                                  >> 0x10U))));
    bufp->chgBit(oldp+183,((1U & (vlSelf->activation[3U] 
                                  >> 8U))));
    bufp->chgBit(oldp+184,((1U & vlSelf->activation[1U])));
    bufp->chgBit(oldp+185,((1U & vlSelf->activation[0U])));
    bufp->chgBit(oldp+186,((1U & vlSelf->activation[2U])));
    bufp->chgBit(oldp+187,((1U & (vlSelf->activation[2U] 
                                  >> 8U))));
    bufp->chgBit(oldp+188,((1U & (vlSelf->activation[3U] 
                                  >> 0x18U))));
    bufp->chgBit(oldp+189,((1U & vlSelf->activation[3U])));
    bufp->chgBit(oldp+190,((1U & (vlSelf->activation[0U] 
                                  >> 0x10U))));
    bufp->chgBit(oldp+191,((1U & (vlSelf->activation[1U] 
                                  >> 8U))));
    bufp->chgBit(oldp+192,((1U & (vlSelf->activation[2U] 
                                  >> 1U))));
    bufp->chgBit(oldp+193,((1U & (vlSelf->activation[0U] 
                                  >> 8U))));
    bufp->chgBit(oldp+194,((1U & (vlSelf->activation[1U] 
                                  >> 0x10U))));
    bufp->chgBit(oldp+195,((1U & (vlSelf->activation[2U] 
                                  >> 0x18U))));
    bufp->chgBit(oldp+196,((1U & ((IData)(vlSelf->op) 
                                  >> 8U))));
    bufp->chgBit(oldp+197,((1U & (vlSelf->activation[1U] 
                                  >> 0x18U))));
    bufp->chgBit(oldp+198,((1U & (vlSelf->activation[3U] 
                                  >> 9U))));
    bufp->chgBit(oldp+199,((1U & (vlSelf->weight[0U] 
                                  >> 0x10U))));
    bufp->chgBit(oldp+200,((1U & (vlSelf->activation[1U] 
                                  >> 0x11U))));
    bufp->chgBit(oldp+201,((1U & (vlSelf->activation[0U] 
                                  >> 0x11U))));
    bufp->chgBit(oldp+202,((1U & (vlSelf->activation[0U] 
                                  >> 1U))));
    bufp->chgBit(oldp+203,((1U & (vlSelf->activation[1U] 
                                  >> 1U))));
    bufp->chgBit(oldp+204,((1U & (vlSelf->activation[1U] 
                                  >> 9U))));
    bufp->chgBit(oldp+205,((1U & (vlSelf->activation[2U] 
                                  >> 9U))));
    bufp->chgBit(oldp+206,((1U & (vlSelf->activation[0U] 
                                  >> 0x19U))));
    bufp->chgBit(oldp+207,((1U & (vlSelf->activation[1U] 
                                  >> 0x19U))));
    bufp->chgBit(oldp+208,((1U & (vlSelf->activation[0U] 
                                  >> 0x18U))));
    bufp->chgBit(oldp+209,((1U & ((IData)(vlSelf->op) 
                                  >> 2U))));
    bufp->chgBit(oldp+210,((1U & (IData)(vlSelf->op))));
    bufp->chgBit(oldp+211,((1U & ((IData)(vlSelf->op) 
                                  >> 1U))));
    bufp->chgBit(oldp+212,((1U & (vlSelf->activation[3U] 
                                  >> 0x19U))));
    bufp->chgBit(oldp+213,((1U & (vlSelf->activation[3U] 
                                  >> 0x1aU))));
    bufp->chgBit(oldp+214,((1U & (vlSelf->activation[3U] 
                                  >> 0x1bU))));
    bufp->chgBit(oldp+215,((1U & (vlSelf->activation[3U] 
                                  >> 0x1cU))));
    bufp->chgBit(oldp+216,((1U & (vlSelf->activation[3U] 
                                  >> 0x1dU))));
    bufp->chgBit(oldp+217,((1U & (vlSelf->activation[3U] 
                                  >> 0x1eU))));
    bufp->chgBit(oldp+218,((vlSelf->activation[3U] 
                            >> 0x1fU)));
    bufp->chgBit(oldp+219,((1U & (vlSelf->weight[3U] 
                                  >> 0x1cU))));
    bufp->chgBit(oldp+220,((1U & (vlSelf->weight[3U] 
                                  >> 0x1dU))));
    bufp->chgBit(oldp+221,((1U & (vlSelf->weight[3U] 
                                  >> 0x1eU))));
    bufp->chgBit(oldp+222,((vlSelf->weight[3U] >> 0x1fU)));
    bufp->chgBit(oldp+223,((1U & (vlSelf->activation[3U] 
                                  >> 0x11U))));
    bufp->chgBit(oldp+224,((1U & (vlSelf->activation[3U] 
                                  >> 0x12U))));
    bufp->chgBit(oldp+225,((1U & (vlSelf->activation[3U] 
                                  >> 0x13U))));
    bufp->chgBit(oldp+226,((1U & (vlSelf->activation[3U] 
                                  >> 0x14U))));
    bufp->chgBit(oldp+227,((1U & (vlSelf->activation[3U] 
                                  >> 0x15U))));
    bufp->chgBit(oldp+228,((1U & (vlSelf->activation[3U] 
                                  >> 0x16U))));
    bufp->chgBit(oldp+229,((1U & (vlSelf->activation[3U] 
                                  >> 0x17U))));
    bufp->chgBit(oldp+230,((1U & (vlSelf->weight[3U] 
                                  >> 0x14U))));
    bufp->chgBit(oldp+231,((1U & (vlSelf->weight[3U] 
                                  >> 0x15U))));
    bufp->chgBit(oldp+232,((1U & (vlSelf->weight[3U] 
                                  >> 0x16U))));
    bufp->chgBit(oldp+233,((1U & (vlSelf->weight[3U] 
                                  >> 0x17U))));
    bufp->chgBit(oldp+234,((1U & (vlSelf->activation[3U] 
                                  >> 0xaU))));
    bufp->chgBit(oldp+235,((1U & (vlSelf->activation[3U] 
                                  >> 0xbU))));
    bufp->chgBit(oldp+236,((1U & (vlSelf->activation[3U] 
                                  >> 0xcU))));
    bufp->chgBit(oldp+237,((1U & (vlSelf->activation[3U] 
                                  >> 0xdU))));
    bufp->chgBit(oldp+238,((1U & (vlSelf->activation[3U] 
                                  >> 0xeU))));
    bufp->chgBit(oldp+239,((1U & (vlSelf->activation[3U] 
                                  >> 0xfU))));
    bufp->chgBit(oldp+240,((1U & (vlSelf->weight[3U] 
                                  >> 0xcU))));
    bufp->chgBit(oldp+241,((1U & (vlSelf->weight[3U] 
                                  >> 0xdU))));
    bufp->chgBit(oldp+242,((1U & (vlSelf->weight[3U] 
                                  >> 0xeU))));
    bufp->chgBit(oldp+243,((1U & (vlSelf->weight[3U] 
                                  >> 0xfU))));
    bufp->chgBit(oldp+244,((1U & (vlSelf->activation[3U] 
                                  >> 1U))));
    bufp->chgBit(oldp+245,((1U & (vlSelf->activation[3U] 
                                  >> 3U))));
    bufp->chgBit(oldp+246,((1U & (vlSelf->activation[3U] 
                                  >> 4U))));
    bufp->chgBit(oldp+247,((1U & (vlSelf->activation[3U] 
                                  >> 6U))));
    bufp->chgBit(oldp+248,((1U & (vlSelf->activation[3U] 
                                  >> 7U))));
    bufp->chgBit(oldp+249,((1U & (vlSelf->weight[3U] 
                                  >> 4U))));
    bufp->chgBit(oldp+250,((1U & (vlSelf->weight[3U] 
                                  >> 5U))));
    bufp->chgBit(oldp+251,((1U & (vlSelf->weight[3U] 
                                  >> 6U))));
    bufp->chgBit(oldp+252,((1U & (vlSelf->activation[2U] 
                                  >> 0x19U))));
    bufp->chgBit(oldp+253,((1U & (vlSelf->activation[2U] 
                                  >> 0x1aU))));
    bufp->chgBit(oldp+254,((1U & (vlSelf->activation[2U] 
                                  >> 0x1bU))));
    bufp->chgBit(oldp+255,((1U & (vlSelf->activation[2U] 
                                  >> 0x1cU))));
    bufp->chgBit(oldp+256,((1U & (vlSelf->activation[2U] 
                                  >> 0x1dU))));
    bufp->chgBit(oldp+257,((1U & (vlSelf->activation[2U] 
                                  >> 0x1eU))));
    bufp->chgBit(oldp+258,((vlSelf->activation[2U] 
                            >> 0x1fU)));
    bufp->chgBit(oldp+259,((1U & (vlSelf->weight[2U] 
                                  >> 0x1cU))));
    bufp->chgBit(oldp+260,((1U & (vlSelf->weight[2U] 
                                  >> 0x1dU))));
    bufp->chgBit(oldp+261,((1U & (vlSelf->weight[2U] 
                                  >> 0x1eU))));
    bufp->chgBit(oldp+262,((vlSelf->weight[2U] >> 0x1fU)));
    bufp->chgBit(oldp+263,((1U & (vlSelf->activation[2U] 
                                  >> 0x11U))));
    bufp->chgBit(oldp+264,((1U & (vlSelf->activation[2U] 
                                  >> 0x12U))));
    bufp->chgBit(oldp+265,((1U & (vlSelf->activation[2U] 
                                  >> 0x13U))));
    bufp->chgBit(oldp+266,((1U & (vlSelf->activation[2U] 
                                  >> 0x14U))));
    bufp->chgBit(oldp+267,((1U & (vlSelf->activation[2U] 
                                  >> 0x15U))));
    bufp->chgBit(oldp+268,((1U & (vlSelf->activation[2U] 
                                  >> 0x16U))));
    bufp->chgBit(oldp+269,((1U & (vlSelf->activation[2U] 
                                  >> 0x17U))));
    bufp->chgBit(oldp+270,((1U & (vlSelf->weight[2U] 
                                  >> 0x13U))));
    bufp->chgBit(oldp+271,((1U & (vlSelf->weight[2U] 
                                  >> 0x14U))));
    bufp->chgBit(oldp+272,((1U & (vlSelf->weight[2U] 
                                  >> 0x15U))));
    bufp->chgBit(oldp+273,((1U & (vlSelf->weight[2U] 
                                  >> 0x16U))));
    bufp->chgBit(oldp+274,((1U & (vlSelf->weight[2U] 
                                  >> 0x17U))));
    bufp->chgBit(oldp+275,((1U & (vlSelf->activation[2U] 
                                  >> 0xbU))));
    bufp->chgBit(oldp+276,((1U & (vlSelf->activation[2U] 
                                  >> 0xcU))));
    bufp->chgBit(oldp+277,((1U & (vlSelf->activation[2U] 
                                  >> 0xeU))));
    bufp->chgBit(oldp+278,((1U & (vlSelf->activation[2U] 
                                  >> 0xfU))));
    bufp->chgBit(oldp+279,((1U & (vlSelf->weight[2U] 
                                  >> 0xcU))));
    bufp->chgBit(oldp+280,((1U & (vlSelf->weight[2U] 
                                  >> 0xdU))));
    bufp->chgBit(oldp+281,((1U & (vlSelf->weight[2U] 
                                  >> 0xeU))));
    bufp->chgBit(oldp+282,((1U & (vlSelf->weight[2U] 
                                  >> 0xfU))));
    bufp->chgBit(oldp+283,((1U & (vlSelf->activation[2U] 
                                  >> 2U))));
    bufp->chgBit(oldp+284,((1U & (vlSelf->activation[2U] 
                                  >> 3U))));
    bufp->chgBit(oldp+285,((1U & (vlSelf->activation[2U] 
                                  >> 4U))));
    bufp->chgBit(oldp+286,((1U & (vlSelf->activation[2U] 
                                  >> 5U))));
    bufp->chgBit(oldp+287,((1U & (vlSelf->activation[2U] 
                                  >> 6U))));
    bufp->chgBit(oldp+288,((1U & (vlSelf->activation[2U] 
                                  >> 7U))));
    bufp->chgBit(oldp+289,((1U & (vlSelf->weight[2U] 
                                  >> 3U))));
    bufp->chgBit(oldp+290,((1U & (vlSelf->weight[2U] 
                                  >> 4U))));
    bufp->chgBit(oldp+291,((1U & (vlSelf->weight[2U] 
                                  >> 5U))));
    bufp->chgBit(oldp+292,((1U & (vlSelf->weight[2U] 
                                  >> 6U))));
    bufp->chgBit(oldp+293,((1U & (vlSelf->weight[2U] 
                                  >> 7U))));
    bufp->chgBit(oldp+294,((1U & (vlSelf->activation[1U] 
                                  >> 0x1aU))));
    bufp->chgBit(oldp+295,((1U & (vlSelf->activation[1U] 
                                  >> 0x1bU))));
    bufp->chgBit(oldp+296,((1U & (vlSelf->activation[1U] 
                                  >> 0x1cU))));
    bufp->chgBit(oldp+297,((1U & (vlSelf->activation[1U] 
                                  >> 0x1dU))));
    bufp->chgBit(oldp+298,((1U & (vlSelf->activation[1U] 
                                  >> 0x1eU))));
    bufp->chgBit(oldp+299,((vlSelf->activation[1U] 
                            >> 0x1fU)));
    bufp->chgBit(oldp+300,((1U & (vlSelf->weight[1U] 
                                  >> 0x1cU))));
    bufp->chgBit(oldp+301,((1U & (vlSelf->weight[1U] 
                                  >> 0x1dU))));
    bufp->chgBit(oldp+302,((1U & (vlSelf->weight[1U] 
                                  >> 0x1eU))));
    bufp->chgBit(oldp+303,((vlSelf->weight[1U] >> 0x1fU)));
    bufp->chgBit(oldp+304,((1U & (vlSelf->activation[1U] 
                                  >> 0x12U))));
    bufp->chgBit(oldp+305,((1U & (vlSelf->activation[1U] 
                                  >> 0x13U))));
    bufp->chgBit(oldp+306,((1U & (vlSelf->activation[1U] 
                                  >> 0x14U))));
    bufp->chgBit(oldp+307,((1U & (vlSelf->activation[1U] 
                                  >> 0x15U))));
    bufp->chgBit(oldp+308,((1U & (vlSelf->activation[1U] 
                                  >> 0x16U))));
    bufp->chgBit(oldp+309,((1U & (vlSelf->activation[1U] 
                                  >> 0x17U))));
    bufp->chgBit(oldp+310,((1U & (vlSelf->weight[1U] 
                                  >> 0x14U))));
    bufp->chgBit(oldp+311,((1U & (vlSelf->weight[1U] 
                                  >> 0x15U))));
    bufp->chgBit(oldp+312,((1U & (vlSelf->weight[1U] 
                                  >> 0x16U))));
    bufp->chgBit(oldp+313,((1U & (vlSelf->weight[1U] 
                                  >> 0x17U))));
    bufp->chgBit(oldp+314,((1U & (vlSelf->activation[1U] 
                                  >> 0xaU))));
    bufp->chgBit(oldp+315,((1U & (vlSelf->activation[1U] 
                                  >> 0xbU))));
    bufp->chgBit(oldp+316,((1U & (vlSelf->activation[1U] 
                                  >> 0xcU))));
    bufp->chgBit(oldp+317,((1U & (vlSelf->activation[1U] 
                                  >> 0xdU))));
    bufp->chgBit(oldp+318,((1U & (vlSelf->activation[1U] 
                                  >> 0xeU))));
    bufp->chgBit(oldp+319,((1U & (vlSelf->activation[1U] 
                                  >> 0xfU))));
    bufp->chgBit(oldp+320,((1U & (vlSelf->weight[1U] 
                                  >> 0xbU))));
    bufp->chgBit(oldp+321,((1U & (vlSelf->weight[1U] 
                                  >> 0xcU))));
    bufp->chgBit(oldp+322,((1U & (vlSelf->weight[1U] 
                                  >> 0xdU))));
    bufp->chgBit(oldp+323,((1U & (vlSelf->weight[1U] 
                                  >> 0xeU))));
    bufp->chgBit(oldp+324,((1U & (vlSelf->activation[1U] 
                                  >> 2U))));
    bufp->chgBit(oldp+325,((1U & (vlSelf->activation[1U] 
                                  >> 3U))));
    bufp->chgBit(oldp+326,((1U & (vlSelf->activation[1U] 
                                  >> 4U))));
    bufp->chgBit(oldp+327,((1U & (vlSelf->activation[1U] 
                                  >> 5U))));
    bufp->chgBit(oldp+328,((1U & (vlSelf->activation[1U] 
                                  >> 6U))));
    bufp->chgBit(oldp+329,((1U & (vlSelf->activation[1U] 
                                  >> 7U))));
    bufp->chgBit(oldp+330,((1U & (vlSelf->weight[1U] 
                                  >> 4U))));
    bufp->chgBit(oldp+331,((1U & (vlSelf->weight[1U] 
                                  >> 5U))));
    bufp->chgBit(oldp+332,((1U & (vlSelf->weight[1U] 
                                  >> 6U))));
    bufp->chgBit(oldp+333,((1U & (vlSelf->weight[1U] 
                                  >> 7U))));
    bufp->chgBit(oldp+334,((1U & (vlSelf->activation[0U] 
                                  >> 0x1aU))));
    bufp->chgBit(oldp+335,((1U & (vlSelf->activation[0U] 
                                  >> 0x1bU))));
    bufp->chgBit(oldp+336,((1U & (vlSelf->activation[0U] 
                                  >> 0x1cU))));
    bufp->chgBit(oldp+337,((1U & (vlSelf->activation[0U] 
                                  >> 0x1dU))));
    bufp->chgBit(oldp+338,((1U & (vlSelf->activation[0U] 
                                  >> 0x1eU))));
    bufp->chgBit(oldp+339,((vlSelf->activation[0U] 
                            >> 0x1fU)));
    bufp->chgBit(oldp+340,((1U & (vlSelf->weight[0U] 
                                  >> 0x1cU))));
    bufp->chgBit(oldp+341,((1U & (vlSelf->weight[0U] 
                                  >> 0x1dU))));
    bufp->chgBit(oldp+342,((1U & (vlSelf->weight[0U] 
                                  >> 0x1eU))));
    bufp->chgBit(oldp+343,((vlSelf->weight[0U] >> 0x1fU)));
    bufp->chgBit(oldp+344,((1U & (vlSelf->activation[0U] 
                                  >> 0x12U))));
    bufp->chgBit(oldp+345,((1U & (vlSelf->activation[0U] 
                                  >> 0x13U))));
    bufp->chgBit(oldp+346,((1U & (vlSelf->activation[0U] 
                                  >> 0x14U))));
    bufp->chgBit(oldp+347,((1U & (vlSelf->activation[0U] 
                                  >> 0x15U))));
    bufp->chgBit(oldp+348,((1U & (vlSelf->activation[0U] 
                                  >> 0x16U))));
    bufp->chgBit(oldp+349,((1U & (vlSelf->activation[0U] 
                                  >> 0x17U))));
    bufp->chgBit(oldp+350,((1U & (vlSelf->weight[0U] 
                                  >> 0x14U))));
    bufp->chgBit(oldp+351,((1U & (vlSelf->weight[0U] 
                                  >> 0x15U))));
    bufp->chgBit(oldp+352,((1U & (vlSelf->weight[0U] 
                                  >> 0x16U))));
    bufp->chgBit(oldp+353,((1U & (vlSelf->weight[0U] 
                                  >> 0x17U))));
    bufp->chgBit(oldp+354,((1U & (vlSelf->activation[0U] 
                                  >> 9U))));
    bufp->chgBit(oldp+355,((1U & (vlSelf->activation[0U] 
                                  >> 0xaU))));
    bufp->chgBit(oldp+356,((1U & (vlSelf->activation[0U] 
                                  >> 0xbU))));
    bufp->chgBit(oldp+357,((1U & (vlSelf->activation[0U] 
                                  >> 0xcU))));
    bufp->chgBit(oldp+358,((1U & (vlSelf->activation[0U] 
                                  >> 0xdU))));
    bufp->chgBit(oldp+359,((1U & (vlSelf->activation[0U] 
                                  >> 0xeU))));
    bufp->chgBit(oldp+360,((1U & (vlSelf->activation[0U] 
                                  >> 0xfU))));
    bufp->chgBit(oldp+361,((1U & (vlSelf->weight[0U] 
                                  >> 0xbU))));
    bufp->chgBit(oldp+362,((1U & (vlSelf->weight[0U] 
                                  >> 0xcU))));
    bufp->chgBit(oldp+363,((1U & (vlSelf->weight[0U] 
                                  >> 0xdU))));
    bufp->chgBit(oldp+364,((1U & (vlSelf->weight[0U] 
                                  >> 0xeU))));
    bufp->chgBit(oldp+365,((1U & (vlSelf->activation[0U] 
                                  >> 2U))));
    bufp->chgBit(oldp+366,((1U & (vlSelf->activation[0U] 
                                  >> 3U))));
    bufp->chgBit(oldp+367,((1U & (vlSelf->activation[0U] 
                                  >> 4U))));
    bufp->chgBit(oldp+368,((1U & (vlSelf->activation[0U] 
                                  >> 5U))));
    bufp->chgBit(oldp+369,((1U & (vlSelf->activation[0U] 
                                  >> 6U))));
    bufp->chgBit(oldp+370,((1U & (vlSelf->activation[0U] 
                                  >> 7U))));
    bufp->chgBit(oldp+371,((1U & (vlSelf->weight[0U] 
                                  >> 4U))));
    bufp->chgBit(oldp+372,((1U & (vlSelf->weight[0U] 
                                  >> 5U))));
    bufp->chgBit(oldp+373,((1U & (vlSelf->weight[0U] 
                                  >> 6U))));
    bufp->chgBit(oldp+374,((1U & (vlSelf->weight[0U] 
                                  >> 7U))));
    bufp->chgBit(oldp+375,((IData)((0x60U == (0x60U 
                                              & (IData)(vlSelf->op))))));
    bufp->chgBit(oldp+376,((1U & ((IData)(vlSelf->op) 
                                  >> 6U))));
    bufp->chgBit(oldp+377,((1U & ((IData)(vlSelf->op) 
                                  >> 5U))));
    bufp->chgBit(oldp+378,((IData)((0U != (0x110U & (IData)(vlSelf->op))))));
    bufp->chgBit(oldp+379,((IData)((0U != (0x190U & (IData)(vlSelf->op))))));
    bufp->chgBit(oldp+380,((1U & ((IData)(vlSelf->op) 
                                  >> 4U))));
    bufp->chgBit(oldp+381,((1U & ((IData)(vlSelf->op) 
                                  >> 7U))));
    bufp->chgBit(oldp+382,((1U & ((IData)(vlSelf->op) 
                                  >> 3U))));
    bufp->chgBit(oldp+383,((IData)((0xcU == (0xcU & (IData)(vlSelf->op))))));
    bufp->chgBit(oldp+384,((IData)((((IData)(vlSelf->op) 
                                     >> 8U) & (4U != 
                                               (0xcU 
                                                & (IData)(vlSelf->op)))))));
    bufp->chgBit(oldp+385,((IData)((4U != (0xcU & (IData)(vlSelf->op))))));
    bufp->chgBit(oldp+386,((1U & ((~ (((IData)(vlSelf->op) 
                                       >> 8U) & (IData)(
                                                        (4U 
                                                         != 
                                                         (0xcU 
                                                          & (IData)(vlSelf->op)))))) 
                                  & (~ (IData)(vlSelf->DotControl__DOT___14326___DOT___0_))))));
    bufp->chgBit(oldp+387,(((IData)(vlSelf->DotControl__DOT___27557___DOT__IQ) 
                            | (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+388,(((~ (IData)(vlSelf->DotControl__DOT___14329___DOT___1_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+389,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27557___DOT__IQ) 
                                      | (IData)(vlSelf->fire))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___14329___DOT___1_)) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+390,(((IData)(vlSelf->DotControl__DOT___27558___DOT__IQ) 
                            | (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+391,(((~ (IData)(vlSelf->DotControl__DOT___14332___DOT___1_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+392,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27558___DOT__IQ) 
                                      | (IData)(vlSelf->fire))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___14332___DOT___1_)) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+393,(((IData)(vlSelf->DotControl__DOT___27559___DOT__IQ) 
                            | (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+394,(((~ (IData)(vlSelf->DotControl__DOT___14335___DOT___1_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+395,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27559___DOT__IQ) 
                                      | (IData)(vlSelf->fire))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___14335___DOT___1_)) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+396,(((IData)(vlSelf->DotControl__DOT___27560___DOT__IQ) 
                            | (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+397,(((~ (IData)(vlSelf->DotControl__DOT___14338___DOT___1_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+398,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27560___DOT__IQ) 
                                      | (IData)(vlSelf->fire))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___14338___DOT___1_)) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+399,(((IData)(vlSelf->DotControl__DOT___27561___DOT__IQ) 
                            | (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+400,(((~ (IData)(vlSelf->DotControl__DOT___14341___DOT___1_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+401,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27561___DOT__IQ) 
                                      | (IData)(vlSelf->fire))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___14341___DOT___1_)) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+402,(((IData)(vlSelf->DotControl__DOT___27562___DOT__IQ) 
                            | (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+403,(((~ (IData)(vlSelf->DotControl__DOT___14344___DOT___1_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+404,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27562___DOT__IQ) 
                                      | (IData)(vlSelf->fire))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___14344___DOT___1_)) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+405,(((IData)(vlSelf->DotControl__DOT___27563___DOT__IQ) 
                            | (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+406,(((~ (IData)(vlSelf->DotControl__DOT___14347___DOT___1_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+407,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27563___DOT__IQ) 
                                      | (IData)(vlSelf->fire))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___14347___DOT___1_)) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+408,(((IData)(vlSelf->DotControl__DOT___27564___DOT__IQ) 
                            | (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+409,(((~ (IData)(vlSelf->DotControl__DOT___14350___DOT___1_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+410,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27564___DOT__IQ) 
                                      | (IData)(vlSelf->fire))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___14350___DOT___1_)) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+411,(((IData)(vlSelf->DotControl__DOT___27565___DOT__IQ) 
                            | (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+412,(((~ (IData)(vlSelf->DotControl__DOT___14353___DOT___1_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+413,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27565___DOT__IQ) 
                                      | (IData)(vlSelf->fire))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___14353___DOT___1_)) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+414,(((IData)(vlSelf->DotControl__DOT___27566___DOT__IQ) 
                            | (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+415,(((~ (IData)(vlSelf->DotControl__DOT___14356___DOT___1_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+416,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27566___DOT__IQ) 
                                      | (IData)(vlSelf->fire))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___14356___DOT___1_)) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+417,(((IData)(vlSelf->DotControl__DOT___27567___DOT__IQ) 
                            | (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+418,(((~ (IData)(vlSelf->DotControl__DOT___14359___DOT___1_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+419,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27567___DOT__IQ) 
                                      | (IData)(vlSelf->fire))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___14359___DOT___1_)) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+420,(((IData)(vlSelf->DotControl__DOT___27568___DOT__IQ) 
                            | (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+421,(((~ (IData)(vlSelf->DotControl__DOT___14362___DOT___1_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+422,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27568___DOT__IQ) 
                                      | (IData)(vlSelf->fire))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___14362___DOT___1_)) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+423,(((IData)(vlSelf->DotControl__DOT___27569___DOT__IQ) 
                            | (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+424,(((~ (IData)(vlSelf->DotControl__DOT___14365___DOT___1_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+425,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27569___DOT__IQ) 
                                      | (IData)(vlSelf->fire))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___14365___DOT___1_)) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+426,(((IData)(vlSelf->DotControl__DOT___27570___DOT__IQ) 
                            | (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+427,(((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+428,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27570___DOT__IQ) 
                                      | (IData)(vlSelf->fire))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+429,(((IData)(vlSelf->DotControl__DOT___27571___DOT__IQ) 
                            | (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+430,(((~ (IData)(vlSelf->DotControl__DOT___14371___DOT___1_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+431,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27571___DOT__IQ) 
                                      | (IData)(vlSelf->fire))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___14371___DOT___1_)) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+432,(((IData)(vlSelf->DotControl__DOT___27572___DOT__IQ) 
                            | (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+433,(((~ (IData)(vlSelf->DotControl__DOT___14374___DOT___1_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+434,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27572___DOT__IQ) 
                                      | (IData)(vlSelf->fire))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___14374___DOT___1_)) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+435,(((IData)(vlSelf->DotControl__DOT___27573___DOT__IQ) 
                            | (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+436,(((~ (IData)(vlSelf->DotControl__DOT___14377___DOT___1_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+437,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27573___DOT__IQ) 
                                      | (IData)(vlSelf->fire))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___14377___DOT___1_)) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+438,(((IData)(vlSelf->DotControl__DOT___27574___DOT__IQ) 
                            | (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+439,(((~ (IData)(vlSelf->DotControl__DOT___14380___DOT___1_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+440,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27574___DOT__IQ) 
                                      | (IData)(vlSelf->fire))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___14380___DOT___1_)) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+441,(((IData)(vlSelf->DotControl__DOT___27575___DOT__IQ) 
                            | (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+442,(((~ (IData)(vlSelf->DotControl__DOT___14383___DOT___1_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+443,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27575___DOT__IQ) 
                                      | (IData)(vlSelf->fire))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___14383___DOT___1_)) 
                                     & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+444,(((~ (IData)(vlSelf->DotControl__DOT___14386___DOT___1_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+445,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27576___DOT__IQ))));
    bufp->chgBit(oldp+446,((IData)((0U != (0x180000U 
                                           & vlSelf->previous[0U])))));
    bufp->chgBit(oldp+447,(((~ ((IData)(vlSelf->DotControl__DOT___14386___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___14388___DOT___1_))) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+448,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27577___DOT__IQ))));
    bufp->chgBit(oldp+449,(((~ ((IData)(vlSelf->DotControl__DOT___14389___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___14392___DOT___1_))) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+450,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27578___DOT__IQ))));
    bufp->chgBit(oldp+451,((((IData)(vlSelf->DotControl__DOT___14393___DOT___1_) 
                             ^ (IData)(vlSelf->DotControl__DOT___14397___DOT___1_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+452,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27579___DOT__IQ))));
    bufp->chgBit(oldp+453,(((~ ((IData)(vlSelf->DotControl__DOT___14397___DOT___2_) 
                                ^ (IData)(vlSelf->DotControl__DOT___14400___DOT___1_))) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+454,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27580___DOT__IQ))));
    bufp->chgBit(oldp+455,((((IData)(vlSelf->DotControl__DOT___14401___DOT___1_) 
                             ^ (IData)(vlSelf->DotControl__DOT___14405___DOT___1_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+456,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27581___DOT__IQ))));
    bufp->chgBit(oldp+457,(((~ ((IData)(vlSelf->DotControl__DOT___14405___DOT___2_) 
                                ^ (IData)(vlSelf->DotControl__DOT___14408___DOT___1_))) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+458,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27582___DOT__IQ))));
    bufp->chgBit(oldp+459,((((IData)(vlSelf->DotControl__DOT___14409___DOT___1_) 
                             ^ (IData)(vlSelf->DotControl__DOT___14413___DOT___1_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+460,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27583___DOT__IQ))));
    bufp->chgBit(oldp+461,(((~ ((IData)(vlSelf->DotControl__DOT___14413___DOT___2_) 
                                ^ (IData)(vlSelf->DotControl__DOT___14416___DOT___1_))) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+462,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27584___DOT__IQ))));
    bufp->chgBit(oldp+463,((((IData)(vlSelf->DotControl__DOT___14417___DOT___1_) 
                             ^ (IData)(vlSelf->DotControl__DOT___14421___DOT___1_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+464,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27585___DOT__IQ))));
    bufp->chgBit(oldp+465,(((~ ((IData)(vlSelf->DotControl__DOT___14421___DOT___2_) 
                                ^ (IData)(vlSelf->DotControl__DOT___14424___DOT___1_))) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+466,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27586___DOT__IQ))));
    bufp->chgBit(oldp+467,((((IData)(vlSelf->DotControl__DOT___14425___DOT___1_) 
                             ^ (IData)(vlSelf->DotControl__DOT___14429___DOT___1_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+468,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27587___DOT__IQ))));
    bufp->chgBit(oldp+469,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27588___DOT__IQ))));
    bufp->chgBit(oldp+470,(((~ ((~ (IData)(vlSelf->DotControl__DOT___14429___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___14434___DOT___1_))) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+471,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27588___DOT__IQ))) 
                                  & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14429___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___14434___DOT___1_))) 
                                     | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14429___DOT___2_)) 
                                               & (IData)(vlSelf->DotControl__DOT___14434___DOT___1_))) 
                                           & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+472,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14429___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___14434___DOT___1_))) 
                                  | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14429___DOT___2_)) 
                                            & (IData)(vlSelf->DotControl__DOT___14434___DOT___1_))) 
                                        & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+473,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___27718___DOT__IQ)) 
                                     | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+474,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27718___DOT__IQ)) 
                                  | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+475,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & vlSelf->previous[3U]))));
    bufp->chgBit(oldp+476,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & vlSelf->previous[3U])))));
    bufp->chgBit(oldp+477,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & vlSelf->previous[3U]))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27719___DOT__IQ)))))));
    bufp->chgBit(oldp+478,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[3U] 
                                     >> 1U)))));
    bufp->chgBit(oldp+479,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[3U] 
                                        >> 1U))))));
    bufp->chgBit(oldp+480,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 1U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27720___DOT__IQ)))))));
    bufp->chgBit(oldp+481,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[3U] 
                                     >> 2U)))));
    bufp->chgBit(oldp+482,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[3U] 
                                        >> 2U))))));
    bufp->chgBit(oldp+483,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 2U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27721___DOT__IQ)))))));
    bufp->chgBit(oldp+484,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[3U] 
                                     >> 3U)))));
    bufp->chgBit(oldp+485,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[3U] 
                                        >> 3U))))));
    bufp->chgBit(oldp+486,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 3U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27722___DOT__IQ)))))));
    bufp->chgBit(oldp+487,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[3U] 
                                     >> 4U)))));
    bufp->chgBit(oldp+488,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[3U] 
                                        >> 4U))))));
    bufp->chgBit(oldp+489,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 4U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27723___DOT__IQ)))))));
    bufp->chgBit(oldp+490,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[3U] 
                                     >> 5U)))));
    bufp->chgBit(oldp+491,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[3U] 
                                        >> 5U))))));
    bufp->chgBit(oldp+492,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 5U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27724___DOT__IQ)))))));
    bufp->chgBit(oldp+493,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[3U] 
                                     >> 6U)))));
    bufp->chgBit(oldp+494,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[3U] 
                                        >> 6U))))));
    bufp->chgBit(oldp+495,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 6U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27725___DOT__IQ)))))));
    bufp->chgBit(oldp+496,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[3U] 
                                     >> 7U)))));
    bufp->chgBit(oldp+497,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[3U] 
                                        >> 7U))))));
    bufp->chgBit(oldp+498,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 7U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27726___DOT__IQ)))))));
    bufp->chgBit(oldp+499,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[3U] 
                                     >> 8U)))));
    bufp->chgBit(oldp+500,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[3U] 
                                        >> 8U))))));
    bufp->chgBit(oldp+501,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 8U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27727___DOT__IQ)))))));
    bufp->chgBit(oldp+502,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[3U] 
                                     >> 9U)))));
    bufp->chgBit(oldp+503,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[3U] 
                                        >> 9U))))));
    bufp->chgBit(oldp+504,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 9U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27728___DOT__IQ)))))));
    bufp->chgBit(oldp+505,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[3U] 
                                     >> 0xaU)))));
    bufp->chgBit(oldp+506,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[3U] 
                                        >> 0xaU))))));
    bufp->chgBit(oldp+507,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0xaU)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27729___DOT__IQ)))))));
    bufp->chgBit(oldp+508,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[3U] 
                                     >> 0xbU)))));
    bufp->chgBit(oldp+509,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[3U] 
                                        >> 0xbU))))));
    bufp->chgBit(oldp+510,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0xbU)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27730___DOT__IQ)))))));
    bufp->chgBit(oldp+511,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[3U] 
                                     >> 0xcU)))));
    bufp->chgBit(oldp+512,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[3U] 
                                        >> 0xcU))))));
    bufp->chgBit(oldp+513,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0xcU)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27731___DOT__IQ)))))));
    bufp->chgBit(oldp+514,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[3U] 
                                     >> 0xdU)))));
    bufp->chgBit(oldp+515,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[3U] 
                                        >> 0xdU))))));
    bufp->chgBit(oldp+516,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0xdU)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27732___DOT__IQ)))))));
    bufp->chgBit(oldp+517,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[3U] 
                                     >> 0xeU)))));
    bufp->chgBit(oldp+518,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[3U] 
                                        >> 0xeU))))));
    bufp->chgBit(oldp+519,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0xeU)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27733___DOT__IQ)))))));
    bufp->chgBit(oldp+520,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[3U] 
                                     >> 0xfU)))));
    bufp->chgBit(oldp+521,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[3U] 
                                        >> 0xfU))))));
    bufp->chgBit(oldp+522,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0xfU)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27734___DOT__IQ)))))));
    bufp->chgBit(oldp+523,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[3U] 
                                     >> 0x10U)))));
    bufp->chgBit(oldp+524,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[3U] 
                                        >> 0x10U))))));
    bufp->chgBit(oldp+525,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0x10U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27735___DOT__IQ)))))));
    bufp->chgBit(oldp+526,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[3U] 
                                     >> 0x11U)))));
    bufp->chgBit(oldp+527,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[3U] 
                                        >> 0x11U))))));
    bufp->chgBit(oldp+528,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0x11U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27736___DOT__IQ)))))));
    bufp->chgBit(oldp+529,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[3U] 
                                     >> 0x12U)))));
    bufp->chgBit(oldp+530,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[3U] 
                                        >> 0x12U))))));
    bufp->chgBit(oldp+531,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0x12U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27737___DOT__IQ)))))));
    bufp->chgBit(oldp+532,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[3U] 
                                     >> 0x13U)))));
    bufp->chgBit(oldp+533,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[3U] 
                                        >> 0x13U))))));
    bufp->chgBit(oldp+534,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0x13U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27738___DOT__IQ)))))));
    bufp->chgBit(oldp+535,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[3U] 
                                     >> 0x14U)))));
    bufp->chgBit(oldp+536,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[3U] 
                                        >> 0x14U))))));
    bufp->chgBit(oldp+537,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0x14U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27739___DOT__IQ)))))));
    bufp->chgBit(oldp+538,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[3U] 
                                     >> 0x15U)))));
    bufp->chgBit(oldp+539,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[3U] 
                                        >> 0x15U))))));
    bufp->chgBit(oldp+540,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0x15U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27740___DOT__IQ)))))));
    bufp->chgBit(oldp+541,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[3U] 
                                     >> 0x16U)))));
    bufp->chgBit(oldp+542,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[3U] 
                                        >> 0x16U))))));
    bufp->chgBit(oldp+543,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0x16U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27741___DOT__IQ)))))));
    bufp->chgBit(oldp+544,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[3U] 
                                     >> 0x17U)))));
    bufp->chgBit(oldp+545,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[3U] 
                                        >> 0x17U))))));
    bufp->chgBit(oldp+546,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0x17U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27742___DOT__IQ)))))));
    bufp->chgBit(oldp+547,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[3U] 
                                     >> 0x18U)))));
    bufp->chgBit(oldp+548,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[3U] 
                                        >> 0x18U))))));
    bufp->chgBit(oldp+549,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0x18U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27743___DOT__IQ)))))));
    bufp->chgBit(oldp+550,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[3U] 
                                     >> 0x19U)))));
    bufp->chgBit(oldp+551,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[3U] 
                                        >> 0x19U))))));
    bufp->chgBit(oldp+552,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0x19U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27744___DOT__IQ)))))));
    bufp->chgBit(oldp+553,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[3U] 
                                     >> 0x1aU)))));
    bufp->chgBit(oldp+554,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[3U] 
                                        >> 0x1aU))))));
    bufp->chgBit(oldp+555,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0x1aU)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27745___DOT__IQ)))))));
    bufp->chgBit(oldp+556,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[3U] 
                                     >> 0x1bU)))));
    bufp->chgBit(oldp+557,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[3U] 
                                        >> 0x1bU))))));
    bufp->chgBit(oldp+558,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0x1bU)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27746___DOT__IQ)))))));
    bufp->chgBit(oldp+559,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[3U] 
                                     >> 0x1cU)))));
    bufp->chgBit(oldp+560,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[3U] 
                                        >> 0x1cU))))));
    bufp->chgBit(oldp+561,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0x1cU)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27747___DOT__IQ)))))));
    bufp->chgBit(oldp+562,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[3U] 
                                     >> 0x1dU)))));
    bufp->chgBit(oldp+563,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[3U] 
                                        >> 0x1dU))))));
    bufp->chgBit(oldp+564,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0x1dU)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27748___DOT__IQ)))))));
    bufp->chgBit(oldp+565,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[3U] 
                                     >> 0x1eU)))));
    bufp->chgBit(oldp+566,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[3U] 
                                        >> 0x1eU))))));
    bufp->chgBit(oldp+567,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0x1eU)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27749___DOT__IQ)))))));
    bufp->chgBit(oldp+568,(((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                            & (vlSelf->previous[3U] 
                               >> 0x1fU))));
    bufp->chgBit(oldp+569,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[3U] 
                                        >> 0x1fU))))));
    bufp->chgBit(oldp+570,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0x1fU)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27750___DOT__IQ)))))));
    bufp->chgBit(oldp+571,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & vlSelf->previous[2U]))));
    bufp->chgBit(oldp+572,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & vlSelf->previous[2U])))));
    bufp->chgBit(oldp+573,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & vlSelf->previous[2U]))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27751___DOT__IQ)))))));
    bufp->chgBit(oldp+574,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[2U] 
                                     >> 1U)))));
    bufp->chgBit(oldp+575,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[2U] 
                                        >> 1U))))));
    bufp->chgBit(oldp+576,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 1U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27752___DOT__IQ)))))));
    bufp->chgBit(oldp+577,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[2U] 
                                     >> 2U)))));
    bufp->chgBit(oldp+578,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[2U] 
                                        >> 2U))))));
    bufp->chgBit(oldp+579,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 2U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27753___DOT__IQ)))))));
    bufp->chgBit(oldp+580,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[2U] 
                                     >> 3U)))));
    bufp->chgBit(oldp+581,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[2U] 
                                        >> 3U))))));
    bufp->chgBit(oldp+582,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 3U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27754___DOT__IQ)))))));
    bufp->chgBit(oldp+583,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[2U] 
                                     >> 4U)))));
    bufp->chgBit(oldp+584,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[2U] 
                                        >> 4U))))));
    bufp->chgBit(oldp+585,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 4U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27755___DOT__IQ)))))));
    bufp->chgBit(oldp+586,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[2U] 
                                     >> 5U)))));
    bufp->chgBit(oldp+587,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[2U] 
                                        >> 5U))))));
    bufp->chgBit(oldp+588,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 5U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27756___DOT__IQ)))))));
    bufp->chgBit(oldp+589,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[2U] 
                                     >> 6U)))));
    bufp->chgBit(oldp+590,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[2U] 
                                        >> 6U))))));
    bufp->chgBit(oldp+591,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 6U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27757___DOT__IQ)))))));
    bufp->chgBit(oldp+592,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[2U] 
                                     >> 7U)))));
    bufp->chgBit(oldp+593,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[2U] 
                                        >> 7U))))));
    bufp->chgBit(oldp+594,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 7U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27758___DOT__IQ)))))));
    bufp->chgBit(oldp+595,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[2U] 
                                     >> 8U)))));
    bufp->chgBit(oldp+596,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[2U] 
                                        >> 8U))))));
    bufp->chgBit(oldp+597,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 8U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27759___DOT__IQ)))))));
    bufp->chgBit(oldp+598,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[2U] 
                                     >> 9U)))));
    bufp->chgBit(oldp+599,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[2U] 
                                        >> 9U))))));
    bufp->chgBit(oldp+600,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 9U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27760___DOT__IQ)))))));
    bufp->chgBit(oldp+601,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[2U] 
                                     >> 0xaU)))));
    bufp->chgBit(oldp+602,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[2U] 
                                        >> 0xaU))))));
    bufp->chgBit(oldp+603,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0xaU)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27761___DOT__IQ)))))));
    bufp->chgBit(oldp+604,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[2U] 
                                     >> 0xbU)))));
    bufp->chgBit(oldp+605,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[2U] 
                                        >> 0xbU))))));
    bufp->chgBit(oldp+606,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0xbU)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27762___DOT__IQ)))))));
    bufp->chgBit(oldp+607,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[2U] 
                                     >> 0xcU)))));
    bufp->chgBit(oldp+608,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[2U] 
                                        >> 0xcU))))));
    bufp->chgBit(oldp+609,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0xcU)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27763___DOT__IQ)))))));
    bufp->chgBit(oldp+610,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[2U] 
                                     >> 0xdU)))));
    bufp->chgBit(oldp+611,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[2U] 
                                        >> 0xdU))))));
    bufp->chgBit(oldp+612,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0xdU)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27764___DOT__IQ)))))));
    bufp->chgBit(oldp+613,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[2U] 
                                     >> 0xeU)))));
    bufp->chgBit(oldp+614,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[2U] 
                                        >> 0xeU))))));
    bufp->chgBit(oldp+615,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0xeU)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27765___DOT__IQ)))))));
    bufp->chgBit(oldp+616,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[2U] 
                                     >> 0xfU)))));
    bufp->chgBit(oldp+617,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[2U] 
                                        >> 0xfU))))));
    bufp->chgBit(oldp+618,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0xfU)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27766___DOT__IQ)))))));
    bufp->chgBit(oldp+619,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[2U] 
                                     >> 0x10U)))));
    bufp->chgBit(oldp+620,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[2U] 
                                        >> 0x10U))))));
    bufp->chgBit(oldp+621,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0x10U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27767___DOT__IQ)))))));
    bufp->chgBit(oldp+622,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[2U] 
                                     >> 0x11U)))));
    bufp->chgBit(oldp+623,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[2U] 
                                        >> 0x11U))))));
    bufp->chgBit(oldp+624,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0x11U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27768___DOT__IQ)))))));
    bufp->chgBit(oldp+625,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[2U] 
                                     >> 0x12U)))));
    bufp->chgBit(oldp+626,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[2U] 
                                        >> 0x12U))))));
    bufp->chgBit(oldp+627,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0x12U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27769___DOT__IQ)))))));
    bufp->chgBit(oldp+628,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[2U] 
                                     >> 0x13U)))));
    bufp->chgBit(oldp+629,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[2U] 
                                        >> 0x13U))))));
    bufp->chgBit(oldp+630,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0x13U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27770___DOT__IQ)))))));
    bufp->chgBit(oldp+631,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[2U] 
                                     >> 0x14U)))));
    bufp->chgBit(oldp+632,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[2U] 
                                        >> 0x14U))))));
    bufp->chgBit(oldp+633,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0x14U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27771___DOT__IQ)))))));
    bufp->chgBit(oldp+634,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[2U] 
                                     >> 0x15U)))));
    bufp->chgBit(oldp+635,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[2U] 
                                        >> 0x15U))))));
    bufp->chgBit(oldp+636,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0x15U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27772___DOT__IQ)))))));
    bufp->chgBit(oldp+637,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[2U] 
                                     >> 0x16U)))));
    bufp->chgBit(oldp+638,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[2U] 
                                        >> 0x16U))))));
    bufp->chgBit(oldp+639,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0x16U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27773___DOT__IQ)))))));
    bufp->chgBit(oldp+640,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[2U] 
                                     >> 0x17U)))));
    bufp->chgBit(oldp+641,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[2U] 
                                        >> 0x17U))))));
    bufp->chgBit(oldp+642,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0x17U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27774___DOT__IQ)))))));
    bufp->chgBit(oldp+643,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[2U] 
                                     >> 0x18U)))));
    bufp->chgBit(oldp+644,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[2U] 
                                        >> 0x18U))))));
    bufp->chgBit(oldp+645,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0x18U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27775___DOT__IQ)))))));
    bufp->chgBit(oldp+646,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[2U] 
                                     >> 0x19U)))));
    bufp->chgBit(oldp+647,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[2U] 
                                        >> 0x19U))))));
    bufp->chgBit(oldp+648,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0x19U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27776___DOT__IQ)))))));
    bufp->chgBit(oldp+649,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[2U] 
                                     >> 0x1aU)))));
    bufp->chgBit(oldp+650,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[2U] 
                                        >> 0x1aU))))));
    bufp->chgBit(oldp+651,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0x1aU)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27777___DOT__IQ)))))));
    bufp->chgBit(oldp+652,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[2U] 
                                     >> 0x1bU)))));
    bufp->chgBit(oldp+653,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[2U] 
                                        >> 0x1bU))))));
    bufp->chgBit(oldp+654,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0x1bU)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27778___DOT__IQ)))))));
    bufp->chgBit(oldp+655,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[2U] 
                                     >> 0x1cU)))));
    bufp->chgBit(oldp+656,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[2U] 
                                        >> 0x1cU))))));
    bufp->chgBit(oldp+657,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0x1cU)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27779___DOT__IQ)))))));
    bufp->chgBit(oldp+658,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[2U] 
                                     >> 0x1dU)))));
    bufp->chgBit(oldp+659,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[2U] 
                                        >> 0x1dU))))));
    bufp->chgBit(oldp+660,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0x1dU)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27780___DOT__IQ)))))));
    bufp->chgBit(oldp+661,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[2U] 
                                     >> 0x1eU)))));
    bufp->chgBit(oldp+662,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[2U] 
                                        >> 0x1eU))))));
    bufp->chgBit(oldp+663,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0x1eU)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27781___DOT__IQ)))))));
    bufp->chgBit(oldp+664,(((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                            & (vlSelf->previous[2U] 
                               >> 0x1fU))));
    bufp->chgBit(oldp+665,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[2U] 
                                        >> 0x1fU))))));
    bufp->chgBit(oldp+666,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0x1fU)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27782___DOT__IQ)))))));
    bufp->chgBit(oldp+667,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & vlSelf->previous[1U]))));
    bufp->chgBit(oldp+668,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & vlSelf->previous[1U])))));
    bufp->chgBit(oldp+669,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & vlSelf->previous[1U]))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27783___DOT__IQ)))))));
    bufp->chgBit(oldp+670,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[1U] 
                                     >> 1U)))));
    bufp->chgBit(oldp+671,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[1U] 
                                        >> 1U))))));
    bufp->chgBit(oldp+672,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 1U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27784___DOT__IQ)))))));
    bufp->chgBit(oldp+673,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[1U] 
                                     >> 2U)))));
    bufp->chgBit(oldp+674,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[1U] 
                                        >> 2U))))));
    bufp->chgBit(oldp+675,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 2U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27785___DOT__IQ)))))));
    bufp->chgBit(oldp+676,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[1U] 
                                     >> 3U)))));
    bufp->chgBit(oldp+677,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[1U] 
                                        >> 3U))))));
    bufp->chgBit(oldp+678,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 3U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27786___DOT__IQ)))))));
    bufp->chgBit(oldp+679,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[1U] 
                                     >> 4U)))));
    bufp->chgBit(oldp+680,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[1U] 
                                        >> 4U))))));
    bufp->chgBit(oldp+681,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 4U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27787___DOT__IQ)))))));
    bufp->chgBit(oldp+682,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[1U] 
                                     >> 5U)))));
    bufp->chgBit(oldp+683,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[1U] 
                                        >> 5U))))));
    bufp->chgBit(oldp+684,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 5U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27788___DOT__IQ)))))));
    bufp->chgBit(oldp+685,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[1U] 
                                     >> 6U)))));
    bufp->chgBit(oldp+686,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[1U] 
                                        >> 6U))))));
    bufp->chgBit(oldp+687,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 6U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27789___DOT__IQ)))))));
    bufp->chgBit(oldp+688,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[1U] 
                                     >> 7U)))));
    bufp->chgBit(oldp+689,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[1U] 
                                        >> 7U))))));
    bufp->chgBit(oldp+690,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 7U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27790___DOT__IQ)))))));
    bufp->chgBit(oldp+691,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[1U] 
                                     >> 8U)))));
    bufp->chgBit(oldp+692,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[1U] 
                                        >> 8U))))));
    bufp->chgBit(oldp+693,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 8U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27791___DOT__IQ)))))));
    bufp->chgBit(oldp+694,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[1U] 
                                     >> 9U)))));
    bufp->chgBit(oldp+695,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[1U] 
                                        >> 9U))))));
    bufp->chgBit(oldp+696,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 9U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27792___DOT__IQ)))))));
    bufp->chgBit(oldp+697,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[1U] 
                                     >> 0xaU)))));
    bufp->chgBit(oldp+698,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[1U] 
                                        >> 0xaU))))));
    bufp->chgBit(oldp+699,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0xaU)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27793___DOT__IQ)))))));
    bufp->chgBit(oldp+700,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[1U] 
                                     >> 0xbU)))));
    bufp->chgBit(oldp+701,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[1U] 
                                        >> 0xbU))))));
    bufp->chgBit(oldp+702,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0xbU)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27794___DOT__IQ)))))));
    bufp->chgBit(oldp+703,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[1U] 
                                     >> 0xcU)))));
    bufp->chgBit(oldp+704,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[1U] 
                                        >> 0xcU))))));
    bufp->chgBit(oldp+705,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0xcU)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27795___DOT__IQ)))))));
    bufp->chgBit(oldp+706,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[1U] 
                                     >> 0xdU)))));
    bufp->chgBit(oldp+707,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[1U] 
                                        >> 0xdU))))));
    bufp->chgBit(oldp+708,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0xdU)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27796___DOT__IQ)))))));
    bufp->chgBit(oldp+709,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[1U] 
                                     >> 0xeU)))));
    bufp->chgBit(oldp+710,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[1U] 
                                        >> 0xeU))))));
    bufp->chgBit(oldp+711,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0xeU)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27797___DOT__IQ)))))));
    bufp->chgBit(oldp+712,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[1U] 
                                     >> 0xfU)))));
    bufp->chgBit(oldp+713,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[1U] 
                                        >> 0xfU))))));
    bufp->chgBit(oldp+714,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0xfU)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27798___DOT__IQ)))))));
    bufp->chgBit(oldp+715,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[1U] 
                                     >> 0x10U)))));
    bufp->chgBit(oldp+716,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[1U] 
                                        >> 0x10U))))));
    bufp->chgBit(oldp+717,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0x10U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27799___DOT__IQ)))))));
    bufp->chgBit(oldp+718,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[1U] 
                                     >> 0x11U)))));
    bufp->chgBit(oldp+719,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[1U] 
                                        >> 0x11U))))));
    bufp->chgBit(oldp+720,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0x11U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27800___DOT__IQ)))))));
    bufp->chgBit(oldp+721,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[1U] 
                                     >> 0x12U)))));
    bufp->chgBit(oldp+722,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[1U] 
                                        >> 0x12U))))));
    bufp->chgBit(oldp+723,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0x12U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27801___DOT__IQ)))))));
    bufp->chgBit(oldp+724,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[1U] 
                                     >> 0x13U)))));
    bufp->chgBit(oldp+725,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[1U] 
                                        >> 0x13U))))));
    bufp->chgBit(oldp+726,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0x13U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27802___DOT__IQ)))))));
    bufp->chgBit(oldp+727,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[1U] 
                                     >> 0x14U)))));
    bufp->chgBit(oldp+728,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[1U] 
                                        >> 0x14U))))));
    bufp->chgBit(oldp+729,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0x14U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27803___DOT__IQ)))))));
    bufp->chgBit(oldp+730,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[1U] 
                                     >> 0x15U)))));
    bufp->chgBit(oldp+731,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[1U] 
                                        >> 0x15U))))));
    bufp->chgBit(oldp+732,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0x15U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27804___DOT__IQ)))))));
    bufp->chgBit(oldp+733,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[1U] 
                                     >> 0x16U)))));
    bufp->chgBit(oldp+734,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[1U] 
                                        >> 0x16U))))));
    bufp->chgBit(oldp+735,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0x16U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27805___DOT__IQ)))))));
    bufp->chgBit(oldp+736,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[1U] 
                                     >> 0x17U)))));
    bufp->chgBit(oldp+737,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[1U] 
                                        >> 0x17U))))));
    bufp->chgBit(oldp+738,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0x17U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27806___DOT__IQ)))))));
    bufp->chgBit(oldp+739,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[1U] 
                                     >> 0x18U)))));
    bufp->chgBit(oldp+740,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[1U] 
                                        >> 0x18U))))));
    bufp->chgBit(oldp+741,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0x18U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27807___DOT__IQ)))))));
    bufp->chgBit(oldp+742,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[1U] 
                                     >> 0x19U)))));
    bufp->chgBit(oldp+743,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[1U] 
                                        >> 0x19U))))));
    bufp->chgBit(oldp+744,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0x19U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27808___DOT__IQ)))))));
    bufp->chgBit(oldp+745,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[1U] 
                                     >> 0x1aU)))));
    bufp->chgBit(oldp+746,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[1U] 
                                        >> 0x1aU))))));
    bufp->chgBit(oldp+747,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0x1aU)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27809___DOT__IQ)))))));
    bufp->chgBit(oldp+748,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[1U] 
                                     >> 0x1bU)))));
    bufp->chgBit(oldp+749,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[1U] 
                                        >> 0x1bU))))));
    bufp->chgBit(oldp+750,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0x1bU)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27810___DOT__IQ)))))));
    bufp->chgBit(oldp+751,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[1U] 
                                     >> 0x1cU)))));
    bufp->chgBit(oldp+752,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[1U] 
                                        >> 0x1cU))))));
    bufp->chgBit(oldp+753,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0x1cU)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27811___DOT__IQ)))))));
    bufp->chgBit(oldp+754,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[1U] 
                                     >> 0x1dU)))));
    bufp->chgBit(oldp+755,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[1U] 
                                        >> 0x1dU))))));
    bufp->chgBit(oldp+756,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0x1dU)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27812___DOT__IQ)))))));
    bufp->chgBit(oldp+757,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                  & (vlSelf->previous[1U] 
                                     >> 0x1eU)))));
    bufp->chgBit(oldp+758,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[1U] 
                                        >> 0x1eU))))));
    bufp->chgBit(oldp+759,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0x1eU)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27813___DOT__IQ)))))));
    bufp->chgBit(oldp+760,(((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                            & (vlSelf->previous[1U] 
                               >> 0x1fU))));
    bufp->chgBit(oldp+761,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                     & (vlSelf->previous[1U] 
                                        >> 0x1fU))))));
    bufp->chgBit(oldp+762,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0x1fU)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___27814___DOT__IQ)))))));
    bufp->chgBit(oldp+763,((1U & ((~ (IData)(vlSelf->fire)) 
                                  | (IData)(vlSelf->reset)))));
    bufp->chgBit(oldp+764,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27880___DOT__IQ))));
    bufp->chgBit(oldp+765,(((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                            & (IData)(vlSelf->vl16))));
    bufp->chgBit(oldp+766,((1U & ((~ (IData)(vlSelf->vl16)) 
                                  | (IData)(vlSelf->DotControl__DOT___05724_)))));
    bufp->chgBit(oldp+767,(((IData)(vlSelf->DotControl__DOT___07693_) 
                            & ((IData)(vlSelf->op) 
                               >> 2U))));
    bufp->chgBit(oldp+768,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07693_)) 
                                  | (~ ((IData)(vlSelf->op) 
                                        >> 2U))))));
    bufp->chgBit(oldp+769,((1U & ((vlSelf->weight[3U] 
                                   >> 0x10U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+770,((1U & (vlSelf->weight[3U] 
                                  >> 0x10U))));
    bufp->chgBit(oldp+771,(((IData)(vlSelf->DotControl__DOT___05719_) 
                            & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                               | (vlSelf->weight[3U] 
                                  >> 0x10U)))));
    bufp->chgBit(oldp+772,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                  | (vlSelf->weight[3U] 
                                     >> 0x10U)))));
    bufp->chgBit(oldp+773,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                         | (vlSelf->weight[3U] 
                                            >> 0x10U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___16768___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___07694_)))))));
    bufp->chgBit(oldp+774,(((~ (vlSelf->weight[3U] 
                                >> 0x17U)) & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))));
    bufp->chgBit(oldp+775,((1U & ((vlSelf->weight[3U] 
                                   >> 0x13U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+776,((1U & (vlSelf->weight[3U] 
                                  >> 0x13U))));
    bufp->chgBit(oldp+777,((1U & ((vlSelf->weight[3U] 
                                   >> 0x11U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+778,((1U & (vlSelf->weight[3U] 
                                  >> 0x11U))));
    bufp->chgBit(oldp+779,((1U & ((vlSelf->weight[3U] 
                                   >> 0x12U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+780,((1U & (vlSelf->weight[3U] 
                                  >> 0x12U))));
    bufp->chgBit(oldp+781,((1U & ((~ ((~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                             | (vlSelf->weight[3U] 
                                                >> 0x10U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___16768___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___07694_))))) 
                                  | ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16637___DOT___1_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___16645___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___16656___DOT___2_))))) 
                                         & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16652___DOT___3_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___16655___DOT___1_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___16646___DOT___2_))))) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___16637___DOT___1_))))) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___05719_)))))));
    bufp->chgBit(oldp+782,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                  & (vlSelf->activation[1U] 
                                     >> 0x10U)))));
    bufp->chgBit(oldp+783,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                  & (vlSelf->activation[2U] 
                                     >> 0x10U)))));
    bufp->chgBit(oldp+784,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 0x10U)) | 
                                  ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 0x10U))))));
    bufp->chgBit(oldp+785,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                  & (vlSelf->activation[0U] 
                                     >> 0x10U)))));
    bufp->chgBit(oldp+786,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                  & (vlSelf->activation[3U] 
                                     >> 0x10U)))));
    bufp->chgBit(oldp+787,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                   & (vlSelf->activation[0U] 
                                      >> 0x10U)) | 
                                  ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                   & (vlSelf->activation[3U] 
                                      >> 0x10U))))));
    bufp->chgBit(oldp+788,((1U & ((~ ((IData)(vlSelf->op) 
                                      >> 8U)) & (vlSelf->activation[3U] 
                                                 >> 0x10U)))));
    bufp->chgBit(oldp+789,((1U & ((~ (vlSelf->activation[3U] 
                                      >> 0x10U)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+790,((1U & ((vlSelf->weight[3U] 
                                   >> 0x18U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+791,((1U & (vlSelf->weight[3U] 
                                  >> 0x18U))));
    bufp->chgBit(oldp+792,(((IData)(vlSelf->DotControl__DOT___05719_) 
                            & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                               | (vlSelf->weight[3U] 
                                  >> 0x18U)))));
    bufp->chgBit(oldp+793,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                  | (vlSelf->weight[3U] 
                                     >> 0x18U)))));
    bufp->chgBit(oldp+794,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                         | (vlSelf->weight[3U] 
                                            >> 0x18U)))) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___16793___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___07694_)))))));
    bufp->chgBit(oldp+795,(((~ (vlSelf->weight[3U] 
                                >> 0x1fU)) & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))));
    bufp->chgBit(oldp+796,((1U & ((vlSelf->weight[3U] 
                                   >> 0x1bU) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+797,((1U & (vlSelf->weight[3U] 
                                  >> 0x1bU))));
    bufp->chgBit(oldp+798,((1U & ((vlSelf->weight[3U] 
                                   >> 0x19U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+799,((1U & (vlSelf->weight[3U] 
                                  >> 0x19U))));
    bufp->chgBit(oldp+800,((1U & ((vlSelf->weight[3U] 
                                   >> 0x1aU) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+801,((1U & (vlSelf->weight[3U] 
                                  >> 0x1aU))));
    bufp->chgBit(oldp+802,((1U & ((~ ((~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                             | (vlSelf->weight[3U] 
                                                >> 0x18U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___16793___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___07694_))))) 
                                  | ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16681___DOT___1_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___16689___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___16700___DOT___2_))))) 
                                         & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16696___DOT___3_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___16699___DOT___1_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___16690___DOT___2_))))) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___16681___DOT___1_))))) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___05719_)))))));
    bufp->chgBit(oldp+803,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                  & (vlSelf->activation[1U] 
                                     >> 0x18U)))));
    bufp->chgBit(oldp+804,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                  & (vlSelf->activation[3U] 
                                     >> 0x18U)))));
    bufp->chgBit(oldp+805,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 0x18U)) | 
                                  ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                   & (vlSelf->activation[3U] 
                                      >> 0x18U))))));
    bufp->chgBit(oldp+806,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                  & (vlSelf->activation[2U] 
                                     >> 0x18U)))));
    bufp->chgBit(oldp+807,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                  & (vlSelf->activation[0U] 
                                     >> 0x18U)))));
    bufp->chgBit(oldp+808,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 0x18U)) | 
                                  ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                   & (vlSelf->activation[0U] 
                                      >> 0x18U))))));
    bufp->chgBit(oldp+809,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 0x18U)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                         & (vlSelf->activation[3U] 
                                            >> 0x18U)))) 
                                  & (~ (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                         & (vlSelf->activation[2U] 
                                            >> 0x18U)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                           & (vlSelf->activation[0U] 
                                              >> 0x18U))))))));
    bufp->chgBit(oldp+810,((1U & ((~ ((IData)(vlSelf->op) 
                                      >> 8U)) & (vlSelf->activation[3U] 
                                                 >> 0x18U)))));
    bufp->chgBit(oldp+811,((1U & ((~ (vlSelf->activation[3U] 
                                      >> 0x18U)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+812,(((~ (IData)(vlSelf->DotControl__DOT___16714___DOT___3_)) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+813,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27880___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->DotControl__DOT___16713___DOT___1_) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___07779_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___16712___DOT___1_))))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___16714___DOT___3_)) 
                                           & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+814,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___16713___DOT___1_) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___07779_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___16712___DOT___1_))))) 
                                  | (~ ((~ (IData)(vlSelf->DotControl__DOT___16714___DOT___3_)) 
                                        & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+815,(((vlSelf->weight[3U] >> 0x11U) 
                            & (IData)(vlSelf->DotControl__DOT___07694_))));
    bufp->chgBit(oldp+816,((1U & ((~ ((vlSelf->weight[3U] 
                                       >> 0x11U) & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___16645___DOT___1_)) 
                                     | (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+817,(((~ ((~ ((vlSelf->weight[3U] 
                                     >> 0x11U) & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                & ((~ (IData)(vlSelf->DotControl__DOT___16645___DOT___1_)) 
                                   | (IData)(vlSelf->DotControl__DOT___07694_)))) 
                            & (IData)(vlSelf->DotControl__DOT___05719_))));
    bufp->chgBit(oldp+818,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                  & (vlSelf->activation[1U] 
                                     >> 0x11U)))));
    bufp->chgBit(oldp+819,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                  & (vlSelf->activation[2U] 
                                     >> 0x11U)))));
    bufp->chgBit(oldp+820,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 0x11U)) | 
                                  ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 0x11U))))));
    bufp->chgBit(oldp+821,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                  & (vlSelf->activation[0U] 
                                     >> 0x11U)))));
    bufp->chgBit(oldp+822,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                  & (vlSelf->activation[3U] 
                                     >> 0x11U)))));
    bufp->chgBit(oldp+823,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                   & (vlSelf->activation[0U] 
                                      >> 0x11U)) | 
                                  ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                   & (vlSelf->activation[3U] 
                                      >> 0x11U))))));
    bufp->chgBit(oldp+824,((1U & ((~ ((IData)(vlSelf->op) 
                                      >> 8U)) & (vlSelf->activation[3U] 
                                                 >> 0x11U)))));
    bufp->chgBit(oldp+825,((1U & ((~ (vlSelf->activation[3U] 
                                      >> 0x11U)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+826,(((vlSelf->weight[3U] >> 0x19U) 
                            & (IData)(vlSelf->DotControl__DOT___07694_))));
    bufp->chgBit(oldp+827,((1U & ((~ ((vlSelf->weight[3U] 
                                       >> 0x19U) & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___16689___DOT___1_)) 
                                     | (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+828,(((~ ((~ ((vlSelf->weight[3U] 
                                     >> 0x19U) & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                & ((~ (IData)(vlSelf->DotControl__DOT___16689___DOT___1_)) 
                                   | (IData)(vlSelf->DotControl__DOT___07694_)))) 
                            & (IData)(vlSelf->DotControl__DOT___05719_))));
    bufp->chgBit(oldp+829,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                  & (vlSelf->activation[1U] 
                                     >> 0x19U)))));
    bufp->chgBit(oldp+830,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                  & (vlSelf->activation[3U] 
                                     >> 0x19U)))));
    bufp->chgBit(oldp+831,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 0x19U)) | 
                                  ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                   & (vlSelf->activation[3U] 
                                      >> 0x19U))))));
    bufp->chgBit(oldp+832,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                  & (vlSelf->activation[2U] 
                                     >> 0x19U)))));
    bufp->chgBit(oldp+833,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                  & (vlSelf->activation[0U] 
                                     >> 0x19U)))));
    bufp->chgBit(oldp+834,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 0x19U)) | 
                                  ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                   & (vlSelf->activation[0U] 
                                      >> 0x19U))))));
    bufp->chgBit(oldp+835,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 0x19U)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                         & (vlSelf->activation[3U] 
                                            >> 0x19U)))) 
                                  & (~ (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                         & (vlSelf->activation[2U] 
                                            >> 0x19U)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                           & (vlSelf->activation[0U] 
                                              >> 0x19U))))))));
    bufp->chgBit(oldp+836,((1U & ((~ ((IData)(vlSelf->op) 
                                      >> 8U)) & (vlSelf->activation[3U] 
                                                 >> 0x19U)))));
    bufp->chgBit(oldp+837,((1U & ((~ (vlSelf->activation[3U] 
                                      >> 0x19U)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+838,((1U & ((~ (IData)(vlSelf->fire)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___16714___DOT___3_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16752___DOT___1_)))))));
    bufp->chgBit(oldp+839,(((~ ((~ (IData)(vlSelf->fire)) 
                                | ((~ (IData)(vlSelf->DotControl__DOT___16714___DOT___3_)) 
                                   & (~ (IData)(vlSelf->DotControl__DOT___16752___DOT___1_))))) 
                            & (IData)(vlSelf->DotControl__DOT___16754___DOT___2_))));
    bufp->chgBit(oldp+840,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___16714___DOT___3_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___16752___DOT___1_))))) 
                                      & (IData)(vlSelf->DotControl__DOT___16754___DOT___2_))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___27881___DOT__IQ)) 
                                     | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+841,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27881___DOT__IQ)) 
                                  | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+842,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27882___DOT__IQ))));
    bufp->chgBit(oldp+843,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                  & (vlSelf->activation[1U] 
                                     >> 0x12U)))));
    bufp->chgBit(oldp+844,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                  & (vlSelf->activation[3U] 
                                     >> 0x12U)))));
    bufp->chgBit(oldp+845,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 0x12U)) | 
                                  ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                   & (vlSelf->activation[3U] 
                                      >> 0x12U))))));
    bufp->chgBit(oldp+846,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                  & (vlSelf->activation[2U] 
                                     >> 0x12U)))));
    bufp->chgBit(oldp+847,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                  & (vlSelf->activation[0U] 
                                     >> 0x12U)))));
    bufp->chgBit(oldp+848,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 0x12U)) | 
                                  ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                   & (vlSelf->activation[0U] 
                                      >> 0x12U))))));
    bufp->chgBit(oldp+849,((1U & ((~ ((IData)(vlSelf->op) 
                                      >> 8U)) & (vlSelf->activation[3U] 
                                                 >> 0x12U)))));
    bufp->chgBit(oldp+850,((1U & ((~ (vlSelf->activation[3U] 
                                      >> 0x12U)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+851,(((vlSelf->weight[3U] >> 0x12U) 
                            & (IData)(vlSelf->DotControl__DOT___07694_))));
    bufp->chgBit(oldp+852,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                  & (vlSelf->activation[1U] 
                                     >> 0x1aU)))));
    bufp->chgBit(oldp+853,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                  & (vlSelf->activation[3U] 
                                     >> 0x1aU)))));
    bufp->chgBit(oldp+854,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 0x1aU)) | 
                                  ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                   & (vlSelf->activation[3U] 
                                      >> 0x1aU))))));
    bufp->chgBit(oldp+855,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                  & (vlSelf->activation[2U] 
                                     >> 0x1aU)))));
    bufp->chgBit(oldp+856,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                  & (vlSelf->activation[0U] 
                                     >> 0x1aU)))));
    bufp->chgBit(oldp+857,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 0x1aU)) | 
                                  ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                   & (vlSelf->activation[0U] 
                                      >> 0x1aU))))));
    bufp->chgBit(oldp+858,((1U & ((~ ((IData)(vlSelf->op) 
                                      >> 8U)) & (vlSelf->activation[3U] 
                                                 >> 0x1aU)))));
    bufp->chgBit(oldp+859,((1U & ((~ (vlSelf->activation[3U] 
                                      >> 0x1aU)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+860,(((vlSelf->weight[3U] >> 0x1aU) 
                            & (IData)(vlSelf->DotControl__DOT___07694_))));
    bufp->chgBit(oldp+861,(((IData)(vlSelf->fire) & 
                            ((~ (IData)(vlSelf->DotControl__DOT___16757___DOT___1_)) 
                             | (IData)(vlSelf->DotControl__DOT___07881_)))));
    bufp->chgBit(oldp+862,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27882___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___16757___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___07881_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___07882_))))));
    bufp->chgBit(oldp+863,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___16757___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___07881_)))) 
                                  | (IData)(vlSelf->DotControl__DOT___07882_)))));
    bufp->chgBit(oldp+864,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                  & (vlSelf->activation[1U] 
                                     >> 0x13U)))));
    bufp->chgBit(oldp+865,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                  & (vlSelf->activation[3U] 
                                     >> 0x13U)))));
    bufp->chgBit(oldp+866,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 0x13U)) | 
                                  ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                   & (vlSelf->activation[3U] 
                                      >> 0x13U))))));
    bufp->chgBit(oldp+867,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                  & (vlSelf->activation[2U] 
                                     >> 0x13U)))));
    bufp->chgBit(oldp+868,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                  & (vlSelf->activation[0U] 
                                     >> 0x13U)))));
    bufp->chgBit(oldp+869,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 0x13U)) | 
                                  ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                   & (vlSelf->activation[0U] 
                                      >> 0x13U))))));
    bufp->chgBit(oldp+870,((1U & ((~ ((IData)(vlSelf->op) 
                                      >> 8U)) & (vlSelf->activation[3U] 
                                                 >> 0x13U)))));
    bufp->chgBit(oldp+871,((1U & ((~ (vlSelf->activation[3U] 
                                      >> 0x13U)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+872,(((IData)(vlSelf->DotControl__DOT___05719_) 
                            & ((~ (IData)(vlSelf->DotControl__DOT___16825___DOT___2_)) 
                               | ((vlSelf->weight[3U] 
                                   >> 0x13U) & (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+873,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16825___DOT___2_)) 
                                  | ((vlSelf->weight[3U] 
                                      >> 0x13U) & (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+874,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                  & (vlSelf->activation[1U] 
                                     >> 0x1bU)))));
    bufp->chgBit(oldp+875,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                  & (vlSelf->activation[3U] 
                                     >> 0x1bU)))));
    bufp->chgBit(oldp+876,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 0x1bU)) | 
                                  ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                   & (vlSelf->activation[3U] 
                                      >> 0x1bU))))));
    bufp->chgBit(oldp+877,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                  & (vlSelf->activation[2U] 
                                     >> 0x1bU)))));
    bufp->chgBit(oldp+878,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                  & (vlSelf->activation[0U] 
                                     >> 0x1bU)))));
    bufp->chgBit(oldp+879,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 0x1bU)) | 
                                  ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                   & (vlSelf->activation[0U] 
                                      >> 0x1bU))))));
    bufp->chgBit(oldp+880,((1U & ((~ ((IData)(vlSelf->op) 
                                      >> 8U)) & (vlSelf->activation[3U] 
                                                 >> 0x1bU)))));
    bufp->chgBit(oldp+881,((1U & ((~ (vlSelf->activation[3U] 
                                      >> 0x1bU)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+882,(((IData)(vlSelf->DotControl__DOT___05719_) 
                            & ((~ (IData)(vlSelf->DotControl__DOT___16856___DOT___2_)) 
                               | ((vlSelf->weight[3U] 
                                   >> 0x1bU) & (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+883,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16856___DOT___2_)) 
                                  | ((vlSelf->weight[3U] 
                                      >> 0x1bU) & (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+884,(((~ ((~ (IData)(vlSelf->DotControl__DOT___16813___DOT___1_)) 
                                ^ ((IData)(vlSelf->DotControl__DOT___07915_) 
                                   ^ (IData)(vlSelf->DotControl__DOT___07946_)))) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+885,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27883___DOT__IQ))));
    bufp->chgBit(oldp+886,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27884___DOT__IQ))));
    bufp->chgBit(oldp+887,(((IData)(vlSelf->DotControl__DOT___05719_) 
                            & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                               | (~ (vlSelf->weight[3U] 
                                     >> 0x14U))))));
    bufp->chgBit(oldp+888,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                  | (~ (vlSelf->weight[3U] 
                                        >> 0x14U))))));
    bufp->chgBit(oldp+889,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16825___DOT___2_)) 
                                  | (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                           | (~ (vlSelf->weight[3U] 
                                                 >> 0x14U)))))))));
    bufp->chgBit(oldp+890,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                  & (vlSelf->activation[1U] 
                                     >> 0x14U)))));
    bufp->chgBit(oldp+891,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                  & (vlSelf->activation[3U] 
                                     >> 0x14U)))));
    bufp->chgBit(oldp+892,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 0x14U)) | 
                                  ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                   & (vlSelf->activation[3U] 
                                      >> 0x14U))))));
    bufp->chgBit(oldp+893,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                  & (vlSelf->activation[2U] 
                                     >> 0x14U)))));
    bufp->chgBit(oldp+894,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                  & (vlSelf->activation[0U] 
                                     >> 0x14U)))));
    bufp->chgBit(oldp+895,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 0x14U)) | 
                                  ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                   & (vlSelf->activation[0U] 
                                      >> 0x14U))))));
    bufp->chgBit(oldp+896,((1U & ((~ ((IData)(vlSelf->op) 
                                      >> 8U)) & (vlSelf->activation[3U] 
                                                 >> 0x14U)))));
    bufp->chgBit(oldp+897,((1U & ((~ (vlSelf->activation[3U] 
                                      >> 0x14U)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+898,(((IData)(vlSelf->DotControl__DOT___05719_) 
                            & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                               | (~ (vlSelf->weight[3U] 
                                     >> 0x1cU))))));
    bufp->chgBit(oldp+899,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                  | (~ (vlSelf->weight[3U] 
                                        >> 0x1cU))))));
    bufp->chgBit(oldp+900,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16856___DOT___2_)) 
                                  | (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                           | (~ (vlSelf->weight[3U] 
                                                 >> 0x1cU)))))))));
    bufp->chgBit(oldp+901,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                  & (vlSelf->activation[1U] 
                                     >> 0x1cU)))));
    bufp->chgBit(oldp+902,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                  & (vlSelf->activation[3U] 
                                     >> 0x1cU)))));
    bufp->chgBit(oldp+903,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 0x1cU)) | 
                                  ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                   & (vlSelf->activation[3U] 
                                      >> 0x1cU))))));
    bufp->chgBit(oldp+904,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                  & (vlSelf->activation[2U] 
                                     >> 0x1cU)))));
    bufp->chgBit(oldp+905,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                  & (vlSelf->activation[0U] 
                                     >> 0x1cU)))));
    bufp->chgBit(oldp+906,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 0x1cU)) | 
                                  ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                   & (vlSelf->activation[0U] 
                                      >> 0x1cU))))));
    bufp->chgBit(oldp+907,((1U & ((~ ((IData)(vlSelf->op) 
                                      >> 8U)) & (vlSelf->activation[3U] 
                                                 >> 0x1cU)))));
    bufp->chgBit(oldp+908,((1U & ((~ (vlSelf->activation[3U] 
                                      >> 0x1cU)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+909,(((IData)(vlSelf->fire) & 
                            ((~ (IData)(vlSelf->DotControl__DOT___16882___DOT___1_)) 
                             | (IData)(vlSelf->DotControl__DOT___08022_)))));
    bufp->chgBit(oldp+910,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27884___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___16882___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___08022_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___08023_))))));
    bufp->chgBit(oldp+911,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___16882___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___08022_)))) 
                                  | (IData)(vlSelf->DotControl__DOT___08023_)))));
    bufp->chgBit(oldp+912,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27885___DOT__IQ))));
    bufp->chgBit(oldp+913,(((IData)(vlSelf->DotControl__DOT___07694_) 
                            & (vlSelf->weight[3U] >> 0x15U))));
    bufp->chgBit(oldp+914,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16825___DOT___2_)) 
                                  | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                     & (vlSelf->weight[3U] 
                                        >> 0x15U))))));
    bufp->chgBit(oldp+915,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___16825___DOT___2_)) 
                                     | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                        & (vlSelf->weight[3U] 
                                           >> 0x15U)))))));
    bufp->chgBit(oldp+916,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                  & (vlSelf->activation[1U] 
                                     >> 0x15U)))));
    bufp->chgBit(oldp+917,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                  & (vlSelf->activation[3U] 
                                     >> 0x15U)))));
    bufp->chgBit(oldp+918,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 0x15U)) | 
                                  ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                   & (vlSelf->activation[3U] 
                                      >> 0x15U))))));
    bufp->chgBit(oldp+919,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                  & (vlSelf->activation[2U] 
                                     >> 0x15U)))));
    bufp->chgBit(oldp+920,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                  & (vlSelf->activation[0U] 
                                     >> 0x15U)))));
    bufp->chgBit(oldp+921,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 0x15U)) | 
                                  ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                   & (vlSelf->activation[0U] 
                                      >> 0x15U))))));
    bufp->chgBit(oldp+922,((1U & ((~ (vlSelf->activation[3U] 
                                      >> 0x15U)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+923,(((IData)(vlSelf->DotControl__DOT___05719_) 
                            & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                               | (~ (vlSelf->weight[3U] 
                                     >> 0x1dU))))));
    bufp->chgBit(oldp+924,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                  | (~ (vlSelf->weight[3U] 
                                        >> 0x1dU))))));
    bufp->chgBit(oldp+925,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16856___DOT___2_)) 
                                  | (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                           | (~ (vlSelf->weight[3U] 
                                                 >> 0x1dU)))))))));
    bufp->chgBit(oldp+926,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                  & (vlSelf->activation[1U] 
                                     >> 0x1dU)))));
    bufp->chgBit(oldp+927,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                  & (vlSelf->activation[3U] 
                                     >> 0x1dU)))));
    bufp->chgBit(oldp+928,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 0x1dU)) | 
                                  ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                   & (vlSelf->activation[3U] 
                                      >> 0x1dU))))));
    bufp->chgBit(oldp+929,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                  & (vlSelf->activation[2U] 
                                     >> 0x1dU)))));
    bufp->chgBit(oldp+930,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                  & (vlSelf->activation[0U] 
                                     >> 0x1dU)))));
    bufp->chgBit(oldp+931,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 0x1dU)) | 
                                  ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                   & (vlSelf->activation[0U] 
                                      >> 0x1dU))))));
    bufp->chgBit(oldp+932,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 0x1dU)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                         & (vlSelf->activation[3U] 
                                            >> 0x1dU)))) 
                                  & (~ (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                         & (vlSelf->activation[2U] 
                                            >> 0x1dU)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                           & (vlSelf->activation[0U] 
                                              >> 0x1dU))))))));
    bufp->chgBit(oldp+933,((1U & ((~ (vlSelf->activation[3U] 
                                      >> 0x1dU)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+934,(((IData)(vlSelf->fire) & 
                            ((IData)(vlSelf->DotControl__DOT___08026_) 
                             | (IData)(vlSelf->DotControl__DOT___08099_)))));
    bufp->chgBit(oldp+935,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27885___DOT__IQ))) 
                                  & ((~ ((IData)(vlSelf->fire) 
                                         & ((IData)(vlSelf->DotControl__DOT___08026_) 
                                            | (IData)(vlSelf->DotControl__DOT___08099_)))) 
                                     | ((IData)(vlSelf->DotControl__DOT___08026_) 
                                        & (IData)(vlSelf->DotControl__DOT___08099_)))))));
    bufp->chgBit(oldp+936,((1U & ((~ ((IData)(vlSelf->fire) 
                                      & ((IData)(vlSelf->DotControl__DOT___08026_) 
                                         | (IData)(vlSelf->DotControl__DOT___08099_)))) 
                                  | ((IData)(vlSelf->DotControl__DOT___08026_) 
                                     & (IData)(vlSelf->DotControl__DOT___08099_))))));
    bufp->chgBit(oldp+937,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27886___DOT__IQ))));
    bufp->chgBit(oldp+938,((1U & ((~ (vlSelf->weight[3U] 
                                      >> 0x16U)) | 
                                  (~ (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+939,(((vlSelf->weight[3U] >> 0x16U) 
                            & (IData)(vlSelf->DotControl__DOT___07694_))));
    bufp->chgBit(oldp+940,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                      & (IData)(vlSelf->DotControl__DOT___16637___DOT___1_))) 
                                  & (~ ((vlSelf->weight[3U] 
                                         >> 0x16U) 
                                        & (IData)(vlSelf->DotControl__DOT___07694_)))))));
    bufp->chgBit(oldp+941,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                  | ((~ ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                         & (IData)(vlSelf->DotControl__DOT___16637___DOT___1_))) 
                                     & (~ ((vlSelf->weight[3U] 
                                            >> 0x16U) 
                                           & (IData)(vlSelf->DotControl__DOT___07694_))))))));
    bufp->chgBit(oldp+942,(((IData)(vlSelf->DotControl__DOT___05719_) 
                            & ((~ (IData)(vlSelf->DotControl__DOT___16825___DOT___2_)) 
                               | (~ ((~ (vlSelf->weight[3U] 
                                         >> 0x16U)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___07694_))))))));
    bufp->chgBit(oldp+943,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16825___DOT___2_)) 
                                  | (~ ((~ (vlSelf->weight[3U] 
                                            >> 0x16U)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___07694_))))))));
    bufp->chgBit(oldp+944,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___16825___DOT___2_)) 
                                         | (~ ((~ (
                                                   vlSelf->weight[3U] 
                                                   >> 0x16U)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___07694_))))))) 
                                  & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___07724_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___16647___DOT___2_)) 
                                               | (IData)(vlSelf->DotControl__DOT___05719_)))) 
                                        & ((~ (((~ (IData)(vlSelf->DotControl__DOT___16625___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___07702_))) 
                                               & (IData)(vlSelf->DotControl__DOT___16646___DOT___3_))) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___16825___DOT___1_)))))))));
    bufp->chgBit(oldp+945,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                  & (vlSelf->activation[1U] 
                                     >> 0x16U)))));
    bufp->chgBit(oldp+946,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                  & (vlSelf->activation[3U] 
                                     >> 0x16U)))));
    bufp->chgBit(oldp+947,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 0x16U)) | 
                                  ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                   & (vlSelf->activation[3U] 
                                      >> 0x16U))))));
    bufp->chgBit(oldp+948,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                  & (vlSelf->activation[2U] 
                                     >> 0x16U)))));
    bufp->chgBit(oldp+949,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                  & (vlSelf->activation[0U] 
                                     >> 0x16U)))));
    bufp->chgBit(oldp+950,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 0x16U)) | 
                                  ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                   & (vlSelf->activation[0U] 
                                      >> 0x16U))))));
    bufp->chgBit(oldp+951,((1U & ((~ ((IData)(vlSelf->op) 
                                      >> 8U)) & (vlSelf->activation[3U] 
                                                 >> 0x16U)))));
    bufp->chgBit(oldp+952,((1U & ((~ (vlSelf->activation[3U] 
                                      >> 0x16U)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+953,((1U & ((~ (vlSelf->weight[3U] 
                                      >> 0x1eU)) | 
                                  (~ (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+954,(((vlSelf->weight[3U] >> 0x1eU) 
                            & (IData)(vlSelf->DotControl__DOT___07694_))));
    bufp->chgBit(oldp+955,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                      & (IData)(vlSelf->DotControl__DOT___16681___DOT___1_))) 
                                  & (~ ((vlSelf->weight[3U] 
                                         >> 0x1eU) 
                                        & (IData)(vlSelf->DotControl__DOT___07694_)))))));
    bufp->chgBit(oldp+956,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                  | ((~ ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                         & (IData)(vlSelf->DotControl__DOT___16681___DOT___1_))) 
                                     & (~ ((vlSelf->weight[3U] 
                                            >> 0x1eU) 
                                           & (IData)(vlSelf->DotControl__DOT___07694_))))))));
    bufp->chgBit(oldp+957,(((IData)(vlSelf->DotControl__DOT___05719_) 
                            & ((~ (IData)(vlSelf->DotControl__DOT___16856___DOT___2_)) 
                               | (~ ((~ (vlSelf->weight[3U] 
                                         >> 0x1eU)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___07694_))))))));
    bufp->chgBit(oldp+958,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16856___DOT___2_)) 
                                  | (~ ((~ (vlSelf->weight[3U] 
                                            >> 0x1eU)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___07694_))))))));
    bufp->chgBit(oldp+959,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___16856___DOT___2_)) 
                                         | (~ ((~ (
                                                   vlSelf->weight[3U] 
                                                   >> 0x1eU)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___07694_))))))) 
                                  & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___07768_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___16691___DOT___2_)) 
                                               | (IData)(vlSelf->DotControl__DOT___05719_)))) 
                                        & ((~ (((~ (IData)(vlSelf->DotControl__DOT___16669___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___07746_))) 
                                               & (IData)(vlSelf->DotControl__DOT___16690___DOT___3_))) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___16856___DOT___1_)))))))));
    bufp->chgBit(oldp+960,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                  & (vlSelf->activation[1U] 
                                     >> 0x1eU)))));
    bufp->chgBit(oldp+961,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                  & (vlSelf->activation[3U] 
                                     >> 0x1eU)))));
    bufp->chgBit(oldp+962,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 0x1eU)) | 
                                  ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                   & (vlSelf->activation[3U] 
                                      >> 0x1eU))))));
    bufp->chgBit(oldp+963,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                  & (vlSelf->activation[2U] 
                                     >> 0x1eU)))));
    bufp->chgBit(oldp+964,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                  & (vlSelf->activation[0U] 
                                     >> 0x1eU)))));
    bufp->chgBit(oldp+965,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 0x1eU)) | 
                                  ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                   & (vlSelf->activation[0U] 
                                      >> 0x1eU))))));
    bufp->chgBit(oldp+966,((1U & ((~ ((IData)(vlSelf->op) 
                                      >> 8U)) & (vlSelf->activation[3U] 
                                                 >> 0x1eU)))));
    bufp->chgBit(oldp+967,((1U & ((~ (vlSelf->activation[3U] 
                                      >> 0x1eU)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+968,(((~ ((~ (IData)(vlSelf->DotControl__DOT___17035___DOT___2_)) 
                                & (~ (IData)(vlSelf->DotControl__DOT___17131___DOT___1_)))) 
                            & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+969,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27886___DOT__IQ))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___17133___DOT___1_)) 
                                     | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___17035___DOT___2_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___17131___DOT___1_)))) 
                                           & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+970,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17133___DOT___1_)) 
                                  | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___17035___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___17131___DOT___1_)))) 
                                        & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+971,(((~ (IData)(vlSelf->fire)) 
                            & (IData)(vlSelf->DotControl__DOT___27887___DOT__IQ))));
    bufp->chgBit(oldp+972,((1U & ((~ (vlSelf->weight[3U] 
                                      >> 0x17U)) | 
                                  (~ (IData)(vlSelf->DotControl__DOT___08209_))))));
    bufp->chgBit(oldp+973,(((vlSelf->weight[3U] >> 0x17U) 
                            & (IData)(vlSelf->DotControl__DOT___08209_))));
    bufp->chgBit(oldp+974,((1U & ((~ ((vlSelf->weight[3U] 
                                       >> 0x17U) & (IData)(vlSelf->DotControl__DOT___08209_))) 
                                  & (~ ((~ (IData)(vlSelf->DotControl__DOT___08209_)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___07709_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___16632___DOT___2_)))))))));
    bufp->chgBit(oldp+975,((1U & ((~ ((~ (vlSelf->weight[3U] 
                                          >> 0x17U)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___08209_)))) 
                                  | (~ ((IData)(vlSelf->DotControl__DOT___08209_) 
                                        | (IData)(vlSelf->DotControl__DOT___16825___DOT___1_)))))));
    bufp->chgBit(oldp+976,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                  & ((~ ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                         | ((~ ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                & (IData)(vlSelf->DotControl__DOT___16637___DOT___1_))) 
                                            & (~ ((
                                                   vlSelf->weight[3U] 
                                                   >> 0x16U) 
                                                  & (IData)(vlSelf->DotControl__DOT___07694_)))))) 
                                     | (~ (((~ (IData)(vlSelf->DotControl__DOT___16655___DOT___1_)) 
                                            | ((~ ((IData)(vlSelf->DotControl__DOT___16768___DOT___1_) 
                                                   | (IData)(vlSelf->DotControl__DOT___16645___DOT___1_))) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16637___DOT___1_)))) 
                                           | (IData)(vlSelf->DotControl__DOT___05719_))))))));
    bufp->chgBit(oldp+977,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                      | ((~ ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                             & (IData)(vlSelf->DotControl__DOT___16637___DOT___1_))) 
                                         & (~ ((vlSelf->weight[3U] 
                                                >> 0x16U) 
                                               & (IData)(vlSelf->DotControl__DOT___07694_)))))) 
                                  | (~ (((~ (IData)(vlSelf->DotControl__DOT___16655___DOT___1_)) 
                                         | ((~ ((IData)(vlSelf->DotControl__DOT___16768___DOT___1_) 
                                                | (IData)(vlSelf->DotControl__DOT___16645___DOT___1_))) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___16637___DOT___1_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___05719_)))))));
    bufp->chgBit(oldp+978,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                  & (vlSelf->activation[1U] 
                                     >> 0x17U)))));
    bufp->chgBit(oldp+979,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                  & (vlSelf->activation[3U] 
                                     >> 0x17U)))));
    bufp->chgBit(oldp+980,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 0x17U)) | 
                                  ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                   & (vlSelf->activation[3U] 
                                      >> 0x17U))))));
    bufp->chgBit(oldp+981,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                  & (vlSelf->activation[2U] 
                                     >> 0x17U)))));
    bufp->chgBit(oldp+982,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                  & (vlSelf->activation[0U] 
                                     >> 0x17U)))));
    bufp->chgBit(oldp+983,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 0x17U)) | 
                                  ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                   & (vlSelf->activation[0U] 
                                      >> 0x17U))))));
    bufp->chgBit(oldp+984,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 0x17U)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                         & (vlSelf->activation[3U] 
                                            >> 0x17U)))) 
                                  & (~ (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                         & (vlSelf->activation[2U] 
                                            >> 0x17U)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                           & (vlSelf->activation[0U] 
                                              >> 0x17U))))))));
    bufp->chgBit(oldp+985,((1U & ((~ (vlSelf->activation[3U] 
                                      >> 0x17U)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+986,((1U & ((~ (vlSelf->weight[3U] 
                                      >> 0x1fU)) | 
                                  (~ (IData)(vlSelf->DotControl__DOT___08209_))))));
    bufp->chgBit(oldp+987,(((vlSelf->weight[3U] >> 0x1fU) 
                            & (IData)(vlSelf->DotControl__DOT___08209_))));
    bufp->chgBit(oldp+988,((1U & ((~ ((vlSelf->weight[3U] 
                                       >> 0x1fU) & (IData)(vlSelf->DotControl__DOT___08209_))) 
                                  & (~ ((~ (IData)(vlSelf->DotControl__DOT___08209_)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___07753_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___16676___DOT___2_)))))))));
    bufp->chgBit(oldp+989,((1U & ((~ ((~ (vlSelf->weight[3U] 
                                          >> 0x1fU)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___08209_)))) 
                                  | (~ ((IData)(vlSelf->DotControl__DOT___08209_) 
                                        | (IData)(vlSelf->DotControl__DOT___16856___DOT___1_)))))));
    bufp->chgBit(oldp+990,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                  & ((~ ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                         | ((~ ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                & (IData)(vlSelf->DotControl__DOT___16681___DOT___1_))) 
                                            & (~ ((
                                                   vlSelf->weight[3U] 
                                                   >> 0x1eU) 
                                                  & (IData)(vlSelf->DotControl__DOT___07694_)))))) 
                                     | (~ (((~ (IData)(vlSelf->DotControl__DOT___16699___DOT___1_)) 
                                            | ((~ ((IData)(vlSelf->DotControl__DOT___16793___DOT___1_) 
                                                   | (IData)(vlSelf->DotControl__DOT___16689___DOT___1_))) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16681___DOT___1_)))) 
                                           | (IData)(vlSelf->DotControl__DOT___05719_))))))));
    bufp->chgBit(oldp+991,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                      | ((~ ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                             & (IData)(vlSelf->DotControl__DOT___16681___DOT___1_))) 
                                         & (~ ((vlSelf->weight[3U] 
                                                >> 0x1eU) 
                                               & (IData)(vlSelf->DotControl__DOT___07694_)))))) 
                                  | (~ (((~ (IData)(vlSelf->DotControl__DOT___16699___DOT___1_)) 
                                         | ((~ ((IData)(vlSelf->DotControl__DOT___16793___DOT___1_) 
                                                | (IData)(vlSelf->DotControl__DOT___16689___DOT___1_))) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___16681___DOT___1_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___05719_)))))));
    bufp->chgBit(oldp+992,(((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                            & (vlSelf->activation[1U] 
                               >> 0x1fU))));
    bufp->chgBit(oldp+993,(((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                            & (vlSelf->activation[3U] 
                               >> 0x1fU))));
    bufp->chgBit(oldp+994,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 0x1fU)) | 
                                  ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                   & (vlSelf->activation[3U] 
                                      >> 0x1fU))))));
    bufp->chgBit(oldp+995,(((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                            & (vlSelf->activation[2U] 
                               >> 0x1fU))));
    bufp->chgBit(oldp+996,(((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                            & (vlSelf->activation[0U] 
                               >> 0x1fU))));
    bufp->chgBit(oldp+997,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 0x1fU)) | 
                                  ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                   & (vlSelf->activation[0U] 
                                      >> 0x1fU))))));
    bufp->chgBit(oldp+998,((IData)(((~ ((IData)(vlSelf->op) 
                                        >> 8U)) & (
                                                   vlSelf->activation[3U] 
                                                   >> 0x1fU)))));
    bufp->chgBit(oldp+999,((1U & ((~ (vlSelf->activation[3U] 
                                      >> 0x1fU)) | 
                                  ((IData)(vlSelf->op) 
                                   >> 8U)))));
    bufp->chgBit(oldp+1000,(((~ ((~ (IData)(vlSelf->DotControl__DOT___17137___DOT___1_)) 
                                 & (~ (IData)(vlSelf->DotControl__DOT___17246___DOT___1_)))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1001,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27887___DOT__IQ))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___17248___DOT___1_)) 
                                      | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___17137___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___17246___DOT___1_)))) 
                                            & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+1002,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17248___DOT___1_)) 
                                   | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___17137___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___17246___DOT___1_)))) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1003,((1U & ((~ (IData)(vlSelf->fire)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___17251___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___17343___DOT___1_)))))));
    bufp->chgBit(oldp+1004,(((~ ((~ (IData)(vlSelf->fire)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___17251___DOT___1_)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___17343___DOT___1_))))) 
                             & (IData)(vlSelf->DotControl__DOT___08410_))));
    bufp->chgBit(oldp+1005,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___17251___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___17343___DOT___1_))))) 
                                       & (IData)(vlSelf->DotControl__DOT___08410_))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___27888___DOT__IQ)) 
                                      | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1006,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27888___DOT__IQ)) 
                                   | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+1007,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27889___DOT__IQ))));
    bufp->chgBit(oldp+1008,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___17349___DOT___1_)) 
                                | (IData)(vlSelf->DotControl__DOT___08506_)))));
    bufp->chgBit(oldp+1009,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27889___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___17349___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___08506_)))) 
                                      | (IData)(vlSelf->DotControl__DOT___08507_))))));
    bufp->chgBit(oldp+1010,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___17349___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___08506_)))) 
                                   | (IData)(vlSelf->DotControl__DOT___08507_)))));
    bufp->chgBit(oldp+1011,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27890___DOT__IQ))));
    bufp->chgBit(oldp+1012,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___17446___DOT___2_)) 
                                | (~ (IData)(vlSelf->DotControl__DOT___17544___DOT___1_))))));
    bufp->chgBit(oldp+1013,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27890___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___17446___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___17544___DOT___1_))))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___17446___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___17544___DOT___1_))))))));
    bufp->chgBit(oldp+1014,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___17446___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___17544___DOT___1_))))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___17446___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___17544___DOT___1_)))))));
    bufp->chgBit(oldp+1015,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27891___DOT__IQ))));
    bufp->chgBit(oldp+1016,(((~ (IData)(vlSelf->DotControl__DOT___17651___DOT___1_)) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1017,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27891___DOT__IQ))) 
                                   & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17549___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___08712_))) 
                                      | (~ ((~ (IData)(vlSelf->DotControl__DOT___17651___DOT___1_)) 
                                            & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+1018,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17549___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08712_))) 
                                   | (~ ((~ (IData)(vlSelf->DotControl__DOT___17651___DOT___1_)) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1019,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27892___DOT__IQ))));
    bufp->chgBit(oldp+1020,(((IData)(vlSelf->fire) 
                             & (IData)(vlSelf->DotControl__DOT___17767___DOT___2_))));
    bufp->chgBit(oldp+1021,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27892___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & (IData)(vlSelf->DotControl__DOT___17767___DOT___2_))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___17765___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___08717_)))))));
    bufp->chgBit(oldp+1022,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & (IData)(vlSelf->DotControl__DOT___17767___DOT___2_))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___17765___DOT___1_)) 
                                      & (IData)(vlSelf->DotControl__DOT___08717_))))));
    bufp->chgBit(oldp+1023,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27893___DOT__IQ))));
    bufp->chgBit(oldp+1024,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27893___DOT__IQ))) 
                                   & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17770___DOT___1_)) 
                                          ^ ((IData)(vlSelf->DotControl__DOT___17819___DOT___1_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___17868___DOT___1_)))) 
                                      | (~ (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1025,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17770___DOT___1_)) 
                                       ^ ((IData)(vlSelf->DotControl__DOT___17819___DOT___1_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___17868___DOT___1_)))) 
                                   | (~ (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1026,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27894___DOT__IQ))));
    bufp->chgBit(oldp+1027,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___17875___DOT___2_)) 
                                | (~ (IData)(vlSelf->DotControl__DOT___17965___DOT___1_))))));
    bufp->chgBit(oldp+1028,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27894___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___17875___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___17965___DOT___1_))))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___17875___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___17965___DOT___1_))))))));
    bufp->chgBit(oldp+1029,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___17875___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___17965___DOT___1_))))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___17875___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___17965___DOT___1_)))))));
    bufp->chgBit(oldp+1030,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27895___DOT__IQ))));
    bufp->chgBit(oldp+1031,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27895___DOT__IQ))) 
                                   & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17970___DOT___1_)) 
                                          ^ ((IData)(vlSelf->DotControl__DOT___17995___DOT___3_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___18019___DOT___3_)))) 
                                      | (~ (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1032,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17970___DOT___1_)) 
                                       ^ ((IData)(vlSelf->DotControl__DOT___17995___DOT___3_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___18019___DOT___3_)))) 
                                   | (~ (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1033,(((~ (((~ (IData)(vlSelf->DotControl__DOT___17995___DOT___3_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___18019___DOT___3_))) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___17970___DOT___1_)) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___17995___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18019___DOT___3_)))))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1034,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27896___DOT__IQ))));
    bufp->chgBit(oldp+1035,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27897___DOT__IQ))));
    bufp->chgBit(oldp+1036,((1U & (vlSelf->weight[3U] 
                                   | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1037,((1U & vlSelf->weight[3U])));
    bufp->chgBit(oldp+1038,(((IData)(vlSelf->DotControl__DOT___05719_) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                | vlSelf->weight[3U]))));
    bufp->chgBit(oldp+1039,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                   | vlSelf->weight[3U]))));
    bufp->chgBit(oldp+1040,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                          | vlSelf->weight[3U]))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___18167___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___07694_)))))));
    bufp->chgBit(oldp+1041,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05710_)) 
                                   & (vlSelf->weight[3U] 
                                      >> 3U)))));
    bufp->chgBit(oldp+1042,((1U & (vlSelf->weight[3U] 
                                   >> 3U))));
    bufp->chgBit(oldp+1043,((1U & (vlSelf->weight[3U] 
                                   >> 7U))));
    bufp->chgBit(oldp+1044,((1U & ((vlSelf->weight[3U] 
                                    >> 3U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1045,((1U & ((vlSelf->weight[3U] 
                                    >> 1U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1046,((1U & (vlSelf->weight[3U] 
                                   >> 1U))));
    bufp->chgBit(oldp+1047,((1U & ((vlSelf->weight[3U] 
                                    >> 2U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1048,((1U & (vlSelf->weight[3U] 
                                   >> 2U))));
    bufp->chgBit(oldp+1049,((1U & ((~ ((~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                              | vlSelf->weight[3U]))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18167___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___07694_))))) 
                                   | ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___09095_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___18047___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___18059___DOT___2_))))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18055___DOT___3_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___18058___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___18048___DOT___2_))))) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___09095_))))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___05719_)))))));
    bufp->chgBit(oldp+1050,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                   & vlSelf->activation[1U]))));
    bufp->chgBit(oldp+1051,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                   & vlSelf->activation[2U]))));
    bufp->chgBit(oldp+1052,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                    & vlSelf->activation[1U]) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                      & vlSelf->activation[2U])))));
    bufp->chgBit(oldp+1053,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                   & vlSelf->activation[0U]))));
    bufp->chgBit(oldp+1054,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                   & vlSelf->activation[3U]))));
    bufp->chgBit(oldp+1055,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                    & vlSelf->activation[0U]) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                      & vlSelf->activation[3U])))));
    bufp->chgBit(oldp+1056,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & vlSelf->activation[3U]))));
    bufp->chgBit(oldp+1057,((1U & ((~ vlSelf->activation[3U]) 
                                   | ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->chgBit(oldp+1058,((1U & ((vlSelf->weight[3U] 
                                    >> 8U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1059,((1U & (vlSelf->weight[3U] 
                                   >> 8U))));
    bufp->chgBit(oldp+1060,(((IData)(vlSelf->DotControl__DOT___05719_) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                | (vlSelf->weight[3U] 
                                   >> 8U)))));
    bufp->chgBit(oldp+1061,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                   | (vlSelf->weight[3U] 
                                      >> 8U)))));
    bufp->chgBit(oldp+1062,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                          | (vlSelf->weight[3U] 
                                             >> 8U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___18263___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___07694_)))))));
    bufp->chgBit(oldp+1063,((1U & ((vlSelf->weight[3U] 
                                    >> 0xfU) | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)))));
    bufp->chgBit(oldp+1064,(((~ (vlSelf->weight[3U] 
                                 >> 0xfU)) & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))));
    bufp->chgBit(oldp+1065,((1U & ((vlSelf->weight[3U] 
                                    >> 0xbU) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1066,((1U & (vlSelf->weight[3U] 
                                   >> 0xbU))));
    bufp->chgBit(oldp+1067,((1U & ((vlSelf->weight[3U] 
                                    >> 9U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1068,((1U & (vlSelf->weight[3U] 
                                   >> 9U))));
    bufp->chgBit(oldp+1069,((1U & ((vlSelf->weight[3U] 
                                    >> 0xaU) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1070,((1U & (vlSelf->weight[3U] 
                                   >> 0xaU))));
    bufp->chgBit(oldp+1071,((1U & ((~ ((~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                              | (vlSelf->weight[3U] 
                                                 >> 8U)))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18263___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___07694_))))) 
                                   | ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___18084___DOT___1_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___18092___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___18102___DOT___2_))))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18099___DOT___3_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___18101___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___18093___DOT___2_))))) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___18084___DOT___1_))))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___05719_)))))));
    bufp->chgBit(oldp+1072,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 8U)))));
    bufp->chgBit(oldp+1073,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 8U)))));
    bufp->chgBit(oldp+1074,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                    & (vlSelf->activation[1U] 
                                       >> 8U)) | ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                                  & (vlSelf->activation[2U] 
                                                     >> 8U))))));
    bufp->chgBit(oldp+1075,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                   & (vlSelf->activation[0U] 
                                      >> 8U)))));
    bufp->chgBit(oldp+1076,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                   & (vlSelf->activation[3U] 
                                      >> 8U)))));
    bufp->chgBit(oldp+1077,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                    & (vlSelf->activation[0U] 
                                       >> 8U)) | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                  & (vlSelf->activation[3U] 
                                                     >> 8U))))));
    bufp->chgBit(oldp+1078,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[3U] 
                                                  >> 8U)))));
    bufp->chgBit(oldp+1079,((1U & ((~ (vlSelf->activation[3U] 
                                       >> 8U)) | ((IData)(vlSelf->op) 
                                                  >> 8U)))));
    bufp->chgBit(oldp+1080,(((~ (IData)(vlSelf->DotControl__DOT___18115___DOT___3_)) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1081,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27897___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->DotControl__DOT___18114___DOT___1_) 
                                          | (IData)(vlSelf->DotControl__DOT___18147___DOT___0_))) 
                                      | (~ ((~ (IData)(vlSelf->DotControl__DOT___18115___DOT___3_)) 
                                            & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+1082,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___18114___DOT___1_) 
                                       | (IData)(vlSelf->DotControl__DOT___18147___DOT___0_))) 
                                   | (~ ((~ (IData)(vlSelf->DotControl__DOT___18115___DOT___3_)) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1083,(((vlSelf->weight[3U] >> 1U) 
                             & (IData)(vlSelf->DotControl__DOT___07694_))));
    bufp->chgBit(oldp+1084,((1U & ((~ ((vlSelf->weight[3U] 
                                        >> 1U) & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___18047___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+1085,(((~ ((~ ((vlSelf->weight[3U] 
                                      >> 1U) & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___18047___DOT___1_)) 
                                    | (IData)(vlSelf->DotControl__DOT___07694_)))) 
                             & (IData)(vlSelf->DotControl__DOT___05719_))));
    bufp->chgBit(oldp+1086,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 1U)))));
    bufp->chgBit(oldp+1087,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 1U)))));
    bufp->chgBit(oldp+1088,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                    & (vlSelf->activation[1U] 
                                       >> 1U)) | ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                                  & (vlSelf->activation[2U] 
                                                     >> 1U))))));
    bufp->chgBit(oldp+1089,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                   & (vlSelf->activation[0U] 
                                      >> 1U)))));
    bufp->chgBit(oldp+1090,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                   & (vlSelf->activation[3U] 
                                      >> 1U)))));
    bufp->chgBit(oldp+1091,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                    & (vlSelf->activation[0U] 
                                       >> 1U)) | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                  & (vlSelf->activation[3U] 
                                                     >> 1U))))));
    bufp->chgBit(oldp+1092,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[3U] 
                                                  >> 1U)))));
    bufp->chgBit(oldp+1093,((1U & ((~ (vlSelf->activation[3U] 
                                       >> 1U)) | ((IData)(vlSelf->op) 
                                                  >> 8U)))));
    bufp->chgBit(oldp+1094,(((vlSelf->weight[3U] >> 9U) 
                             & (IData)(vlSelf->DotControl__DOT___07694_))));
    bufp->chgBit(oldp+1095,((1U & ((~ ((vlSelf->weight[3U] 
                                        >> 9U) & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___18092___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+1096,(((~ ((~ ((vlSelf->weight[3U] 
                                      >> 9U) & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___18092___DOT___1_)) 
                                    | (IData)(vlSelf->DotControl__DOT___07694_)))) 
                             & (IData)(vlSelf->DotControl__DOT___05719_))));
    bufp->chgBit(oldp+1097,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 9U)))));
    bufp->chgBit(oldp+1098,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 9U)))));
    bufp->chgBit(oldp+1099,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                    & (vlSelf->activation[1U] 
                                       >> 9U)) | ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                                  & (vlSelf->activation[2U] 
                                                     >> 9U))))));
    bufp->chgBit(oldp+1100,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                   & (vlSelf->activation[0U] 
                                      >> 9U)))));
    bufp->chgBit(oldp+1101,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                   & (vlSelf->activation[3U] 
                                      >> 9U)))));
    bufp->chgBit(oldp+1102,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                    & (vlSelf->activation[0U] 
                                       >> 9U)) | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                  & (vlSelf->activation[3U] 
                                                     >> 9U))))));
    bufp->chgBit(oldp+1103,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[3U] 
                                                  >> 9U)))));
    bufp->chgBit(oldp+1104,((1U & ((~ (vlSelf->activation[3U] 
                                       >> 9U)) | ((IData)(vlSelf->op) 
                                                  >> 8U)))));
    bufp->chgBit(oldp+1105,((1U & ((~ (IData)(vlSelf->fire)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___18115___DOT___3_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___18151___DOT___1_)))))));
    bufp->chgBit(oldp+1106,(((~ ((~ (IData)(vlSelf->fire)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___18115___DOT___3_)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___18151___DOT___1_))))) 
                             & (IData)(vlSelf->DotControl__DOT___18153___DOT___2_))));
    bufp->chgBit(oldp+1107,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___18115___DOT___3_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___18151___DOT___1_))))) 
                                       & (IData)(vlSelf->DotControl__DOT___18153___DOT___2_))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___27898___DOT__IQ)) 
                                      | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1108,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27898___DOT__IQ)) 
                                   | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+1109,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27899___DOT__IQ))));
    bufp->chgBit(oldp+1110,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 2U)))));
    bufp->chgBit(oldp+1111,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                   & (vlSelf->activation[3U] 
                                      >> 2U)))));
    bufp->chgBit(oldp+1112,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                    & (vlSelf->activation[1U] 
                                       >> 2U)) | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                  & (vlSelf->activation[3U] 
                                                     >> 2U))))));
    bufp->chgBit(oldp+1113,((1U & (vlSelf->activation[3U] 
                                   >> 2U))));
    bufp->chgBit(oldp+1114,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 2U)))));
    bufp->chgBit(oldp+1115,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                   & (vlSelf->activation[0U] 
                                      >> 2U)))));
    bufp->chgBit(oldp+1116,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                    & (vlSelf->activation[2U] 
                                       >> 2U)) | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                                  & (vlSelf->activation[0U] 
                                                     >> 2U))))));
    bufp->chgBit(oldp+1117,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[3U] 
                                                  >> 2U)))));
    bufp->chgBit(oldp+1118,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[3U] 
                                >> 2U))));
    bufp->chgBit(oldp+1119,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 0xaU)))));
    bufp->chgBit(oldp+1120,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                   & (vlSelf->activation[3U] 
                                      >> 0xaU)))));
    bufp->chgBit(oldp+1121,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                    & (vlSelf->activation[1U] 
                                       >> 0xaU)) | 
                                   ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                    & (vlSelf->activation[3U] 
                                       >> 0xaU))))));
    bufp->chgBit(oldp+1122,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 0xaU)))));
    bufp->chgBit(oldp+1123,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                   & (vlSelf->activation[0U] 
                                      >> 0xaU)))));
    bufp->chgBit(oldp+1124,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                    & (vlSelf->activation[2U] 
                                       >> 0xaU)) | 
                                   ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                    & (vlSelf->activation[0U] 
                                       >> 0xaU))))));
    bufp->chgBit(oldp+1125,((1U & (vlSelf->activation[2U] 
                                   >> 0xaU))));
    bufp->chgBit(oldp+1126,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[3U] 
                                                  >> 0xaU)))));
    bufp->chgBit(oldp+1127,((1U & ((~ (vlSelf->activation[3U] 
                                       >> 0xaU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1128,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[3U] 
                                >> 0xaU))));
    bufp->chgBit(oldp+1129,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___09154_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18094___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___07694_)))) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[3U] 
                                         >> 0xaU))))));
    bufp->chgBit(oldp+1130,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___18156___DOT___1_)) 
                                | (IData)(vlSelf->DotControl__DOT___09266_)))));
    bufp->chgBit(oldp+1131,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27899___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___18156___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___09266_)))) 
                                      | (IData)(vlSelf->DotControl__DOT___09267_))))));
    bufp->chgBit(oldp+1132,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___18156___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___09266_)))) 
                                   | (IData)(vlSelf->DotControl__DOT___09267_)))));
    bufp->chgBit(oldp+1133,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27900___DOT__IQ))));
    bufp->chgBit(oldp+1134,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 3U)))));
    bufp->chgBit(oldp+1135,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                   & (vlSelf->activation[3U] 
                                      >> 3U)))));
    bufp->chgBit(oldp+1136,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                    & (vlSelf->activation[1U] 
                                       >> 3U)) | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                  & (vlSelf->activation[3U] 
                                                     >> 3U))))));
    bufp->chgBit(oldp+1137,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 3U)))));
    bufp->chgBit(oldp+1138,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                   & (vlSelf->activation[0U] 
                                      >> 3U)))));
    bufp->chgBit(oldp+1139,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                    & (vlSelf->activation[2U] 
                                       >> 3U)) | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                                  & (vlSelf->activation[0U] 
                                                     >> 3U))))));
    bufp->chgBit(oldp+1140,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[3U] 
                                                  >> 3U)))));
    bufp->chgBit(oldp+1141,((1U & ((~ (vlSelf->activation[3U] 
                                       >> 3U)) | ((IData)(vlSelf->op) 
                                                  >> 8U)))));
    bufp->chgBit(oldp+1142,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)) 
                                   & (vlSelf->weight[3U] 
                                      >> 7U)))));
    bufp->chgBit(oldp+1143,((1U & (((~ (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)) 
                                    & (vlSelf->weight[3U] 
                                       >> 7U)) | ((~ (IData)(vlSelf->DotControl__DOT___16622___DOT___3_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___05710_)) 
                                                     & (vlSelf->weight[3U] 
                                                        >> 3U)))))));
    bufp->chgBit(oldp+1144,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[3U] 
                                >> 3U))));
    bufp->chgBit(oldp+1145,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[3U] 
                                         >> 3U))))));
    bufp->chgBit(oldp+1146,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 0xbU)))));
    bufp->chgBit(oldp+1147,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                   & (vlSelf->activation[3U] 
                                      >> 0xbU)))));
    bufp->chgBit(oldp+1148,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                    & (vlSelf->activation[1U] 
                                       >> 0xbU)) | 
                                   ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                    & (vlSelf->activation[3U] 
                                       >> 0xbU))))));
    bufp->chgBit(oldp+1149,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 0xbU)))));
    bufp->chgBit(oldp+1150,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                   & (vlSelf->activation[0U] 
                                      >> 0xbU)))));
    bufp->chgBit(oldp+1151,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                    & (vlSelf->activation[2U] 
                                       >> 0xbU)) | 
                                   ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                    & (vlSelf->activation[0U] 
                                       >> 0xbU))))));
    bufp->chgBit(oldp+1152,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[3U] 
                                                  >> 0xbU)))));
    bufp->chgBit(oldp+1153,((1U & ((~ (vlSelf->activation[3U] 
                                       >> 0xbU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1154,(((IData)(vlSelf->DotControl__DOT___05719_) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___18259___DOT___2_)) 
                                | ((vlSelf->weight[3U] 
                                    >> 0xbU) & (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+1155,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18259___DOT___2_)) 
                                   | ((vlSelf->weight[3U] 
                                       >> 0xbU) & (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+1156,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___18216___DOT___1_)) 
                                | (~ (IData)(vlSelf->DotControl__DOT___18282___DOT___1_))))));
    bufp->chgBit(oldp+1157,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27900___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___18216___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___18282___DOT___1_))))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___18216___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___18282___DOT___1_))))))));
    bufp->chgBit(oldp+1158,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___18216___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18282___DOT___1_))))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___18216___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___18282___DOT___1_)))))));
    bufp->chgBit(oldp+1159,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27901___DOT__IQ))));
    bufp->chgBit(oldp+1160,(((IData)(vlSelf->DotControl__DOT___05719_) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                | (~ (vlSelf->weight[3U] 
                                      >> 4U))))));
    bufp->chgBit(oldp+1161,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                   | (~ (vlSelf->weight[3U] 
                                         >> 4U))))));
    bufp->chgBit(oldp+1162,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18227___DOT___3_)) 
                                   | (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                            | (~ (vlSelf->weight[3U] 
                                                  >> 4U)))))))));
    bufp->chgBit(oldp+1163,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 4U)))));
    bufp->chgBit(oldp+1164,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                   & (vlSelf->activation[3U] 
                                      >> 4U)))));
    bufp->chgBit(oldp+1165,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                    & (vlSelf->activation[1U] 
                                       >> 4U)) | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                  & (vlSelf->activation[3U] 
                                                     >> 4U))))));
    bufp->chgBit(oldp+1166,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 4U)))));
    bufp->chgBit(oldp+1167,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                   & (vlSelf->activation[0U] 
                                      >> 4U)))));
    bufp->chgBit(oldp+1168,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                    & (vlSelf->activation[2U] 
                                       >> 4U)) | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                                  & (vlSelf->activation[0U] 
                                                     >> 4U))))));
    bufp->chgBit(oldp+1169,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[3U] 
                                                  >> 4U)))));
    bufp->chgBit(oldp+1170,((1U & ((~ (vlSelf->activation[3U] 
                                       >> 4U)) | ((IData)(vlSelf->op) 
                                                  >> 8U)))));
    bufp->chgBit(oldp+1171,(((IData)(vlSelf->DotControl__DOT___05719_) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                | (~ (vlSelf->weight[3U] 
                                      >> 0xcU))))));
    bufp->chgBit(oldp+1172,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                   | (~ (vlSelf->weight[3U] 
                                         >> 0xcU))))));
    bufp->chgBit(oldp+1173,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18259___DOT___2_)) 
                                   | (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                            | (~ (vlSelf->weight[3U] 
                                                  >> 0xcU)))))))));
    bufp->chgBit(oldp+1174,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 0xcU)))));
    bufp->chgBit(oldp+1175,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                   & (vlSelf->activation[3U] 
                                      >> 0xcU)))));
    bufp->chgBit(oldp+1176,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                    & (vlSelf->activation[1U] 
                                       >> 0xcU)) | 
                                   ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                    & (vlSelf->activation[3U] 
                                       >> 0xcU))))));
    bufp->chgBit(oldp+1177,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 0xcU)))));
    bufp->chgBit(oldp+1178,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                   & (vlSelf->activation[0U] 
                                      >> 0xcU)))));
    bufp->chgBit(oldp+1179,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                    & (vlSelf->activation[2U] 
                                       >> 0xcU)) | 
                                   ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                    & (vlSelf->activation[0U] 
                                       >> 0xcU))))));
    bufp->chgBit(oldp+1180,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[3U] 
                                                  >> 0xcU)))));
    bufp->chgBit(oldp+1181,((1U & ((~ (vlSelf->activation[3U] 
                                       >> 0xcU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1182,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___18287___DOT___1_)) 
                                | (IData)(vlSelf->DotControl__DOT___09411_)))));
    bufp->chgBit(oldp+1183,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27901___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___18287___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___09411_)))) 
                                      | (IData)(vlSelf->DotControl__DOT___09412_))))));
    bufp->chgBit(oldp+1184,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___18287___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___09411_)))) 
                                   | (IData)(vlSelf->DotControl__DOT___09412_)))));
    bufp->chgBit(oldp+1185,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27902___DOT__IQ))));
    bufp->chgBit(oldp+1186,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[3U] 
                                >> 5U))));
    bufp->chgBit(oldp+1187,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[3U] 
                                         >> 5U))))));
    bufp->chgBit(oldp+1188,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18228___DOT___1_)) 
                                   & (~ ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                            & (vlSelf->weight[3U] 
                                               >> 5U))))))));
    bufp->chgBit(oldp+1189,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 5U)))));
    bufp->chgBit(oldp+1190,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                   & (vlSelf->activation[3U] 
                                      >> 5U)))));
    bufp->chgBit(oldp+1191,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                    & (vlSelf->activation[1U] 
                                       >> 5U)) | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                  & (vlSelf->activation[3U] 
                                                     >> 5U))))));
    bufp->chgBit(oldp+1192,((1U & (vlSelf->activation[3U] 
                                   >> 5U))));
    bufp->chgBit(oldp+1193,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 5U)))));
    bufp->chgBit(oldp+1194,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                   & (vlSelf->activation[0U] 
                                      >> 5U)))));
    bufp->chgBit(oldp+1195,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                    & (vlSelf->activation[2U] 
                                       >> 5U)) | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                                  & (vlSelf->activation[0U] 
                                                     >> 5U))))));
    bufp->chgBit(oldp+1196,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[3U] 
                                                  >> 5U)))));
    bufp->chgBit(oldp+1197,(((IData)(vlSelf->DotControl__DOT___05719_) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                | (~ (vlSelf->weight[3U] 
                                      >> 0xdU))))));
    bufp->chgBit(oldp+1198,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                   | (~ (vlSelf->weight[3U] 
                                         >> 0xdU))))));
    bufp->chgBit(oldp+1199,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18259___DOT___2_)) 
                                   | (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                            | (~ (vlSelf->weight[3U] 
                                                  >> 0xdU)))))))));
    bufp->chgBit(oldp+1200,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 0xdU)))));
    bufp->chgBit(oldp+1201,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                   & (vlSelf->activation[3U] 
                                      >> 0xdU)))));
    bufp->chgBit(oldp+1202,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                    & (vlSelf->activation[1U] 
                                       >> 0xdU)) | 
                                   ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                    & (vlSelf->activation[3U] 
                                       >> 0xdU))))));
    bufp->chgBit(oldp+1203,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 0xdU)))));
    bufp->chgBit(oldp+1204,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                   & (vlSelf->activation[0U] 
                                      >> 0xdU)))));
    bufp->chgBit(oldp+1205,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                    & (vlSelf->activation[2U] 
                                       >> 0xdU)) | 
                                   ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                    & (vlSelf->activation[0U] 
                                       >> 0xdU))))));
    bufp->chgBit(oldp+1206,((1U & (vlSelf->activation[2U] 
                                   >> 0xdU))));
    bufp->chgBit(oldp+1207,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                        & (vlSelf->activation[1U] 
                                           >> 0xdU)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                          & (vlSelf->activation[3U] 
                                             >> 0xdU)))) 
                                   & (~ (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                          & (vlSelf->activation[2U] 
                                             >> 0xdU)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                            & (vlSelf->activation[0U] 
                                               >> 0xdU))))))));
    bufp->chgBit(oldp+1208,((1U & ((~ (vlSelf->activation[3U] 
                                       >> 0xdU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1209,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___18363___DOT___2_)) 
                                | (~ (IData)(vlSelf->DotControl__DOT___18440___DOT___1_))))));
    bufp->chgBit(oldp+1210,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27902___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___18363___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___18440___DOT___1_))))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___18363___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___18440___DOT___1_))))))));
    bufp->chgBit(oldp+1211,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___18363___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18440___DOT___1_))))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___18363___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___18440___DOT___1_)))))));
    bufp->chgBit(oldp+1212,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27903___DOT__IQ))));
    bufp->chgBit(oldp+1213,((1U & ((~ (vlSelf->weight[3U] 
                                       >> 6U)) | (~ (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+1214,(((vlSelf->weight[3U] >> 6U) 
                             & (IData)(vlSelf->DotControl__DOT___07694_))));
    bufp->chgBit(oldp+1215,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18228___DOT___1_)) 
                                   & (~ ((vlSelf->weight[3U] 
                                          >> 6U) & (IData)(vlSelf->DotControl__DOT___07694_)))))));
    bufp->chgBit(oldp+1216,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___18228___DOT___1_)) 
                                      & (~ ((vlSelf->weight[3U] 
                                             >> 6U) 
                                            & (IData)(vlSelf->DotControl__DOT___07694_))))))));
    bufp->chgBit(oldp+1217,(((IData)(vlSelf->DotControl__DOT___05719_) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___18227___DOT___3_)) 
                                | (~ ((~ (vlSelf->weight[3U] 
                                          >> 6U)) | 
                                      (~ (IData)(vlSelf->DotControl__DOT___07694_))))))));
    bufp->chgBit(oldp+1218,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18227___DOT___3_)) 
                                   | (~ ((~ (vlSelf->weight[3U] 
                                             >> 6U)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___07694_))))))));
    bufp->chgBit(oldp+1219,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18228___DOT___1_)) 
                                          & (~ ((vlSelf->weight[3U] 
                                                 >> 6U) 
                                                & (IData)(vlSelf->DotControl__DOT___07694_)))))) 
                                   | (~ (((~ (IData)(vlSelf->DotControl__DOT___18058___DOT___1_)) 
                                          | ((~ ((IData)(vlSelf->DotControl__DOT___18167___DOT___1_) 
                                                 | (IData)(vlSelf->DotControl__DOT___18047___DOT___1_))) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___09095_)))) 
                                         | (IData)(vlSelf->DotControl__DOT___05719_)))))));
    bufp->chgBit(oldp+1220,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 6U)))));
    bufp->chgBit(oldp+1221,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                   & (vlSelf->activation[3U] 
                                      >> 6U)))));
    bufp->chgBit(oldp+1222,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                    & (vlSelf->activation[1U] 
                                       >> 6U)) | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                  & (vlSelf->activation[3U] 
                                                     >> 6U))))));
    bufp->chgBit(oldp+1223,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 6U)))));
    bufp->chgBit(oldp+1224,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                   & (vlSelf->activation[0U] 
                                      >> 6U)))));
    bufp->chgBit(oldp+1225,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                    & (vlSelf->activation[2U] 
                                       >> 6U)) | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                                  & (vlSelf->activation[0U] 
                                                     >> 6U))))));
    bufp->chgBit(oldp+1226,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[3U] 
                                                  >> 6U)))));
    bufp->chgBit(oldp+1227,((1U & ((~ (vlSelf->activation[3U] 
                                       >> 6U)) | ((IData)(vlSelf->op) 
                                                  >> 8U)))));
    bufp->chgBit(oldp+1228,((1U & ((~ (vlSelf->weight[3U] 
                                       >> 0xeU)) | 
                                   (~ (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+1229,(((vlSelf->weight[3U] >> 0xeU) 
                             & (IData)(vlSelf->DotControl__DOT___07694_))));
    bufp->chgBit(oldp+1230,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                       & (IData)(vlSelf->DotControl__DOT___18084___DOT___1_))) 
                                   & (~ ((vlSelf->weight[3U] 
                                          >> 0xeU) 
                                         & (IData)(vlSelf->DotControl__DOT___07694_)))))));
    bufp->chgBit(oldp+1231,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                   | ((~ ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                          & (IData)(vlSelf->DotControl__DOT___18084___DOT___1_))) 
                                      & (~ ((vlSelf->weight[3U] 
                                             >> 0xeU) 
                                            & (IData)(vlSelf->DotControl__DOT___07694_))))))));
    bufp->chgBit(oldp+1232,(((IData)(vlSelf->DotControl__DOT___05719_) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___18259___DOT___2_)) 
                                | (~ ((~ (vlSelf->weight[3U] 
                                          >> 0xeU)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___07694_))))))));
    bufp->chgBit(oldp+1233,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18259___DOT___2_)) 
                                   | (~ ((~ (vlSelf->weight[3U] 
                                             >> 0xeU)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___07694_))))))));
    bufp->chgBit(oldp+1234,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___18259___DOT___2_)) 
                                          | (~ ((~ 
                                                 (vlSelf->weight[3U] 
                                                  >> 0xeU)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___07694_))))))) 
                                   & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___09154_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___18094___DOT___2_)) 
                                                | (IData)(vlSelf->DotControl__DOT___05719_)))) 
                                         & ((~ ((IData)(vlSelf->DotControl__DOT___18194___DOT___3_) 
                                                & (IData)(vlSelf->DotControl__DOT___18093___DOT___3_))) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___18193___DOT___1_)))))))));
    bufp->chgBit(oldp+1235,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 0xeU)))));
    bufp->chgBit(oldp+1236,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                   & (vlSelf->activation[3U] 
                                      >> 0xeU)))));
    bufp->chgBit(oldp+1237,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                    & (vlSelf->activation[1U] 
                                       >> 0xeU)) | 
                                   ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                    & (vlSelf->activation[3U] 
                                       >> 0xeU))))));
    bufp->chgBit(oldp+1238,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 0xeU)))));
    bufp->chgBit(oldp+1239,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                   & (vlSelf->activation[0U] 
                                      >> 0xeU)))));
    bufp->chgBit(oldp+1240,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                    & (vlSelf->activation[2U] 
                                       >> 0xeU)) | 
                                   ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                    & (vlSelf->activation[0U] 
                                       >> 0xeU))))));
    bufp->chgBit(oldp+1241,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[3U] 
                                                  >> 0xeU)))));
    bufp->chgBit(oldp+1242,((1U & ((~ (vlSelf->activation[3U] 
                                       >> 0xeU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1243,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___18445___DOT___1_)) 
                                | (IData)(vlSelf->DotControl__DOT___09593_)))));
    bufp->chgBit(oldp+1244,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27903___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___18445___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___09593_)))) 
                                      | (IData)(vlSelf->DotControl__DOT___09594_))))));
    bufp->chgBit(oldp+1245,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___18445___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___09593_)))) 
                                   | (IData)(vlSelf->DotControl__DOT___09594_)))));
    bufp->chgBit(oldp+1246,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27904___DOT__IQ))));
    bufp->chgBit(oldp+1247,(((IData)(vlSelf->DotControl__DOT___08209_) 
                             & (vlSelf->weight[3U] 
                                >> 7U))));
    bufp->chgBit(oldp+1248,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 7U)))));
    bufp->chgBit(oldp+1249,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                   & (vlSelf->activation[3U] 
                                      >> 7U)))));
    bufp->chgBit(oldp+1250,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                    & (vlSelf->activation[1U] 
                                       >> 7U)) | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                                  & (vlSelf->activation[3U] 
                                                     >> 7U))))));
    bufp->chgBit(oldp+1251,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 7U)))));
    bufp->chgBit(oldp+1252,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                   & (vlSelf->activation[0U] 
                                      >> 7U)))));
    bufp->chgBit(oldp+1253,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                    & (vlSelf->activation[2U] 
                                       >> 7U)) | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                                  & (vlSelf->activation[0U] 
                                                     >> 7U))))));
    bufp->chgBit(oldp+1254,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[3U] 
                                                  >> 7U)))));
    bufp->chgBit(oldp+1255,((1U & ((~ (vlSelf->activation[3U] 
                                       >> 7U)) | ((IData)(vlSelf->op) 
                                                  >> 8U)))));
    bufp->chgBit(oldp+1256,((1U & ((~ (vlSelf->weight[3U] 
                                       >> 0xfU)) | 
                                   (~ (IData)(vlSelf->DotControl__DOT___08209_))))));
    bufp->chgBit(oldp+1257,(((vlSelf->weight[3U] >> 0xfU) 
                             & (IData)(vlSelf->DotControl__DOT___08209_))));
    bufp->chgBit(oldp+1258,((1U & ((~ ((vlSelf->weight[3U] 
                                        >> 0xfU) & (IData)(vlSelf->DotControl__DOT___08209_))) 
                                   & (~ ((~ (IData)(vlSelf->DotControl__DOT___08209_)) 
                                         & (IData)(vlSelf->DotControl__DOT___18084___DOT___1_)))))));
    bufp->chgBit(oldp+1259,((1U & ((~ ((~ (vlSelf->weight[3U] 
                                           >> 0xfU)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___08209_)))) 
                                   | (~ ((IData)(vlSelf->DotControl__DOT___08209_) 
                                         | (IData)(vlSelf->DotControl__DOT___18193___DOT___1_)))))));
    bufp->chgBit(oldp+1260,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                   & (vlSelf->activation[1U] 
                                      >> 0xfU)))));
    bufp->chgBit(oldp+1261,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                   & (vlSelf->activation[3U] 
                                      >> 0xfU)))));
    bufp->chgBit(oldp+1262,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                    & (vlSelf->activation[1U] 
                                       >> 0xfU)) | 
                                   ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                    & (vlSelf->activation[3U] 
                                       >> 0xfU))))));
    bufp->chgBit(oldp+1263,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                   & (vlSelf->activation[2U] 
                                      >> 0xfU)))));
    bufp->chgBit(oldp+1264,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                   & (vlSelf->activation[0U] 
                                      >> 0xfU)))));
    bufp->chgBit(oldp+1265,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                    & (vlSelf->activation[2U] 
                                       >> 0xfU)) | 
                                   ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                    & (vlSelf->activation[0U] 
                                       >> 0xfU))))));
    bufp->chgBit(oldp+1266,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                        & (vlSelf->activation[1U] 
                                           >> 0xfU)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                          & (vlSelf->activation[3U] 
                                             >> 0xfU)))) 
                                   & (~ (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                          & (vlSelf->activation[2U] 
                                             >> 0xfU)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                            & (vlSelf->activation[0U] 
                                               >> 0xfU))))))));
    bufp->chgBit(oldp+1267,((1U & ((~ (vlSelf->activation[3U] 
                                       >> 0xfU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1268,(((IData)(vlSelf->fire) 
                             & ((IData)(vlSelf->DotControl__DOT___09597_) 
                                | (IData)(vlSelf->DotControl__DOT___09704_)))));
    bufp->chgBit(oldp+1269,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27904___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((IData)(vlSelf->DotControl__DOT___09597_) 
                                             | (IData)(vlSelf->DotControl__DOT___09704_)))) 
                                      | ((IData)(vlSelf->DotControl__DOT___09597_) 
                                         & (IData)(vlSelf->DotControl__DOT___09704_)))))));
    bufp->chgBit(oldp+1270,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((IData)(vlSelf->DotControl__DOT___09597_) 
                                          | (IData)(vlSelf->DotControl__DOT___09704_)))) 
                                   | ((IData)(vlSelf->DotControl__DOT___09597_) 
                                      & (IData)(vlSelf->DotControl__DOT___09704_))))));
    bufp->chgBit(oldp+1271,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27905___DOT__IQ))));
    bufp->chgBit(oldp+1272,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___18659___DOT___2_)) 
                                | (~ (IData)(vlSelf->DotControl__DOT___18752___DOT___1_))))));
    bufp->chgBit(oldp+1273,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27905___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___18659___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___18752___DOT___1_))))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___18659___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___18752___DOT___1_))))))));
    bufp->chgBit(oldp+1274,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___18659___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18752___DOT___1_))))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___18659___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___18752___DOT___1_)))))));
    bufp->chgBit(oldp+1275,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27906___DOT__IQ))));
    bufp->chgBit(oldp+1276,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___18757___DOT___1_)) 
                                | (IData)(vlSelf->DotControl__DOT___09899_)))));
    bufp->chgBit(oldp+1277,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27906___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___18757___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___09899_)))) 
                                      | (IData)(vlSelf->DotControl__DOT___09900_))))));
    bufp->chgBit(oldp+1278,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___18757___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___09899_)))) 
                                   | (IData)(vlSelf->DotControl__DOT___09900_)))));
    bufp->chgBit(oldp+1279,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27907___DOT__IQ))));
    bufp->chgBit(oldp+1280,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___18856___DOT___2_)) 
                                | (~ (IData)(vlSelf->DotControl__DOT___18956___DOT___1_))))));
    bufp->chgBit(oldp+1281,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27907___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___18856___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___18956___DOT___1_))))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___18856___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___18956___DOT___1_))))))));
    bufp->chgBit(oldp+1282,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___18856___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18956___DOT___1_))))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___18856___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___18956___DOT___1_)))))));
    bufp->chgBit(oldp+1283,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27908___DOT__IQ))));
    bufp->chgBit(oldp+1284,(((~ (IData)(vlSelf->DotControl__DOT___19063___DOT___1_)) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1285,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27908___DOT__IQ))) 
                                   & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18961___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___10107_))) 
                                      | (~ ((~ (IData)(vlSelf->DotControl__DOT___19063___DOT___1_)) 
                                            & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+1286,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18961___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10107_))) 
                                   | (~ ((~ (IData)(vlSelf->DotControl__DOT___19063___DOT___1_)) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1287,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27909___DOT__IQ))));
    bufp->chgBit(oldp+1288,(((~ ((IData)(vlSelf->DotControl__DOT___10112_) 
                                 & (IData)(vlSelf->DotControl__DOT___10219_))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1289,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27909___DOT__IQ))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___19176___DOT___1_)) 
                                      | (~ ((~ ((IData)(vlSelf->DotControl__DOT___10112_) 
                                                & (IData)(vlSelf->DotControl__DOT___10219_))) 
                                            & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+1290,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19176___DOT___1_)) 
                                   | (~ ((~ ((IData)(vlSelf->DotControl__DOT___10112_) 
                                             & (IData)(vlSelf->DotControl__DOT___10219_))) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1291,(((~ (((IData)(vlSelf->DotControl__DOT___19179___DOT___1_) 
                                  ^ (IData)(vlSelf->DotControl__DOT___19283___DOT___1_)) 
                                 ^ (IData)(vlSelf->DotControl__DOT___10274_))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1292,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27910___DOT__IQ))));
    bufp->chgBit(oldp+1293,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27911___DOT__IQ))));
    bufp->chgBit(oldp+1294,(((~ ((~ (IData)(vlSelf->DotControl__DOT___19376___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10333_))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1295,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27911___DOT__IQ))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___19378___DOT___1_)) 
                                      | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___19376___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___10333_))) 
                                            & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+1296,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19378___DOT___1_)) 
                                   | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___19376___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___10333_))) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1297,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27912___DOT__IQ))));
    bufp->chgBit(oldp+1298,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27912___DOT__IQ))) 
                                   & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19382___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___10475_))) 
                                      | (~ (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1299,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19382___DOT___1_)) 
                                       ^ (IData)(vlSelf->DotControl__DOT___10475_))) 
                                   | (~ (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1300,(((IData)(vlSelf->fire) 
                             & ((~ ((IData)(vlSelf->DotControl__DOT___19382___DOT___1_) 
                                    | (IData)(vlSelf->DotControl__DOT___10475_))) 
                                | ((~ (IData)(vlSelf->DotControl__DOT___19430___DOT___1_)) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___19372___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19406___DOT___3_))))))));
    bufp->chgBit(oldp+1301,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ ((IData)(vlSelf->DotControl__DOT___19382___DOT___1_) 
                                              | (IData)(vlSelf->DotControl__DOT___10475_))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___19430___DOT___1_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___19372___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___19406___DOT___3_))))))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___27913___DOT__IQ)) 
                                      | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1302,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27913___DOT__IQ)) 
                                   | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+1303,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27914___DOT__IQ))));
    bufp->chgBit(oldp+1304,((1U & ((vlSelf->weight[2U] 
                                    >> 0x10U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1305,((1U & (vlSelf->weight[2U] 
                                   >> 0x10U))));
    bufp->chgBit(oldp+1306,(((IData)(vlSelf->DotControl__DOT___05719_) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                | (vlSelf->weight[2U] 
                                   >> 0x10U)))));
    bufp->chgBit(oldp+1307,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                   | (vlSelf->weight[2U] 
                                      >> 0x10U)))));
    bufp->chgBit(oldp+1308,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                          | (vlSelf->weight[2U] 
                                             >> 0x10U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___19554___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___07694_)))))));
    bufp->chgBit(oldp+1309,((1U & ((vlSelf->weight[2U] 
                                    >> 0x17U) | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)))));
    bufp->chgBit(oldp+1310,(((~ (vlSelf->weight[2U] 
                                 >> 0x17U)) & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))));
    bufp->chgBit(oldp+1311,((1U & ((vlSelf->weight[2U] 
                                    >> 0x13U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1312,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                   | ((vlSelf->weight[2U] 
                                       >> 0x13U) | (IData)(vlSelf->DotControl__DOT___05710_))))));
    bufp->chgBit(oldp+1313,((1U & ((~ (vlSelf->weight[2U] 
                                       >> 0x13U)) & 
                                   (~ (IData)(vlSelf->DotControl__DOT___05710_))))));
    bufp->chgBit(oldp+1314,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16622___DOT___3_)) 
                                   & ((~ (vlSelf->weight[2U] 
                                          >> 0x13U)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___05710_)))))));
    bufp->chgBit(oldp+1315,((1U & ((vlSelf->weight[2U] 
                                    >> 0x11U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1316,((1U & (vlSelf->weight[2U] 
                                   >> 0x11U))));
    bufp->chgBit(oldp+1317,((1U & ((vlSelf->weight[2U] 
                                    >> 0x12U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1318,((1U & (vlSelf->weight[2U] 
                                   >> 0x12U))));
    bufp->chgBit(oldp+1319,((1U & ((~ ((~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                              | (vlSelf->weight[2U] 
                                                 >> 0x10U)))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___19554___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___07694_))))) 
                                   | ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___19452___DOT___1_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___19461___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___19470___DOT___2_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___19452___DOT___1_)) 
                                             | (((~ (IData)(vlSelf->DotControl__DOT___19461___DOT___3_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___19469___DOT___0_))) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___19458___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___19469___DOT___0_)))))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___05719_)))))));
    bufp->chgBit(oldp+1320,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[2U] 
                                                  >> 0x10U)))));
    bufp->chgBit(oldp+1321,((1U & ((~ (vlSelf->activation[2U] 
                                       >> 0x10U)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1322,((1U & ((vlSelf->weight[2U] 
                                    >> 0x18U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1323,((1U & (vlSelf->weight[2U] 
                                   >> 0x18U))));
    bufp->chgBit(oldp+1324,(((IData)(vlSelf->DotControl__DOT___05719_) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                | (vlSelf->weight[2U] 
                                   >> 0x18U)))));
    bufp->chgBit(oldp+1325,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                   | (vlSelf->weight[2U] 
                                      >> 0x18U)))));
    bufp->chgBit(oldp+1326,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                          | (vlSelf->weight[2U] 
                                             >> 0x18U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___19628___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___07694_)))))));
    bufp->chgBit(oldp+1327,(((vlSelf->weight[2U] >> 0x1fU) 
                             | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_))));
    bufp->chgBit(oldp+1328,(((~ (vlSelf->weight[2U] 
                                 >> 0x1fU)) & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))));
    bufp->chgBit(oldp+1329,((1U & ((vlSelf->weight[2U] 
                                    >> 0x1bU) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1330,((1U & (vlSelf->weight[2U] 
                                   >> 0x1bU))));
    bufp->chgBit(oldp+1331,((1U & ((vlSelf->weight[2U] 
                                    >> 0x19U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1332,((1U & (vlSelf->weight[2U] 
                                   >> 0x19U))));
    bufp->chgBit(oldp+1333,((1U & ((vlSelf->weight[2U] 
                                    >> 0x1aU) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1334,((1U & (vlSelf->weight[2U] 
                                   >> 0x1aU))));
    bufp->chgBit(oldp+1335,((1U & ((~ ((~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                              | (vlSelf->weight[2U] 
                                                 >> 0x18U)))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___19628___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___07694_))))) 
                                   | ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___19490___DOT___1_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___19498___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___19509___DOT___2_))))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19506___DOT___3_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___19508___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___19499___DOT___2_))))) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___19490___DOT___1_))))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___05719_)))))));
    bufp->chgBit(oldp+1336,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[2U] 
                                                  >> 0x18U)))));
    bufp->chgBit(oldp+1337,((1U & ((~ (vlSelf->activation[2U] 
                                       >> 0x18U)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1338,(((~ (IData)(vlSelf->DotControl__DOT___19517___DOT___3_)) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1339,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27914___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->DotControl__DOT___19516___DOT___1_) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___19513___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___19515___DOT___1_))))) 
                                      | (~ ((~ (IData)(vlSelf->DotControl__DOT___19517___DOT___3_)) 
                                            & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+1340,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___19516___DOT___1_) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___19513___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___19515___DOT___1_))))) 
                                   | (~ ((~ (IData)(vlSelf->DotControl__DOT___19517___DOT___3_)) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1341,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[2U] 
                                >> 0x11U))));
    bufp->chgBit(oldp+1342,(((IData)(vlSelf->DotControl__DOT___05719_) 
                             & (((~ (IData)(vlSelf->DotControl__DOT___19458___DOT___1_)) 
                                 & (~ (IData)(vlSelf->DotControl__DOT___07694_))) 
                                | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                   & (vlSelf->weight[2U] 
                                      >> 0x11U))))));
    bufp->chgBit(oldp+1343,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[2U] 
                                                  >> 0x11U)))));
    bufp->chgBit(oldp+1344,((1U & ((~ (vlSelf->activation[2U] 
                                       >> 0x11U)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1345,(((vlSelf->weight[2U] >> 0x19U) 
                             & (IData)(vlSelf->DotControl__DOT___07694_))));
    bufp->chgBit(oldp+1346,((1U & ((~ ((vlSelf->weight[2U] 
                                        >> 0x19U) & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___19498___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+1347,(((~ ((~ ((vlSelf->weight[2U] 
                                      >> 0x19U) & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___19498___DOT___1_)) 
                                    | (IData)(vlSelf->DotControl__DOT___07694_)))) 
                             & (IData)(vlSelf->DotControl__DOT___05719_))));
    bufp->chgBit(oldp+1348,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[2U] 
                                                  >> 0x19U)))));
    bufp->chgBit(oldp+1349,((1U & ((~ (vlSelf->activation[2U] 
                                       >> 0x19U)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1350,((1U & ((~ (IData)(vlSelf->fire)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___19517___DOT___3_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19543___DOT___1_)))))));
    bufp->chgBit(oldp+1351,(((~ ((~ (IData)(vlSelf->fire)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___19517___DOT___3_)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___19543___DOT___1_))))) 
                             & (IData)(vlSelf->DotControl__DOT___19545___DOT___2_))));
    bufp->chgBit(oldp+1352,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___19517___DOT___3_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___19543___DOT___1_))))) 
                                       & (IData)(vlSelf->DotControl__DOT___19545___DOT___2_))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___27915___DOT__IQ)) 
                                      | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1353,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27915___DOT__IQ)) 
                                   | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+1354,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27916___DOT__IQ))));
    bufp->chgBit(oldp+1355,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[2U] 
                                                  >> 0x12U)))));
    bufp->chgBit(oldp+1356,((1U & ((~ (vlSelf->activation[2U] 
                                       >> 0x12U)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1357,(((vlSelf->weight[2U] >> 0x12U) 
                             & (IData)(vlSelf->DotControl__DOT___07694_))));
    bufp->chgBit(oldp+1358,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[2U] 
                                                  >> 0x1aU)))));
    bufp->chgBit(oldp+1359,((1U & ((~ (vlSelf->activation[2U] 
                                       >> 0x1aU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1360,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[2U] 
                                >> 0x1aU))));
    bufp->chgBit(oldp+1361,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___10543_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___19500___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___07694_)))) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[2U] 
                                         >> 0x1aU))))));
    bufp->chgBit(oldp+1362,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                   | ((~ ((~ (IData)(vlSelf->DotControl__DOT___10543_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___19500___DOT___2_)) 
                                             | (IData)(vlSelf->DotControl__DOT___07694_)))) 
                                      | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                         & (vlSelf->weight[2U] 
                                            >> 0x1aU)))))));
    bufp->chgBit(oldp+1363,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___10543_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___19500___DOT___2_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___07694_)))) 
                                          | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                             & (vlSelf->weight[2U] 
                                                >> 0x1aU))))) 
                                   | ((~ (((~ (IData)(vlSelf->DotControl__DOT___19506___DOT___3_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___19508___DOT___3_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___19490___DOT___1_)))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___19572___DOT___3_)) 
                                             & (~ (
                                                   ((~ (IData)(vlSelf->DotControl__DOT___19501___DOT___1_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___19573___DOT___3_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___10543_)))))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___05719_)))))));
    bufp->chgBit(oldp+1364,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___19548___DOT___1_)) 
                                | (IData)(vlSelf->DotControl__DOT___10624_)))));
    bufp->chgBit(oldp+1365,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27916___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___19548___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___10624_)))) 
                                      | (IData)(vlSelf->DotControl__DOT___10625_))))));
    bufp->chgBit(oldp+1366,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___19548___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___10624_)))) 
                                   | (IData)(vlSelf->DotControl__DOT___10625_)))));
    bufp->chgBit(oldp+1367,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27917___DOT__IQ))));
    bufp->chgBit(oldp+1368,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[2U] 
                                                  >> 0x13U)))));
    bufp->chgBit(oldp+1369,((1U & ((~ (vlSelf->activation[2U] 
                                       >> 0x13U)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1370,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19598___DOT___1_)) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                      | (~ (vlSelf->weight[2U] 
                                            >> 0x13U)))))));
    bufp->chgBit(oldp+1371,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                   | (~ (vlSelf->weight[2U] 
                                         >> 0x13U))))));
    bufp->chgBit(oldp+1372,(((~ ((~ (IData)(vlSelf->DotControl__DOT___19598___DOT___1_)) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                    | (~ (vlSelf->weight[2U] 
                                          >> 0x13U))))) 
                             & (IData)(vlSelf->DotControl__DOT___05719_))));
    bufp->chgBit(oldp+1373,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[2U] 
                                                  >> 0x1bU)))));
    bufp->chgBit(oldp+1374,((1U & ((~ (vlSelf->activation[2U] 
                                       >> 0x1bU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1375,(((IData)(vlSelf->DotControl__DOT___05719_) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___19624___DOT___2_)) 
                                | ((vlSelf->weight[2U] 
                                    >> 0x1bU) & (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+1376,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19624___DOT___2_)) 
                                   | ((vlSelf->weight[2U] 
                                       >> 0x1bU) & (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+1377,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___19591___DOT___1_)) 
                                | (~ (IData)(vlSelf->DotControl__DOT___19645___DOT___1_))))));
    bufp->chgBit(oldp+1378,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27917___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___19591___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___19645___DOT___1_))))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___19591___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___19645___DOT___1_))))))));
    bufp->chgBit(oldp+1379,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___19591___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19645___DOT___1_))))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___19591___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19645___DOT___1_)))))));
    bufp->chgBit(oldp+1380,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27918___DOT__IQ))));
    bufp->chgBit(oldp+1381,(((IData)(vlSelf->DotControl__DOT___05719_) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                | (~ (vlSelf->weight[2U] 
                                      >> 0x14U))))));
    bufp->chgBit(oldp+1382,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                   | (~ (vlSelf->weight[2U] 
                                         >> 0x14U))))));
    bufp->chgBit(oldp+1383,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19597___DOT___2_)) 
                                   | (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                            | (~ (vlSelf->weight[2U] 
                                                  >> 0x14U)))))))));
    bufp->chgBit(oldp+1384,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[2U] 
                                                  >> 0x14U)))));
    bufp->chgBit(oldp+1385,((1U & ((~ (vlSelf->activation[2U] 
                                       >> 0x14U)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1386,(((IData)(vlSelf->DotControl__DOT___05719_) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                | (~ (vlSelf->weight[2U] 
                                      >> 0x1cU))))));
    bufp->chgBit(oldp+1387,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                   | (~ (vlSelf->weight[2U] 
                                         >> 0x1cU))))));
    bufp->chgBit(oldp+1388,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19624___DOT___2_)) 
                                   | (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                            | (~ (vlSelf->weight[2U] 
                                                  >> 0x1cU)))))))));
    bufp->chgBit(oldp+1389,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[2U] 
                                                  >> 0x1cU)))));
    bufp->chgBit(oldp+1390,((1U & ((~ (vlSelf->activation[2U] 
                                       >> 0x1cU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1391,(((~ (IData)(vlSelf->DotControl__DOT___19712___DOT___1_)) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1392,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27918___DOT__IQ))) 
                                   & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19650___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___10746_))) 
                                      | (~ ((~ (IData)(vlSelf->DotControl__DOT___19712___DOT___1_)) 
                                            & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+1393,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19650___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10746_))) 
                                   | (~ ((~ (IData)(vlSelf->DotControl__DOT___19712___DOT___1_)) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1394,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27919___DOT__IQ))));
    bufp->chgBit(oldp+1395,(((IData)(vlSelf->DotControl__DOT___05719_) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                | (~ (vlSelf->weight[2U] 
                                      >> 0x15U))))));
    bufp->chgBit(oldp+1396,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                   | (~ (vlSelf->weight[2U] 
                                         >> 0x15U))))));
    bufp->chgBit(oldp+1397,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19597___DOT___2_)) 
                                   | (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                            | (~ (vlSelf->weight[2U] 
                                                  >> 0x15U)))))))));
    bufp->chgBit(oldp+1398,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[2U] 
                                                  >> 0x15U)))));
    bufp->chgBit(oldp+1399,((1U & ((~ (vlSelf->activation[2U] 
                                       >> 0x15U)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1400,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[2U] 
                                >> 0x1dU))));
    bufp->chgBit(oldp+1401,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19624___DOT___2_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[2U] 
                                         >> 0x1dU))))));
    bufp->chgBit(oldp+1402,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___19624___DOT___2_)) 
                                      | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                         & (vlSelf->weight[2U] 
                                            >> 0x1dU)))))));
    bufp->chgBit(oldp+1403,((1U & ((~ (vlSelf->activation[2U] 
                                       >> 0x1dU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1404,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___19716___DOT___1_)) 
                                | (IData)(vlSelf->DotControl__DOT___10816_)))));
    bufp->chgBit(oldp+1405,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27919___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___19716___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___10816_)))) 
                                      | (IData)(vlSelf->DotControl__DOT___10817_))))));
    bufp->chgBit(oldp+1406,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___19716___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___10816_)))) 
                                   | (IData)(vlSelf->DotControl__DOT___10817_)))));
    bufp->chgBit(oldp+1407,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27920___DOT__IQ))));
    bufp->chgBit(oldp+1408,((1U & ((~ (vlSelf->weight[2U] 
                                       >> 0x16U)) | 
                                   (~ (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+1409,(((vlSelf->weight[2U] >> 0x16U) 
                             & (IData)(vlSelf->DotControl__DOT___07694_))));
    bufp->chgBit(oldp+1410,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19598___DOT___1_)) 
                                   & (~ ((vlSelf->weight[2U] 
                                          >> 0x16U) 
                                         & (IData)(vlSelf->DotControl__DOT___07694_)))))));
    bufp->chgBit(oldp+1411,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___19598___DOT___1_)) 
                                      & (~ ((vlSelf->weight[2U] 
                                             >> 0x16U) 
                                            & (IData)(vlSelf->DotControl__DOT___07694_))))))));
    bufp->chgBit(oldp+1412,(((IData)(vlSelf->DotControl__DOT___05719_) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___19597___DOT___2_)) 
                                | (~ ((~ (vlSelf->weight[2U] 
                                          >> 0x16U)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___07694_))))))));
    bufp->chgBit(oldp+1413,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19597___DOT___2_)) 
                                   | (~ ((~ (vlSelf->weight[2U] 
                                             >> 0x16U)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___07694_))))))));
    bufp->chgBit(oldp+1414,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___19597___DOT___2_)) 
                                          | (~ ((~ 
                                                 (vlSelf->weight[2U] 
                                                  >> 0x16U)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___07694_))))))) 
                                   & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___10506_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___19463___DOT___2_)) 
                                                | (IData)(vlSelf->DotControl__DOT___05719_)))) 
                                         & ((~ ((IData)(vlSelf->DotControl__DOT___19602___DOT___3_) 
                                                & (IData)(vlSelf->DotControl__DOT___19458___DOT___1_))) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___19597___DOT___1_)))))))));
    bufp->chgBit(oldp+1415,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[2U] 
                                                  >> 0x16U)))));
    bufp->chgBit(oldp+1416,((1U & ((~ (vlSelf->activation[2U] 
                                       >> 0x16U)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1417,((1U & ((~ (vlSelf->weight[2U] 
                                       >> 0x1eU)) | 
                                   (~ (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+1418,(((vlSelf->weight[2U] >> 0x1eU) 
                             & (IData)(vlSelf->DotControl__DOT___07694_))));
    bufp->chgBit(oldp+1419,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                       & (IData)(vlSelf->DotControl__DOT___19490___DOT___1_))) 
                                   & (~ ((vlSelf->weight[2U] 
                                          >> 0x1eU) 
                                         & (IData)(vlSelf->DotControl__DOT___07694_)))))));
    bufp->chgBit(oldp+1420,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                   | ((~ ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                          & (IData)(vlSelf->DotControl__DOT___19490___DOT___1_))) 
                                      & (~ ((vlSelf->weight[2U] 
                                             >> 0x1eU) 
                                            & (IData)(vlSelf->DotControl__DOT___07694_))))))));
    bufp->chgBit(oldp+1421,(((IData)(vlSelf->DotControl__DOT___05719_) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___19624___DOT___2_)) 
                                | (~ ((~ (vlSelf->weight[2U] 
                                          >> 0x1eU)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___07694_))))))));
    bufp->chgBit(oldp+1422,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19624___DOT___2_)) 
                                   | (~ ((~ (vlSelf->weight[2U] 
                                             >> 0x1eU)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___07694_))))))));
    bufp->chgBit(oldp+1423,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___19624___DOT___2_)) 
                                          | (~ ((~ 
                                                 (vlSelf->weight[2U] 
                                                  >> 0x1eU)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___07694_))))))) 
                                   & (~ ((~ (IData)(vlSelf->DotControl__DOT___19505___DOT___1_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                            & ((~ ((IData)(vlSelf->DotControl__DOT___19573___DOT___3_) 
                                                   & (IData)(vlSelf->DotControl__DOT___19499___DOT___3_))) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___19572___DOT___1_))))))))));
    bufp->chgBit(oldp+1424,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[2U] 
                                                  >> 0x1eU)))));
    bufp->chgBit(oldp+1425,((1U & ((~ (vlSelf->activation[2U] 
                                       >> 0x1eU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1426,(((~ ((~ (IData)(vlSelf->DotControl__DOT___19786___DOT___2_)) 
                                 & (~ (IData)(vlSelf->DotControl__DOT___19874___DOT___1_)))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1427,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27920___DOT__IQ))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___19876___DOT___1_)) 
                                      | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___19786___DOT___2_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___19874___DOT___1_)))) 
                                            & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+1428,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19876___DOT___1_)) 
                                   | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___19786___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___19874___DOT___1_)))) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1429,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27921___DOT__IQ))));
    bufp->chgBit(oldp+1430,((1U & ((~ (vlSelf->weight[2U] 
                                       >> 0x17U)) | 
                                   (~ (IData)(vlSelf->DotControl__DOT___08209_))))));
    bufp->chgBit(oldp+1431,(((vlSelf->weight[2U] >> 0x17U) 
                             & (IData)(vlSelf->DotControl__DOT___08209_))));
    bufp->chgBit(oldp+1432,((1U & ((~ ((vlSelf->weight[2U] 
                                        >> 0x17U) & (IData)(vlSelf->DotControl__DOT___08209_))) 
                                   & (~ ((~ (IData)(vlSelf->DotControl__DOT___08209_)) 
                                         & (IData)(vlSelf->DotControl__DOT___19452___DOT___1_)))))));
    bufp->chgBit(oldp+1433,((1U & ((~ ((~ (vlSelf->weight[2U] 
                                           >> 0x17U)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___08209_)))) 
                                   | (~ ((IData)(vlSelf->DotControl__DOT___08209_) 
                                         | (IData)(vlSelf->DotControl__DOT___19597___DOT___1_)))))));
    bufp->chgBit(oldp+1434,((1U & ((~ (vlSelf->activation[2U] 
                                       >> 0x17U)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1435,(((vlSelf->weight[2U] >> 0x1fU) 
                             & (IData)(vlSelf->DotControl__DOT___08209_))));
    bufp->chgBit(oldp+1436,((1U & ((~ ((vlSelf->weight[2U] 
                                        >> 0x1fU) & (IData)(vlSelf->DotControl__DOT___08209_))) 
                                   & (~ ((~ (IData)(vlSelf->DotControl__DOT___08209_)) 
                                         & (IData)(vlSelf->DotControl__DOT___19490___DOT___1_)))))));
    bufp->chgBit(oldp+1437,((IData)(((~ ((IData)(vlSelf->op) 
                                         >> 8U)) & 
                                     (vlSelf->activation[2U] 
                                      >> 0x1fU)))));
    bufp->chgBit(oldp+1438,((1U & ((~ (vlSelf->activation[2U] 
                                       >> 0x1fU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1439,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___10914_)) 
                                | (~ (IData)(vlSelf->DotControl__DOT___19983___DOT___1_))))));
    bufp->chgBit(oldp+1440,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27921___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___10914_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___19983___DOT___1_))))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___10914_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___19983___DOT___1_))))))));
    bufp->chgBit(oldp+1441,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___10914_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19983___DOT___1_))))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___10914_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19983___DOT___1_)))))));
    bufp->chgBit(oldp+1442,((1U & ((~ (IData)(vlSelf->fire)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___19987___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20082___DOT___1_)))))));
    bufp->chgBit(oldp+1443,(((~ ((~ (IData)(vlSelf->fire)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___19987___DOT___2_)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___20082___DOT___1_))))) 
                             & (IData)(vlSelf->DotControl__DOT___11115_))));
    bufp->chgBit(oldp+1444,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___19987___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___20082___DOT___1_))))) 
                                       & (IData)(vlSelf->DotControl__DOT___11115_))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___27922___DOT__IQ)) 
                                      | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1445,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27922___DOT__IQ)) 
                                   | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+1446,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27923___DOT__IQ))));
    bufp->chgBit(oldp+1447,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___20088___DOT___1_)) 
                                | (IData)(vlSelf->DotControl__DOT___11210_)))));
    bufp->chgBit(oldp+1448,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27923___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___20088___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___11210_)))) 
                                      | (IData)(vlSelf->DotControl__DOT___11211_))))));
    bufp->chgBit(oldp+1449,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___20088___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___11210_)))) 
                                   | (IData)(vlSelf->DotControl__DOT___11211_)))));
    bufp->chgBit(oldp+1450,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27924___DOT__IQ))));
    bufp->chgBit(oldp+1451,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___20184___DOT___2_)) 
                                | (~ (IData)(vlSelf->DotControl__DOT___20280___DOT___1_))))));
    bufp->chgBit(oldp+1452,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27924___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___20184___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___20280___DOT___1_))))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___20184___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___20280___DOT___1_))))))));
    bufp->chgBit(oldp+1453,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___20184___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20280___DOT___1_))))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___20184___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20280___DOT___1_)))))));
    bufp->chgBit(oldp+1454,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27925___DOT__IQ))));
    bufp->chgBit(oldp+1455,(((~ (IData)(vlSelf->DotControl__DOT___20388___DOT___1_)) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1456,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27925___DOT__IQ))) 
                                   & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20285___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___11415_))) 
                                      | (~ ((~ (IData)(vlSelf->DotControl__DOT___20388___DOT___1_)) 
                                            & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+1457,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20285___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___11415_))) 
                                   | (~ ((~ (IData)(vlSelf->DotControl__DOT___20388___DOT___1_)) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1458,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27926___DOT__IQ))));
    bufp->chgBit(oldp+1459,(((~ ((~ (IData)(vlSelf->DotControl__DOT___20500___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___11420_))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1460,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27926___DOT__IQ))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___20502___DOT___1_)) 
                                      | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20500___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___11420_))) 
                                            & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+1461,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20502___DOT___1_)) 
                                   | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20500___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___11420_))) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1462,(((~ ((~ (IData)(vlSelf->DotControl__DOT___20505___DOT___1_)) 
                                 ^ ((~ (IData)(vlSelf->DotControl__DOT___20609___DOT___1_)) 
                                    & (IData)(vlSelf->DotControl__DOT___11635_)))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1463,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27927___DOT__IQ))));
    bufp->chgBit(oldp+1464,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27928___DOT__IQ))));
    bufp->chgBit(oldp+1465,(((~ ((~ (IData)(vlSelf->DotControl__DOT___20701___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___20703___DOT___1_))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1466,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27928___DOT__IQ))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___20703___DOT___2_)) 
                                      | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20701___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___20703___DOT___1_))) 
                                            & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+1467,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20703___DOT___2_)) 
                                   | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20701___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___20703___DOT___1_))) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1468,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27929___DOT__IQ))));
    bufp->chgBit(oldp+1469,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27929___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->DotControl__DOT___11732_) 
                                          ^ ((IData)(vlSelf->DotControl__DOT___20731___DOT___3_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___20755___DOT___3_)))) 
                                      | (~ (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1470,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___11732_) 
                                       ^ ((IData)(vlSelf->DotControl__DOT___20731___DOT___3_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___20755___DOT___3_)))) 
                                   | (~ (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1471,(((~ (((~ (IData)(vlSelf->DotControl__DOT___20731___DOT___3_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___20755___DOT___3_))) 
                                 & (((~ (IData)(vlSelf->DotControl__DOT___20731___DOT___3_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___20755___DOT___3_))) 
                                    | (IData)(vlSelf->DotControl__DOT___11732_)))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1472,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27930___DOT__IQ))));
    bufp->chgBit(oldp+1473,((1U & (vlSelf->weight[2U] 
                                   | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1474,((1U & vlSelf->weight[2U])));
    bufp->chgBit(oldp+1475,(((IData)(vlSelf->DotControl__DOT___05719_) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                | vlSelf->weight[2U]))));
    bufp->chgBit(oldp+1476,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                   | vlSelf->weight[2U]))));
    bufp->chgBit(oldp+1477,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                          | vlSelf->weight[2U]))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___20882___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___07694_)))))));
    bufp->chgBit(oldp+1478,(((~ (vlSelf->weight[2U] 
                                 >> 7U)) & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))));
    bufp->chgBit(oldp+1479,((1U & ((vlSelf->weight[2U] 
                                    >> 3U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1480,((1U & ((~ (vlSelf->weight[2U] 
                                       >> 3U)) & (~ (IData)(vlSelf->DotControl__DOT___05710_))))));
    bufp->chgBit(oldp+1481,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16622___DOT___3_)) 
                                   & ((~ (vlSelf->weight[2U] 
                                          >> 3U)) & 
                                      (~ (IData)(vlSelf->DotControl__DOT___05710_)))))));
    bufp->chgBit(oldp+1482,((1U & ((vlSelf->weight[2U] 
                                    >> 1U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1483,((1U & (vlSelf->weight[2U] 
                                   >> 1U))));
    bufp->chgBit(oldp+1484,((1U & ((vlSelf->weight[2U] 
                                    >> 2U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1485,((1U & (vlSelf->weight[2U] 
                                   >> 2U))));
    bufp->chgBit(oldp+1486,((1U & ((~ ((~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                              | vlSelf->weight[2U]))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___20882___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___07694_))))) 
                                   | ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___20783___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___20795___DOT___2_))))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20791___DOT___3_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___20794___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___20784___DOT___2_))))) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_))))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___05719_)))))));
    bufp->chgBit(oldp+1487,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & vlSelf->activation[2U]))));
    bufp->chgBit(oldp+1488,((1U & ((~ vlSelf->activation[2U]) 
                                   | ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->chgBit(oldp+1489,((1U & ((vlSelf->weight[2U] 
                                    >> 8U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1490,((1U & (vlSelf->weight[2U] 
                                   >> 8U))));
    bufp->chgBit(oldp+1491,(((IData)(vlSelf->DotControl__DOT___05719_) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                | (vlSelf->weight[2U] 
                                   >> 8U)))));
    bufp->chgBit(oldp+1492,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                   | (vlSelf->weight[2U] 
                                      >> 8U)))));
    bufp->chgBit(oldp+1493,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                          | (vlSelf->weight[2U] 
                                             >> 8U)))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___20906___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___07694_)))))));
    bufp->chgBit(oldp+1494,(((~ (vlSelf->weight[2U] 
                                 >> 0xfU)) & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))));
    bufp->chgBit(oldp+1495,((1U & ((vlSelf->weight[2U] 
                                    >> 0xbU) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1496,((1U & (vlSelf->weight[2U] 
                                   >> 0xbU))));
    bufp->chgBit(oldp+1497,((1U & ((vlSelf->weight[2U] 
                                    >> 9U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1498,((1U & (vlSelf->weight[2U] 
                                   >> 9U))));
    bufp->chgBit(oldp+1499,((1U & ((vlSelf->weight[2U] 
                                    >> 0xaU) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1500,((1U & (vlSelf->weight[2U] 
                                   >> 0xaU))));
    bufp->chgBit(oldp+1501,((1U & ((~ ((~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                              | (vlSelf->weight[2U] 
                                                 >> 8U)))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___20906___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___07694_))))) 
                                   | ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20815___DOT___1_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___20823___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___20835___DOT___2_))))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20831___DOT___3_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___20834___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___20824___DOT___2_))))) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___20815___DOT___1_))))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___05719_)))))));
    bufp->chgBit(oldp+1502,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[2U] 
                                                  >> 8U)))));
    bufp->chgBit(oldp+1503,((1U & ((~ (vlSelf->activation[2U] 
                                       >> 8U)) | ((IData)(vlSelf->op) 
                                                  >> 8U)))));
    bufp->chgBit(oldp+1504,(((~ (((~ (IData)(vlSelf->DotControl__DOT___20801___DOT___2_)) 
                                  | (IData)(vlSelf->DotControl__DOT___11823_)) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___20841___DOT___2_)) 
                                    | (IData)(vlSelf->DotControl__DOT___11863_)))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1505,(((~ (IData)(vlSelf->DotControl__DOT___20844___DOT___3_)) 
                             & ((~ (((~ (IData)(vlSelf->DotControl__DOT___20801___DOT___2_)) 
                                     | (IData)(vlSelf->DotControl__DOT___11823_)) 
                                    & ((~ (IData)(vlSelf->DotControl__DOT___20841___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___11863_)))) 
                                & (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+1506,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20844___DOT___3_)) 
                                       & ((~ (((~ (IData)(vlSelf->DotControl__DOT___20801___DOT___2_)) 
                                               | (IData)(vlSelf->DotControl__DOT___11823_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___20841___DOT___2_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___11863_)))) 
                                          & (IData)(vlSelf->fire)))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___27931___DOT__IQ)) 
                                      | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1507,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27931___DOT__IQ)) 
                                   | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+1508,(((vlSelf->weight[2U] >> 1U) 
                             & (IData)(vlSelf->DotControl__DOT___07694_))));
    bufp->chgBit(oldp+1509,((1U & ((~ ((vlSelf->weight[2U] 
                                        >> 1U) & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___20783___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+1510,(((~ ((~ ((vlSelf->weight[2U] 
                                      >> 1U) & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___20783___DOT___1_)) 
                                    | (IData)(vlSelf->DotControl__DOT___07694_)))) 
                             & (IData)(vlSelf->DotControl__DOT___05719_))));
    bufp->chgBit(oldp+1511,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[2U] 
                                                  >> 1U)))));
    bufp->chgBit(oldp+1512,((1U & ((~ (vlSelf->activation[2U] 
                                       >> 1U)) | ((IData)(vlSelf->op) 
                                                  >> 8U)))));
    bufp->chgBit(oldp+1513,(((vlSelf->weight[2U] >> 9U) 
                             & (IData)(vlSelf->DotControl__DOT___07694_))));
    bufp->chgBit(oldp+1514,((1U & ((~ ((vlSelf->weight[2U] 
                                        >> 9U) & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___20823___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+1515,(((~ ((~ ((vlSelf->weight[2U] 
                                      >> 9U) & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___20823___DOT___1_)) 
                                    | (IData)(vlSelf->DotControl__DOT___07694_)))) 
                             & (IData)(vlSelf->DotControl__DOT___05719_))));
    bufp->chgBit(oldp+1516,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[2U] 
                                                  >> 9U)))));
    bufp->chgBit(oldp+1517,((1U & ((~ (vlSelf->activation[2U] 
                                       >> 9U)) | ((IData)(vlSelf->op) 
                                                  >> 8U)))));
    bufp->chgBit(oldp+1518,((1U & ((~ (IData)(vlSelf->fire)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___20844___DOT___3_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20870___DOT___1_)))))));
    bufp->chgBit(oldp+1519,(((~ ((~ (IData)(vlSelf->fire)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___20844___DOT___3_)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___20870___DOT___1_))))) 
                             & (IData)(vlSelf->DotControl__DOT___20872___DOT___2_))));
    bufp->chgBit(oldp+1520,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___20844___DOT___3_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___20870___DOT___1_))))) 
                                       & (IData)(vlSelf->DotControl__DOT___20872___DOT___2_))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___27932___DOT__IQ)) 
                                      | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1521,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27932___DOT__IQ)) 
                                   | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+1522,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27933___DOT__IQ))));
    bufp->chgBit(oldp+1523,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[2U] 
                                                  >> 2U)))));
    bufp->chgBit(oldp+1524,((1U & ((~ (vlSelf->activation[2U] 
                                       >> 2U)) | ((IData)(vlSelf->op) 
                                                  >> 8U)))));
    bufp->chgBit(oldp+1525,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[2U] 
                                >> 2U))));
    bufp->chgBit(oldp+1526,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[2U] 
                                                  >> 0xaU)))));
    bufp->chgBit(oldp+1527,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[2U] 
                                >> 0xaU))));
    bufp->chgBit(oldp+1528,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___20875___DOT___1_)) 
                                | (IData)(vlSelf->DotControl__DOT___11947_)))));
    bufp->chgBit(oldp+1529,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27933___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___20875___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___11947_)))) 
                                      | (IData)(vlSelf->DotControl__DOT___11948_))))));
    bufp->chgBit(oldp+1530,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___20875___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___11947_)))) 
                                   | (IData)(vlSelf->DotControl__DOT___11948_)))));
    bufp->chgBit(oldp+1531,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27934___DOT__IQ))));
    bufp->chgBit(oldp+1532,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[2U] 
                                                  >> 3U)))));
    bufp->chgBit(oldp+1533,((1U & ((~ (vlSelf->activation[2U] 
                                       >> 3U)) | ((IData)(vlSelf->op) 
                                                  >> 8U)))));
    bufp->chgBit(oldp+1534,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[2U] 
                                >> 3U))));
    bufp->chgBit(oldp+1535,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[2U] 
                                         >> 3U))))));
    bufp->chgBit(oldp+1536,(((IData)(vlSelf->DotControl__DOT___05719_) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                | (~ (vlSelf->weight[2U] 
                                      >> 3U))))));
    bufp->chgBit(oldp+1537,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                   | (~ (vlSelf->weight[2U] 
                                         >> 3U))))));
    bufp->chgBit(oldp+1538,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20938___DOT___1_)) 
                                   & (~ ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                            & (vlSelf->weight[2U] 
                                               >> 3U))))))));
    bufp->chgBit(oldp+1539,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16616___DOT___2_)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___20938___DOT___1_)) 
                                      & (~ ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                               & (vlSelf->weight[2U] 
                                                  >> 3U)))))))));
    bufp->chgBit(oldp+1540,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20937___DOT___2_)) 
                                   | (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                            | (~ (vlSelf->weight[2U] 
                                                  >> 3U)))))))));
    bufp->chgBit(oldp+1541,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[2U] 
                                                  >> 0xbU)))));
    bufp->chgBit(oldp+1542,((1U & ((~ (vlSelf->activation[2U] 
                                       >> 0xbU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1543,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[2U] 
                                >> 0xbU))));
    bufp->chgBit(oldp+1544,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[2U] 
                                         >> 0xbU))))));
    bufp->chgBit(oldp+1545,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___20931___DOT___1_)) 
                                | (~ (IData)(vlSelf->DotControl__DOT___20991___DOT___1_))))));
    bufp->chgBit(oldp+1546,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27934___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___20931___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___20991___DOT___1_))))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___20931___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___20991___DOT___1_))))))));
    bufp->chgBit(oldp+1547,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___20931___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20991___DOT___1_))))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___20931___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20991___DOT___1_)))))));
    bufp->chgBit(oldp+1548,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27935___DOT__IQ))));
    bufp->chgBit(oldp+1549,(((IData)(vlSelf->DotControl__DOT___05719_) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                | (~ (vlSelf->weight[2U] 
                                      >> 4U))))));
    bufp->chgBit(oldp+1550,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                   | (~ (vlSelf->weight[2U] 
                                         >> 4U))))));
    bufp->chgBit(oldp+1551,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20937___DOT___2_)) 
                                   | (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                            | (~ (vlSelf->weight[2U] 
                                                  >> 4U)))))))));
    bufp->chgBit(oldp+1552,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[2U] 
                                                  >> 4U)))));
    bufp->chgBit(oldp+1553,((1U & ((~ (vlSelf->activation[2U] 
                                       >> 4U)) | ((IData)(vlSelf->op) 
                                                  >> 8U)))));
    bufp->chgBit(oldp+1554,(((IData)(vlSelf->DotControl__DOT___05719_) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                | (~ (vlSelf->weight[2U] 
                                      >> 0xcU))))));
    bufp->chgBit(oldp+1555,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                   | (~ (vlSelf->weight[2U] 
                                         >> 0xcU))))));
    bufp->chgBit(oldp+1556,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20967___DOT___2_)) 
                                   | (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                            | (~ (vlSelf->weight[2U] 
                                                  >> 0xcU)))))))));
    bufp->chgBit(oldp+1557,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[2U] 
                                                  >> 0xcU)))));
    bufp->chgBit(oldp+1558,((1U & ((~ (vlSelf->activation[2U] 
                                       >> 0xcU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1559,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___20996___DOT___1_)) 
                                | (IData)(vlSelf->DotControl__DOT___12071_)))));
    bufp->chgBit(oldp+1560,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27935___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___20996___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___12071_)))) 
                                      | (IData)(vlSelf->DotControl__DOT___12072_))))));
    bufp->chgBit(oldp+1561,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___20996___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___12071_)))) 
                                   | (IData)(vlSelf->DotControl__DOT___12072_)))));
    bufp->chgBit(oldp+1562,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[2U] 
                                >> 5U))));
    bufp->chgBit(oldp+1563,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[2U] 
                                         >> 5U))))));
    bufp->chgBit(oldp+1564,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[2U] 
                                                  >> 5U)))));
    bufp->chgBit(oldp+1565,((1U & ((~ (vlSelf->activation[2U] 
                                       >> 5U)) | ((IData)(vlSelf->op) 
                                                  >> 8U)))));
    bufp->chgBit(oldp+1566,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[2U] 
                                >> 0xdU))));
    bufp->chgBit(oldp+1567,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[2U] 
                                         >> 0xdU))))));
    bufp->chgBit(oldp+1568,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[2U] 
                                                  >> 0xdU)))));
    bufp->chgBit(oldp+1569,((1U & ((~ (IData)(vlSelf->fire)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___21056___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___21132___DOT___1_)))))));
    bufp->chgBit(oldp+1570,(((~ ((~ (IData)(vlSelf->fire)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___21056___DOT___2_)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___21132___DOT___1_))))) 
                             & (IData)(vlSelf->DotControl__DOT___12151_))));
    bufp->chgBit(oldp+1571,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___21056___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___21132___DOT___1_))))) 
                                       & (IData)(vlSelf->DotControl__DOT___12151_))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___27936___DOT__IQ)) 
                                      | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1572,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27936___DOT__IQ)) 
                                   | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+1573,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27937___DOT__IQ))));
    bufp->chgBit(oldp+1574,((1U & ((~ (vlSelf->weight[2U] 
                                       >> 6U)) | (~ (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+1575,(((vlSelf->weight[2U] >> 6U) 
                             & (IData)(vlSelf->DotControl__DOT___07694_))));
    bufp->chgBit(oldp+1576,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20938___DOT___1_)) 
                                   & (~ ((vlSelf->weight[2U] 
                                          >> 6U) & (IData)(vlSelf->DotControl__DOT___07694_)))))));
    bufp->chgBit(oldp+1577,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___20938___DOT___1_)) 
                                      & (~ ((vlSelf->weight[2U] 
                                             >> 6U) 
                                            & (IData)(vlSelf->DotControl__DOT___07694_))))))));
    bufp->chgBit(oldp+1578,(((IData)(vlSelf->DotControl__DOT___05719_) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___20937___DOT___2_)) 
                                | (~ ((~ (vlSelf->weight[2U] 
                                          >> 6U)) | 
                                      (~ (IData)(vlSelf->DotControl__DOT___07694_))))))));
    bufp->chgBit(oldp+1579,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20937___DOT___2_)) 
                                   | (~ ((~ (vlSelf->weight[2U] 
                                             >> 6U)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___07694_))))))));
    bufp->chgBit(oldp+1580,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___20938___DOT___1_)) 
                                          & (~ ((vlSelf->weight[2U] 
                                                 >> 6U) 
                                                & (IData)(vlSelf->DotControl__DOT___07694_)))))) 
                                   | (~ (((~ (IData)(vlSelf->DotControl__DOT___20794___DOT___1_)) 
                                          | ((~ ((IData)(vlSelf->DotControl__DOT___20882___DOT___1_) 
                                                 | (IData)(vlSelf->DotControl__DOT___20783___DOT___1_))) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_)))) 
                                         | (IData)(vlSelf->DotControl__DOT___05719_)))))));
    bufp->chgBit(oldp+1581,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[2U] 
                                                  >> 6U)))));
    bufp->chgBit(oldp+1582,((1U & ((~ (vlSelf->activation[2U] 
                                       >> 6U)) | ((IData)(vlSelf->op) 
                                                  >> 8U)))));
    bufp->chgBit(oldp+1583,((1U & ((~ (vlSelf->weight[2U] 
                                       >> 0xeU)) | 
                                   (~ (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+1584,(((vlSelf->weight[2U] >> 0xeU) 
                             & (IData)(vlSelf->DotControl__DOT___07694_))));
    bufp->chgBit(oldp+1585,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20968___DOT___1_)) 
                                   & (~ ((vlSelf->weight[2U] 
                                          >> 0xeU) 
                                         & (IData)(vlSelf->DotControl__DOT___07694_)))))));
    bufp->chgBit(oldp+1586,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___20968___DOT___1_)) 
                                      & (~ ((vlSelf->weight[2U] 
                                             >> 0xeU) 
                                            & (IData)(vlSelf->DotControl__DOT___07694_))))))));
    bufp->chgBit(oldp+1587,(((IData)(vlSelf->DotControl__DOT___05719_) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___20967___DOT___2_)) 
                                | (~ ((~ (vlSelf->weight[2U] 
                                          >> 0xeU)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___07694_))))))));
    bufp->chgBit(oldp+1588,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20967___DOT___2_)) 
                                   | (~ ((~ (vlSelf->weight[2U] 
                                             >> 0xeU)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___07694_))))))));
    bufp->chgBit(oldp+1589,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___20968___DOT___1_)) 
                                          & (~ ((vlSelf->weight[2U] 
                                                 >> 0xeU) 
                                                & (IData)(vlSelf->DotControl__DOT___07694_)))))) 
                                   | (~ (((~ (IData)(vlSelf->DotControl__DOT___20834___DOT___1_)) 
                                          | ((~ ((IData)(vlSelf->DotControl__DOT___20906___DOT___1_) 
                                                 | (IData)(vlSelf->DotControl__DOT___20823___DOT___1_))) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___20815___DOT___1_)))) 
                                         | (IData)(vlSelf->DotControl__DOT___05719_)))))));
    bufp->chgBit(oldp+1590,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[2U] 
                                                  >> 0xeU)))));
    bufp->chgBit(oldp+1591,((1U & ((~ (vlSelf->activation[2U] 
                                       >> 0xeU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1592,(((IData)(vlSelf->fire) 
                             & (IData)(vlSelf->DotControl__DOT___21226___DOT___2_))));
    bufp->chgBit(oldp+1593,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27937___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & (IData)(vlSelf->DotControl__DOT___21226___DOT___2_))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___21224___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___12155_)))))));
    bufp->chgBit(oldp+1594,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & (IData)(vlSelf->DotControl__DOT___21226___DOT___2_))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___21224___DOT___1_)) 
                                      & (IData)(vlSelf->DotControl__DOT___12155_))))));
    bufp->chgBit(oldp+1595,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27938___DOT__IQ))));
    bufp->chgBit(oldp+1596,((1U & ((~ (vlSelf->weight[2U] 
                                       >> 7U)) | (~ (IData)(vlSelf->DotControl__DOT___08209_))))));
    bufp->chgBit(oldp+1597,(((vlSelf->weight[2U] >> 7U) 
                             & (IData)(vlSelf->DotControl__DOT___08209_))));
    bufp->chgBit(oldp+1598,((1U & ((~ ((vlSelf->weight[2U] 
                                        >> 7U) & (IData)(vlSelf->DotControl__DOT___08209_))) 
                                   & (~ ((~ (IData)(vlSelf->DotControl__DOT___08209_)) 
                                         & (IData)(vlSelf->DotControl__DOT___20775___DOT___1_)))))));
    bufp->chgBit(oldp+1599,((1U & ((~ ((~ (vlSelf->weight[2U] 
                                           >> 7U)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___08209_)))) 
                                   | (~ ((IData)(vlSelf->DotControl__DOT___08209_) 
                                         | (IData)(vlSelf->DotControl__DOT___20937___DOT___1_)))))));
    bufp->chgBit(oldp+1600,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[2U] 
                                                  >> 7U)))));
    bufp->chgBit(oldp+1601,((1U & ((~ (vlSelf->activation[2U] 
                                       >> 7U)) | ((IData)(vlSelf->op) 
                                                  >> 8U)))));
    bufp->chgBit(oldp+1602,((1U & ((~ (vlSelf->weight[2U] 
                                       >> 0xfU)) | 
                                   (~ (IData)(vlSelf->DotControl__DOT___08209_))))));
    bufp->chgBit(oldp+1603,(((vlSelf->weight[2U] >> 0xfU) 
                             & (IData)(vlSelf->DotControl__DOT___08209_))));
    bufp->chgBit(oldp+1604,((1U & ((~ ((vlSelf->weight[2U] 
                                        >> 0xfU) & (IData)(vlSelf->DotControl__DOT___08209_))) 
                                   & (~ ((~ (IData)(vlSelf->DotControl__DOT___08209_)) 
                                         & (IData)(vlSelf->DotControl__DOT___20815___DOT___1_)))))));
    bufp->chgBit(oldp+1605,((1U & ((~ ((~ (vlSelf->weight[2U] 
                                           >> 0xfU)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___08209_)))) 
                                   | (~ ((IData)(vlSelf->DotControl__DOT___08209_) 
                                         | (IData)(vlSelf->DotControl__DOT___20967___DOT___1_)))))));
    bufp->chgBit(oldp+1606,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[2U] 
                                                  >> 0xfU)))));
    bufp->chgBit(oldp+1607,((1U & ((~ (vlSelf->activation[2U] 
                                       >> 0xfU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1608,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___21229___DOT___1_)) 
                                | (IData)(vlSelf->DotControl__DOT___12344_)))));
    bufp->chgBit(oldp+1609,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27938___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___21229___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___12344_)))) 
                                      | (IData)(vlSelf->DotControl__DOT___12345_))))));
    bufp->chgBit(oldp+1610,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___21229___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___12344_)))) 
                                   | (IData)(vlSelf->DotControl__DOT___12345_)))));
    bufp->chgBit(oldp+1611,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___21332___DOT___1_)) 
                                | (~ (IData)(vlSelf->DotControl__DOT___21423___DOT___1_))))));
    bufp->chgBit(oldp+1612,((1U & (((~ (IData)(vlSelf->DotControl__DOT___27939___DOT__IQ)) 
                                    | (IData)(vlSelf->fire)) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___21332___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___21423___DOT___1_))))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___21332___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___21423___DOT___1_))))))));
    bufp->chgBit(oldp+1613,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27939___DOT__IQ)) 
                                   | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+1614,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___21332___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___21423___DOT___1_))))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___21332___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___21423___DOT___1_)))))));
    bufp->chgBit(oldp+1615,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27940___DOT__IQ))));
    bufp->chgBit(oldp+1616,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___21428___DOT___1_)) 
                                | (IData)(vlSelf->DotControl__DOT___12534_)))));
    bufp->chgBit(oldp+1617,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27940___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___21428___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___12534_)))) 
                                      | (IData)(vlSelf->DotControl__DOT___12535_))))));
    bufp->chgBit(oldp+1618,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___21428___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___12534_)))) 
                                   | (IData)(vlSelf->DotControl__DOT___12535_)))));
    bufp->chgBit(oldp+1619,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27941___DOT__IQ))));
    bufp->chgBit(oldp+1620,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___21525___DOT___2_)) 
                                | (~ (IData)(vlSelf->DotControl__DOT___21626___DOT___1_))))));
    bufp->chgBit(oldp+1621,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27941___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___21525___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___21626___DOT___1_))))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___21525___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___21626___DOT___1_))))))));
    bufp->chgBit(oldp+1622,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___21525___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___21626___DOT___1_))))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___21525___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___21626___DOT___1_)))))));
    bufp->chgBit(oldp+1623,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27942___DOT__IQ))));
    bufp->chgBit(oldp+1624,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___21631___DOT___1_)) 
                                | (IData)(vlSelf->DotControl__DOT___12745_)))));
    bufp->chgBit(oldp+1625,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27942___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___21631___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___12745_)))) 
                                      | (IData)(vlSelf->DotControl__DOT___12746_))))));
    bufp->chgBit(oldp+1626,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___21631___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___12745_)))) 
                                   | (IData)(vlSelf->DotControl__DOT___12746_)))));
    bufp->chgBit(oldp+1627,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27943___DOT__IQ))));
    bufp->chgBit(oldp+1628,(((~ ((~ (IData)(vlSelf->DotControl__DOT___21738___DOT___2_)) 
                                 & (~ (IData)(vlSelf->DotControl__DOT___21848___DOT___1_)))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1629,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27943___DOT__IQ))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___21850___DOT___1_)) 
                                      | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21738___DOT___2_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___21848___DOT___1_)))) 
                                            & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+1630,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21850___DOT___1_)) 
                                   | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21738___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___21848___DOT___1_)))) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1631,(((~ ((~ (IData)(vlSelf->DotControl__DOT___21853___DOT___2_)) 
                                 ^ ((IData)(vlSelf->DotControl__DOT___21904___DOT___1_) 
                                    ^ (IData)(vlSelf->DotControl__DOT___21957___DOT___1_)))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1632,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27944___DOT__IQ))));
    bufp->chgBit(oldp+1633,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27945___DOT__IQ))));
    bufp->chgBit(oldp+1634,(((~ (IData)(vlSelf->DotControl__DOT___22053___DOT___1_)) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1635,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27945___DOT__IQ))) 
                                   & ((~ ((~ (IData)(vlSelf->DotControl__DOT___21964___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___22051___DOT___1_)))) 
                                      | (~ ((~ (IData)(vlSelf->DotControl__DOT___22053___DOT___1_)) 
                                            & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+1636,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___21964___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22051___DOT___1_)))) 
                                   | (~ ((~ (IData)(vlSelf->DotControl__DOT___22053___DOT___1_)) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1637,(((~ ((IData)(vlSelf->DotControl__DOT___22056___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___22108___DOT___1_))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1638,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27946___DOT__IQ))));
    bufp->chgBit(oldp+1639,(((~ ((IData)(vlSelf->DotControl__DOT___13114_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___22108___DOT___1_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___22056___DOT___1_))))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1640,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27947___DOT__IQ))));
    bufp->chgBit(oldp+1641,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[1U] 
                                                  >> 0x10U)))));
    bufp->chgBit(oldp+1642,((1U & ((~ (vlSelf->activation[1U] 
                                       >> 0x10U)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1643,((1U & ((vlSelf->weight[1U] 
                                    >> 0x10U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1644,((1U & (vlSelf->weight[1U] 
                                   >> 0x10U))));
    bufp->chgBit(oldp+1645,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[1U] 
                                >> 0x10U))));
    bufp->chgBit(oldp+1646,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22216___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07694_))) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[1U] 
                                         >> 0x10U))))));
    bufp->chgBit(oldp+1647,(((~ (vlSelf->weight[1U] 
                                 >> 0x17U)) & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))));
    bufp->chgBit(oldp+1648,((1U & ((vlSelf->weight[1U] 
                                    >> 0x13U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1649,((1U & (vlSelf->weight[1U] 
                                   >> 0x13U))));
    bufp->chgBit(oldp+1650,(((~ (vlSelf->weight[1U] 
                                 >> 0x15U)) & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))));
    bufp->chgBit(oldp+1651,((1U & ((vlSelf->weight[1U] 
                                    >> 0x11U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1652,((1U & (vlSelf->weight[1U] 
                                   >> 0x11U))));
    bufp->chgBit(oldp+1653,((1U & ((vlSelf->weight[1U] 
                                    >> 0x12U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1654,((1U & (vlSelf->weight[1U] 
                                   >> 0x12U))));
    bufp->chgBit(oldp+1655,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22216___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___07694_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                          & (vlSelf->weight[1U] 
                                             >> 0x10U)))) 
                                   | (~ (IData)(vlSelf->DotControl__DOT___05719_))))));
    bufp->chgBit(oldp+1656,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[1U] 
                                                  >> 0x18U)))));
    bufp->chgBit(oldp+1657,((1U & ((~ (vlSelf->activation[1U] 
                                       >> 0x18U)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1658,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05710_)) 
                                   & (vlSelf->weight[1U] 
                                      >> 0x18U)))));
    bufp->chgBit(oldp+1659,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16622___DOT___3_)) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___05710_)) 
                                      & (vlSelf->weight[1U] 
                                         >> 0x18U))))));
    bufp->chgBit(oldp+1660,((1U & (vlSelf->weight[1U] 
                                   >> 0x18U))));
    bufp->chgBit(oldp+1661,(((vlSelf->weight[1U] >> 0x1cU) 
                             & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))));
    bufp->chgBit(oldp+1662,((1U & ((vlSelf->weight[1U] 
                                    >> 0x18U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1663,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[1U] 
                                >> 0x18U))));
    bufp->chgBit(oldp+1664,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22237___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07694_))) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[1U] 
                                         >> 0x18U))))));
    bufp->chgBit(oldp+1665,(((~ (vlSelf->weight[1U] 
                                 >> 0x1fU)) & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))));
    bufp->chgBit(oldp+1666,((1U & ((vlSelf->weight[1U] 
                                    >> 0x1bU) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1667,((1U & (vlSelf->weight[1U] 
                                   >> 0x1bU))));
    bufp->chgBit(oldp+1668,(((~ (vlSelf->weight[1U] 
                                 >> 0x1dU)) & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))));
    bufp->chgBit(oldp+1669,((1U & ((vlSelf->weight[1U] 
                                    >> 0x19U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1670,((1U & (vlSelf->weight[1U] 
                                   >> 0x19U))));
    bufp->chgBit(oldp+1671,((1U & ((vlSelf->weight[1U] 
                                    >> 0x1aU) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1672,((1U & (vlSelf->weight[1U] 
                                   >> 0x1aU))));
    bufp->chgBit(oldp+1673,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22237___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___07694_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                          & (vlSelf->weight[1U] 
                                             >> 0x18U)))) 
                                   | (~ (IData)(vlSelf->DotControl__DOT___05719_))))));
    bufp->chgBit(oldp+1674,((1U & ((~ (IData)(vlSelf->fire)) 
                                   | (~ ((IData)(vlSelf->DotControl__DOT___22185___DOT___0_) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___22150___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___22183___DOT___1_)))))))));
    bufp->chgBit(oldp+1675,((1U & ((((~ (IData)(vlSelf->fire)) 
                                     | (~ ((IData)(vlSelf->DotControl__DOT___22185___DOT___0_) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___22150___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___22183___DOT___1_)))))) 
                                    | (IData)(vlSelf->DotControl__DOT___13191_)) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___27948___DOT__IQ)) 
                                      | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1676,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27948___DOT__IQ)) 
                                   | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+1677,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[1U] 
                                >> 0x11U))));
    bufp->chgBit(oldp+1678,(((IData)(vlSelf->DotControl__DOT___05719_) 
                             & (((~ (IData)(vlSelf->DotControl__DOT___22131___DOT___1_)) 
                                 & (~ (IData)(vlSelf->DotControl__DOT___07694_))) 
                                | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                   & (vlSelf->weight[1U] 
                                      >> 0x11U))))));
    bufp->chgBit(oldp+1679,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[1U] 
                                                  >> 0x11U)))));
    bufp->chgBit(oldp+1680,((1U & ((~ (vlSelf->activation[1U] 
                                       >> 0x11U)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1681,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[1U] 
                                >> 0x19U))));
    bufp->chgBit(oldp+1682,(((IData)(vlSelf->DotControl__DOT___05719_) 
                             & (((~ (IData)(vlSelf->DotControl__DOT___22167___DOT___1_)) 
                                 & (~ (IData)(vlSelf->DotControl__DOT___07694_))) 
                                | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                   & (vlSelf->weight[1U] 
                                      >> 0x19U))))));
    bufp->chgBit(oldp+1683,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[1U] 
                                                  >> 0x19U)))));
    bufp->chgBit(oldp+1684,((1U & ((~ (vlSelf->activation[1U] 
                                       >> 0x19U)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1685,(((IData)(vlSelf->fire) 
                             & ((IData)(vlSelf->DotControl__DOT___13191_) 
                                | (IData)(vlSelf->DotControl__DOT___13212_)))));
    bufp->chgBit(oldp+1686,((1U & (((~ (IData)(vlSelf->DotControl__DOT___27949___DOT__IQ)) 
                                    | (IData)(vlSelf->fire)) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((IData)(vlSelf->DotControl__DOT___13191_) 
                                             | (IData)(vlSelf->DotControl__DOT___13212_)))) 
                                      | ((IData)(vlSelf->DotControl__DOT___13191_) 
                                         & (IData)(vlSelf->DotControl__DOT___13212_)))))));
    bufp->chgBit(oldp+1687,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27949___DOT__IQ)) 
                                   | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+1688,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((IData)(vlSelf->DotControl__DOT___13191_) 
                                          | (IData)(vlSelf->DotControl__DOT___13212_)))) 
                                   | ((IData)(vlSelf->DotControl__DOT___13191_) 
                                      & (IData)(vlSelf->DotControl__DOT___13212_))))));
    bufp->chgBit(oldp+1689,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27950___DOT__IQ))));
    bufp->chgBit(oldp+1690,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[1U] 
                                                  >> 0x12U)))));
    bufp->chgBit(oldp+1691,((1U & ((~ (vlSelf->activation[1U] 
                                       >> 0x12U)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1692,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[1U] 
                                >> 0x12U))));
    bufp->chgBit(oldp+1693,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22143___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07694_))) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[1U] 
                                         >> 0x12U))))));
    bufp->chgBit(oldp+1694,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[1U] 
                                                  >> 0x1aU)))));
    bufp->chgBit(oldp+1695,((1U & ((~ (vlSelf->activation[1U] 
                                       >> 0x1aU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1696,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[1U] 
                                >> 0x1aU))));
    bufp->chgBit(oldp+1697,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22178___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07694_))) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[1U] 
                                         >> 0x1aU))))));
    bufp->chgBit(oldp+1698,(((~ ((~ (IData)(vlSelf->DotControl__DOT___22212___DOT___2_)) 
                                 & (~ (IData)(vlSelf->DotControl__DOT___22255___DOT___1_)))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1699,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27950___DOT__IQ))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___22257___DOT___1_)) 
                                      | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22212___DOT___2_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___22255___DOT___1_)))) 
                                            & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+1700,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22257___DOT___1_)) 
                                   | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22212___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___22255___DOT___1_)))) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1701,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[1U] 
                                                  >> 0x13U)))));
    bufp->chgBit(oldp+1702,((1U & ((~ (vlSelf->activation[1U] 
                                       >> 0x13U)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1703,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[1U] 
                                >> 0x13U))));
    bufp->chgBit(oldp+1704,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22267___DOT___2_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[1U] 
                                         >> 0x13U))))));
    bufp->chgBit(oldp+1705,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                   | (~ ((~ (IData)(vlSelf->DotControl__DOT___22267___DOT___2_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                            & (vlSelf->weight[1U] 
                                               >> 0x13U))))))));
    bufp->chgBit(oldp+1706,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[1U] 
                                                  >> 0x1bU)))));
    bufp->chgBit(oldp+1707,((1U & ((~ (vlSelf->activation[1U] 
                                       >> 0x1bU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1708,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[1U] 
                                >> 0x1bU))));
    bufp->chgBit(oldp+1709,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22293___DOT___2_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[1U] 
                                         >> 0x1bU))))));
    bufp->chgBit(oldp+1710,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                   | (~ ((~ (IData)(vlSelf->DotControl__DOT___22293___DOT___2_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                            & (vlSelf->weight[1U] 
                                               >> 0x1bU))))))));
    bufp->chgBit(oldp+1711,((1U & ((~ (IData)(vlSelf->fire)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___22260___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___22314___DOT___1_)))))));
    bufp->chgBit(oldp+1712,(((~ ((~ (IData)(vlSelf->fire)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___22260___DOT___2_)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___22314___DOT___1_))))) 
                             & (IData)(vlSelf->DotControl__DOT___22316___DOT___2_))));
    bufp->chgBit(oldp+1713,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___22260___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___22314___DOT___1_))))) 
                                       & (IData)(vlSelf->DotControl__DOT___22316___DOT___2_))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___27951___DOT__IQ)) 
                                      | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1714,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27951___DOT__IQ)) 
                                   | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+1715,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27952___DOT__IQ))));
    bufp->chgBit(oldp+1716,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[1U] 
                                >> 0x14U))));
    bufp->chgBit(oldp+1717,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22267___DOT___2_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[1U] 
                                         >> 0x14U))))));
    bufp->chgBit(oldp+1718,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[1U] 
                                                  >> 0x14U)))));
    bufp->chgBit(oldp+1719,((1U & ((~ (vlSelf->activation[1U] 
                                       >> 0x14U)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1720,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[1U] 
                                >> 0x1cU))));
    bufp->chgBit(oldp+1721,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22293___DOT___2_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[1U] 
                                         >> 0x1cU))))));
    bufp->chgBit(oldp+1722,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[1U] 
                                                  >> 0x1cU)))));
    bufp->chgBit(oldp+1723,((1U & ((~ (vlSelf->activation[1U] 
                                       >> 0x1cU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1724,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___22319___DOT___1_)) 
                                | (IData)(vlSelf->DotControl__DOT___13383_)))));
    bufp->chgBit(oldp+1725,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27952___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___22319___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___13383_)))) 
                                      | (IData)(vlSelf->DotControl__DOT___13384_))))));
    bufp->chgBit(oldp+1726,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___22319___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___13383_)))) 
                                   | (IData)(vlSelf->DotControl__DOT___13384_)))));
    bufp->chgBit(oldp+1727,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27953___DOT__IQ))));
    bufp->chgBit(oldp+1728,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[1U] 
                                >> 0x15U))));
    bufp->chgBit(oldp+1729,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22267___DOT___2_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[1U] 
                                         >> 0x15U))))));
    bufp->chgBit(oldp+1730,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[1U] 
                                                  >> 0x15U)))));
    bufp->chgBit(oldp+1731,((1U & ((~ (vlSelf->activation[1U] 
                                       >> 0x15U)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1732,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[1U] 
                                >> 0x1dU))));
    bufp->chgBit(oldp+1733,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22293___DOT___2_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[1U] 
                                         >> 0x1dU))))));
    bufp->chgBit(oldp+1734,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___22386___DOT___2_)) 
                                | (~ (IData)(vlSelf->DotControl__DOT___22459___DOT___1_))))));
    bufp->chgBit(oldp+1735,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27953___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___22386___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___22459___DOT___1_))))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___22386___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___22459___DOT___1_))))))));
    bufp->chgBit(oldp+1736,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___22386___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___22459___DOT___1_))))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___22386___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___22459___DOT___1_)))))));
    bufp->chgBit(oldp+1737,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27954___DOT__IQ))));
    bufp->chgBit(oldp+1738,(((IData)(vlSelf->DotControl__DOT___05719_) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                | (~ (vlSelf->weight[1U] 
                                      >> 0x16U))))));
    bufp->chgBit(oldp+1739,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                   | (~ (vlSelf->weight[1U] 
                                         >> 0x16U))))));
    bufp->chgBit(oldp+1740,((1U & ((~ (vlSelf->activation[1U] 
                                       >> 0x16U)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1741,(((IData)(vlSelf->DotControl__DOT___05719_) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                | (~ (vlSelf->weight[1U] 
                                      >> 0x1eU))))));
    bufp->chgBit(oldp+1742,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                   | (~ (vlSelf->weight[1U] 
                                         >> 0x1eU))))));
    bufp->chgBit(oldp+1743,((1U & ((~ (vlSelf->activation[1U] 
                                       >> 0x1eU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1744,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___22464___DOT___1_)) 
                                | (IData)(vlSelf->DotControl__DOT___00525_)))));
    bufp->chgBit(oldp+1745,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27954___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___22464___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___00525_)))) 
                                      | (IData)(vlSelf->DotControl__DOT___00526_))))));
    bufp->chgBit(oldp+1746,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___22464___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___00525_)))) 
                                   | (IData)(vlSelf->DotControl__DOT___00526_)))));
    bufp->chgBit(oldp+1747,(((~ (vlSelf->weight[1U] 
                                 >> 0x17U)) & (IData)(vlSelf->DotControl__DOT___08209_))));
    bufp->chgBit(oldp+1748,(((IData)(vlSelf->DotControl__DOT___08209_) 
                             & (vlSelf->weight[1U] 
                                >> 0x17U))));
    bufp->chgBit(oldp+1749,((1U & ((~ (vlSelf->activation[1U] 
                                       >> 0x17U)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1750,(((~ (vlSelf->weight[1U] 
                                 >> 0x1fU)) & (IData)(vlSelf->DotControl__DOT___08209_))));
    bufp->chgBit(oldp+1751,(((IData)(vlSelf->DotControl__DOT___08209_) 
                             & (vlSelf->weight[1U] 
                                >> 0x1fU))));
    bufp->chgBit(oldp+1752,((1U & ((~ (vlSelf->activation[1U] 
                                       >> 0x1fU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1753,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___22559___DOT___1_)) 
                                | (~ (IData)(vlSelf->DotControl__DOT___22648___DOT___1_))))));
    bufp->chgBit(oldp+1754,((1U & (((~ (IData)(vlSelf->DotControl__DOT___27955___DOT__IQ)) 
                                    | (IData)(vlSelf->fire)) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___22559___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___22648___DOT___1_))))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___22559___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___22648___DOT___1_))))))));
    bufp->chgBit(oldp+1755,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27955___DOT__IQ)) 
                                   | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+1756,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___22559___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___22648___DOT___1_))))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___22559___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___22648___DOT___1_)))))));
    bufp->chgBit(oldp+1757,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27956___DOT__IQ))));
    bufp->chgBit(oldp+1758,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___22653___DOT___1_)) 
                                | (IData)(vlSelf->DotControl__DOT___00713_)))));
    bufp->chgBit(oldp+1759,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27956___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___22653___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___00713_)))) 
                                      | (IData)(vlSelf->DotControl__DOT___00714_))))));
    bufp->chgBit(oldp+1760,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___22653___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___00713_)))) 
                                   | (IData)(vlSelf->DotControl__DOT___00714_)))));
    bufp->chgBit(oldp+1761,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___22749___DOT___2_)) 
                                | (~ (IData)(vlSelf->DotControl__DOT___22844___DOT___1_))))));
    bufp->chgBit(oldp+1762,((1U & (((~ (IData)(vlSelf->DotControl__DOT___27957___DOT__IQ)) 
                                    | (IData)(vlSelf->fire)) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___22749___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___22844___DOT___1_))))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___22749___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___22844___DOT___1_))))))));
    bufp->chgBit(oldp+1763,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27957___DOT__IQ)) 
                                   | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+1764,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___22749___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___22844___DOT___1_))))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___22749___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___22844___DOT___1_)))))));
    bufp->chgBit(oldp+1765,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27958___DOT__IQ))));
    bufp->chgBit(oldp+1766,(((~ (IData)(vlSelf->DotControl__DOT___22963___DOT___1_)) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1767,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27958___DOT__IQ))) 
                                   & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22849___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___00927_))) 
                                      | (~ ((~ (IData)(vlSelf->DotControl__DOT___22963___DOT___1_)) 
                                            & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+1768,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22849___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00927_))) 
                                   | (~ ((~ (IData)(vlSelf->DotControl__DOT___22963___DOT___1_)) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1769,(((~ (IData)(vlSelf->DotControl__DOT___23073___DOT___1_)) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1770,((1U & (((~ (IData)(vlSelf->DotControl__DOT___27959___DOT__IQ)) 
                                    | (IData)(vlSelf->fire)) 
                                   & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22966___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___01036_))) 
                                      | (~ ((~ (IData)(vlSelf->DotControl__DOT___23073___DOT___1_)) 
                                            & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+1771,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27959___DOT__IQ)) 
                                   | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+1772,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22966___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01036_))) 
                                   | (~ ((~ (IData)(vlSelf->DotControl__DOT___23073___DOT___1_)) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1773,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27960___DOT__IQ))));
    bufp->chgBit(oldp+1774,(((~ (((~ (IData)(vlSelf->DotControl__DOT___23070___DOT___1_)) 
                                  & (~ (IData)(vlSelf->DotControl__DOT___23073___DOT___1_))) 
                                 & (IData)(vlSelf->DotControl__DOT___01145_))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1775,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27960___DOT__IQ))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___23183___DOT___2_)) 
                                      | (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___23070___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___23073___DOT___1_))) 
                                                & (IData)(vlSelf->DotControl__DOT___01145_))) 
                                            & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+1776,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23183___DOT___2_)) 
                                   | (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___23070___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___23073___DOT___1_))) 
                                             & (IData)(vlSelf->DotControl__DOT___01145_))) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1777,(((~ ((~ (IData)(vlSelf->DotControl__DOT___23186___DOT___2_)) 
                                 ^ ((IData)(vlSelf->DotControl__DOT___23238___DOT___1_) 
                                    ^ (IData)(vlSelf->DotControl__DOT___23289___DOT___1_)))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1778,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27961___DOT__IQ))));
    bufp->chgBit(oldp+1779,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27962___DOT__IQ))));
    bufp->chgBit(oldp+1780,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___23296___DOT___1_)) 
                                | (IData)(vlSelf->DotControl__DOT___01343_)))));
    bufp->chgBit(oldp+1781,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27962___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___23296___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___01343_)))) 
                                      | (IData)(vlSelf->DotControl__DOT___01344_))))));
    bufp->chgBit(oldp+1782,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___23296___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___01343_)))) 
                                   | (IData)(vlSelf->DotControl__DOT___01344_)))));
    bufp->chgBit(oldp+1783,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27963___DOT__IQ))));
    bufp->chgBit(oldp+1784,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27963___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->DotControl__DOT___01347_) 
                                          ^ ((IData)(vlSelf->DotControl__DOT___23411___DOT___2_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___23436___DOT___2_)))) 
                                      | (~ (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1785,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___01347_) 
                                       ^ ((IData)(vlSelf->DotControl__DOT___23411___DOT___2_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___23436___DOT___2_)))) 
                                   | (~ (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1786,(((~ (((~ (IData)(vlSelf->DotControl__DOT___23411___DOT___2_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___23436___DOT___2_))) 
                                 & (((~ (IData)(vlSelf->DotControl__DOT___23411___DOT___2_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___23436___DOT___2_))) 
                                    | (IData)(vlSelf->DotControl__DOT___01347_)))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1787,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27964___DOT__IQ))));
    bufp->chgBit(oldp+1788,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & vlSelf->activation[1U]))));
    bufp->chgBit(oldp+1789,((1U & ((~ vlSelf->activation[1U]) 
                                   | ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->chgBit(oldp+1790,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05710_)) 
                                   & vlSelf->weight[1U]))));
    bufp->chgBit(oldp+1791,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16622___DOT___3_)) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___05710_)) 
                                      & vlSelf->weight[1U])))));
    bufp->chgBit(oldp+1792,((1U & vlSelf->weight[1U])));
    bufp->chgBit(oldp+1793,(((vlSelf->weight[1U] >> 4U) 
                             & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))));
    bufp->chgBit(oldp+1794,((1U & (vlSelf->weight[1U] 
                                   | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1795,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & vlSelf->weight[1U])));
    bufp->chgBit(oldp+1796,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23547___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07694_))) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & vlSelf->weight[1U])))));
    bufp->chgBit(oldp+1797,((1U & ((vlSelf->weight[1U] 
                                    >> 7U) | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)))));
    bufp->chgBit(oldp+1798,(((~ (vlSelf->weight[1U] 
                                 >> 7U)) & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))));
    bufp->chgBit(oldp+1799,((1U & ((vlSelf->weight[1U] 
                                    >> 3U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1800,((1U & (vlSelf->weight[1U] 
                                   >> 3U))));
    bufp->chgBit(oldp+1801,(((~ (vlSelf->weight[1U] 
                                 >> 5U)) & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))));
    bufp->chgBit(oldp+1802,((1U & ((vlSelf->weight[1U] 
                                    >> 1U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1803,((1U & (vlSelf->weight[1U] 
                                   >> 1U))));
    bufp->chgBit(oldp+1804,((1U & ((vlSelf->weight[1U] 
                                    >> 2U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1805,((1U & (vlSelf->weight[1U] 
                                   >> 2U))));
    bufp->chgBit(oldp+1806,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___23547___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___07694_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                          & vlSelf->weight[1U]))) 
                                   | (~ (IData)(vlSelf->DotControl__DOT___05719_))))));
    bufp->chgBit(oldp+1807,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[1U] 
                                                  >> 8U)))));
    bufp->chgBit(oldp+1808,((1U & ((~ (vlSelf->activation[1U] 
                                       >> 8U)) | ((IData)(vlSelf->op) 
                                                  >> 8U)))));
    bufp->chgBit(oldp+1809,((1U & ((vlSelf->weight[1U] 
                                    >> 8U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1810,((1U & (vlSelf->weight[1U] 
                                   >> 8U))));
    bufp->chgBit(oldp+1811,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[1U] 
                                >> 8U))));
    bufp->chgBit(oldp+1812,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05710_)) 
                                   & (vlSelf->weight[1U] 
                                      >> 0xbU)))));
    bufp->chgBit(oldp+1813,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16622___DOT___3_)) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___05710_)) 
                                      & (vlSelf->weight[1U] 
                                         >> 0xbU))))));
    bufp->chgBit(oldp+1814,(((vlSelf->weight[1U] >> 0xfU) 
                             & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))));
    bufp->chgBit(oldp+1815,((1U & (vlSelf->weight[1U] 
                                   >> 0xfU))));
    bufp->chgBit(oldp+1816,((1U & ((vlSelf->weight[1U] 
                                    >> 0xbU) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1817,((1U & ((vlSelf->weight[1U] 
                                    >> 9U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1818,((1U & (vlSelf->weight[1U] 
                                   >> 9U))));
    bufp->chgBit(oldp+1819,((1U & ((vlSelf->weight[1U] 
                                    >> 0xeU) | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)))));
    bufp->chgBit(oldp+1820,((1U & ((vlSelf->weight[1U] 
                                    >> 0xaU) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1821,((1U & (vlSelf->weight[1U] 
                                   >> 0xaU))));
    bufp->chgBit(oldp+1822,(((IData)(vlSelf->DotControl__DOT___05719_) 
                             & (((~ (IData)(vlSelf->DotControl__DOT___23487___DOT___1_)) 
                                 & (~ (IData)(vlSelf->DotControl__DOT___07694_))) 
                                | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                   & (vlSelf->weight[1U] 
                                      >> 8U))))));
    bufp->chgBit(oldp+1823,((1U & ((~ (IData)(vlSelf->fire)) 
                                   | (~ ((IData)(vlSelf->DotControl__DOT___23516___DOT___0_) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___23482___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___01473_))))))));
    bufp->chgBit(oldp+1824,((1U & ((((~ (IData)(vlSelf->fire)) 
                                     | (~ ((IData)(vlSelf->DotControl__DOT___23516___DOT___0_) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___23482___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___01473_))))) 
                                    | (IData)(vlSelf->DotControl__DOT___01475_)) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___27965___DOT__IQ)) 
                                      | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1825,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27965___DOT__IQ)) 
                                   | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+1826,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27966___DOT__IQ))));
    bufp->chgBit(oldp+1827,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[1U] 
                                >> 1U))));
    bufp->chgBit(oldp+1828,(((IData)(vlSelf->DotControl__DOT___05719_) 
                             & (((~ (IData)(vlSelf->DotControl__DOT___23464___DOT___1_)) 
                                 & (~ (IData)(vlSelf->DotControl__DOT___07694_))) 
                                | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                   & (vlSelf->weight[1U] 
                                      >> 1U))))));
    bufp->chgBit(oldp+1829,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[1U] 
                                                  >> 1U)))));
    bufp->chgBit(oldp+1830,((1U & ((~ (vlSelf->activation[1U] 
                                       >> 1U)) | ((IData)(vlSelf->op) 
                                                  >> 8U)))));
    bufp->chgBit(oldp+1831,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[1U] 
                                >> 9U))));
    bufp->chgBit(oldp+1832,(((IData)(vlSelf->DotControl__DOT___05719_) 
                             & (((~ (IData)(vlSelf->DotControl__DOT___23499___DOT___1_)) 
                                 & (~ (IData)(vlSelf->DotControl__DOT___07694_))) 
                                | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                   & (vlSelf->weight[1U] 
                                      >> 9U))))));
    bufp->chgBit(oldp+1833,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[1U] 
                                                  >> 9U)))));
    bufp->chgBit(oldp+1834,((1U & ((~ (vlSelf->activation[1U] 
                                       >> 9U)) | ((IData)(vlSelf->op) 
                                                  >> 8U)))));
    bufp->chgBit(oldp+1835,(((IData)(vlSelf->fire) 
                             & ((IData)(vlSelf->DotControl__DOT___01475_) 
                                | (IData)(vlSelf->DotControl__DOT___01497_)))));
    bufp->chgBit(oldp+1836,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27966___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((IData)(vlSelf->DotControl__DOT___01475_) 
                                             | (IData)(vlSelf->DotControl__DOT___01497_)))) 
                                      | (IData)(vlSelf->DotControl__DOT___01498_))))));
    bufp->chgBit(oldp+1837,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((IData)(vlSelf->DotControl__DOT___01475_) 
                                          | (IData)(vlSelf->DotControl__DOT___01497_)))) 
                                   | (IData)(vlSelf->DotControl__DOT___01498_)))));
    bufp->chgBit(oldp+1838,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[1U] 
                                                  >> 2U)))));
    bufp->chgBit(oldp+1839,((1U & ((~ (vlSelf->activation[1U] 
                                       >> 2U)) | ((IData)(vlSelf->op) 
                                                  >> 8U)))));
    bufp->chgBit(oldp+1840,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[1U] 
                                >> 2U))));
    bufp->chgBit(oldp+1841,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23475___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07694_))) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[1U] 
                                         >> 2U))))));
    bufp->chgBit(oldp+1842,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[1U] 
                                                  >> 0xaU)))));
    bufp->chgBit(oldp+1843,((1U & ((~ (vlSelf->activation[1U] 
                                       >> 0xaU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1844,(((vlSelf->weight[1U] >> 0xaU) 
                             & (IData)(vlSelf->DotControl__DOT___07694_))));
    bufp->chgBit(oldp+1845,((1U & ((~ ((vlSelf->weight[1U] 
                                        >> 0xaU) & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                   & (~ ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___23508___DOT___1_))))))));
    bufp->chgBit(oldp+1846,((1U & ((~ (IData)(vlSelf->fire)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___23543___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___23585___DOT___1_)))))));
    bufp->chgBit(oldp+1847,(((~ ((~ (IData)(vlSelf->fire)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___23543___DOT___1_)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___23585___DOT___1_))))) 
                             & (IData)(vlSelf->DotControl__DOT___23587___DOT___2_))));
    bufp->chgBit(oldp+1848,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___23543___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___23585___DOT___1_))))) 
                                       & (IData)(vlSelf->DotControl__DOT___23587___DOT___2_))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___27967___DOT__IQ)) 
                                      | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1849,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27967___DOT__IQ)) 
                                   | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+1850,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[1U] 
                                                  >> 3U)))));
    bufp->chgBit(oldp+1851,((1U & ((~ (vlSelf->activation[1U] 
                                       >> 3U)) | ((IData)(vlSelf->op) 
                                                  >> 8U)))));
    bufp->chgBit(oldp+1852,(((vlSelf->weight[1U] >> 3U) 
                             & (IData)(vlSelf->DotControl__DOT___07694_))));
    bufp->chgBit(oldp+1853,((1U & ((~ ((vlSelf->weight[1U] 
                                        >> 3U) & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                   & (~ (IData)(vlSelf->DotControl__DOT___23598___DOT___1_))))));
    bufp->chgBit(oldp+1854,((1U & ((~ (vlSelf->activation[1U] 
                                       >> 0xbU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1855,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23622___DOT___1_)) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                      | (~ (vlSelf->weight[1U] 
                                            >> 0xbU)))))));
    bufp->chgBit(oldp+1856,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                   | (~ (vlSelf->weight[1U] 
                                         >> 0xbU))))));
    bufp->chgBit(oldp+1857,(((~ ((~ (IData)(vlSelf->DotControl__DOT___23622___DOT___1_)) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                    | (~ (vlSelf->weight[1U] 
                                          >> 0xbU))))) 
                             & (IData)(vlSelf->DotControl__DOT___05719_))));
    bufp->chgBit(oldp+1858,((1U & ((~ (IData)(vlSelf->fire)) 
                                   | (IData)(vlSelf->DotControl__DOT___23643___DOT___1_)))));
    bufp->chgBit(oldp+1859,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       | (IData)(vlSelf->DotControl__DOT___23643___DOT___1_))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___23589___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___01598_))))));
    bufp->chgBit(oldp+1860,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                           | (IData)(vlSelf->DotControl__DOT___23643___DOT___1_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___23589___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___01598_)))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___27968___DOT__IQ)) 
                                      | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1861,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27968___DOT__IQ)) 
                                   | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+1862,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27969___DOT__IQ))));
    bufp->chgBit(oldp+1863,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[1U] 
                                >> 4U))));
    bufp->chgBit(oldp+1864,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23597___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[1U] 
                                         >> 4U))))));
    bufp->chgBit(oldp+1865,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[1U] 
                                                  >> 4U)))));
    bufp->chgBit(oldp+1866,((1U & ((~ (vlSelf->activation[1U] 
                                       >> 4U)) | ((IData)(vlSelf->op) 
                                                  >> 8U)))));
    bufp->chgBit(oldp+1867,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[1U] 
                                >> 0xcU))));
    bufp->chgBit(oldp+1868,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23621___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[1U] 
                                         >> 0xcU))))));
    bufp->chgBit(oldp+1869,((1U & ((~ (vlSelf->activation[1U] 
                                       >> 0xcU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1870,(((~ ((~ (IData)(vlSelf->DotControl__DOT___23647___DOT___2_)) 
                                 & (~ (IData)(vlSelf->DotControl__DOT___23706___DOT___1_)))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1871,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27969___DOT__IQ))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___23708___DOT___1_)) 
                                      | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___23647___DOT___2_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___23706___DOT___1_)))) 
                                            & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+1872,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23708___DOT___1_)) 
                                   | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___23647___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___23706___DOT___1_)))) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1873,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27970___DOT__IQ))));
    bufp->chgBit(oldp+1874,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[1U] 
                                >> 5U))));
    bufp->chgBit(oldp+1875,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23597___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[1U] 
                                         >> 5U))))));
    bufp->chgBit(oldp+1876,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[1U] 
                                                  >> 5U)))));
    bufp->chgBit(oldp+1877,((1U & ((~ (vlSelf->activation[1U] 
                                       >> 5U)) | ((IData)(vlSelf->op) 
                                                  >> 8U)))));
    bufp->chgBit(oldp+1878,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[1U] 
                                >> 0xdU))));
    bufp->chgBit(oldp+1879,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23621___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[1U] 
                                         >> 0xdU))))));
    bufp->chgBit(oldp+1880,((1U & ((~ (vlSelf->activation[1U] 
                                       >> 0xdU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1881,(((IData)(vlSelf->fire) 
                             & ((IData)(vlSelf->DotControl__DOT___01666_) 
                                | (IData)(vlSelf->DotControl__DOT___01732_)))));
    bufp->chgBit(oldp+1882,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27970___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((IData)(vlSelf->DotControl__DOT___01666_) 
                                             | (IData)(vlSelf->DotControl__DOT___01732_)))) 
                                      | ((IData)(vlSelf->DotControl__DOT___01666_) 
                                         & (IData)(vlSelf->DotControl__DOT___01732_)))))));
    bufp->chgBit(oldp+1883,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((IData)(vlSelf->DotControl__DOT___01666_) 
                                          | (IData)(vlSelf->DotControl__DOT___01732_)))) 
                                   | ((IData)(vlSelf->DotControl__DOT___01666_) 
                                      & (IData)(vlSelf->DotControl__DOT___01732_))))));
    bufp->chgBit(oldp+1884,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27971___DOT__IQ))));
    bufp->chgBit(oldp+1885,((1U & ((~ (vlSelf->activation[1U] 
                                       >> 6U)) | ((IData)(vlSelf->op) 
                                                  >> 8U)))));
    bufp->chgBit(oldp+1886,((1U & ((~ (vlSelf->activation[1U] 
                                       >> 0xeU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1887,(((~ ((~ (IData)(vlSelf->DotControl__DOT___23783___DOT___2_)) 
                                 & (~ (IData)(vlSelf->DotControl__DOT___23874___DOT___1_)))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1888,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27971___DOT__IQ))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___23876___DOT___1_)) 
                                      | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___23783___DOT___2_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___23874___DOT___1_)))) 
                                            & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+1889,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23876___DOT___1_)) 
                                   | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___23783___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___23874___DOT___1_)))) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1890,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27972___DOT__IQ))));
    bufp->chgBit(oldp+1891,(((~ (vlSelf->weight[1U] 
                                 >> 7U)) & (IData)(vlSelf->DotControl__DOT___08209_))));
    bufp->chgBit(oldp+1892,(((IData)(vlSelf->DotControl__DOT___08209_) 
                             & (vlSelf->weight[1U] 
                                >> 7U))));
    bufp->chgBit(oldp+1893,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[1U] 
                                                  >> 7U)))));
    bufp->chgBit(oldp+1894,((1U & ((~ (vlSelf->activation[1U] 
                                       >> 7U)) | ((IData)(vlSelf->op) 
                                                  >> 8U)))));
    bufp->chgBit(oldp+1895,(((vlSelf->weight[1U] >> 0xfU) 
                             & (IData)(vlSelf->DotControl__DOT___08209_))));
    bufp->chgBit(oldp+1896,((1U & ((~ (vlSelf->activation[1U] 
                                       >> 0xfU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1897,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___01833_)) 
                                | (~ (IData)(vlSelf->DotControl__DOT___23974___DOT___1_))))));
    bufp->chgBit(oldp+1898,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27972___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___01833_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___23974___DOT___1_))))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___01833_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___23974___DOT___1_))))))));
    bufp->chgBit(oldp+1899,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___01833_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___23974___DOT___1_))))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___01833_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___23974___DOT___1_)))))));
    bufp->chgBit(oldp+1900,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27973___DOT__IQ))));
    bufp->chgBit(oldp+1901,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___23979___DOT___2_)) 
                                | (~ (IData)(vlSelf->DotControl__DOT___24074___DOT___1_))))));
    bufp->chgBit(oldp+1902,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27973___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___23979___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___24074___DOT___1_))))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___23979___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___24074___DOT___1_))))))));
    bufp->chgBit(oldp+1903,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___23979___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24074___DOT___1_))))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___23979___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24074___DOT___1_)))))));
    bufp->chgBit(oldp+1904,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27974___DOT__IQ))));
    bufp->chgBit(oldp+1905,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___24079___DOT___1_)) 
                                | (IData)(vlSelf->DotControl__DOT___02125_)))));
    bufp->chgBit(oldp+1906,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27974___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___24079___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___02125_)))) 
                                      | (IData)(vlSelf->DotControl__DOT___02126_))))));
    bufp->chgBit(oldp+1907,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___24079___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___02125_)))) 
                                   | (IData)(vlSelf->DotControl__DOT___02126_)))));
    bufp->chgBit(oldp+1908,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27975___DOT__IQ))));
    bufp->chgBit(oldp+1909,(((IData)(vlSelf->fire) 
                             & ((~ (IData)(vlSelf->DotControl__DOT___24180___DOT___2_)) 
                                | (~ (IData)(vlSelf->DotControl__DOT___24283___DOT___1_))))));
    bufp->chgBit(oldp+1910,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27975___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___24180___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___24283___DOT___1_))))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___24180___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___24283___DOT___1_))))))));
    bufp->chgBit(oldp+1911,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___24180___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24283___DOT___1_))))) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___24180___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24283___DOT___1_)))))));
    bufp->chgBit(oldp+1912,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27976___DOT__IQ))));
    bufp->chgBit(oldp+1913,(((~ (IData)(vlSelf->DotControl__DOT___24399___DOT___1_)) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1914,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27976___DOT__IQ))) 
                                   & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24288___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___02345_))) 
                                      | (~ ((~ (IData)(vlSelf->DotControl__DOT___24399___DOT___1_)) 
                                            & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+1915,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24288___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02345_))) 
                                   | (~ ((~ (IData)(vlSelf->DotControl__DOT___24399___DOT___1_)) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1916,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27977___DOT__IQ))));
    bufp->chgBit(oldp+1917,(((~ ((~ (IData)(vlSelf->DotControl__DOT___24504___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02350_))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1918,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27977___DOT__IQ))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___24506___DOT___1_)) 
                                      | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___24504___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___02350_))) 
                                            & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+1919,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24506___DOT___1_)) 
                                   | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___24504___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___02350_))) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1920,(((~ ((~ (IData)(vlSelf->DotControl__DOT___24509___DOT___2_)) 
                                 ^ ((IData)(vlSelf->DotControl__DOT___24561___DOT___1_) 
                                    ^ (IData)(vlSelf->DotControl__DOT___24612___DOT___1_)))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1921,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27978___DOT__IQ))));
    bufp->chgBit(oldp+1922,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27979___DOT__IQ))));
    bufp->chgBit(oldp+1923,(((~ (IData)(vlSelf->DotControl__DOT___24703___DOT___1_)) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1924,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27979___DOT__IQ))) 
                                   & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24619___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___02646_))) 
                                      | (~ ((~ (IData)(vlSelf->DotControl__DOT___24703___DOT___1_)) 
                                            & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+1925,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24619___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02646_))) 
                                   | (~ ((~ (IData)(vlSelf->DotControl__DOT___24703___DOT___1_)) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1926,(((~ ((IData)(vlSelf->DotControl__DOT___24706___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___24758___DOT___1_))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1927,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27980___DOT__IQ))));
    bufp->chgBit(oldp+1928,(((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___24756___DOT___3_)) 
                                     & (IData)(vlSelf->DotControl__DOT___02676_))) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___24758___DOT___1_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___24706___DOT___1_))))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+1929,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27981___DOT__IQ))));
    bufp->chgBit(oldp+1930,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[0U] 
                                                  >> 0x10U)))));
    bufp->chgBit(oldp+1931,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 0x10U)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1932,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05710_)) 
                                   & (vlSelf->weight[0U] 
                                      >> 0x10U)))));
    bufp->chgBit(oldp+1933,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16622___DOT___3_)) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___05710_)) 
                                      & (vlSelf->weight[0U] 
                                         >> 0x10U))))));
    bufp->chgBit(oldp+1934,(((vlSelf->weight[0U] >> 0x14U) 
                             & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))));
    bufp->chgBit(oldp+1935,((1U & ((vlSelf->weight[0U] 
                                    >> 0x10U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1936,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[0U] 
                                >> 0x10U))));
    bufp->chgBit(oldp+1937,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24870___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07694_))) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[0U] 
                                         >> 0x10U))))));
    bufp->chgBit(oldp+1938,((1U & ((vlSelf->weight[0U] 
                                    >> 0x17U) | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_)))));
    bufp->chgBit(oldp+1939,(((~ (vlSelf->weight[0U] 
                                 >> 0x17U)) & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))));
    bufp->chgBit(oldp+1940,((1U & ((vlSelf->weight[0U] 
                                    >> 0x13U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1941,((1U & (vlSelf->weight[0U] 
                                   >> 0x13U))));
    bufp->chgBit(oldp+1942,(((~ (vlSelf->weight[0U] 
                                 >> 0x15U)) & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))));
    bufp->chgBit(oldp+1943,((1U & ((vlSelf->weight[0U] 
                                    >> 0x11U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1944,((1U & (vlSelf->weight[0U] 
                                   >> 0x11U))));
    bufp->chgBit(oldp+1945,((1U & ((vlSelf->weight[0U] 
                                    >> 0x12U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1946,((1U & (vlSelf->weight[0U] 
                                   >> 0x12U))));
    bufp->chgBit(oldp+1947,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___24870___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___07694_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                          & (vlSelf->weight[0U] 
                                             >> 0x10U)))) 
                                   | (~ (IData)(vlSelf->DotControl__DOT___05719_))))));
    bufp->chgBit(oldp+1948,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[0U] 
                                                  >> 0x18U)))));
    bufp->chgBit(oldp+1949,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 0x18U)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1950,((1U & ((vlSelf->weight[0U] 
                                    >> 0x18U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1951,((1U & (vlSelf->weight[0U] 
                                   >> 0x18U))));
    bufp->chgBit(oldp+1952,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[0U] 
                                >> 0x18U))));
    bufp->chgBit(oldp+1953,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24948___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07694_))) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[0U] 
                                         >> 0x18U))))));
    bufp->chgBit(oldp+1954,(((~ (vlSelf->weight[0U] 
                                 >> 0x1fU)) & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))));
    bufp->chgBit(oldp+1955,((1U & ((vlSelf->weight[0U] 
                                    >> 0x1bU) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1956,((1U & (vlSelf->weight[0U] 
                                   >> 0x1bU))));
    bufp->chgBit(oldp+1957,((1U & ((vlSelf->weight[0U] 
                                    >> 0x19U) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1958,((1U & (vlSelf->weight[0U] 
                                   >> 0x19U))));
    bufp->chgBit(oldp+1959,(((~ (vlSelf->weight[0U] 
                                 >> 0x1eU)) & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))));
    bufp->chgBit(oldp+1960,((1U & ((vlSelf->weight[0U] 
                                    >> 0x1aU) | (IData)(vlSelf->DotControl__DOT___05710_)))));
    bufp->chgBit(oldp+1961,((1U & (vlSelf->weight[0U] 
                                   >> 0x1aU))));
    bufp->chgBit(oldp+1962,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___24948___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___07694_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                          & (vlSelf->weight[0U] 
                                             >> 0x18U)))) 
                                   | (~ (IData)(vlSelf->DotControl__DOT___05719_))))));
    bufp->chgBit(oldp+1963,((1U & ((~ (IData)(vlSelf->fire)) 
                                   | (~ ((IData)(vlSelf->DotControl__DOT___24839___DOT___0_) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___24801___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___24837___DOT___1_)))))))));
    bufp->chgBit(oldp+1964,((1U & ((((~ (IData)(vlSelf->fire)) 
                                     | (~ ((IData)(vlSelf->DotControl__DOT___24839___DOT___0_) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___24801___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___24837___DOT___1_)))))) 
                                    | (IData)(vlSelf->DotControl__DOT___02781_)) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___27982___DOT__IQ)) 
                                      | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1965,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27982___DOT__IQ)) 
                                   | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+1966,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27983___DOT__IQ))));
    bufp->chgBit(oldp+1967,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[0U] 
                                >> 0x11U))));
    bufp->chgBit(oldp+1968,(((IData)(vlSelf->DotControl__DOT___05719_) 
                             & (((~ (IData)(vlSelf->DotControl__DOT___24783___DOT___1_)) 
                                 & (~ (IData)(vlSelf->DotControl__DOT___07694_))) 
                                | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                   & (vlSelf->weight[0U] 
                                      >> 0x11U))))));
    bufp->chgBit(oldp+1969,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[0U] 
                                                  >> 0x11U)))));
    bufp->chgBit(oldp+1970,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 0x11U)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1971,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[0U] 
                                >> 0x19U))));
    bufp->chgBit(oldp+1972,(((IData)(vlSelf->DotControl__DOT___05719_) 
                             & (((~ (IData)(vlSelf->DotControl__DOT___24820___DOT___1_)) 
                                 & (~ (IData)(vlSelf->DotControl__DOT___07694_))) 
                                | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                   & (vlSelf->weight[0U] 
                                      >> 0x19U))))));
    bufp->chgBit(oldp+1973,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[0U] 
                                                  >> 0x19U)))));
    bufp->chgBit(oldp+1974,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 0x19U)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1975,(((IData)(vlSelf->fire) 
                             & ((IData)(vlSelf->DotControl__DOT___02781_) 
                                | (IData)(vlSelf->DotControl__DOT___02803_)))));
    bufp->chgBit(oldp+1976,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27983___DOT__IQ))) 
                                   & ((~ ((IData)(vlSelf->fire) 
                                          & ((IData)(vlSelf->DotControl__DOT___02781_) 
                                             | (IData)(vlSelf->DotControl__DOT___02803_)))) 
                                      | (IData)(vlSelf->DotControl__DOT___02804_))))));
    bufp->chgBit(oldp+1977,((1U & ((~ ((IData)(vlSelf->fire) 
                                       & ((IData)(vlSelf->DotControl__DOT___02781_) 
                                          | (IData)(vlSelf->DotControl__DOT___02803_)))) 
                                   | (IData)(vlSelf->DotControl__DOT___02804_)))));
    bufp->chgBit(oldp+1978,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[0U] 
                                                  >> 0x12U)))));
    bufp->chgBit(oldp+1979,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 0x12U)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1980,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[0U] 
                                >> 0x12U))));
    bufp->chgBit(oldp+1981,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24794___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07694_))) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[0U] 
                                         >> 0x12U))))));
    bufp->chgBit(oldp+1982,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[0U] 
                                                  >> 0x1aU)))));
    bufp->chgBit(oldp+1983,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 0x1aU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1984,(((vlSelf->weight[0U] >> 0x1aU) 
                             & (IData)(vlSelf->DotControl__DOT___07694_))));
    bufp->chgBit(oldp+1985,((1U & ((~ ((vlSelf->weight[0U] 
                                        >> 0x1aU) & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                   & (~ ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___24829___DOT___1_))))))));
    bufp->chgBit(oldp+1986,((1U & ((~ (IData)(vlSelf->fire)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___24866___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24909___DOT___1_)))))));
    bufp->chgBit(oldp+1987,(((~ ((~ (IData)(vlSelf->fire)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___24866___DOT___1_)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___24909___DOT___1_))))) 
                             & (IData)(vlSelf->DotControl__DOT___24911___DOT___2_))));
    bufp->chgBit(oldp+1988,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___24866___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___24909___DOT___1_))))) 
                                       & (IData)(vlSelf->DotControl__DOT___24911___DOT___2_))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___27984___DOT__IQ)) 
                                      | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1989,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27984___DOT__IQ)) 
                                   | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+1990,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[0U] 
                                                  >> 0x13U)))));
    bufp->chgBit(oldp+1991,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 0x13U)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1992,(((vlSelf->weight[0U] >> 0x13U) 
                             & (IData)(vlSelf->DotControl__DOT___07694_))));
    bufp->chgBit(oldp+1993,((1U & ((~ ((vlSelf->weight[0U] 
                                        >> 0x13U) & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                   & (~ (IData)(vlSelf->DotControl__DOT___24922___DOT___1_))))));
    bufp->chgBit(oldp+1994,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 0x1bU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+1995,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[0U] 
                                >> 0x1bU))));
    bufp->chgBit(oldp+1996,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24946___DOT___2_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[0U] 
                                         >> 0x1bU))))));
    bufp->chgBit(oldp+1997,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___24946___DOT___2_)) 
                                      | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                         & (vlSelf->weight[0U] 
                                            >> 0x1bU)))))));
    bufp->chgBit(oldp+1998,((1U & ((~ (IData)(vlSelf->fire)) 
                                   | (IData)(vlSelf->DotControl__DOT___24968___DOT___1_)))));
    bufp->chgBit(oldp+1999,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       | (IData)(vlSelf->DotControl__DOT___24968___DOT___1_))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___24913___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___02906_))))));
    bufp->chgBit(oldp+2000,((1U & ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                           | (IData)(vlSelf->DotControl__DOT___24968___DOT___1_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___24913___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___02906_)))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___27985___DOT__IQ)) 
                                      | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+2001,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27985___DOT__IQ)) 
                                   | (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+2002,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27986___DOT__IQ))));
    bufp->chgBit(oldp+2003,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[0U] 
                                >> 0x14U))));
    bufp->chgBit(oldp+2004,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24921___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[0U] 
                                         >> 0x14U))))));
    bufp->chgBit(oldp+2005,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[0U] 
                                                  >> 0x14U)))));
    bufp->chgBit(oldp+2006,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 0x14U)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+2007,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[0U] 
                                >> 0x1cU))));
    bufp->chgBit(oldp+2008,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24946___DOT___2_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[0U] 
                                         >> 0x1cU))))));
    bufp->chgBit(oldp+2009,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 0x1cU)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+2010,(((~ ((~ (IData)(vlSelf->DotControl__DOT___24972___DOT___2_)) 
                                 & (~ (IData)(vlSelf->DotControl__DOT___25032___DOT___1_)))) 
                             & (IData)(vlSelf->fire))));
    bufp->chgBit(oldp+2011,((1U & ((~ ((~ (IData)(vlSelf->fire)) 
                                       & (IData)(vlSelf->DotControl__DOT___27986___DOT__IQ))) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___25034___DOT___1_)) 
                                      | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___24972___DOT___2_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___25032___DOT___1_)))) 
                                            & (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+2012,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25034___DOT___1_)) 
                                   | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___24972___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___25032___DOT___1_)))) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+2013,(((~ (IData)(vlSelf->fire)) 
                             & (IData)(vlSelf->DotControl__DOT___27987___DOT__IQ))));
    bufp->chgBit(oldp+2014,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[0U] 
                                >> 0x15U))));
    bufp->chgBit(oldp+2015,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24921___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[0U] 
                                         >> 0x15U))))));
    bufp->chgBit(oldp+2016,((1U & ((~ ((IData)(vlSelf->op) 
                                       >> 8U)) & (vlSelf->activation[0U] 
                                                  >> 0x15U)))));
    bufp->chgBit(oldp+2017,((1U & ((~ (vlSelf->activation[0U] 
                                       >> 0x15U)) | 
                                   ((IData)(vlSelf->op) 
                                    >> 8U)))));
    bufp->chgBit(oldp+2018,(((IData)(vlSelf->DotControl__DOT___07694_) 
                             & (vlSelf->weight[0U] 
                                >> 0x1dU))));
    bufp->chgBit(oldp+2019,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24946___DOT___2_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[0U] 
                                         >> 0x1dU))))));
}
