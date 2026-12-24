// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "VDotControl__Syms.h"


void VDotControl___024root__trace_chg_0_sub_6(VDotControl___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  
    VDotControl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDotControl___024root__trace_chg_0_sub_6\n"); );
    
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 24253);
    
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[2U])) {
        bufp->chgBit(oldp+0,(vlSelf->DotControl__DOT___27688___DOT__IQ));
        bufp->chgBit(oldp+1,(((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                              & (IData)(vlSelf->DotControl__DOT___27689___DOT__IQ))));
        bufp->chgBit(oldp+2,(vlSelf->DotControl__DOT___27689___DOT__IQ));
        bufp->chgBit(oldp+3,(vlSelf->DotControl__DOT___15356___DOT___1_));
        bufp->chgBit(oldp+4,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15350___DOT___1_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___15341___DOT___2_))))));
        bufp->chgBit(oldp+5,(((~ (IData)(vlSelf->DotControl__DOT___15343___DOT___1_)) 
                              & (IData)(vlSelf->DotControl__DOT___06612_))));
        bufp->chgBit(oldp+6,(vlSelf->DotControl__DOT___15357___DOT___2_));
        bufp->chgBit(oldp+7,(vlSelf->DotControl__DOT___15996___DOT___1_));
        bufp->chgBit(oldp+8,(vlSelf->DotControl__DOT___15359___DOT___1_));
        bufp->chgBit(oldp+9,(vlSelf->DotControl__DOT___15361___DOT___1_));
        bufp->chgBit(oldp+10,(vlSelf->DotControl__DOT___27818___DOT__IQ));
        bufp->chgBit(oldp+11,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15356___DOT___1_)) 
                                     | (IData)(vlSelf->DotControl__DOT___06628_)))));
        bufp->chgBit(oldp+12,(vlSelf->DotControl__DOT___15368___DOT___1_));
        bufp->chgBit(oldp+13,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___15368___DOT___1_))))));
        bufp->chgBit(oldp+14,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___27689___DOT__IQ))) 
                                     & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15356___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___06628_))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___15368___DOT___1_)))))))));
        bufp->chgBit(oldp+15,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15356___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___06628_))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___15368___DOT___1_))))))));
        bufp->chgBit(oldp+16,(vlSelf->DotControl__DOT___15368___DOT___2_));
        bufp->chgBit(oldp+17,(vlSelf->DotControl__DOT___15369___DOT___1_));
        bufp->chgBit(oldp+18,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15359___DOT___1_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___15357___DOT___2_))))));
        bufp->chgBit(oldp+19,(vlSelf->DotControl__DOT___27986___DOT__IQ));
        bufp->chgBit(oldp+20,(vlSelf->DotControl__DOT___28003___DOT__IQ));
        bufp->chgBit(oldp+21,(((IData)(vlSelf->DotControl__DOT___27819___DOT__IQ) 
                               & (IData)(vlSelf->DotControl__DOT___06637_))));
        bufp->chgBit(oldp+22,(vlSelf->DotControl__DOT___27819___DOT__IQ));
        bufp->chgBit(oldp+23,(vlSelf->DotControl__DOT___15375___DOT___1_));
        bufp->chgBit(oldp+24,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15368___DOT___2_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___15375___DOT___1_))))));
        bufp->chgBit(oldp+25,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15368___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___15375___DOT___1_)))))));
        bufp->chgBit(oldp+26,(((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                               & (IData)(vlSelf->DotControl__DOT___27690___DOT__IQ))));
        bufp->chgBit(oldp+27,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___15368___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___15375___DOT___1_))))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___15368___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___15375___DOT___1_)))))));
        bufp->chgBit(oldp+28,(vlSelf->DotControl__DOT___27690___DOT__IQ));
        bufp->chgBit(oldp+29,(((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                               & (IData)(vlSelf->DotControl__DOT___27691___DOT__IQ))));
        bufp->chgBit(oldp+30,(vlSelf->DotControl__DOT___27691___DOT__IQ));
        bufp->chgBit(oldp+31,(vlSelf->DotControl__DOT___15381___DOT___1_));
        bufp->chgBit(oldp+32,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15375___DOT___1_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___15368___DOT___2_))))));
        bufp->chgBit(oldp+33,(((~ (IData)(vlSelf->DotControl__DOT___15369___DOT___1_)) 
                               & (IData)(vlSelf->DotControl__DOT___06636_))));
        bufp->chgBit(oldp+34,(vlSelf->DotControl__DOT___15382___DOT___2_));
        bufp->chgBit(oldp+35,(vlSelf->DotControl__DOT___16070___DOT___1_));
        bufp->chgBit(oldp+36,(vlSelf->DotControl__DOT___27987___DOT__IQ));
        bufp->chgBit(oldp+37,(vlSelf->DotControl__DOT___28004___DOT__IQ));
        bufp->chgBit(oldp+38,(vlSelf->DotControl__DOT___15384___DOT___1_));
        bufp->chgBit(oldp+39,(vlSelf->DotControl__DOT___15386___DOT___1_));
        bufp->chgBit(oldp+40,(vlSelf->DotControl__DOT___27820___DOT__IQ));
        bufp->chgBit(oldp+41,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___15381___DOT___1_)) 
                                        | (IData)(vlSelf->DotControl__DOT___06651_))))));
        bufp->chgBit(oldp+42,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15381___DOT___1_)) 
                                     | (IData)(vlSelf->DotControl__DOT___06651_)))));
        bufp->chgBit(oldp+43,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___27691___DOT__IQ))) 
                                     & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___15381___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___06651_)))) 
                                        | (IData)(vlSelf->DotControl__DOT___06652_))))));
        bufp->chgBit(oldp+44,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___15381___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___06651_)))) 
                                     | (IData)(vlSelf->DotControl__DOT___06652_)))));
        bufp->chgBit(oldp+45,(vlSelf->DotControl__DOT___15392___DOT___2_));
        bufp->chgBit(oldp+46,(vlSelf->DotControl__DOT___15393___DOT___1_));
        bufp->chgBit(oldp+47,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15384___DOT___1_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___15382___DOT___2_))))));
        bufp->chgBit(oldp+48,(vlSelf->DotControl__DOT___27988___DOT__IQ));
        bufp->chgBit(oldp+49,(vlSelf->DotControl__DOT___28005___DOT__IQ));
        bufp->chgBit(oldp+50,(vlSelf->DotControl__DOT___15395___DOT___1_));
        bufp->chgBit(oldp+51,(vlSelf->DotControl__DOT___15396___DOT___1_));
        bufp->chgBit(oldp+52,(((IData)(vlSelf->DotControl__DOT___27821___DOT__IQ) 
                               & (IData)(vlSelf->DotControl__DOT___06659_))));
        bufp->chgBit(oldp+53,(vlSelf->DotControl__DOT___27821___DOT__IQ));
        bufp->chgBit(oldp+54,(vlSelf->DotControl__DOT___15399___DOT___1_));
        bufp->chgBit(oldp+55,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15392___DOT___2_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___15399___DOT___1_))))));
        bufp->chgBit(oldp+56,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___15392___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___15399___DOT___1_)))))));
        bufp->chgBit(oldp+57,(((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___15392___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___15399___DOT___1_))))) 
                               & (IData)(vlSelf->DotControl__DOT___15401___DOT___2_))));
        bufp->chgBit(oldp+58,(vlSelf->DotControl__DOT___15401___DOT___2_));
        bufp->chgBit(oldp+59,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___15392___DOT___2_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___15399___DOT___1_))))) 
                                         & (IData)(vlSelf->DotControl__DOT___15401___DOT___2_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___27692___DOT__IQ)))))));
        bufp->chgBit(oldp+60,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___27692___DOT__IQ))))));
        bufp->chgBit(oldp+61,(vlSelf->DotControl__DOT___15403___DOT___1_));
        bufp->chgBit(oldp+62,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15396___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___15393___DOT___1_))))));
        bufp->chgBit(oldp+63,(vlSelf->DotControl__DOT___15404___DOT___2_));
        bufp->chgBit(oldp+64,(vlSelf->DotControl__DOT___16149___DOT___1_));
        bufp->chgBit(oldp+65,(vlSelf->DotControl__DOT___27989___DOT__IQ));
        bufp->chgBit(oldp+66,(vlSelf->DotControl__DOT___28006___DOT__IQ));
        bufp->chgBit(oldp+67,(vlSelf->DotControl__DOT___15406___DOT___1_));
        bufp->chgBit(oldp+68,(vlSelf->DotControl__DOT___15408___DOT___1_));
        bufp->chgBit(oldp+69,(vlSelf->DotControl__DOT___27822___DOT__IQ));
        bufp->chgBit(oldp+70,(vlSelf->DotControl__DOT___15411___DOT___1_));
        bufp->chgBit(oldp+71,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                     | (IData)(vlSelf->DotControl__DOT___15411___DOT___1_)))));
        bufp->chgBit(oldp+72,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___15411___DOT___1_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___15403___DOT___1_)) 
                                        | (IData)(vlSelf->DotControl__DOT___06671_))))));
        bufp->chgBit(oldp+73,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15403___DOT___1_)) 
                                     | (IData)(vlSelf->DotControl__DOT___06671_)))));
        bufp->chgBit(oldp+74,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___15411___DOT___1_))) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___15403___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___06671_)))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___27693___DOT__IQ)))))));
        bufp->chgBit(oldp+75,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___27693___DOT__IQ))))));
        bufp->chgBit(oldp+76,(((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                               & (IData)(vlSelf->DotControl__DOT___27694___DOT__IQ))));
        bufp->chgBit(oldp+77,(vlSelf->DotControl__DOT___27694___DOT__IQ));
        bufp->chgBit(oldp+78,(vlSelf->DotControl__DOT___15415___DOT___2_));
        bufp->chgBit(oldp+79,(vlSelf->DotControl__DOT___15416___DOT___1_));
        bufp->chgBit(oldp+80,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15406___DOT___1_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___15404___DOT___2_))))));
        bufp->chgBit(oldp+81,(vlSelf->DotControl__DOT___15417___DOT___1_));
        bufp->chgBit(oldp+82,(vlSelf->DotControl__DOT___15418___DOT___1_));
        bufp->chgBit(oldp+83,(vlSelf->DotControl__DOT___15419___DOT___1_));
        bufp->chgBit(oldp+84,(((IData)(vlSelf->DotControl__DOT___27823___DOT__IQ) 
                               & (IData)(vlSelf->DotControl__DOT___06680_))));
        bufp->chgBit(oldp+85,(vlSelf->DotControl__DOT___27823___DOT__IQ));
        bufp->chgBit(oldp+86,(vlSelf->DotControl__DOT___15422___DOT___1_));
        bufp->chgBit(oldp+87,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15415___DOT___2_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___15422___DOT___1_))))));
        bufp->chgBit(oldp+88,(vlSelf->DotControl__DOT___15424___DOT___1_));
        bufp->chgBit(oldp+89,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                     & (~ ((~ (IData)(vlSelf->DotControl__DOT___15415___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___15422___DOT___1_))))))));
        bufp->chgBit(oldp+90,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___27694___DOT__IQ))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___15424___DOT___1_)) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                              & (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___15415___DOT___2_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___15422___DOT___1_)))))))))));
        bufp->chgBit(oldp+91,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15424___DOT___1_)) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                           & (~ ((~ (IData)(vlSelf->DotControl__DOT___15415___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___15422___DOT___1_))))))))));
        bufp->chgBit(oldp+92,(((IData)(vlSelf->DotControl__DOT___06680_) 
                               & (IData)(vlSelf->DotControl__DOT___27823___DOT__IQ))));
        bufp->chgBit(oldp+93,(vlSelf->DotControl__DOT___15427___DOT___2_));
        bufp->chgBit(oldp+94,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27823___DOT__IQ) 
                                         & (IData)(vlSelf->DotControl__DOT___06680_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___15422___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___15415___DOT___2_)))))));
        bufp->chgBit(oldp+95,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15422___DOT___1_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___15415___DOT___2_))))));
        bufp->chgBit(oldp+96,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15419___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___15416___DOT___1_))))));
        bufp->chgBit(oldp+97,(vlSelf->DotControl__DOT___15429___DOT___2_));
        bufp->chgBit(oldp+98,(vlSelf->DotControl__DOT___16225___DOT___1_));
        bufp->chgBit(oldp+99,(vlSelf->DotControl__DOT___27991___DOT__IQ));
        bufp->chgBit(oldp+100,(vlSelf->DotControl__DOT___28008___DOT__IQ));
        bufp->chgBit(oldp+101,(vlSelf->DotControl__DOT___15431___DOT___1_));
        bufp->chgBit(oldp+102,(vlSelf->DotControl__DOT___15433___DOT___1_));
        bufp->chgBit(oldp+103,(vlSelf->DotControl__DOT___27824___DOT__IQ));
        bufp->chgBit(oldp+104,(vlSelf->DotControl__DOT___15436___DOT___1_));
        bufp->chgBit(oldp+105,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15427___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___15436___DOT___1_))))));
        bufp->chgBit(oldp+106,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15427___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___15436___DOT___1_)))))));
        bufp->chgBit(oldp+107,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15427___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___15436___DOT___1_))))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___15436___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___15427___DOT___2_)))))));
        bufp->chgBit(oldp+108,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15436___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___15427___DOT___2_))))));
        bufp->chgBit(oldp+109,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___15427___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___15436___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15436___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___15427___DOT___2_))))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___27695___DOT__IQ)))))));
        bufp->chgBit(oldp+110,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___27695___DOT__IQ))))));
        bufp->chgBit(oldp+111,((1U & ((~ ((~ ((IData)(vlSelf->DotControl__DOT___27823___DOT__IQ) 
                                              & (IData)(vlSelf->DotControl__DOT___06680_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15422___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___15415___DOT___2_))))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___15433___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___27824___DOT__IQ))))));
        bufp->chgBit(oldp+112,(vlSelf->DotControl__DOT___15440___DOT___2_));
        bufp->chgBit(oldp+113,(vlSelf->DotControl__DOT___15441___DOT___1_));
        bufp->chgBit(oldp+114,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15431___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___15429___DOT___2_))))));
        bufp->chgBit(oldp+115,(vlSelf->DotControl__DOT___27992___DOT__IQ));
        bufp->chgBit(oldp+116,(vlSelf->DotControl__DOT___28009___DOT__IQ));
        bufp->chgBit(oldp+117,(vlSelf->DotControl__DOT___15443___DOT___1_));
        bufp->chgBit(oldp+118,(vlSelf->DotControl__DOT___15444___DOT___1_));
        bufp->chgBit(oldp+119,(((IData)(vlSelf->DotControl__DOT___27825___DOT__IQ) 
                                & (IData)(vlSelf->DotControl__DOT___06703_))));
        bufp->chgBit(oldp+120,(vlSelf->DotControl__DOT___27825___DOT__IQ));
        bufp->chgBit(oldp+121,(vlSelf->DotControl__DOT___15447___DOT___1_));
        bufp->chgBit(oldp+122,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15440___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___15447___DOT___1_))))));
        bufp->chgBit(oldp+123,(vlSelf->DotControl__DOT___15449___DOT___1_));
        bufp->chgBit(oldp+124,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___15449___DOT___1_))))));
        bufp->chgBit(oldp+125,(((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___27696___DOT__IQ))));
        bufp->chgBit(oldp+126,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15440___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___15447___DOT___1_)))) 
                                      & (~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___15449___DOT___1_))))))));
        bufp->chgBit(oldp+127,(vlSelf->DotControl__DOT___27696___DOT__IQ));
        bufp->chgBit(oldp+128,(((IData)(vlSelf->DotControl__DOT___06703_) 
                                & (IData)(vlSelf->DotControl__DOT___27825___DOT__IQ))));
        bufp->chgBit(oldp+129,(vlSelf->DotControl__DOT___15453___DOT___2_));
        bufp->chgBit(oldp+130,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27825___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___06703_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___15447___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___15440___DOT___2_)))))));
        bufp->chgBit(oldp+131,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15447___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___15440___DOT___2_))))));
        bufp->chgBit(oldp+132,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15444___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___15441___DOT___1_))))));
        bufp->chgBit(oldp+133,(vlSelf->DotControl__DOT___15455___DOT___2_));
        bufp->chgBit(oldp+134,(vlSelf->DotControl__DOT___16306___DOT___1_));
        bufp->chgBit(oldp+135,(vlSelf->DotControl__DOT___27993___DOT__IQ));
        bufp->chgBit(oldp+136,(vlSelf->DotControl__DOT___28010___DOT__IQ));
        bufp->chgBit(oldp+137,(vlSelf->DotControl__DOT___15457___DOT___1_));
        bufp->chgBit(oldp+138,(vlSelf->DotControl__DOT___15459___DOT___1_));
        bufp->chgBit(oldp+139,(vlSelf->DotControl__DOT___27826___DOT__IQ));
        bufp->chgBit(oldp+140,(vlSelf->DotControl__DOT___15462___DOT___1_));
        bufp->chgBit(oldp+141,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15453___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___15462___DOT___1_))))));
        bufp->chgBit(oldp+142,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15453___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___15462___DOT___1_)))))));
        bufp->chgBit(oldp+143,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15453___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___15462___DOT___1_))))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___15462___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___15453___DOT___2_)))))));
        bufp->chgBit(oldp+144,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15462___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___15453___DOT___2_))))));
        bufp->chgBit(oldp+145,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___15453___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___15462___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15462___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___15453___DOT___2_))))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___27697___DOT__IQ)))))));
        bufp->chgBit(oldp+146,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___27697___DOT__IQ))))));
        bufp->chgBit(oldp+147,((1U & ((~ ((~ ((IData)(vlSelf->DotControl__DOT___27825___DOT__IQ) 
                                              & (IData)(vlSelf->DotControl__DOT___06703_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15447___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___15440___DOT___2_))))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___15459___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___27826___DOT__IQ))))));
        bufp->chgBit(oldp+148,(vlSelf->DotControl__DOT___15466___DOT___2_));
        bufp->chgBit(oldp+149,(vlSelf->DotControl__DOT___15467___DOT___1_));
        bufp->chgBit(oldp+150,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15457___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___15455___DOT___2_))))));
        bufp->chgBit(oldp+151,(vlSelf->DotControl__DOT___27994___DOT__IQ));
        bufp->chgBit(oldp+152,(vlSelf->DotControl__DOT___28011___DOT__IQ));
        bufp->chgBit(oldp+153,(vlSelf->DotControl__DOT___15469___DOT___1_));
        bufp->chgBit(oldp+154,(vlSelf->DotControl__DOT___15470___DOT___1_));
        bufp->chgBit(oldp+155,(((IData)(vlSelf->DotControl__DOT___27827___DOT__IQ) 
                                & (IData)(vlSelf->DotControl__DOT___06727_))));
        bufp->chgBit(oldp+156,(vlSelf->DotControl__DOT___27827___DOT__IQ));
        bufp->chgBit(oldp+157,(vlSelf->DotControl__DOT___15473___DOT___1_));
        bufp->chgBit(oldp+158,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15466___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___15473___DOT___1_))))));
        bufp->chgBit(oldp+159,(vlSelf->DotControl__DOT___15475___DOT___1_));
        bufp->chgBit(oldp+160,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___15475___DOT___1_))))));
        bufp->chgBit(oldp+161,(((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___27698___DOT__IQ))));
        bufp->chgBit(oldp+162,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15466___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___15473___DOT___1_)))) 
                                      & (~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___15475___DOT___1_))))))));
        bufp->chgBit(oldp+163,(vlSelf->DotControl__DOT___27698___DOT__IQ));
        bufp->chgBit(oldp+164,(((IData)(vlSelf->DotControl__DOT___06727_) 
                                & (IData)(vlSelf->DotControl__DOT___27827___DOT__IQ))));
        bufp->chgBit(oldp+165,(vlSelf->DotControl__DOT___15479___DOT___2_));
        bufp->chgBit(oldp+166,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27827___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___06727_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___15473___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___15466___DOT___2_)))))));
        bufp->chgBit(oldp+167,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15473___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___15466___DOT___2_))))));
        bufp->chgBit(oldp+168,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15470___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___15467___DOT___1_))))));
        bufp->chgBit(oldp+169,(vlSelf->DotControl__DOT___15481___DOT___2_));
        bufp->chgBit(oldp+170,(vlSelf->DotControl__DOT___16384___DOT___1_));
        bufp->chgBit(oldp+171,(vlSelf->DotControl__DOT___27995___DOT__IQ));
        bufp->chgBit(oldp+172,(vlSelf->DotControl__DOT___28012___DOT__IQ));
        bufp->chgBit(oldp+173,(vlSelf->DotControl__DOT___15483___DOT___1_));
        bufp->chgBit(oldp+174,(vlSelf->DotControl__DOT___15485___DOT___1_));
        bufp->chgBit(oldp+175,(vlSelf->DotControl__DOT___27828___DOT__IQ));
        bufp->chgBit(oldp+176,(vlSelf->DotControl__DOT___15488___DOT___1_));
        bufp->chgBit(oldp+177,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15479___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___15488___DOT___1_))))));
        bufp->chgBit(oldp+178,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15479___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___15488___DOT___1_)))))));
        bufp->chgBit(oldp+179,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15479___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___15488___DOT___1_))))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___15488___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___15479___DOT___2_)))))));
        bufp->chgBit(oldp+180,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15488___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___15479___DOT___2_))))));
        bufp->chgBit(oldp+181,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___15479___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___15488___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15488___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___15479___DOT___2_))))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___27699___DOT__IQ)))))));
        bufp->chgBit(oldp+182,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___27699___DOT__IQ))))));
        bufp->chgBit(oldp+183,((1U & ((~ ((~ ((IData)(vlSelf->DotControl__DOT___27827___DOT__IQ) 
                                              & (IData)(vlSelf->DotControl__DOT___06727_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15473___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___15466___DOT___2_))))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___15485___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___27828___DOT__IQ))))));
        bufp->chgBit(oldp+184,(vlSelf->DotControl__DOT___15492___DOT___2_));
        bufp->chgBit(oldp+185,(vlSelf->DotControl__DOT___15493___DOT___1_));
        bufp->chgBit(oldp+186,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15483___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___15481___DOT___2_))))));
        bufp->chgBit(oldp+187,(vlSelf->DotControl__DOT___27996___DOT__IQ));
        bufp->chgBit(oldp+188,(vlSelf->DotControl__DOT___28013___DOT__IQ));
        bufp->chgBit(oldp+189,(vlSelf->DotControl__DOT___15495___DOT___1_));
        bufp->chgBit(oldp+190,(vlSelf->DotControl__DOT___15496___DOT___1_));
        bufp->chgBit(oldp+191,(((IData)(vlSelf->DotControl__DOT___27829___DOT__IQ) 
                                & (IData)(vlSelf->DotControl__DOT___06751_))));
        bufp->chgBit(oldp+192,(vlSelf->DotControl__DOT___27829___DOT__IQ));
        bufp->chgBit(oldp+193,(vlSelf->DotControl__DOT___15499___DOT___1_));
        bufp->chgBit(oldp+194,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15492___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___15499___DOT___1_))))));
        bufp->chgBit(oldp+195,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15492___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___15499___DOT___1_)))))));
        bufp->chgBit(oldp+196,(((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___27700___DOT__IQ))));
        bufp->chgBit(oldp+197,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15492___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___15499___DOT___1_))))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___15492___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___15499___DOT___1_)))))));
        bufp->chgBit(oldp+198,(vlSelf->DotControl__DOT___27700___DOT__IQ));
        bufp->chgBit(oldp+199,(vlSelf->DotControl__DOT___15504___DOT___1_));
        bufp->chgBit(oldp+200,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15499___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___15492___DOT___2_))))));
        bufp->chgBit(oldp+201,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15496___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___15493___DOT___1_))))));
        bufp->chgBit(oldp+202,(vlSelf->DotControl__DOT___15505___DOT___2_));
        bufp->chgBit(oldp+203,(vlSelf->DotControl__DOT___16467___DOT___1_));
        bufp->chgBit(oldp+204,(vlSelf->DotControl__DOT___27997___DOT__IQ));
        bufp->chgBit(oldp+205,(vlSelf->DotControl__DOT___28014___DOT__IQ));
        bufp->chgBit(oldp+206,(vlSelf->DotControl__DOT___15507___DOT___1_));
        bufp->chgBit(oldp+207,(vlSelf->DotControl__DOT___15509___DOT___1_));
        bufp->chgBit(oldp+208,(vlSelf->DotControl__DOT___27830___DOT__IQ));
        bufp->chgBit(oldp+209,(vlSelf->DotControl__DOT___15512___DOT___1_));
        bufp->chgBit(oldp+210,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___15512___DOT___1_)))));
        bufp->chgBit(oldp+211,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___15512___DOT___1_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___15504___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___06764_))))));
        bufp->chgBit(oldp+212,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15504___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___06764_)))));
        bufp->chgBit(oldp+213,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___15512___DOT___1_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15504___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___06764_)))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___27701___DOT__IQ)))))));
        bufp->chgBit(oldp+214,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___27701___DOT__IQ))))));
        bufp->chgBit(oldp+215,(vlSelf->DotControl__DOT___15515___DOT___2_));
        bufp->chgBit(oldp+216,(vlSelf->DotControl__DOT___15516___DOT___1_));
        bufp->chgBit(oldp+217,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15507___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___15505___DOT___2_))))));
        bufp->chgBit(oldp+218,(((IData)(vlSelf->DotControl__DOT___27998___DOT__IQ) 
                                & (IData)(vlSelf->DotControl__DOT___28015___DOT__IQ))));
        bufp->chgBit(oldp+219,(vlSelf->DotControl__DOT___27998___DOT__IQ));
        bufp->chgBit(oldp+220,(vlSelf->DotControl__DOT___28015___DOT__IQ));
        bufp->chgBit(oldp+221,(vlSelf->DotControl__DOT___15518___DOT___1_));
        bufp->chgBit(oldp+222,(vlSelf->DotControl__DOT___15519___DOT___1_));
        bufp->chgBit(oldp+223,(((~ (IData)(vlSelf->DotControl__DOT___15519___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___27831___DOT__IQ))));
        bufp->chgBit(oldp+224,(vlSelf->DotControl__DOT___27831___DOT__IQ));
        bufp->chgBit(oldp+225,(vlSelf->DotControl__DOT___15521___DOT___1_));
        bufp->chgBit(oldp+226,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15515___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___15521___DOT___1_))))));
        bufp->chgBit(oldp+227,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15515___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___15521___DOT___1_)))))));
        bufp->chgBit(oldp+228,(((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___15515___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15521___DOT___1_))))) 
                                & (IData)(vlSelf->DotControl__DOT___15523___DOT___2_))));
        bufp->chgBit(oldp+229,(vlSelf->DotControl__DOT___15523___DOT___2_));
        bufp->chgBit(oldp+230,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___15515___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___15521___DOT___1_))))) 
                                          & (IData)(vlSelf->DotControl__DOT___15523___DOT___2_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___27702___DOT__IQ)))))));
        bufp->chgBit(oldp+231,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___27702___DOT__IQ))))));
        bufp->chgBit(oldp+232,(vlSelf->DotControl__DOT___15525___DOT___1_));
        bufp->chgBit(oldp+233,(vlSelf->DotControl__DOT___15526___DOT___1_));
        bufp->chgBit(oldp+234,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15518___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___15516___DOT___1_))))));
        bufp->chgBit(oldp+235,(vlSelf->DotControl__DOT___27832___DOT__IQ));
        bufp->chgBit(oldp+236,((1U ^ ((IData)(vlSelf->DotControl__DOT___15526___DOT___1_) 
                                      ^ (IData)(vlSelf->DotControl__DOT___27832___DOT__IQ)))));
        bufp->chgBit(oldp+237,((1U & (1U ^ (((IData)(vlSelf->DotControl__DOT___15525___DOT___1_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___15526___DOT___1_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___27832___DOT__IQ))))));
        bufp->chgBit(oldp+238,((1U & ((~ (1U ^ (((IData)(vlSelf->DotControl__DOT___15525___DOT___1_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___15526___DOT___1_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___27832___DOT__IQ)))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_))))));
        bufp->chgBit(oldp+239,(((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                & (IData)(vlSelf->DotControl__DOT___27703___DOT__IQ))));
        bufp->chgBit(oldp+240,(vlSelf->DotControl__DOT___27703___DOT__IQ));
        bufp->chgBit(oldp+241,(((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___27704___DOT__IQ))));
        bufp->chgBit(oldp+242,(vlSelf->DotControl__DOT___27704___DOT__IQ));
        bufp->chgBit(oldp+243,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15525___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___15526___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___27832___DOT__IQ))))));
        bufp->chgBit(oldp+244,(vlSelf->DotControl__DOT___15533___DOT___2_));
        bufp->chgBit(oldp+245,(((~ (IData)(vlSelf->DotControl__DOT___15526___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___27833___DOT__IQ))));
        bufp->chgBit(oldp+246,(vlSelf->DotControl__DOT___27833___DOT__IQ));
        bufp->chgBit(oldp+247,(vlSelf->DotControl__DOT___15535___DOT___1_));
        bufp->chgBit(oldp+248,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___15533___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___15535___DOT___1_)))))));
        bufp->chgBit(oldp+249,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15533___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___15535___DOT___1_))))));
        bufp->chgBit(oldp+250,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27704___DOT__IQ))) 
                                      & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___15533___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___15535___DOT___1_))))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___15533___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___15535___DOT___1_))))))));
        bufp->chgBit(oldp+251,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15533___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___15535___DOT___1_))))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15533___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___15535___DOT___1_)))))));
        bufp->chgBit(oldp+252,(vlSelf->DotControl__DOT___15539___DOT___1_));
        bufp->chgBit(oldp+253,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15535___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___15533___DOT___2_))))));
        bufp->chgBit(oldp+254,(vlSelf->DotControl__DOT___27834___DOT__IQ));
        bufp->chgBit(oldp+255,((1U ^ ((IData)(vlSelf->DotControl__DOT___15526___DOT___1_) 
                                      ^ (IData)(vlSelf->DotControl__DOT___27834___DOT__IQ)))));
        bufp->chgBit(oldp+256,((1U & (1U ^ (((IData)(vlSelf->DotControl__DOT___15539___DOT___1_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___15526___DOT___1_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___27834___DOT__IQ))))));
        bufp->chgBit(oldp+257,((1U & ((~ (1U ^ (((IData)(vlSelf->DotControl__DOT___15539___DOT___1_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___15526___DOT___1_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___27834___DOT__IQ)))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_))))));
        bufp->chgBit(oldp+258,(((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                & (IData)(vlSelf->DotControl__DOT___27705___DOT__IQ))));
        bufp->chgBit(oldp+259,(vlSelf->DotControl__DOT___27705___DOT__IQ));
        bufp->chgBit(oldp+260,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15539___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___15526___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___27834___DOT__IQ))))));
        bufp->chgBit(oldp+261,(vlSelf->DotControl__DOT___15545___DOT___2_));
        bufp->chgBit(oldp+262,(((~ (IData)(vlSelf->DotControl__DOT___15526___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___27835___DOT__IQ))));
        bufp->chgBit(oldp+263,(vlSelf->DotControl__DOT___27835___DOT__IQ));
        bufp->chgBit(oldp+264,(vlSelf->DotControl__DOT___15547___DOT___1_));
        bufp->chgBit(oldp+265,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15545___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___15547___DOT___1_))))));
        bufp->chgBit(oldp+266,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15545___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___15547___DOT___1_)))))));
        bufp->chgBit(oldp+267,(((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___15545___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15547___DOT___1_))))) 
                                & (IData)(vlSelf->DotControl__DOT___15549___DOT___2_))));
        bufp->chgBit(oldp+268,(vlSelf->DotControl__DOT___15549___DOT___2_));
        bufp->chgBit(oldp+269,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___15545___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___15547___DOT___1_))))) 
                                          & (IData)(vlSelf->DotControl__DOT___15549___DOT___2_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___27706___DOT__IQ)))))));
        bufp->chgBit(oldp+270,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___27706___DOT__IQ))))));
        bufp->chgBit(oldp+271,(vlSelf->DotControl__DOT___15551___DOT___1_));
        bufp->chgBit(oldp+272,(vlSelf->DotControl__DOT___27836___DOT__IQ));
        bufp->chgBit(oldp+273,((1U ^ ((IData)(vlSelf->DotControl__DOT___15526___DOT___1_) 
                                      ^ (IData)(vlSelf->DotControl__DOT___27836___DOT__IQ)))));
        bufp->chgBit(oldp+274,((1U & (1U ^ (((IData)(vlSelf->DotControl__DOT___15551___DOT___1_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___15526___DOT___1_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___27836___DOT__IQ))))));
        bufp->chgBit(oldp+275,((1U & ((~ (1U ^ (((IData)(vlSelf->DotControl__DOT___15551___DOT___1_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___15526___DOT___1_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___27836___DOT__IQ)))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_))))));
        bufp->chgBit(oldp+276,(((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                & (IData)(vlSelf->DotControl__DOT___27707___DOT__IQ))));
        bufp->chgBit(oldp+277,(vlSelf->DotControl__DOT___27707___DOT__IQ));
        bufp->chgBit(oldp+278,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15551___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___15526___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___27836___DOT__IQ))))));
        bufp->chgBit(oldp+279,(vlSelf->DotControl__DOT___15557___DOT___2_));
        bufp->chgBit(oldp+280,(((~ (IData)(vlSelf->DotControl__DOT___15526___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___27837___DOT__IQ))));
        bufp->chgBit(oldp+281,(vlSelf->DotControl__DOT___27837___DOT__IQ));
        bufp->chgBit(oldp+282,(vlSelf->DotControl__DOT___15559___DOT___1_));
        bufp->chgBit(oldp+283,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15557___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___15559___DOT___1_))))));
        bufp->chgBit(oldp+284,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15557___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___15559___DOT___1_)))))));
        bufp->chgBit(oldp+285,(((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___15557___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___15559___DOT___1_))))) 
                                & (IData)(vlSelf->DotControl__DOT___15561___DOT___2_))));
        bufp->chgBit(oldp+286,(vlSelf->DotControl__DOT___15561___DOT___2_));
        bufp->chgBit(oldp+287,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___15557___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___15559___DOT___1_))))) 
                                          & (IData)(vlSelf->DotControl__DOT___15561___DOT___2_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___27708___DOT__IQ)))))));
        bufp->chgBit(oldp+288,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___27708___DOT__IQ))))));
        bufp->chgBit(oldp+289,(vlSelf->DotControl__DOT___15563___DOT___1_));
        bufp->chgBit(oldp+290,(vlSelf->DotControl__DOT___27838___DOT__IQ));
        bufp->chgBit(oldp+291,((1U ^ ((IData)(vlSelf->DotControl__DOT___15526___DOT___1_) 
                                      ^ (IData)(vlSelf->DotControl__DOT___27838___DOT__IQ)))));
        bufp->chgBit(oldp+292,((1U & (1U ^ (((IData)(vlSelf->DotControl__DOT___15563___DOT___1_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___15526___DOT___1_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___27838___DOT__IQ))))));
        bufp->chgBit(oldp+293,((1U & ((~ (1U ^ (((IData)(vlSelf->DotControl__DOT___15563___DOT___1_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___15526___DOT___1_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___27838___DOT__IQ)))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_))))));
        bufp->chgBit(oldp+294,(((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                & (IData)(vlSelf->DotControl__DOT___27709___DOT__IQ))));
        bufp->chgBit(oldp+295,(vlSelf->DotControl__DOT___27709___DOT__IQ));
        bufp->chgBit(oldp+296,(((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___27710___DOT__IQ))));
        bufp->chgBit(oldp+297,(vlSelf->DotControl__DOT___27710___DOT__IQ));
        bufp->chgBit(oldp+298,(vlSelf->DotControl__DOT___27839___DOT__IQ));
        bufp->chgBit(oldp+299,(vlSelf->DotControl__DOT___15575___DOT___1_));
        bufp->chgBit(oldp+300,(((IData)(vlSelf->DotControl__DOT___06816_) 
                                & (IData)(vlSelf->DotControl__DOT___06817_))));
        bufp->chgBit(oldp+301,(((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                & ((IData)(vlSelf->DotControl__DOT___06816_) 
                                   | (IData)(vlSelf->DotControl__DOT___06817_)))));
        bufp->chgBit(oldp+302,(((IData)(vlSelf->DotControl__DOT___06816_) 
                                | (IData)(vlSelf->DotControl__DOT___06817_))));
        bufp->chgBit(oldp+303,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27710___DOT__IQ))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___15575___DOT___1_)) 
                                         | (~ ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                               & ((IData)(vlSelf->DotControl__DOT___06816_) 
                                                  | (IData)(vlSelf->DotControl__DOT___06817_)))))))));
        bufp->chgBit(oldp+304,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15575___DOT___1_)) 
                                      | (~ ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                            & ((IData)(vlSelf->DotControl__DOT___06816_) 
                                               | (IData)(vlSelf->DotControl__DOT___06817_))))))));
        bufp->chgBit(oldp+305,(((~ (IData)(vlSelf->DotControl__DOT___15526___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___27839___DOT__IQ))));
        bufp->chgBit(oldp+306,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15575___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15526___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___27839___DOT__IQ))))));
        bufp->chgBit(oldp+307,(vlSelf->DotControl__DOT___15580___DOT___1_));
        bufp->chgBit(oldp+308,(vlSelf->DotControl__DOT___27840___DOT__IQ));
        bufp->chgBit(oldp+309,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                      & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15575___DOT___1_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___15526___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___27839___DOT__IQ)))) 
                                         ^ (~ (IData)(vlSelf->DotControl__DOT___15580___DOT___1_)))))));
        bufp->chgBit(oldp+310,(((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                & (IData)(vlSelf->DotControl__DOT___27711___DOT__IQ))));
        bufp->chgBit(oldp+311,(vlSelf->DotControl__DOT___27711___DOT__IQ));
        bufp->chgBit(oldp+312,(((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___27712___DOT__IQ))));
        bufp->chgBit(oldp+313,(vlSelf->DotControl__DOT___27712___DOT__IQ));
        bufp->chgBit(oldp+314,(vlSelf->DotControl__DOT___15584___DOT___1_));
        bufp->chgBit(oldp+315,(((IData)(vlSelf->DotControl__DOT___27839___DOT__IQ) 
                                | (IData)(vlSelf->DotControl__DOT___27840___DOT__IQ))));
        bufp->chgBit(oldp+316,(vlSelf->DotControl__DOT___15585___DOT___1_));
        bufp->chgBit(oldp+317,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15580___DOT___1_)) 
                                      | (~ ((IData)(vlSelf->DotControl__DOT___06816_) 
                                            & (IData)(vlSelf->DotControl__DOT___06817_)))))));
        bufp->chgBit(oldp+318,(vlSelf->DotControl__DOT___27841___DOT__IQ));
        bufp->chgBit(oldp+319,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___15585___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___06828_))))));
        bufp->chgBit(oldp+320,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15585___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___06828_)))));
        bufp->chgBit(oldp+321,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27712___DOT__IQ))) 
                                      & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___15585___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___06828_)))) 
                                         | (IData)(vlSelf->DotControl__DOT___06829_))))));
        bufp->chgBit(oldp+322,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15585___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___06828_)))) 
                                      | (IData)(vlSelf->DotControl__DOT___06829_)))));
        bufp->chgBit(oldp+323,(((~ (IData)(vlSelf->DotControl__DOT___15526___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___27841___DOT__IQ))));
        bufp->chgBit(oldp+324,(((IData)(vlSelf->DotControl__DOT___06829_) 
                                | ((~ (IData)(vlSelf->DotControl__DOT___15526___DOT___1_)) 
                                   & (IData)(vlSelf->DotControl__DOT___27841___DOT__IQ)))));
        bufp->chgBit(oldp+325,(vlSelf->DotControl__DOT___27842___DOT__IQ));
        bufp->chgBit(oldp+326,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___06829_) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15526___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___27841___DOT__IQ)))) 
                                      ^ (IData)(vlSelf->DotControl__DOT___06832_)))));
        bufp->chgBit(oldp+327,((1U & ((~ ((~ ((IData)(vlSelf->DotControl__DOT___06829_) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___15526___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___27841___DOT__IQ)))) 
                                          ^ (IData)(vlSelf->DotControl__DOT___06832_))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_))))));
        bufp->chgBit(oldp+328,(((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                & (IData)(vlSelf->DotControl__DOT___27713___DOT__IQ))));
        bufp->chgBit(oldp+329,(vlSelf->DotControl__DOT___27713___DOT__IQ));
        bufp->chgBit(oldp+330,(((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___27714___DOT__IQ))));
        bufp->chgBit(oldp+331,(vlSelf->DotControl__DOT___27714___DOT__IQ));
        bufp->chgBit(oldp+332,(vlSelf->DotControl__DOT___15595___DOT___1_));
        bufp->chgBit(oldp+333,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15580___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___15575___DOT___1_)))));
        bufp->chgBit(oldp+334,(vlSelf->DotControl__DOT___15596___DOT___3_));
        bufp->chgBit(oldp+335,(((~ (IData)(vlSelf->DotControl__DOT___15526___DOT___1_)) 
                                & ((IData)(vlSelf->DotControl__DOT___27841___DOT__IQ) 
                                   | (IData)(vlSelf->DotControl__DOT___27842___DOT__IQ)))));
        bufp->chgBit(oldp+336,(((IData)(vlSelf->DotControl__DOT___27841___DOT__IQ) 
                                | (IData)(vlSelf->DotControl__DOT___27842___DOT__IQ))));
        bufp->chgBit(oldp+337,(vlSelf->DotControl__DOT___15598___DOT___1_));
        bufp->chgBit(oldp+338,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15595___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___15584___DOT___1_))))));
        bufp->chgBit(oldp+339,(vlSelf->DotControl__DOT___15599___DOT___1_));
        bufp->chgBit(oldp+340,(vlSelf->DotControl__DOT___27843___DOT__IQ));
        bufp->chgBit(oldp+341,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15596___DOT___3_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___15598___DOT___1_))))));
        bufp->chgBit(oldp+342,((1U & (((~ (IData)(vlSelf->DotControl__DOT___15596___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15598___DOT___1_))) 
                                      | (IData)(vlSelf->DotControl__DOT___06840_)))));
        bufp->chgBit(oldp+343,(vlSelf->DotControl__DOT___15602___DOT___1_));
        bufp->chgBit(oldp+344,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15598___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___15596___DOT___3_))))));
        bufp->chgBit(oldp+345,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___15602___DOT___1_))))));
        bufp->chgBit(oldp+346,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27714___DOT__IQ))) 
                                      & ((~ (((~ (IData)(vlSelf->DotControl__DOT___15596___DOT___3_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___15598___DOT___1_))) 
                                             | (IData)(vlSelf->DotControl__DOT___06840_))) 
                                         | (~ ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___15602___DOT___1_)))))))));
        bufp->chgBit(oldp+347,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___15596___DOT___3_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___15598___DOT___1_))) 
                                          | (IData)(vlSelf->DotControl__DOT___06840_))) 
                                      | (~ ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___15602___DOT___1_))))))));
        bufp->chgBit(oldp+348,(vlSelf->DotControl__DOT___15605___DOT___1_));
        bufp->chgBit(oldp+349,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15526___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___27844___DOT__IQ)))));
        bufp->chgBit(oldp+350,(vlSelf->DotControl__DOT___27844___DOT__IQ));
        bufp->chgBit(oldp+351,(((~ (IData)(vlSelf->DotControl__DOT___15605___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___06846_))));
        bufp->chgBit(oldp+352,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15605___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___06846_))))));
        bufp->chgBit(oldp+353,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15605___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___06846_)))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___15605___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___06846_))))));
        bufp->chgBit(oldp+354,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15605___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___06846_)))));
        bufp->chgBit(oldp+355,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___15605___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___06846_)))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15605___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___06846_)))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___27715___DOT__IQ)))))));
        bufp->chgBit(oldp+356,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___27715___DOT__IQ))))));
        bufp->chgBit(oldp+357,(((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___27716___DOT__IQ))));
        bufp->chgBit(oldp+358,(vlSelf->DotControl__DOT___27716___DOT__IQ));
        bufp->chgBit(oldp+359,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15602___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___15599___DOT___1_))))));
        bufp->chgBit(oldp+360,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15526___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27844___DOT__IQ))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15602___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___15599___DOT___1_)))))));
        bufp->chgBit(oldp+361,(((~ (IData)(vlSelf->DotControl__DOT___15526___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___27844___DOT__IQ))));
        bufp->chgBit(oldp+362,(vlSelf->DotControl__DOT___15613___DOT___2_));
        bufp->chgBit(oldp+363,(((~ (IData)(vlSelf->DotControl__DOT___15526___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___27845___DOT__IQ))));
        bufp->chgBit(oldp+364,(vlSelf->DotControl__DOT___27845___DOT__IQ));
        bufp->chgBit(oldp+365,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___15613___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___06853_)))))));
        bufp->chgBit(oldp+366,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15613___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___06853_))))));
        bufp->chgBit(oldp+367,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27716___DOT__IQ))) 
                                      & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___15613___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___06853_))))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___15613___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___06853_))))))));
        bufp->chgBit(oldp+368,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15613___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___06853_))))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15613___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___06853_)))))));
        bufp->chgBit(oldp+369,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15526___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27845___DOT__IQ))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___06853_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___15613___DOT___2_)))))));
        bufp->chgBit(oldp+370,((1U & ((~ (IData)(vlSelf->DotControl__DOT___06853_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___15613___DOT___2_))))));
        bufp->chgBit(oldp+371,((1U ^ ((IData)(vlSelf->DotControl__DOT___15526___DOT___1_) 
                                      ^ (IData)(vlSelf->DotControl__DOT___27846___DOT__IQ)))));
        bufp->chgBit(oldp+372,((1U & (((IData)(vlSelf->DotControl__DOT___15526___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___27846___DOT__IQ)) 
                                      ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15526___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___27845___DOT__IQ))) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___06853_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___15613___DOT___2_)))))))));
        bufp->chgBit(oldp+373,((1U & ((~ (1U & (((IData)(vlSelf->DotControl__DOT___15526___DOT___1_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___27846___DOT__IQ)) 
                                                ^ (~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___15526___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___27845___DOT__IQ))) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___06853_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___15613___DOT___2_)))))))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_))))));
        bufp->chgBit(oldp+374,(((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                & (IData)(vlSelf->DotControl__DOT___27717___DOT__IQ))));
        bufp->chgBit(oldp+375,(vlSelf->DotControl__DOT___27717___DOT__IQ));
        bufp->chgBit(oldp+376,(((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                & (IData)(vlSelf->DotControl__DOT___27847___DOT__IQ))));
        bufp->chgBit(oldp+377,(vlSelf->DotControl__DOT___27847___DOT__IQ));
        bufp->chgBit(oldp+378,(vlSelf->DotControl__DOT___15883___DOT___1_));
        bufp->chgBit(oldp+379,(vlSelf->DotControl__DOT___15884___DOT___1_));
        bufp->chgBit(oldp+380,(vlSelf->DotControl__DOT___15885___DOT___1_));
        bufp->chgBit(oldp+381,(((IData)(vlSelf->DotControl__DOT___05805_) 
                                & (IData)(vlSelf->DotControl__DOT___06993_))));
        bufp->chgBit(oldp+382,(((IData)(vlSelf->DotControl__DOT___27557___DOT__IQ) 
                                | (IData)(vlSelf->DotControl__DOT___06995_))));
        bufp->chgBit(oldp+383,(vlSelf->DotControl__DOT___15890___DOT___1_));
        bufp->chgBit(oldp+384,(((~ (IData)(vlSelf->DotControl__DOT___15890___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ))));
        bufp->chgBit(oldp+385,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                          & (IData)(vlSelf->DotControl__DOT___27847___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->DotControl__DOT___27557___DOT__IQ) 
                                             | (IData)(vlSelf->DotControl__DOT___06995_))) 
                                         | (~ ((~ (IData)(vlSelf->DotControl__DOT___15890___DOT___1_)) 
                                               & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ))))))));
        bufp->chgBit(oldp+386,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27557___DOT__IQ) 
                                          | (IData)(vlSelf->DotControl__DOT___06995_))) 
                                      | (~ ((~ (IData)(vlSelf->DotControl__DOT___15890___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)))))));
        bufp->chgBit(oldp+387,(((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                & (IData)(vlSelf->DotControl__DOT___27848___DOT__IQ))));
        bufp->chgBit(oldp+388,(vlSelf->DotControl__DOT___27848___DOT__IQ));
        bufp->chgBit(oldp+389,(((IData)(vlSelf->DotControl__DOT___27965___DOT__IQ) 
                                | (IData)(vlSelf->DotControl__DOT___15894___DOT___1_))));
        bufp->chgBit(oldp+390,(vlSelf->DotControl__DOT___15896___DOT___1_));
        bufp->chgBit(oldp+391,(((~ (IData)(vlSelf->DotControl__DOT___15896___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___07001_))));
        bufp->chgBit(oldp+392,((1U ^ ((IData)(vlSelf->DotControl__DOT___15896___DOT___1_) 
                                      ^ (IData)(vlSelf->DotControl__DOT___07001_)))));
        bufp->chgBit(oldp+393,(vlSelf->DotControl__DOT___15899___DOT___1_));
        bufp->chgBit(oldp+394,(((~ (IData)(vlSelf->DotControl__DOT___15885___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___07006_))));
        bufp->chgBit(oldp+395,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15885___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07006_)))));
        bufp->chgBit(oldp+396,((1U ^ ((IData)(vlSelf->DotControl__DOT___15885___DOT___1_) 
                                      ^ (IData)(vlSelf->DotControl__DOT___07006_)))));
        bufp->chgBit(oldp+397,(((IData)(vlSelf->DotControl__DOT___27948___DOT__IQ) 
                                & ((IData)(vlSelf->DotControl__DOT___27914___DOT__IQ) 
                                   | (IData)(vlSelf->DotControl__DOT___27931___DOT__IQ)))));
        bufp->chgBit(oldp+398,(((IData)(vlSelf->DotControl__DOT___27914___DOT__IQ) 
                                | (IData)(vlSelf->DotControl__DOT___27931___DOT__IQ))));
        bufp->chgBit(oldp+399,(vlSelf->DotControl__DOT___15921___DOT___1_));
        bufp->chgBit(oldp+400,(vlSelf->DotControl__DOT___15906___DOT___1_));
        bufp->chgBit(oldp+401,(vlSelf->DotControl__DOT___15907___DOT___1_));
        bufp->chgBit(oldp+402,(vlSelf->DotControl__DOT___15909___DOT___1_));
        bufp->chgBit(oldp+403,(vlSelf->DotControl__DOT___15914___DOT___1_));
        bufp->chgBit(oldp+404,(((~ (IData)(vlSelf->DotControl__DOT___15890___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___07021_))));
        bufp->chgBit(oldp+405,(vlSelf->DotControl__DOT___15917___DOT___1_));
        bufp->chgBit(oldp+406,(((~ ((~ (IData)(vlSelf->DotControl__DOT___15890___DOT___1_)) 
                                    & (IData)(vlSelf->DotControl__DOT___07021_))) 
                                & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ))));
        bufp->chgBit(oldp+407,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                          & (IData)(vlSelf->DotControl__DOT___27848___DOT__IQ))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___15917___DOT___1_)) 
                                         | (~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___15890___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___07021_))) 
                                               & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ))))))));
        bufp->chgBit(oldp+408,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15917___DOT___1_)) 
                                      | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15890___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___07021_))) 
                                            & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)))))));
        bufp->chgBit(oldp+409,(((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                & (IData)(vlSelf->DotControl__DOT___27849___DOT__IQ))));
        bufp->chgBit(oldp+410,(vlSelf->DotControl__DOT___27849___DOT__IQ));
        bufp->chgBit(oldp+411,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14448___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___15921___DOT___1_)))));
        bufp->chgBit(oldp+412,(vlSelf->DotControl__DOT___15922___DOT___2_));
        bufp->chgBit(oldp+413,(((IData)(vlSelf->DotControl__DOT___27966___DOT__IQ) 
                                | (IData)(vlSelf->DotControl__DOT___15923___DOT___1_))));
        bufp->chgBit(oldp+414,(vlSelf->DotControl__DOT___15925___DOT___1_));
        bufp->chgBit(oldp+415,(((~ (IData)(vlSelf->DotControl__DOT___15925___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___07029_))));
        bufp->chgBit(oldp+416,((1U ^ ((IData)(vlSelf->DotControl__DOT___15925___DOT___1_) 
                                      ^ (IData)(vlSelf->DotControl__DOT___07029_)))));
        bufp->chgBit(oldp+417,(vlSelf->DotControl__DOT___15928___DOT___1_));
        bufp->chgBit(oldp+418,(vlSelf->DotControl__DOT___15929___DOT___1_));
        bufp->chgBit(oldp+419,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15899___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___15896___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___07001_))))));
        bufp->chgBit(oldp+420,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15896___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07001_)))));
        bufp->chgBit(oldp+421,(vlSelf->DotControl__DOT___15931___DOT___1_));
        bufp->chgBit(oldp+422,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15929___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___15931___DOT___1_))))));
        bufp->chgBit(oldp+423,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15929___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___15931___DOT___1_))))));
        bufp->chgBit(oldp+424,(((IData)(vlSelf->DotControl__DOT___15929___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___15931___DOT___1_))));
        bufp->chgBit(oldp+425,(vlSelf->DotControl__DOT___15935___DOT___1_));
        bufp->chgBit(oldp+426,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14739___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___27949___DOT__IQ))))));
        bufp->chgBit(oldp+427,(vlSelf->DotControl__DOT___15937___DOT___1_));
        bufp->chgBit(oldp+428,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15906___DOT___1_)) 
                                      & (~ ((~ (IData)(vlSelf->DotControl__DOT___15885___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___07006_)))))));
        bufp->chgBit(oldp+429,(vlSelf->DotControl__DOT___15938___DOT___2_));
        bufp->chgBit(oldp+430,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15937___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___15938___DOT___2_))))));
        bufp->chgBit(oldp+431,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15937___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___15938___DOT___2_))))));
        bufp->chgBit(oldp+432,(vlSelf->DotControl__DOT___15942___DOT___1_));
        bufp->chgBit(oldp+433,(vlSelf->DotControl__DOT___15943___DOT___1_));
        bufp->chgBit(oldp+434,(vlSelf->DotControl__DOT___15945___DOT___1_));
        bufp->chgBit(oldp+435,(vlSelf->DotControl__DOT___15946___DOT___1_));
        bufp->chgBit(oldp+436,((1U ^ ((IData)(vlSelf->DotControl__DOT___15945___DOT___1_) 
                                      ^ (IData)(vlSelf->DotControl__DOT___07019_)))));
        bufp->chgBit(oldp+437,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15890___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07019_)))));
        bufp->chgBit(oldp+438,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15914___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15890___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___07019_))))));
        bufp->chgBit(oldp+439,(vlSelf->DotControl__DOT___15948___DOT___3_));
        bufp->chgBit(oldp+440,(((IData)(vlSelf->DotControl__DOT___27879___DOT__IQ) 
                                & ((~ (IData)(vlSelf->DotControl__DOT___15917___DOT___1_)) 
                                   | (~ ((~ (IData)(vlSelf->DotControl__DOT___15945___DOT___1_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___07019_)))))));
        bufp->chgBit(oldp+441,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15917___DOT___1_)) 
                                      | (~ ((~ (IData)(vlSelf->DotControl__DOT___15945___DOT___1_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___07019_)))))));
        bufp->chgBit(oldp+442,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                          & (IData)(vlSelf->DotControl__DOT___27849___DOT__IQ))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___15948___DOT___3_)) 
                                         | (~ ((IData)(vlSelf->DotControl__DOT___27879___DOT__IQ) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___15917___DOT___1_)) 
                                                  | (~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___15945___DOT___1_)) 
                                                      ^ (IData)(vlSelf->DotControl__DOT___07019_)))))))))));
        bufp->chgBit(oldp+443,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15948___DOT___3_)) 
                                      | (~ ((IData)(vlSelf->DotControl__DOT___27879___DOT__IQ) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___15917___DOT___1_)) 
                                               | (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___15945___DOT___1_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___07019_))))))))));
        bufp->chgBit(oldp+444,(((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                & (IData)(vlSelf->DotControl__DOT___27850___DOT__IQ))));
        bufp->chgBit(oldp+445,(vlSelf->DotControl__DOT___27850___DOT__IQ));
        bufp->chgBit(oldp+446,(((~ (IData)(vlSelf->DotControl__DOT___15935___DOT___1_)) 
                                & ((IData)(vlSelf->DotControl__DOT___27882___DOT__IQ) 
                                   | (IData)(vlSelf->DotControl__DOT___27899___DOT__IQ)))));
        bufp->chgBit(oldp+447,(vlSelf->DotControl__DOT___15952___DOT___2_));
        bufp->chgBit(oldp+448,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15928___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___15925___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___07029_))))));
        bufp->chgBit(oldp+449,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15925___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07029_)))));
        bufp->chgBit(oldp+450,(vlSelf->DotControl__DOT___15954___DOT___1_));
        bufp->chgBit(oldp+451,(vlSelf->DotControl__DOT___15955___DOT___1_));
        bufp->chgBit(oldp+452,(((IData)(vlSelf->DotControl__DOT___06610_) 
                                | (IData)(vlSelf->DotControl__DOT___27967___DOT__IQ))));
        bufp->chgBit(oldp+453,(vlSelf->DotControl__DOT___15956___DOT___1_));
        bufp->chgBit(oldp+454,(((IData)(vlSelf->DotControl__DOT___15955___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___15956___DOT___1_))));
        bufp->chgBit(oldp+455,(vlSelf->DotControl__DOT___15959___DOT___1_));
        bufp->chgBit(oldp+456,(vlSelf->DotControl__DOT___15964___DOT___1_));
        bufp->chgBit(oldp+457,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15956___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___15955___DOT___1_))))));
        bufp->chgBit(oldp+458,(vlSelf->DotControl__DOT___15964___DOT___2_));
        bufp->chgBit(oldp+459,(((IData)(vlSelf->DotControl__DOT___15964___DOT___1_) 
                                | (IData)(vlSelf->DotControl__DOT___15964___DOT___2_))));
        bufp->chgBit(oldp+460,(vlSelf->DotControl__DOT___15965___DOT___1_));
        bufp->chgBit(oldp+461,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15954___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___15965___DOT___1_))))));
        bufp->chgBit(oldp+462,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15954___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___15965___DOT___1_))))));
        bufp->chgBit(oldp+463,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15954___DOT___1_)) 
                                      ^ (~ ((IData)(vlSelf->DotControl__DOT___15964___DOT___1_) 
                                            | (IData)(vlSelf->DotControl__DOT___15964___DOT___2_)))))));
        bufp->chgBit(oldp+464,(((IData)(vlSelf->DotControl__DOT___27950___DOT__IQ) 
                                & ((IData)(vlSelf->DotControl__DOT___27916___DOT__IQ) 
                                   | (IData)(vlSelf->DotControl__DOT___27933___DOT__IQ)))));
        bufp->chgBit(oldp+465,(((IData)(vlSelf->DotControl__DOT___27916___DOT__IQ) 
                                | (IData)(vlSelf->DotControl__DOT___27933___DOT__IQ))));
        bufp->chgBit(oldp+466,(vlSelf->DotControl__DOT___15970___DOT___1_));
        bufp->chgBit(oldp+467,(vlSelf->DotControl__DOT___15971___DOT___1_));
        bufp->chgBit(oldp+468,(vlSelf->DotControl__DOT___15972___DOT___1_));
        bufp->chgBit(oldp+469,(vlSelf->DotControl__DOT___15973___DOT___1_));
        bufp->chgBit(oldp+470,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15929___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___15931___DOT___1_)))) 
                                      | (IData)(vlSelf->DotControl__DOT___07041_)))));
        bufp->chgBit(oldp+471,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15972___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___15973___DOT___1_))))));
        bufp->chgBit(oldp+472,(vlSelf->DotControl__DOT___15976___DOT___1_));
        bufp->chgBit(oldp+473,(vlSelf->DotControl__DOT___15977___DOT___1_));
        bufp->chgBit(oldp+474,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15937___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___15938___DOT___2_)))) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___15922___DOT___2_))))));
        bufp->chgBit(oldp+475,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15976___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___15977___DOT___1_))))));
        bufp->chgBit(oldp+476,(vlSelf->DotControl__DOT___15980___DOT___1_));
        bufp->chgBit(oldp+477,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15909___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___15942___DOT___1_))))));
        bufp->chgBit(oldp+478,(vlSelf->DotControl__DOT___15981___DOT___2_));
        bufp->chgBit(oldp+479,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15943___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___15981___DOT___2_))))));
        bufp->chgBit(oldp+480,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15943___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___15980___DOT___1_))))));
        bufp->chgBit(oldp+481,(vlSelf->DotControl__DOT___15984___DOT___1_));
        bufp->chgBit(oldp+482,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15946___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___15948___DOT___3_))))));
        bufp->chgBit(oldp+483,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15984___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15946___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___15948___DOT___3_)))))));
        bufp->chgBit(oldp+484,(vlSelf->DotControl__DOT___15986___DOT___1_));
        bufp->chgBit(oldp+485,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15948___DOT___3_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___15946___DOT___1_))))));
        bufp->chgBit(oldp+486,(((~ (IData)(vlSelf->DotControl__DOT___15986___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ))));
        bufp->chgBit(oldp+487,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                          & (IData)(vlSelf->DotControl__DOT___27850___DOT__IQ))) 
                                      & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15984___DOT___1_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___15946___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___15948___DOT___3_))))) 
                                         | (~ ((~ (IData)(vlSelf->DotControl__DOT___15986___DOT___1_)) 
                                               & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ))))))));
        bufp->chgBit(oldp+488,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15984___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15946___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___15948___DOT___3_))))) 
                                      | (~ ((~ (IData)(vlSelf->DotControl__DOT___15986___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)))))));
        bufp->chgBit(oldp+489,(vlSelf->DotControl__DOT___16027___DOT___1_));
        bufp->chgBit(oldp+490,(((IData)(vlSelf->DotControl__DOT___27560___DOT__IQ) 
                                & ((~ (IData)(vlSelf->DotControl__DOT___15976___DOT___1_)) 
                                   | (~ (IData)(vlSelf->DotControl__DOT___15977___DOT___1_))))));
        bufp->chgBit(oldp+491,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15976___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___15977___DOT___1_))))));
        bufp->chgBit(oldp+492,(((~ (IData)(vlSelf->DotControl__DOT___15970___DOT___1_)) 
                                & ((IData)(vlSelf->DotControl__DOT___27883___DOT__IQ) 
                                   | (IData)(vlSelf->DotControl__DOT___27900___DOT__IQ)))));
        bufp->chgBit(oldp+493,(((IData)(vlSelf->DotControl__DOT___27883___DOT__IQ) 
                                | (IData)(vlSelf->DotControl__DOT___27900___DOT__IQ))));
        bufp->chgBit(oldp+494,(vlSelf->DotControl__DOT___15994___DOT___1_));
        bufp->chgBit(oldp+495,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15971___DOT___1_)) 
                                      | (~ ((~ (IData)(vlSelf->DotControl__DOT___15954___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___15965___DOT___1_))))))));
        bufp->chgBit(oldp+496,(vlSelf->DotControl__DOT___15995___DOT___1_));
        bufp->chgBit(oldp+497,(((IData)(vlSelf->DotControl__DOT___27968___DOT__IQ) 
                                | (IData)(vlSelf->DotControl__DOT___15996___DOT___1_))));
        bufp->chgBit(oldp+498,(vlSelf->DotControl__DOT___15998___DOT___1_));
        bufp->chgBit(oldp+499,((1U ^ ((IData)(vlSelf->DotControl__DOT___15998___DOT___1_) 
                                      ^ (IData)(vlSelf->DotControl__DOT___07100_)))));
        bufp->chgBit(oldp+500,(vlSelf->DotControl__DOT___16002___DOT___1_));
        bufp->chgBit(oldp+501,(((~ (IData)(vlSelf->DotControl__DOT___15998___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___07100_))));
        bufp->chgBit(oldp+502,(vlSelf->DotControl__DOT___16003___DOT___2_));
        bufp->chgBit(oldp+503,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15998___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___07100_))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16002___DOT___1_))))));
        bufp->chgBit(oldp+504,(((~ (IData)(vlSelf->DotControl__DOT___16003___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___07103_))));
        bufp->chgBit(oldp+505,(vlSelf->DotControl__DOT___16004___DOT___3_));
        bufp->chgBit(oldp+506,(((IData)(vlSelf->DotControl__DOT___27951___DOT__IQ) 
                                & ((IData)(vlSelf->DotControl__DOT___27917___DOT__IQ) 
                                   | (IData)(vlSelf->DotControl__DOT___27934___DOT__IQ)))));
        bufp->chgBit(oldp+507,(((IData)(vlSelf->DotControl__DOT___27917___DOT__IQ) 
                                | (IData)(vlSelf->DotControl__DOT___27934___DOT__IQ))));
        bufp->chgBit(oldp+508,(vlSelf->DotControl__DOT___16009___DOT___1_));
        bufp->chgBit(oldp+509,(vlSelf->DotControl__DOT___16011___DOT___1_));
        bufp->chgBit(oldp+510,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16004___DOT___3_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___15995___DOT___1_))))));
        bufp->chgBit(oldp+511,(vlSelf->DotControl__DOT___16012___DOT___1_));
        bufp->chgBit(oldp+512,((1U & (((IData)(vlSelf->DotControl__DOT___15995___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___16004___DOT___3_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07113_)))));
        bufp->chgBit(oldp+513,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16011___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07109_)))));
        bufp->chgBit(oldp+514,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15994___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16012___DOT___1_))))));
        bufp->chgBit(oldp+515,(((IData)(vlSelf->DotControl__DOT___15994___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___16012___DOT___1_))));
        bufp->chgBit(oldp+516,(vlSelf->DotControl__DOT___16015___DOT___1_));
        bufp->chgBit(oldp+517,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15972___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___15973___DOT___1_))))));
        bufp->chgBit(oldp+518,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15952___DOT___2_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15972___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___15973___DOT___1_)))))));
        bufp->chgBit(oldp+519,(vlSelf->DotControl__DOT___16017___DOT___1_));
        bufp->chgBit(oldp+520,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16015___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16017___DOT___1_))))));
        bufp->chgBit(oldp+521,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16015___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16017___DOT___1_))))));
        bufp->chgBit(oldp+522,(vlSelf->DotControl__DOT___16021___DOT___1_));
        bufp->chgBit(oldp+523,(vlSelf->DotControl__DOT___16022___DOT___1_));
        bufp->chgBit(oldp+524,((1U ^ ((IData)(vlSelf->DotControl__DOT___16021___DOT___1_) 
                                      ^ (IData)(vlSelf->DotControl__DOT___07094_)))));
        bufp->chgBit(oldp+525,((1U & (1U ^ (((IData)(vlSelf->DotControl__DOT___16027___DOT___1_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___16021___DOT___1_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___07094_))))));
        bufp->chgBit(oldp+526,(((~ (1U ^ (((IData)(vlSelf->DotControl__DOT___16027___DOT___1_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___16021___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___07094_)))) 
                                & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ))));
        bufp->chgBit(oldp+527,(((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                & (IData)(vlSelf->DotControl__DOT___27851___DOT__IQ))));
        bufp->chgBit(oldp+528,(vlSelf->DotControl__DOT___27851___DOT__IQ));
        bufp->chgBit(oldp+529,(((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                & (IData)(vlSelf->DotControl__DOT___27852___DOT__IQ))));
        bufp->chgBit(oldp+530,(vlSelf->DotControl__DOT___27852___DOT__IQ));
        bufp->chgBit(oldp+531,(((~ (IData)(vlSelf->DotControl__DOT___16021___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___07094_))));
        bufp->chgBit(oldp+532,(vlSelf->DotControl__DOT___16027___DOT___3_));
        bufp->chgBit(oldp+533,(((~ ((~ (IData)(vlSelf->DotControl__DOT___16015___DOT___1_)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___16017___DOT___1_)))) 
                                & (IData)(vlSelf->DotControl__DOT___27561___DOT__IQ))));
        bufp->chgBit(oldp+534,(vlSelf->DotControl__DOT___16028___DOT___2_));
        bufp->chgBit(oldp+535,(((~ (IData)(vlSelf->DotControl__DOT___16009___DOT___1_)) 
                                & ((IData)(vlSelf->DotControl__DOT___27884___DOT__IQ) 
                                   | (IData)(vlSelf->DotControl__DOT___27901___DOT__IQ)))));
        bufp->chgBit(oldp+536,(vlSelf->DotControl__DOT___16029___DOT___2_));
        bufp->chgBit(oldp+537,(vlSelf->DotControl__DOT___16031___DOT___1_));
        bufp->chgBit(oldp+538,(((IData)(vlSelf->DotControl__DOT___06634_) 
                                | (IData)(vlSelf->DotControl__DOT___27969___DOT__IQ))));
        bufp->chgBit(oldp+539,(vlSelf->DotControl__DOT___16032___DOT___1_));
        bufp->chgBit(oldp+540,(((IData)(vlSelf->DotControl__DOT___16031___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___16032___DOT___1_))));
        bufp->chgBit(oldp+541,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16032___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16031___DOT___1_))))));
        bufp->chgBit(oldp+542,(vlSelf->DotControl__DOT___16037___DOT___2_));
        bufp->chgBit(oldp+543,(((~ ((IData)(vlSelf->DotControl__DOT___16031___DOT___1_) 
                                    ^ (IData)(vlSelf->DotControl__DOT___16032___DOT___1_))) 
                                & (IData)(vlSelf->DotControl__DOT___07138_))));
        bufp->chgBit(oldp+544,(((~ (IData)(vlSelf->DotControl__DOT___16037___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___07135_))));
        bufp->chgBit(oldp+545,(vlSelf->DotControl__DOT___16038___DOT___3_));
        bufp->chgBit(oldp+546,(vlSelf->DotControl__DOT___16039___DOT___1_));
        bufp->chgBit(oldp+547,(((IData)(vlSelf->DotControl__DOT___27952___DOT__IQ) 
                                & ((IData)(vlSelf->DotControl__DOT___27918___DOT__IQ) 
                                   | (IData)(vlSelf->DotControl__DOT___27935___DOT__IQ)))));
        bufp->chgBit(oldp+548,(((IData)(vlSelf->DotControl__DOT___27918___DOT__IQ) 
                                | (IData)(vlSelf->DotControl__DOT___27935___DOT__IQ))));
        bufp->chgBit(oldp+549,(vlSelf->DotControl__DOT___16043___DOT___1_));
        bufp->chgBit(oldp+550,(vlSelf->DotControl__DOT___16044___DOT___1_));
        bufp->chgBit(oldp+551,(((~ (IData)(vlSelf->DotControl__DOT___16044___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___07142_))));
        bufp->chgBit(oldp+552,(((~ (IData)(vlSelf->DotControl__DOT___16044___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___07143_))));
        bufp->chgBit(oldp+553,(vlSelf->DotControl__DOT___16047___DOT___1_));
        bufp->chgBit(oldp+554,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16044___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07143_)))));
        bufp->chgBit(oldp+555,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16011___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___07109_))))));
        bufp->chgBit(oldp+556,(vlSelf->DotControl__DOT___16048___DOT___2_));
        bufp->chgBit(oldp+557,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07109_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16011___DOT___1_))))));
        bufp->chgBit(oldp+558,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16048___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07151_)))));
        bufp->chgBit(oldp+559,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15994___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16012___DOT___1_))))));
        bufp->chgBit(oldp+560,((1U & ((IData)(vlSelf->DotControl__DOT___07096_) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15994___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___16012___DOT___1_)))))));
        bufp->chgBit(oldp+561,(vlSelf->DotControl__DOT___16053___DOT___1_));
        bufp->chgBit(oldp+562,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16053___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07153_)))));
        bufp->chgBit(oldp+563,(((~ (IData)(vlSelf->DotControl__DOT___16053___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___07153_))));
        bufp->chgBit(oldp+564,(vlSelf->DotControl__DOT___16057___DOT___1_));
        bufp->chgBit(oldp+565,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16022___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16027___DOT___3_))))));
        bufp->chgBit(oldp+566,((1U & (((~ (IData)(vlSelf->DotControl__DOT___16022___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16027___DOT___3_))) 
                                      | (IData)(vlSelf->DotControl__DOT___07162_)))));
        bufp->chgBit(oldp+567,(vlSelf->DotControl__DOT___16062___DOT___1_));
        bufp->chgBit(oldp+568,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16027___DOT___3_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16022___DOT___1_))))));
        bufp->chgBit(oldp+569,(((~ (IData)(vlSelf->DotControl__DOT___16062___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ))));
        bufp->chgBit(oldp+570,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                          & (IData)(vlSelf->DotControl__DOT___27852___DOT__IQ))) 
                                      & ((~ (((~ (IData)(vlSelf->DotControl__DOT___16022___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___16027___DOT___3_))) 
                                             | (IData)(vlSelf->DotControl__DOT___07162_))) 
                                         | (~ ((~ (IData)(vlSelf->DotControl__DOT___16062___DOT___1_)) 
                                               & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ))))))));
        bufp->chgBit(oldp+571,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___16022___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___16027___DOT___3_))) 
                                          | (IData)(vlSelf->DotControl__DOT___07162_))) 
                                      | (~ ((~ (IData)(vlSelf->DotControl__DOT___16062___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)))))));
        bufp->chgBit(oldp+572,(((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                & (IData)(vlSelf->DotControl__DOT___27853___DOT__IQ))));
        bufp->chgBit(oldp+573,(vlSelf->DotControl__DOT___27853___DOT__IQ));
        bufp->chgBit(oldp+574,(((~ ((~ (IData)(vlSelf->DotControl__DOT___16053___DOT___1_)) 
                                    & (IData)(vlSelf->DotControl__DOT___07153_))) 
                                & (IData)(vlSelf->DotControl__DOT___27562___DOT__IQ))));
        bufp->chgBit(oldp+575,(vlSelf->DotControl__DOT___16066___DOT___2_));
        bufp->chgBit(oldp+576,(((~ (IData)(vlSelf->DotControl__DOT___16043___DOT___1_)) 
                                & ((IData)(vlSelf->DotControl__DOT___27885___DOT__IQ) 
                                   | (IData)(vlSelf->DotControl__DOT___27902___DOT__IQ)))));
        bufp->chgBit(oldp+577,(((IData)(vlSelf->DotControl__DOT___27885___DOT__IQ) 
                                | (IData)(vlSelf->DotControl__DOT___27902___DOT__IQ))));
        bufp->chgBit(oldp+578,(vlSelf->DotControl__DOT___16069___DOT___1_));
        bufp->chgBit(oldp+579,(((IData)(vlSelf->DotControl__DOT___27970___DOT__IQ) 
                                | (IData)(vlSelf->DotControl__DOT___16070___DOT___1_))));
        bufp->chgBit(oldp+580,(vlSelf->DotControl__DOT___16072___DOT___1_));
        bufp->chgBit(oldp+581,(((~ (IData)(vlSelf->DotControl__DOT___16072___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___07172_))));
        bufp->chgBit(oldp+582,((1U ^ ((IData)(vlSelf->DotControl__DOT___16072___DOT___1_) 
                                      ^ (IData)(vlSelf->DotControl__DOT___07172_)))));
        bufp->chgBit(oldp+583,(vlSelf->DotControl__DOT___16075___DOT___1_));
        bufp->chgBit(oldp+584,(vlSelf->DotControl__DOT___16076___DOT___1_));
        bufp->chgBit(oldp+585,(vlSelf->DotControl__DOT___16077___DOT___1_));
        bufp->chgBit(oldp+586,(((IData)(vlSelf->DotControl__DOT___16076___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___16077___DOT___1_))));
        bufp->chgBit(oldp+587,(((IData)(vlSelf->DotControl__DOT___27953___DOT__IQ) 
                                & ((IData)(vlSelf->DotControl__DOT___27919___DOT__IQ) 
                                   | (IData)(vlSelf->DotControl__DOT___27936___DOT__IQ)))));
        bufp->chgBit(oldp+588,(((IData)(vlSelf->DotControl__DOT___27919___DOT__IQ) 
                                | (IData)(vlSelf->DotControl__DOT___27936___DOT__IQ))));
        bufp->chgBit(oldp+589,(vlSelf->DotControl__DOT___16082___DOT___1_));
        bufp->chgBit(oldp+590,(vlSelf->DotControl__DOT___16083___DOT___1_));
        bufp->chgBit(oldp+591,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16077___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16076___DOT___1_))))));
        bufp->chgBit(oldp+592,(vlSelf->DotControl__DOT___16084___DOT___2_));
        bufp->chgBit(oldp+593,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___16076___DOT___1_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___16077___DOT___1_))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16083___DOT___1_))))));
        bufp->chgBit(oldp+594,(((~ (IData)(vlSelf->DotControl__DOT___16084___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___07179_))));
        bufp->chgBit(oldp+595,(vlSelf->DotControl__DOT___16085___DOT___3_));
        bufp->chgBit(oldp+596,(vlSelf->DotControl__DOT___16087___DOT___1_));
        bufp->chgBit(oldp+597,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16087___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07187_)))));
        bufp->chgBit(oldp+598,(vlSelf->DotControl__DOT___16089___DOT___1_));
        bufp->chgBit(oldp+599,(vlSelf->DotControl__DOT___16090___DOT___1_));
        bufp->chgBit(oldp+600,(vlSelf->DotControl__DOT___16091___DOT___1_));
        bufp->chgBit(oldp+601,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16090___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16048___DOT___2_))))));
        bufp->chgBit(oldp+602,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16048___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16089___DOT___1_))))));
        bufp->chgBit(oldp+603,(vlSelf->DotControl__DOT___16095___DOT___1_));
        bufp->chgBit(oldp+604,(vlSelf->DotControl__DOT___16098___DOT___1_));
        bufp->chgBit(oldp+605,(vlSelf->DotControl__DOT___16100___DOT___1_));
        bufp->chgBit(oldp+606,(((~ (IData)(vlSelf->DotControl__DOT___16098___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___16100___DOT___1_))));
        bufp->chgBit(oldp+607,(vlSelf->DotControl__DOT___16100___DOT___2_));
        bufp->chgBit(oldp+608,(((~ ((~ (IData)(vlSelf->DotControl__DOT___16098___DOT___1_)) 
                                    & (IData)(vlSelf->DotControl__DOT___16100___DOT___1_))) 
                                & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ))));
        bufp->chgBit(oldp+609,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                          & (IData)(vlSelf->DotControl__DOT___27853___DOT__IQ))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___16100___DOT___2_)) 
                                         | (~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___16098___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___16100___DOT___1_))) 
                                               & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ))))))));
        bufp->chgBit(oldp+610,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16100___DOT___2_)) 
                                      | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16098___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___16100___DOT___1_))) 
                                            & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)))))));
        bufp->chgBit(oldp+611,(((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                & (IData)(vlSelf->DotControl__DOT___27854___DOT__IQ))));
        bufp->chgBit(oldp+612,(vlSelf->DotControl__DOT___27854___DOT__IQ));
        bufp->chgBit(oldp+613,(vlSelf->DotControl__DOT___16104___DOT___1_));
        bufp->chgBit(oldp+614,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07194_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___27563___DOT__IQ))))));
        bufp->chgBit(oldp+615,(((~ (IData)(vlSelf->DotControl__DOT___16082___DOT___1_)) 
                                & ((IData)(vlSelf->DotControl__DOT___27886___DOT__IQ) 
                                   | (IData)(vlSelf->DotControl__DOT___27903___DOT__IQ)))));
        bufp->chgBit(oldp+616,(vlSelf->DotControl__DOT___16105___DOT___2_));
        bufp->chgBit(oldp+617,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16075___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___16072___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___07172_))))));
        bufp->chgBit(oldp+618,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16072___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07172_)))));
        bufp->chgBit(oldp+619,(vlSelf->DotControl__DOT___16107___DOT___1_));
        bufp->chgBit(oldp+620,(vlSelf->DotControl__DOT___16108___DOT___1_));
        bufp->chgBit(oldp+621,(vlSelf->DotControl__DOT___16109___DOT___1_));
        bufp->chgBit(oldp+622,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15395___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16108___DOT___1_))))));
        bufp->chgBit(oldp+623,(vlSelf->DotControl__DOT___16110___DOT___2_));
        bufp->chgBit(oldp+624,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16108___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___15395___DOT___1_))))));
        bufp->chgBit(oldp+625,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16110___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07212_)))));
        bufp->chgBit(oldp+626,(vlSelf->DotControl__DOT___16114___DOT___1_));
        bufp->chgBit(oldp+627,(vlSelf->DotControl__DOT___16117___DOT___1_));
        bufp->chgBit(oldp+628,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16110___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___07212_))) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16114___DOT___1_))))));
        bufp->chgBit(oldp+629,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07215_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16110___DOT___2_))))));
        bufp->chgBit(oldp+630,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16107___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16117___DOT___1_))))));
        bufp->chgBit(oldp+631,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16107___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16117___DOT___1_))))));
        bufp->chgBit(oldp+632,(((IData)(vlSelf->DotControl__DOT___27954___DOT__IQ) 
                                & ((IData)(vlSelf->DotControl__DOT___27920___DOT__IQ) 
                                   | (IData)(vlSelf->DotControl__DOT___27937___DOT__IQ)))));
        bufp->chgBit(oldp+633,(((IData)(vlSelf->DotControl__DOT___27920___DOT__IQ) 
                                | (IData)(vlSelf->DotControl__DOT___27937___DOT__IQ))));
        bufp->chgBit(oldp+634,(vlSelf->DotControl__DOT___16122___DOT___1_));
        bufp->chgBit(oldp+635,(vlSelf->DotControl__DOT___16124___DOT___1_));
        bufp->chgBit(oldp+636,(vlSelf->DotControl__DOT___16125___DOT___1_));
        bufp->chgBit(oldp+637,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16124___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16125___DOT___1_))))));
        bufp->chgBit(oldp+638,(vlSelf->DotControl__DOT___16128___DOT___1_));
        bufp->chgBit(oldp+639,(vlSelf->DotControl__DOT___16129___DOT___1_));
        bufp->chgBit(oldp+640,(vlSelf->DotControl__DOT___16130___DOT___1_));
        bufp->chgBit(oldp+641,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16129___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07187_)))));
        bufp->chgBit(oldp+642,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16128___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07187_)))));
        bufp->chgBit(oldp+643,(((~ (IData)(vlSelf->DotControl__DOT___16130___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___07231_))));
        bufp->chgBit(oldp+644,(vlSelf->DotControl__DOT___16135___DOT___1_));
        bufp->chgBit(oldp+645,(vlSelf->DotControl__DOT___16136___DOT___1_));
        bufp->chgBit(oldp+646,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07197_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16100___DOT___2_))))));
        bufp->chgBit(oldp+647,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16136___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___07197_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___16100___DOT___2_)))))));
        bufp->chgBit(oldp+648,(vlSelf->DotControl__DOT___16138___DOT___1_));
        bufp->chgBit(oldp+649,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16100___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___07197_))))));
        bufp->chgBit(oldp+650,(((~ (IData)(vlSelf->DotControl__DOT___16138___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ))));
        bufp->chgBit(oldp+651,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                          & (IData)(vlSelf->DotControl__DOT___27854___DOT__IQ))) 
                                      & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16136___DOT___1_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___07197_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___16100___DOT___2_))))) 
                                         | (~ ((~ (IData)(vlSelf->DotControl__DOT___16138___DOT___1_)) 
                                               & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ))))))));
        bufp->chgBit(oldp+652,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16136___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___07197_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___16100___DOT___2_))))) 
                                      | (~ ((~ (IData)(vlSelf->DotControl__DOT___16138___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)))))));
        bufp->chgBit(oldp+653,(((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                & (IData)(vlSelf->DotControl__DOT___27855___DOT__IQ))));
        bufp->chgBit(oldp+654,(vlSelf->DotControl__DOT___27855___DOT__IQ));
        bufp->chgBit(oldp+655,(((IData)(vlSelf->DotControl__DOT___27564___DOT__IQ) 
                                & (IData)(vlSelf->DotControl__DOT___07231_))));
        bufp->chgBit(oldp+656,(((~ (IData)(vlSelf->DotControl__DOT___16122___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___14520___DOT___1_))));
        bufp->chgBit(oldp+657,(vlSelf->DotControl__DOT___16146___DOT___1_));
        bufp->chgBit(oldp+658,(vlSelf->DotControl__DOT___16147___DOT___1_));
        bufp->chgBit(oldp+659,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16107___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___16117___DOT___1_)))) 
                                      | (IData)(vlSelf->DotControl__DOT___07223_)))));
        bufp->chgBit(oldp+660,(((IData)(vlSelf->DotControl__DOT___27972___DOT__IQ) 
                                | (IData)(vlSelf->DotControl__DOT___16149___DOT___1_))));
        bufp->chgBit(oldp+661,(vlSelf->DotControl__DOT___16151___DOT___1_));
        bufp->chgBit(oldp+662,((1U ^ ((IData)(vlSelf->DotControl__DOT___16151___DOT___1_) 
                                      ^ (IData)(vlSelf->DotControl__DOT___07249_)))));
        bufp->chgBit(oldp+663,(vlSelf->DotControl__DOT___16155___DOT___1_));
        bufp->chgBit(oldp+664,(((~ (IData)(vlSelf->DotControl__DOT___16151___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___07249_))));
        bufp->chgBit(oldp+665,(vlSelf->DotControl__DOT___16156___DOT___2_));
        bufp->chgBit(oldp+666,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16151___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___07249_))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16155___DOT___1_))))));
        bufp->chgBit(oldp+667,(((~ (IData)(vlSelf->DotControl__DOT___16156___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___07252_))));
        bufp->chgBit(oldp+668,(vlSelf->DotControl__DOT___16157___DOT___3_));
        bufp->chgBit(oldp+669,(vlSelf->DotControl__DOT___16161___DOT___1_));
        bufp->chgBit(oldp+670,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14811___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___27955___DOT__IQ))))));
        bufp->chgBit(oldp+671,(vlSelf->DotControl__DOT___16163___DOT___1_));
        bufp->chgBit(oldp+672,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16157___DOT___3_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07247_)))));
        bufp->chgBit(oldp+673,(vlSelf->DotControl__DOT___16164___DOT___1_));
        bufp->chgBit(oldp+674,((1U & (((~ (IData)(vlSelf->DotControl__DOT___16157___DOT___3_)) 
                                       ^ (IData)(vlSelf->DotControl__DOT___07247_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07261_)))));
        bufp->chgBit(oldp+675,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16163___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07258_)))));
        bufp->chgBit(oldp+676,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16147___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16164___DOT___1_))))));
        bufp->chgBit(oldp+677,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16147___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16164___DOT___1_))))));
        bufp->chgBit(oldp+678,(vlSelf->DotControl__DOT___16168___DOT___1_));
        bufp->chgBit(oldp+679,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16124___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16125___DOT___1_))))));
        bufp->chgBit(oldp+680,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16105___DOT___2_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___16124___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___16125___DOT___1_)))))));
        bufp->chgBit(oldp+681,(vlSelf->DotControl__DOT___16170___DOT___1_));
        bufp->chgBit(oldp+682,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16168___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16170___DOT___1_))))));
        bufp->chgBit(oldp+683,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16168___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16170___DOT___1_))))));
        bufp->chgBit(oldp+684,(vlSelf->DotControl__DOT___16174___DOT___1_));
        bufp->chgBit(oldp+685,(vlSelf->DotControl__DOT___16175___DOT___1_));
        bufp->chgBit(oldp+686,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16135___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16138___DOT___1_))))));
        bufp->chgBit(oldp+687,(((IData)(vlSelf->DotControl__DOT___07276_) 
                                & ((~ (IData)(vlSelf->DotControl__DOT___16135___DOT___1_)) 
                                   & (~ (IData)(vlSelf->DotControl__DOT___16138___DOT___1_))))));
        bufp->chgBit(oldp+688,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16138___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16135___DOT___1_))))));
        bufp->chgBit(oldp+689,(vlSelf->DotControl__DOT___16179___DOT___2_));
        bufp->chgBit(oldp+690,(((~ ((IData)(vlSelf->DotControl__DOT___07276_) 
                                    & ((~ (IData)(vlSelf->DotControl__DOT___16135___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16138___DOT___1_))))) 
                                & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ))));
        bufp->chgBit(oldp+691,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                          & (IData)(vlSelf->DotControl__DOT___27855___DOT__IQ))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___16179___DOT___2_)) 
                                         | (~ ((~ ((IData)(vlSelf->DotControl__DOT___07276_) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___16135___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___16138___DOT___1_))))) 
                                               & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ))))))));
        bufp->chgBit(oldp+692,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16179___DOT___2_)) 
                                      | (~ ((~ ((IData)(vlSelf->DotControl__DOT___07276_) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___16135___DOT___1_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___16138___DOT___1_))))) 
                                            & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)))))));
        bufp->chgBit(oldp+693,(((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                & (IData)(vlSelf->DotControl__DOT___27856___DOT__IQ))));
        bufp->chgBit(oldp+694,(vlSelf->DotControl__DOT___27856___DOT__IQ));
        bufp->chgBit(oldp+695,(vlSelf->DotControl__DOT___16183___DOT___1_));
        bufp->chgBit(oldp+696,(((~ ((~ (IData)(vlSelf->DotControl__DOT___16168___DOT___1_)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___16170___DOT___1_)))) 
                                & (IData)(vlSelf->DotControl__DOT___27565___DOT__IQ))));
        bufp->chgBit(oldp+697,(vlSelf->DotControl__DOT___16184___DOT___2_));
        bufp->chgBit(oldp+698,(((~ (IData)(vlSelf->DotControl__DOT___16161___DOT___1_)) 
                                & ((IData)(vlSelf->DotControl__DOT___27888___DOT__IQ) 
                                   | (IData)(vlSelf->DotControl__DOT___27905___DOT__IQ)))));
        bufp->chgBit(oldp+699,(vlSelf->DotControl__DOT___16185___DOT___2_));
        bufp->chgBit(oldp+700,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15417___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___27973___DOT__IQ)))));
        bufp->chgBit(oldp+701,(vlSelf->DotControl__DOT___16188___DOT___1_));
        bufp->chgBit(oldp+702,((1U ^ ((IData)(vlSelf->DotControl__DOT___16188___DOT___1_) 
                                      ^ (IData)(vlSelf->DotControl__DOT___07285_)))));
        bufp->chgBit(oldp+703,(vlSelf->DotControl__DOT___16192___DOT___1_));
        bufp->chgBit(oldp+704,(((~ (IData)(vlSelf->DotControl__DOT___16188___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___07285_))));
        bufp->chgBit(oldp+705,(vlSelf->DotControl__DOT___16193___DOT___2_));
        bufp->chgBit(oldp+706,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16188___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___07285_))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16192___DOT___1_))))));
        bufp->chgBit(oldp+707,(((~ (IData)(vlSelf->DotControl__DOT___16193___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___07288_))));
        bufp->chgBit(oldp+708,(vlSelf->DotControl__DOT___16194___DOT___3_));
        bufp->chgBit(oldp+709,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16156___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___07252_))))));
        bufp->chgBit(oldp+710,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07252_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16156___DOT___2_))))));
        bufp->chgBit(oldp+711,(((IData)(vlSelf->DotControl__DOT___27956___DOT__IQ) 
                                & ((IData)(vlSelf->DotControl__DOT___27922___DOT__IQ) 
                                   | (IData)(vlSelf->DotControl__DOT___27939___DOT__IQ)))));
        bufp->chgBit(oldp+712,(((IData)(vlSelf->DotControl__DOT___27922___DOT__IQ) 
                                | (IData)(vlSelf->DotControl__DOT___27939___DOT__IQ))));
        bufp->chgBit(oldp+713,(vlSelf->DotControl__DOT___16200___DOT___1_));
        bufp->chgBit(oldp+714,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27939___DOT__IQ)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___27922___DOT__IQ))))));
        bufp->chgBit(oldp+715,(vlSelf->DotControl__DOT___16202___DOT___1_));
        bufp->chgBit(oldp+716,(vlSelf->DotControl__DOT___16203___DOT___1_));
        bufp->chgBit(oldp+717,((((~ (IData)(vlSelf->DotControl__DOT___07294_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07295_)) 
                                | (IData)(vlSelf->DotControl__DOT___07299_))));
        bufp->chgBit(oldp+718,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16202___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07294_)))));
        bufp->chgBit(oldp+719,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16163___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___07258_))))));
        bufp->chgBit(oldp+720,(vlSelf->DotControl__DOT___16204___DOT___2_));
        bufp->chgBit(oldp+721,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07258_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16163___DOT___1_))))));
        bufp->chgBit(oldp+722,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16204___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07303_)))));
        bufp->chgBit(oldp+723,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16147___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___16164___DOT___1_)))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16146___DOT___1_))))));
        bufp->chgBit(oldp+724,(vlSelf->DotControl__DOT___16208___DOT___2_));
        bufp->chgBit(oldp+725,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16208___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07305_)))));
        bufp->chgBit(oldp+726,(((~ (IData)(vlSelf->DotControl__DOT___16208___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___07305_))));
        bufp->chgBit(oldp+727,(vlSelf->DotControl__DOT___16212___DOT___1_));
        bufp->chgBit(oldp+728,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16183___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___07314_))))));
        bufp->chgBit(oldp+729,(vlSelf->DotControl__DOT___16218___DOT___1_));
        bufp->chgBit(oldp+730,(((IData)(vlSelf->DotControl__DOT___07314_) 
                                & ((~ (IData)(vlSelf->DotControl__DOT___16179___DOT___2_)) 
                                   | (~ (IData)(vlSelf->DotControl__DOT___16175___DOT___1_))))));
        bufp->chgBit(oldp+731,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16179___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16175___DOT___1_))))));
        bufp->chgBit(oldp+732,(((~ ((~ (IData)(vlSelf->DotControl__DOT___16183___DOT___1_)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___07314_)))) 
                                & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ))));
        bufp->chgBit(oldp+733,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                          & (IData)(vlSelf->DotControl__DOT___27856___DOT__IQ))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___16218___DOT___1_)) 
                                         | (~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___16183___DOT___1_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___07314_)))) 
                                               & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ))))))));
        bufp->chgBit(oldp+734,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16218___DOT___1_)) 
                                      | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16183___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___07314_)))) 
                                            & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)))))));
        bufp->chgBit(oldp+735,(vlSelf->DotControl__DOT___16222___DOT___1_));
        bufp->chgBit(oldp+736,(((~ ((~ (IData)(vlSelf->DotControl__DOT___16208___DOT___2_)) 
                                    & (IData)(vlSelf->DotControl__DOT___07305_))) 
                                & (IData)(vlSelf->DotControl__DOT___27566___DOT__IQ))));
        bufp->chgBit(oldp+737,(vlSelf->DotControl__DOT___16223___DOT___2_));
        bufp->chgBit(oldp+738,(((~ (IData)(vlSelf->DotControl__DOT___16200___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___05900_))));
        bufp->chgBit(oldp+739,(vlSelf->DotControl__DOT___16224___DOT___2_));
        bufp->chgBit(oldp+740,(vlSelf->DotControl__DOT___16225___DOT___2_));
        bufp->chgBit(oldp+741,(vlSelf->DotControl__DOT___16226___DOT___1_));
        bufp->chgBit(oldp+742,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15431___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16225___DOT___2_))))));
        bufp->chgBit(oldp+743,(vlSelf->DotControl__DOT___16228___DOT___1_));
        bufp->chgBit(oldp+744,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16225___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___15431___DOT___1_))))));
        bufp->chgBit(oldp+745,(((~ (IData)(vlSelf->DotControl__DOT___16228___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___07324_))));
        bufp->chgBit(oldp+746,(((IData)(vlSelf->DotControl__DOT___07327_) 
                                | ((~ (IData)(vlSelf->DotControl__DOT___16228___DOT___1_)) 
                                   & (IData)(vlSelf->DotControl__DOT___07324_)))));
        bufp->chgBit(oldp+747,(((IData)(vlSelf->DotControl__DOT___07330_) 
                                & (IData)(vlSelf->DotControl__DOT___07324_))));
        bufp->chgBit(oldp+748,(vlSelf->DotControl__DOT___16234___DOT___2_));
        bufp->chgBit(oldp+749,(vlSelf->DotControl__DOT___16235___DOT___1_));
        bufp->chgBit(oldp+750,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16193___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___07288_))))));
        bufp->chgBit(oldp+751,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07288_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16193___DOT___2_))))));
        bufp->chgBit(oldp+752,(vlSelf->DotControl__DOT___16238___DOT___1_));
        bufp->chgBit(oldp+753,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14835___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___27957___DOT__IQ))))));
        bufp->chgBit(oldp+754,(((~ (IData)(vlSelf->DotControl__DOT___16235___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___07337_))));
        bufp->chgBit(oldp+755,(vlSelf->DotControl__DOT___16243___DOT___1_));
        bufp->chgBit(oldp+756,(((IData)(vlSelf->DotControl__DOT___07336_) 
                                | ((~ (IData)(vlSelf->DotControl__DOT___16235___DOT___1_)) 
                                   & (IData)(vlSelf->DotControl__DOT___07333_)))));
        bufp->chgBit(oldp+757,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16202___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___07294_))))));
        bufp->chgBit(oldp+758,(vlSelf->DotControl__DOT___16244___DOT___2_));
        bufp->chgBit(oldp+759,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07294_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16202___DOT___1_))))));
        bufp->chgBit(oldp+760,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16244___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07342_)))));
        bufp->chgBit(oldp+761,(vlSelf->DotControl__DOT___16247___DOT___1_));
        bufp->chgBit(oldp+762,(vlSelf->DotControl__DOT___16248___DOT___1_));
        bufp->chgBit(oldp+763,(vlSelf->DotControl__DOT___16249___DOT___1_));
        bufp->chgBit(oldp+764,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16248___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16204___DOT___2_))))));
        bufp->chgBit(oldp+765,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16204___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16247___DOT___1_))))));
        bufp->chgBit(oldp+766,(vlSelf->DotControl__DOT___16253___DOT___1_));
        bufp->chgBit(oldp+767,(((~ (IData)(vlSelf->DotControl__DOT___16222___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___07354_))));
        bufp->chgBit(oldp+768,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___16222___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___07354_))))));
        bufp->chgBit(oldp+769,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___16222___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___07354_)))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___16222___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___07354_))))));
        bufp->chgBit(oldp+770,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16222___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07354_)))));
        bufp->chgBit(oldp+771,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___16222___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___07354_)))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___16222___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___07354_)))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___27857___DOT__IQ)) 
                                         | (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ))))));
        bufp->chgBit(oldp+772,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27857___DOT__IQ)) 
                                      | (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)))));
        bufp->chgBit(oldp+773,(((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                & (IData)(vlSelf->DotControl__DOT___27858___DOT__IQ))));
        bufp->chgBit(oldp+774,(vlSelf->DotControl__DOT___27858___DOT__IQ));
        bufp->chgBit(oldp+775,(((~ ((IData)(vlSelf->DotControl__DOT___07314_) 
                                    & ((~ (IData)(vlSelf->DotControl__DOT___16179___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16175___DOT___1_))))) 
                                & (IData)(vlSelf->DotControl__DOT___07312_))));
        bufp->chgBit(oldp+776,(vlSelf->DotControl__DOT___16262___DOT___2_));
        bufp->chgBit(oldp+777,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07348_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___27567___DOT__IQ))))));
        bufp->chgBit(oldp+778,(((~ (IData)(vlSelf->DotControl__DOT___16238___DOT___1_)) 
                                & ((IData)(vlSelf->DotControl__DOT___27890___DOT__IQ) 
                                   | (IData)(vlSelf->DotControl__DOT___27907___DOT__IQ)))));
        bufp->chgBit(oldp+779,(vlSelf->DotControl__DOT___16265___DOT___2_));
        bufp->chgBit(oldp+780,(((IData)(vlSelf->DotControl__DOT___27975___DOT__IQ) 
                                | (IData)(vlSelf->DotControl__DOT___06700_))));
        bufp->chgBit(oldp+781,(vlSelf->DotControl__DOT___16268___DOT___1_));
        bufp->chgBit(oldp+782,(((~ (IData)(vlSelf->DotControl__DOT___16268___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___07363_))));
        bufp->chgBit(oldp+783,((1U ^ ((IData)(vlSelf->DotControl__DOT___16268___DOT___1_) 
                                      ^ (IData)(vlSelf->DotControl__DOT___07363_)))));
        bufp->chgBit(oldp+784,(vlSelf->DotControl__DOT___16271___DOT___1_));
        bufp->chgBit(oldp+785,(vlSelf->DotControl__DOT___16272___DOT___1_));
        bufp->chgBit(oldp+786,(vlSelf->DotControl__DOT___16276___DOT___1_));
        bufp->chgBit(oldp+787,(((IData)(vlSelf->DotControl__DOT___27958___DOT__IQ) 
                                & ((IData)(vlSelf->DotControl__DOT___27924___DOT__IQ) 
                                   | (IData)(vlSelf->DotControl__DOT___27941___DOT__IQ)))));
        bufp->chgBit(oldp+788,(((IData)(vlSelf->DotControl__DOT___27924___DOT__IQ) 
                                | (IData)(vlSelf->DotControl__DOT___27941___DOT__IQ))));
        bufp->chgBit(oldp+789,(vlSelf->DotControl__DOT___16304___DOT___1_));
        bufp->chgBit(oldp+790,(((~ (IData)(vlSelf->DotControl__DOT___16276___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___07370_))));
        bufp->chgBit(oldp+791,(((IData)(vlSelf->DotControl__DOT___07375_) 
                                | ((~ (IData)(vlSelf->DotControl__DOT___16276___DOT___1_)) 
                                   & (IData)(vlSelf->DotControl__DOT___07370_)))));
        bufp->chgBit(oldp+792,(((IData)(vlSelf->DotControl__DOT___07377_) 
                                & (IData)(vlSelf->DotControl__DOT___07370_))));
        bufp->chgBit(oldp+793,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07337_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16235___DOT___1_))))));
        bufp->chgBit(oldp+794,(vlSelf->DotControl__DOT___16284___DOT___2_));
        bufp->chgBit(oldp+795,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16235___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___07337_))))));
        bufp->chgBit(oldp+796,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16284___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07381_)))));
        bufp->chgBit(oldp+797,(vlSelf->DotControl__DOT___16287___DOT___1_));
        bufp->chgBit(oldp+798,(vlSelf->DotControl__DOT___16288___DOT___1_));
        bufp->chgBit(oldp+799,(vlSelf->DotControl__DOT___16289___DOT___1_));
        bufp->chgBit(oldp+800,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16288___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16244___DOT___2_))))));
        bufp->chgBit(oldp+801,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16244___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16287___DOT___1_))))));
        bufp->chgBit(oldp+802,(((~ (IData)(vlSelf->DotControl__DOT___16289___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___07386_))));
        bufp->chgBit(oldp+803,(vlSelf->DotControl__DOT___16295___DOT___1_));
        bufp->chgBit(oldp+804,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07351_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16262___DOT___2_))))));
        bufp->chgBit(oldp+805,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16295___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___07351_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___16262___DOT___2_)))))));
        bufp->chgBit(oldp+806,(vlSelf->DotControl__DOT___16297___DOT___1_));
        bufp->chgBit(oldp+807,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16262___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___07351_))))));
        bufp->chgBit(oldp+808,(((~ (IData)(vlSelf->DotControl__DOT___16297___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ))));
        bufp->chgBit(oldp+809,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                          & (IData)(vlSelf->DotControl__DOT___27858___DOT__IQ))) 
                                      & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16295___DOT___1_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___07351_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___16262___DOT___2_))))) 
                                         | (~ ((~ (IData)(vlSelf->DotControl__DOT___16297___DOT___1_)) 
                                               & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ))))))));
        bufp->chgBit(oldp+810,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16295___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___07351_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___16262___DOT___2_))))) 
                                      | (~ ((~ (IData)(vlSelf->DotControl__DOT___16297___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)))))));
        bufp->chgBit(oldp+811,(((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                & (IData)(vlSelf->DotControl__DOT___27859___DOT__IQ))));
        bufp->chgBit(oldp+812,(vlSelf->DotControl__DOT___27859___DOT__IQ));
        bufp->chgBit(oldp+813,(vlSelf->DotControl__DOT___16335___DOT___1_));
        bufp->chgBit(oldp+814,(((IData)(vlSelf->DotControl__DOT___27568___DOT__IQ) 
                                & (IData)(vlSelf->DotControl__DOT___07386_))));
        bufp->chgBit(oldp+815,(vlSelf->DotControl__DOT___16303___DOT___1_));
        bufp->chgBit(oldp+816,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14567___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___16304___DOT___1_)))));
        bufp->chgBit(oldp+817,(vlSelf->DotControl__DOT___16305___DOT___2_));
        bufp->chgBit(oldp+818,(((IData)(vlSelf->DotControl__DOT___27976___DOT__IQ) 
                                | (IData)(vlSelf->DotControl__DOT___16306___DOT___1_))));
        bufp->chgBit(oldp+819,(vlSelf->DotControl__DOT___16308___DOT___1_));
        bufp->chgBit(oldp+820,(((~ (IData)(vlSelf->DotControl__DOT___16308___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___07402_))));
        bufp->chgBit(oldp+821,((1U ^ ((IData)(vlSelf->DotControl__DOT___16308___DOT___1_) 
                                      ^ (IData)(vlSelf->DotControl__DOT___07402_)))));
        bufp->chgBit(oldp+822,(vlSelf->DotControl__DOT___16311___DOT___1_));
        bufp->chgBit(oldp+823,(vlSelf->DotControl__DOT___16312___DOT___1_));
        bufp->chgBit(oldp+824,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16271___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___16268___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___07363_))))));
        bufp->chgBit(oldp+825,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16268___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07363_)))));
        bufp->chgBit(oldp+826,(vlSelf->DotControl__DOT___16314___DOT___1_));
        bufp->chgBit(oldp+827,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16312___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16314___DOT___1_))))));
        bufp->chgBit(oldp+828,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16312___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16314___DOT___1_))))));
        bufp->chgBit(oldp+829,(vlSelf->DotControl__DOT___16318___DOT___1_));
        bufp->chgBit(oldp+830,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14861___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___27959___DOT__IQ))))));
        bufp->chgBit(oldp+831,(vlSelf->DotControl__DOT___16320___DOT___1_));
        bufp->chgBit(oldp+832,(vlSelf->DotControl__DOT___16321___DOT___1_));
        bufp->chgBit(oldp+833,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16320___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16321___DOT___1_))))));
        bufp->chgBit(oldp+834,(((IData)(vlSelf->DotControl__DOT___16320___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___16321___DOT___1_))));
        bufp->chgBit(oldp+835,(vlSelf->DotControl__DOT___16325___DOT___1_));
        bufp->chgBit(oldp+836,(vlSelf->DotControl__DOT___16326___DOT___1_));
        bufp->chgBit(oldp+837,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16284___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16325___DOT___1_))))));
        bufp->chgBit(oldp+838,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16284___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___27569___DOT__IQ)))));
        bufp->chgBit(oldp+839,(((~ (IData)(vlSelf->DotControl__DOT___16326___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___07422_))));
        bufp->chgBit(oldp+840,(vlSelf->DotControl__DOT___16335___DOT___2_));
        bufp->chgBit(oldp+841,(((IData)(vlSelf->DotControl__DOT___27879___DOT__IQ) 
                                & ((~ (IData)(vlSelf->DotControl__DOT___16335___DOT___1_)) 
                                   | (~ (IData)(vlSelf->DotControl__DOT___07428_))))));
        bufp->chgBit(oldp+842,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16335___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___07428_))))));
        bufp->chgBit(oldp+843,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                          & (IData)(vlSelf->DotControl__DOT___27859___DOT__IQ))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___16335___DOT___2_)) 
                                         | (~ ((IData)(vlSelf->DotControl__DOT___27879___DOT__IQ) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___16335___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___07428_))))))))));
        bufp->chgBit(oldp+844,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16335___DOT___2_)) 
                                      | (~ ((IData)(vlSelf->DotControl__DOT___27879___DOT__IQ) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___16335___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___07428_)))))))));
        bufp->chgBit(oldp+845,(((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                & (IData)(vlSelf->DotControl__DOT___27860___DOT__IQ))));
        bufp->chgBit(oldp+846,(vlSelf->DotControl__DOT___27860___DOT__IQ));
        bufp->chgBit(oldp+847,(((IData)(vlSelf->DotControl__DOT___07419_) 
                                & (IData)(vlSelf->DotControl__DOT___07422_))));
        bufp->chgBit(oldp+848,(vlSelf->DotControl__DOT___16340___DOT___1_));
        bufp->chgBit(oldp+849,(((~ (IData)(vlSelf->DotControl__DOT___16318___DOT___1_)) 
                                & ((IData)(vlSelf->DotControl__DOT___27892___DOT__IQ) 
                                   | (IData)(vlSelf->DotControl__DOT___27909___DOT__IQ)))));
        bufp->chgBit(oldp+850,(vlSelf->DotControl__DOT___16341___DOT___2_));
        bufp->chgBit(oldp+851,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16311___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___16308___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___07402_))))));
        bufp->chgBit(oldp+852,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16308___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07402_)))));
        bufp->chgBit(oldp+853,(vlSelf->DotControl__DOT___16343___DOT___1_));
        bufp->chgBit(oldp+854,(vlSelf->DotControl__DOT___16344___DOT___1_));
        bufp->chgBit(oldp+855,(vlSelf->DotControl__DOT___16345___DOT___1_));
        bufp->chgBit(oldp+856,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15469___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16344___DOT___1_))))));
        bufp->chgBit(oldp+857,(vlSelf->DotControl__DOT___16346___DOT___2_));
        bufp->chgBit(oldp+858,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16344___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___15469___DOT___1_))))));
        bufp->chgBit(oldp+859,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07442_)))));
        bufp->chgBit(oldp+860,(vlSelf->DotControl__DOT___16350___DOT___1_));
        bufp->chgBit(oldp+861,(vlSelf->DotControl__DOT___16353___DOT___1_));
        bufp->chgBit(oldp+862,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16346___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___07442_))) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16350___DOT___1_))))));
        bufp->chgBit(oldp+863,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07445_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___2_))))));
        bufp->chgBit(oldp+864,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16343___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16353___DOT___1_))))));
        bufp->chgBit(oldp+865,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16343___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16353___DOT___1_))))));
        bufp->chgBit(oldp+866,(((IData)(vlSelf->DotControl__DOT___27960___DOT__IQ) 
                                & ((IData)(vlSelf->DotControl__DOT___27926___DOT__IQ) 
                                   | (IData)(vlSelf->DotControl__DOT___27943___DOT__IQ)))));
        bufp->chgBit(oldp+867,(((IData)(vlSelf->DotControl__DOT___27926___DOT__IQ) 
                                | (IData)(vlSelf->DotControl__DOT___27943___DOT__IQ))));
        bufp->chgBit(oldp+868,(vlSelf->DotControl__DOT___16380___DOT___1_));
        bufp->chgBit(oldp+869,(vlSelf->DotControl__DOT___16360___DOT___1_));
        bufp->chgBit(oldp+870,(vlSelf->DotControl__DOT___16361___DOT___1_));
        bufp->chgBit(oldp+871,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16312___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___16314___DOT___1_)))) 
                                      | (IData)(vlSelf->DotControl__DOT___07414_)))));
        bufp->chgBit(oldp+872,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16360___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16361___DOT___1_))))));
        bufp->chgBit(oldp+873,(((IData)(vlSelf->DotControl__DOT___16360___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___16361___DOT___1_))));
        bufp->chgBit(oldp+874,(vlSelf->DotControl__DOT___16364___DOT___1_));
        bufp->chgBit(oldp+875,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16320___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16321___DOT___1_))))));
        bufp->chgBit(oldp+876,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16305___DOT___2_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___16320___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___16321___DOT___1_)))))));
        bufp->chgBit(oldp+877,(vlSelf->DotControl__DOT___16366___DOT___1_));
        bufp->chgBit(oldp+878,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16364___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16366___DOT___1_))))));
        bufp->chgBit(oldp+879,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16364___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16366___DOT___1_))))));
        bufp->chgBit(oldp+880,(vlSelf->DotControl__DOT___16372___DOT___1_));
        bufp->chgBit(oldp+881,(vlSelf->DotControl__DOT___16373___DOT___1_));
        bufp->chgBit(oldp+882,(vlSelf->DotControl__DOT___16374___DOT___1_));
        bufp->chgBit(oldp+883,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16373___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___16374___DOT___1_)))));
        bufp->chgBit(oldp+884,(vlSelf->DotControl__DOT___16375___DOT___1_));
        bufp->chgBit(oldp+885,(((~ (IData)(vlSelf->DotControl__DOT___16375___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ))));
        bufp->chgBit(oldp+886,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                          & (IData)(vlSelf->DotControl__DOT___27860___DOT__IQ))) 
                                      & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16373___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___16374___DOT___1_))) 
                                         | (~ ((~ (IData)(vlSelf->DotControl__DOT___16375___DOT___1_)) 
                                               & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ))))))));
        bufp->chgBit(oldp+887,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16373___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___16374___DOT___1_))) 
                                      | (~ ((~ (IData)(vlSelf->DotControl__DOT___16375___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)))))));
        bufp->chgBit(oldp+888,(((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                & (IData)(vlSelf->DotControl__DOT___27861___DOT__IQ))));
        bufp->chgBit(oldp+889,(vlSelf->DotControl__DOT___27861___DOT__IQ));
        bufp->chgBit(oldp+890,(((~ ((~ (IData)(vlSelf->DotControl__DOT___16364___DOT___1_)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___16366___DOT___1_)))) 
                                & (IData)(vlSelf->DotControl__DOT___27570___DOT__IQ))));
        bufp->chgBit(oldp+891,(vlSelf->DotControl__DOT___16379___DOT___2_));
        bufp->chgBit(oldp+892,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14590___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___16380___DOT___1_)))));
        bufp->chgBit(oldp+893,(vlSelf->DotControl__DOT___16381___DOT___2_));
        bufp->chgBit(oldp+894,(vlSelf->DotControl__DOT___16382___DOT___1_));
        bufp->chgBit(oldp+895,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16343___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___16353___DOT___1_)))) 
                                      | (IData)(vlSelf->DotControl__DOT___07453_)))));
        bufp->chgBit(oldp+896,(vlSelf->DotControl__DOT___16384___DOT___2_));
        bufp->chgBit(oldp+897,(vlSelf->DotControl__DOT___16385___DOT___1_));
        bufp->chgBit(oldp+898,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15483___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16384___DOT___2_))))));
        bufp->chgBit(oldp+899,(vlSelf->DotControl__DOT___16387___DOT___1_));
        bufp->chgBit(oldp+900,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16384___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___15483___DOT___1_))))));
        bufp->chgBit(oldp+901,(((~ (IData)(vlSelf->DotControl__DOT___16387___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___07479_))));
        bufp->chgBit(oldp+902,(((IData)(vlSelf->DotControl__DOT___07482_) 
                                | ((~ (IData)(vlSelf->DotControl__DOT___16387___DOT___1_)) 
                                   & (IData)(vlSelf->DotControl__DOT___07479_)))));
        bufp->chgBit(oldp+903,(((IData)(vlSelf->DotControl__DOT___07485_) 
                                & (IData)(vlSelf->DotControl__DOT___07479_))));
        bufp->chgBit(oldp+904,(vlSelf->DotControl__DOT___16393___DOT___2_));
        bufp->chgBit(oldp+905,(vlSelf->DotControl__DOT___16395___DOT___1_));
        bufp->chgBit(oldp+906,(vlSelf->DotControl__DOT___16396___DOT___1_));
        bufp->chgBit(oldp+907,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14887___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___27961___DOT__IQ))))));
        bufp->chgBit(oldp+908,(vlSelf->DotControl__DOT___16397___DOT___1_));
        bufp->chgBit(oldp+909,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16397___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___16395___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___07487_))))));
        bufp->chgBit(oldp+910,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16395___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07487_)))));
        bufp->chgBit(oldp+911,(vlSelf->DotControl__DOT___16401___DOT___1_));
        bufp->chgBit(oldp+912,(((IData)(vlSelf->DotControl__DOT___07493_) 
                                | (IData)(vlSelf->DotControl__DOT___07487_))));
        bufp->chgBit(oldp+913,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16382___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16401___DOT___1_))))));
        bufp->chgBit(oldp+914,(((IData)(vlSelf->DotControl__DOT___16382___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___16401___DOT___1_))));
        bufp->chgBit(oldp+915,(vlSelf->DotControl__DOT___16404___DOT___1_));
        bufp->chgBit(oldp+916,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16360___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16361___DOT___1_))))));
        bufp->chgBit(oldp+917,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16341___DOT___2_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___16360___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___16361___DOT___1_)))))));
        bufp->chgBit(oldp+918,(vlSelf->DotControl__DOT___16406___DOT___1_));
        bufp->chgBit(oldp+919,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16404___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16406___DOT___1_))))));
        bufp->chgBit(oldp+920,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16404___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16406___DOT___1_))))));
        bufp->chgBit(oldp+921,(vlSelf->DotControl__DOT___16410___DOT___1_));
        bufp->chgBit(oldp+922,(vlSelf->DotControl__DOT___16411___DOT___1_));
        bufp->chgBit(oldp+923,(vlSelf->DotControl__DOT___16412___DOT___1_));
        bufp->chgBit(oldp+924,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16372___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16375___DOT___1_))))));
        bufp->chgBit(oldp+925,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16412___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___16372___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___16375___DOT___1_)))))));
        bufp->chgBit(oldp+926,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16375___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16372___DOT___1_))))));
        bufp->chgBit(oldp+927,(vlSelf->DotControl__DOT___16414___DOT___2_));
        bufp->chgBit(oldp+928,(((~ ((~ (IData)(vlSelf->DotControl__DOT___16412___DOT___1_)) 
                                    & ((~ (IData)(vlSelf->DotControl__DOT___16372___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16375___DOT___1_))))) 
                                & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ))));
        bufp->chgBit(oldp+929,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                          & (IData)(vlSelf->DotControl__DOT___27861___DOT__IQ))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___16414___DOT___2_)) 
                                         | (~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___16412___DOT___1_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___16372___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___16375___DOT___1_))))) 
                                               & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ))))))));
        bufp->chgBit(oldp+930,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16414___DOT___2_)) 
                                      | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16412___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___16372___DOT___1_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___16375___DOT___1_))))) 
                                            & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)))))));
        bufp->chgBit(oldp+931,(((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                & (IData)(vlSelf->DotControl__DOT___27862___DOT__IQ))));
        bufp->chgBit(oldp+932,(vlSelf->DotControl__DOT___27862___DOT__IQ));
        bufp->chgBit(oldp+933,(((~ ((~ (IData)(vlSelf->DotControl__DOT___16404___DOT___1_)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___16406___DOT___1_)))) 
                                & (IData)(vlSelf->DotControl__DOT___27571___DOT__IQ))));
        bufp->chgBit(oldp+934,(vlSelf->DotControl__DOT___16418___DOT___2_));
        bufp->chgBit(oldp+935,(((~ (IData)(vlSelf->DotControl__DOT___16396___DOT___1_)) 
                                & ((IData)(vlSelf->DotControl__DOT___27894___DOT__IQ) 
                                   | (IData)(vlSelf->DotControl__DOT___27911___DOT__IQ)))));
        bufp->chgBit(oldp+936,(vlSelf->DotControl__DOT___16419___DOT___2_));
        bufp->chgBit(oldp+937,(vlSelf->DotControl__DOT___16421___DOT___1_));
        bufp->chgBit(oldp+938,(vlSelf->DotControl__DOT___16422___DOT___1_));
        bufp->chgBit(oldp+939,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15495___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16421___DOT___1_))))));
        bufp->chgBit(oldp+940,(vlSelf->DotControl__DOT___16423___DOT___2_));
        bufp->chgBit(oldp+941,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16421___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___15495___DOT___1_))))));
        bufp->chgBit(oldp+942,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16423___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07517_)))));
        bufp->chgBit(oldp+943,(vlSelf->DotControl__DOT___16427___DOT___1_));
        bufp->chgBit(oldp+944,(vlSelf->DotControl__DOT___16428___DOT___1_));
        bufp->chgBit(oldp+945,(vlSelf->DotControl__DOT___16431___DOT___1_));
        bufp->chgBit(oldp+946,(((IData)(vlSelf->DotControl__DOT___27962___DOT__IQ) 
                                & ((IData)(vlSelf->DotControl__DOT___27928___DOT__IQ) 
                                   | (IData)(vlSelf->DotControl__DOT___27945___DOT__IQ)))));
        bufp->chgBit(oldp+947,(((IData)(vlSelf->DotControl__DOT___27928___DOT__IQ) 
                                | (IData)(vlSelf->DotControl__DOT___27945___DOT__IQ))));
        bufp->chgBit(oldp+948,(vlSelf->DotControl__DOT___16459___DOT___1_));
        bufp->chgBit(oldp+949,(((~ (IData)(vlSelf->DotControl__DOT___16431___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___07522_))));
        bufp->chgBit(oldp+950,(((IData)(vlSelf->DotControl__DOT___07526_) 
                                | ((~ (IData)(vlSelf->DotControl__DOT___16431___DOT___1_)) 
                                   & (IData)(vlSelf->DotControl__DOT___07522_)))));
        bufp->chgBit(oldp+951,(((IData)(vlSelf->DotControl__DOT___07528_) 
                                & (IData)(vlSelf->DotControl__DOT___07522_))));
        bufp->chgBit(oldp+952,(vlSelf->DotControl__DOT___16438___DOT___2_));
        bufp->chgBit(oldp+953,(vlSelf->DotControl__DOT___16440___DOT___1_));
        bufp->chgBit(oldp+954,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16440___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07531_)))));
        bufp->chgBit(oldp+955,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16382___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16401___DOT___1_))))));
        bufp->chgBit(oldp+956,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16381___DOT___2_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___16382___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___16401___DOT___1_)))))));
        bufp->chgBit(oldp+957,(vlSelf->DotControl__DOT___16444___DOT___1_));
        bufp->chgBit(oldp+958,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16444___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07534_)))));
        bufp->chgBit(oldp+959,(((~ (IData)(vlSelf->DotControl__DOT___16444___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___07534_))));
        bufp->chgBit(oldp+960,(vlSelf->DotControl__DOT___16448___DOT___1_));
        bufp->chgBit(oldp+961,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16411___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16414___DOT___2_))))));
        bufp->chgBit(oldp+962,((1U & ((IData)(vlSelf->DotControl__DOT___07544_) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___16411___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___16414___DOT___2_)))))));
        bufp->chgBit(oldp+963,(vlSelf->DotControl__DOT___16454___DOT___1_));
        bufp->chgBit(oldp+964,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16414___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16411___DOT___1_))))));
        bufp->chgBit(oldp+965,(((~ (IData)(vlSelf->DotControl__DOT___16454___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ))));
        bufp->chgBit(oldp+966,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                          & (IData)(vlSelf->DotControl__DOT___27862___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->DotControl__DOT___07544_) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___16411___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___16414___DOT___2_))))) 
                                         | (~ ((~ (IData)(vlSelf->DotControl__DOT___16454___DOT___1_)) 
                                               & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ))))))));
        bufp->chgBit(oldp+967,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___07544_) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___16411___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___16414___DOT___2_))))) 
                                      | (~ ((~ (IData)(vlSelf->DotControl__DOT___16454___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)))))));
        bufp->chgBit(oldp+968,(((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                & (IData)(vlSelf->DotControl__DOT___27863___DOT__IQ))));
        bufp->chgBit(oldp+969,(vlSelf->DotControl__DOT___27863___DOT__IQ));
        bufp->chgBit(oldp+970,(((~ ((~ (IData)(vlSelf->DotControl__DOT___16444___DOT___1_)) 
                                    & (IData)(vlSelf->DotControl__DOT___07534_))) 
                                & (IData)(vlSelf->DotControl__DOT___27572___DOT__IQ))));
        bufp->chgBit(oldp+971,(vlSelf->DotControl__DOT___16458___DOT___2_));
        bufp->chgBit(oldp+972,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14612___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___16459___DOT___1_)))));
        bufp->chgBit(oldp+973,(vlSelf->DotControl__DOT___16460___DOT___2_));
        bufp->chgBit(oldp+974,(vlSelf->DotControl__DOT___16461___DOT___1_));
        bufp->chgBit(oldp+975,((1U & (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_11 
                                      >> 0x10U))));
        bufp->chgBit(oldp+976,((1U & (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_9 
                                      >> 0x10U))));
        bufp->chgBit(oldp+977,(vlSelf->DotControl__DOT___16463___DOT___1_));
        bufp->chgBit(oldp+978,((1U & (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_7 
                                      >> 0x10U))));
        bufp->chgBit(oldp+979,((1U & ((vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_5 
                                       & vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_3) 
                                      >> 0x10U))));
        bufp->chgBit(oldp+980,((1U & (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_5 
                                      >> 0x10U))));
        bufp->chgBit(oldp+981,((1U & (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_3 
                                      >> 0x10U))));
        bufp->chgBit(oldp+982,(vlSelf->DotControl__DOT___16466___DOT___1_));
        bufp->chgBit(oldp+983,((1U & (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_1 
                                      >> 0x10U))));
        bufp->chgBit(oldp+984,(((IData)(vlSelf->DotControl__DOT___27980___DOT__IQ) 
                                | (IData)(vlSelf->DotControl__DOT___16467___DOT___1_))));
        bufp->chgBit(oldp+985,(vlSelf->DotControl__DOT___16469___DOT___1_));
        bufp->chgBit(oldp+986,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16469___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07561_)))));
        bufp->chgBit(oldp+987,(vlSelf->DotControl__DOT___16473___DOT___1_));
        bufp->chgBit(oldp+988,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14911___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___27963___DOT__IQ))))));
        bufp->chgBit(oldp+989,((1U ^ ((IData)(vlSelf->DotControl__DOT___16473___DOT___1_) 
                                      ^ (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_13 
                                         >> 0x10U)))));
        bufp->chgBit(oldp+990,((1U & (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_13 
                                      >> 0x10U))));
        bufp->chgBit(oldp+991,(vlSelf->DotControl__DOT___16475___DOT___1_));
        bufp->chgBit(oldp+992,((1U & (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_15 
                                      >> 0x10U))));
        bufp->chgBit(oldp+993,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07517_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16475___DOT___1_))))));
        bufp->chgBit(oldp+994,(((~ (IData)(vlSelf->DotControl__DOT___07517_)) 
                                & (IData)(vlSelf->DotControl__DOT___07567_))));
        bufp->chgBit(oldp+995,(vlSelf->DotControl__DOT___16478___DOT___2_));
        bufp->chgBit(oldp+996,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16478___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07568_)))));
        bufp->chgBit(oldp+997,(vlSelf->DotControl__DOT___16480___DOT___1_));
        bufp->chgBit(oldp+998,(vlSelf->DotControl__DOT___16482___DOT___1_));
        bufp->chgBit(oldp+999,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16482___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07572_)))));
        bufp->chgBit(oldp+1000,(vlSelf->DotControl__DOT___16484___DOT___1_));
        bufp->chgBit(oldp+1001,(vlSelf->DotControl__DOT___16485___DOT___1_));
        bufp->chgBit(oldp+1002,(vlSelf->DotControl__DOT___16486___DOT___1_));
        bufp->chgBit(oldp+1003,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16485___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07531_)))));
        bufp->chgBit(oldp+1004,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16484___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07531_)))));
        bufp->chgBit(oldp+1005,(vlSelf->DotControl__DOT___16490___DOT___1_));
        bufp->chgBit(oldp+1006,(vlSelf->DotControl__DOT___16491___DOT___1_));
        bufp->chgBit(oldp+1007,(vlSelf->DotControl__DOT___16492___DOT___1_));
        bufp->chgBit(oldp+1008,(vlSelf->DotControl__DOT___16494___DOT___1_));
        bufp->chgBit(oldp+1009,(((~ (IData)(vlSelf->DotControl__DOT___16492___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___16494___DOT___1_))));
        bufp->chgBit(oldp+1010,(vlSelf->DotControl__DOT___16494___DOT___2_));
        bufp->chgBit(oldp+1011,(((~ ((~ (IData)(vlSelf->DotControl__DOT___16492___DOT___1_)) 
                                     & (IData)(vlSelf->DotControl__DOT___16494___DOT___1_))) 
                                 & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ))));
        bufp->chgBit(oldp+1012,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                           & (IData)(vlSelf->DotControl__DOT___27863___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___16494___DOT___2_)) 
                                          | (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___16492___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16494___DOT___1_))) 
                                                & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ))))))));
        bufp->chgBit(oldp+1013,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16494___DOT___2_)) 
                                       | (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16492___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___16494___DOT___1_))) 
                                             & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)))))));
        bufp->chgBit(oldp+1014,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07579_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27573___DOT__IQ))))));
        bufp->chgBit(oldp+1015,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16460___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16482___DOT___1_))))));
        bufp->chgBit(oldp+1016,(vlSelf->DotControl__DOT___16500___DOT___1_));
        bufp->chgBit(oldp+1017,((1U & ((vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_9 
                                        | vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_11) 
                                       >> 0x10U))));
        bufp->chgBit(oldp+1018,((1U & ((vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_9 
                                        & vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_11) 
                                       >> 0x10U))));
        bufp->chgBit(oldp+1019,(vlSelf->DotControl__DOT___16503___DOT___2_));
        bufp->chgBit(oldp+1020,((1U & ((vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_1 
                                        & (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_3 
                                           | vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_5)) 
                                       >> 0x10U))));
        bufp->chgBit(oldp+1021,((1U & ((vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_3 
                                        | vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_5) 
                                       >> 0x10U))));
        bufp->chgBit(oldp+1022,(vlSelf->DotControl__DOT___16505___DOT___1_));
        bufp->chgBit(oldp+1023,(vlSelf->DotControl__DOT___16506___DOT___1_));
        bufp->chgBit(oldp+1024,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16469___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16506___DOT___1_))))));
        bufp->chgBit(oldp+1025,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16505___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___16506___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___16469___DOT___1_)))))));
        bufp->chgBit(oldp+1026,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16506___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16469___DOT___1_))))));
        bufp->chgBit(oldp+1027,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16469___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16505___DOT___1_))))));
        bufp->chgBit(oldp+1028,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16506___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16469___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___16505___DOT___1_)))))));
        bufp->chgBit(oldp+1029,(vlSelf->DotControl__DOT___16511___DOT___1_));
        bufp->chgBit(oldp+1030,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16478___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07563_)))));
        bufp->chgBit(oldp+1031,(vlSelf->DotControl__DOT___16515___DOT___1_));
        bufp->chgBit(oldp+1032,(((~ (IData)(vlSelf->DotControl__DOT___16473___DOT___1_)) 
                                 & (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_13 
                                    >> 0x10U))));
        bufp->chgBit(oldp+1033,(vlSelf->DotControl__DOT___16519___DOT___1_));
        bufp->chgBit(oldp+1034,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16473___DOT___1_)) 
                                       | (vlSelf->DotControl__DOT__dot__02e_sums_biasedPairs_T_13 
                                          >> 0x10U)))));
        bufp->chgBit(oldp+1035,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16519___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___16515___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___07606_))))));
        bufp->chgBit(oldp+1036,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16515___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07606_)))));
        bufp->chgBit(oldp+1037,(vlSelf->DotControl__DOT___16523___DOT___1_));
        bufp->chgBit(oldp+1038,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16515___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07612_)))));
        bufp->chgBit(oldp+1039,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16500___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16523___DOT___1_))))));
        bufp->chgBit(oldp+1040,(vlSelf->DotControl__DOT___16526___DOT___1_));
        bufp->chgBit(oldp+1041,(vlSelf->DotControl__DOT___16527___DOT___1_));
        bufp->chgBit(oldp+1042,(vlSelf->DotControl__DOT___16551___DOT___3_));
        bufp->chgBit(oldp+1043,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16494___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16491___DOT___1_))))));
        bufp->chgBit(oldp+1044,(((IData)(vlSelf->DotControl__DOT___27879___DOT__IQ) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___07618_)) 
                                    | (IData)(vlSelf->DotControl__DOT___16551___DOT___3_)))));
        bufp->chgBit(oldp+1045,(((~ (IData)(vlSelf->DotControl__DOT___07622_)) 
                                 & ((IData)(vlSelf->DotControl__DOT___27879___DOT__IQ) 
                                    & ((~ (IData)(vlSelf->DotControl__DOT___07618_)) 
                                       | (IData)(vlSelf->DotControl__DOT___16551___DOT___3_))))));
        bufp->chgBit(oldp+1046,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___07622_)) 
                                           & ((IData)(vlSelf->DotControl__DOT___27879___DOT__IQ) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___07618_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___16551___DOT___3_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___27864___DOT__IQ)) 
                                          | (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ))))));
        bufp->chgBit(oldp+1047,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27864___DOT__IQ)) 
                                       | (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)))));
        bufp->chgBit(oldp+1048,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16527___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07622_)))));
        bufp->chgBit(oldp+1049,(((~ ((~ (IData)(vlSelf->DotControl__DOT___16500___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___16523___DOT___1_)))) 
                                 & (IData)(vlSelf->DotControl__DOT___27574___DOT__IQ))));
        bufp->chgBit(oldp+1050,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16523___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16500___DOT___1_))))));
        bufp->chgBit(oldp+1051,(vlSelf->DotControl__DOT___16539___DOT___1_));
        bufp->chgBit(oldp+1052,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16506___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___16469___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___16505___DOT___1_))))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16503___DOT___2_))))));
        bufp->chgBit(oldp+1053,(vlSelf->DotControl__DOT___16540___DOT___1_));
        bufp->chgBit(oldp+1054,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07612_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16515___DOT___1_))))));
        bufp->chgBit(oldp+1055,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16515___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___07612_))))));
        bufp->chgBit(oldp+1056,(((~ (IData)(vlSelf->DotControl__DOT___16540___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07630_))));
        bufp->chgBit(oldp+1057,(vlSelf->DotControl__DOT___16544___DOT___1_));
        bufp->chgBit(oldp+1058,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16527___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___07622_))) 
                                       ^ (~ (IData)(vlSelf->DotControl__DOT___16544___DOT___1_))))));
        bufp->chgBit(oldp+1059,(((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16527___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___07622_))) 
                                     ^ (~ (IData)(vlSelf->DotControl__DOT___16544___DOT___1_)))) 
                                 & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ))));
        bufp->chgBit(oldp+1060,(((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27865___DOT__IQ))));
        bufp->chgBit(oldp+1061,(vlSelf->DotControl__DOT___27865___DOT__IQ));
        bufp->chgBit(oldp+1062,(((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27866___DOT__IQ))));
        bufp->chgBit(oldp+1063,(vlSelf->DotControl__DOT___27866___DOT__IQ));
        bufp->chgBit(oldp+1064,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16527___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16544___DOT___1_))))));
        bufp->chgBit(oldp+1065,(((IData)(vlSelf->DotControl__DOT___07627_) 
                                 | (IData)(vlSelf->DotControl__DOT___07632_))));
        bufp->chgBit(oldp+1066,(((~ (IData)(vlSelf->DotControl__DOT___07618_)) 
                                 & (IData)(vlSelf->DotControl__DOT___16551___DOT___3_))));
        bufp->chgBit(oldp+1067,(vlSelf->DotControl__DOT___16551___DOT___2_));
        bufp->chgBit(oldp+1068,(vlSelf->DotControl__DOT___16552___DOT___1_));
        bufp->chgBit(oldp+1069,(((IData)(vlSelf->DotControl__DOT___27575___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___07630_))));
        bufp->chgBit(oldp+1070,(vlSelf->DotControl__DOT___16554___DOT___1_));
        bufp->chgBit(oldp+1071,(((IData)(vlSelf->DotControl__DOT___27879___DOT__IQ) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___16552___DOT___1_)) 
                                    | (IData)(vlSelf->DotControl__DOT___07644_)))));
        bufp->chgBit(oldp+1072,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16552___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07644_)))));
        bufp->chgBit(oldp+1073,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                           & (IData)(vlSelf->DotControl__DOT___27866___DOT__IQ))) 
                                       & ((~ ((IData)(vlSelf->DotControl__DOT___27879___DOT__IQ) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___16552___DOT___1_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___07644_)))) 
                                          | (IData)(vlSelf->DotControl__DOT___07645_))))));
        bufp->chgBit(oldp+1074,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27879___DOT__IQ) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___16552___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___07644_)))) 
                                       | (IData)(vlSelf->DotControl__DOT___07645_)))));
        bufp->chgBit(oldp+1075,(((IData)(vlSelf->DotControl__DOT___07643_) 
                                 | (IData)(vlSelf->DotControl__DOT___07645_))));
        bufp->chgBit(oldp+1076,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___07643_) 
                                           | (IData)(vlSelf->DotControl__DOT___07645_))) 
                                       ^ (IData)(vlSelf->DotControl__DOT___27577___DOT__IQ)))));
        bufp->chgBit(oldp+1077,(((~ ((~ ((IData)(vlSelf->DotControl__DOT___07643_) 
                                         | (IData)(vlSelf->DotControl__DOT___07645_))) 
                                     ^ (IData)(vlSelf->DotControl__DOT___27577___DOT__IQ))) 
                                 & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ))));
        bufp->chgBit(oldp+1078,(((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27867___DOT__IQ))));
        bufp->chgBit(oldp+1079,(vlSelf->DotControl__DOT___27867___DOT__IQ));
        bufp->chgBit(oldp+1080,(((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27868___DOT__IQ))));
        bufp->chgBit(oldp+1081,(vlSelf->DotControl__DOT___27868___DOT__IQ));
        bufp->chgBit(oldp+1082,(((IData)(vlSelf->DotControl__DOT___27577___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___07643_))));
        bufp->chgBit(oldp+1083,(((~ (IData)(vlSelf->DotControl__DOT___07638_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07650_))));
        bufp->chgBit(oldp+1084,((((IData)(vlSelf->DotControl__DOT___27577___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___07643_)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___07638_)) 
                                    & (IData)(vlSelf->DotControl__DOT___07650_)))));
        bufp->chgBit(oldp+1085,(vlSelf->DotControl__DOT___16567___DOT___1_));
        bufp->chgBit(oldp+1086,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07650_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16551___DOT___2_))))));
        bufp->chgBit(oldp+1087,(((IData)(vlSelf->DotControl__DOT___27879___DOT__IQ) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___16567___DOT___1_)) 
                                    | (IData)(vlSelf->DotControl__DOT___27578___DOT__IQ)))));
        bufp->chgBit(oldp+1088,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16567___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27578___DOT__IQ)))));
        bufp->chgBit(oldp+1089,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                           & (IData)(vlSelf->DotControl__DOT___27868___DOT__IQ))) 
                                       & ((~ ((IData)(vlSelf->DotControl__DOT___27879___DOT__IQ) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___16567___DOT___1_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___27578___DOT__IQ)))) 
                                          | (IData)(vlSelf->DotControl__DOT___07654_))))));
        bufp->chgBit(oldp+1090,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27879___DOT__IQ) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___16567___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___27578___DOT__IQ)))) 
                                       | (IData)(vlSelf->DotControl__DOT___07654_)))));
        bufp->chgBit(oldp+1091,(((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27869___DOT__IQ))));
        bufp->chgBit(oldp+1092,(vlSelf->DotControl__DOT___27869___DOT__IQ));
        bufp->chgBit(oldp+1093,(((IData)(vlSelf->DotControl__DOT___27879___DOT__IQ) 
                                 & ((IData)(vlSelf->DotControl__DOT___07654_) 
                                    | (IData)(vlSelf->DotControl__DOT___27579___DOT__IQ)))));
        bufp->chgBit(oldp+1094,(((IData)(vlSelf->DotControl__DOT___07654_) 
                                 | (IData)(vlSelf->DotControl__DOT___27579___DOT__IQ))));
        bufp->chgBit(oldp+1095,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                           & (IData)(vlSelf->DotControl__DOT___27869___DOT__IQ))) 
                                       & ((~ ((IData)(vlSelf->DotControl__DOT___27879___DOT__IQ) 
                                              & ((IData)(vlSelf->DotControl__DOT___07654_) 
                                                 | (IData)(vlSelf->DotControl__DOT___27579___DOT__IQ)))) 
                                          | (IData)(vlSelf->DotControl__DOT___07658_))))));
        bufp->chgBit(oldp+1096,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27879___DOT__IQ) 
                                           & ((IData)(vlSelf->DotControl__DOT___07654_) 
                                              | (IData)(vlSelf->DotControl__DOT___27579___DOT__IQ)))) 
                                       | (IData)(vlSelf->DotControl__DOT___07658_)))));
        bufp->chgBit(oldp+1097,(((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27870___DOT__IQ))));
        bufp->chgBit(oldp+1098,(vlSelf->DotControl__DOT___27870___DOT__IQ));
        bufp->chgBit(oldp+1099,(((IData)(vlSelf->DotControl__DOT___27879___DOT__IQ) 
                                 & ((IData)(vlSelf->DotControl__DOT___07658_) 
                                    | (IData)(vlSelf->DotControl__DOT___27580___DOT__IQ)))));
        bufp->chgBit(oldp+1100,(((IData)(vlSelf->DotControl__DOT___07658_) 
                                 | (IData)(vlSelf->DotControl__DOT___27580___DOT__IQ))));
        bufp->chgBit(oldp+1101,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                           & (IData)(vlSelf->DotControl__DOT___27870___DOT__IQ))) 
                                       & ((~ ((IData)(vlSelf->DotControl__DOT___27879___DOT__IQ) 
                                              & ((IData)(vlSelf->DotControl__DOT___07658_) 
                                                 | (IData)(vlSelf->DotControl__DOT___27580___DOT__IQ)))) 
                                          | (IData)(vlSelf->DotControl__DOT___07661_))))));
        bufp->chgBit(oldp+1102,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27879___DOT__IQ) 
                                           & ((IData)(vlSelf->DotControl__DOT___07658_) 
                                              | (IData)(vlSelf->DotControl__DOT___27580___DOT__IQ)))) 
                                       | (IData)(vlSelf->DotControl__DOT___07661_)))));
        bufp->chgBit(oldp+1103,(((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27871___DOT__IQ))));
        bufp->chgBit(oldp+1104,(vlSelf->DotControl__DOT___27871___DOT__IQ));
        bufp->chgBit(oldp+1105,(((IData)(vlSelf->DotControl__DOT___27579___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27580___DOT__IQ))));
        bufp->chgBit(oldp+1106,((((IData)(vlSelf->DotControl__DOT___27579___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27580___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27581___DOT__IQ))));
        bufp->chgBit(oldp+1107,(((IData)(vlSelf->DotControl__DOT___27879___DOT__IQ) 
                                 & ((IData)(vlSelf->DotControl__DOT___07661_) 
                                    | (IData)(vlSelf->DotControl__DOT___27581___DOT__IQ)))));
        bufp->chgBit(oldp+1108,(((IData)(vlSelf->DotControl__DOT___07661_) 
                                 | (IData)(vlSelf->DotControl__DOT___27581___DOT__IQ))));
        bufp->chgBit(oldp+1109,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                           & (IData)(vlSelf->DotControl__DOT___27871___DOT__IQ))) 
                                       & ((~ ((IData)(vlSelf->DotControl__DOT___27879___DOT__IQ) 
                                              & ((IData)(vlSelf->DotControl__DOT___07661_) 
                                                 | (IData)(vlSelf->DotControl__DOT___27581___DOT__IQ)))) 
                                          | (IData)(vlSelf->DotControl__DOT___07664_))))));
        bufp->chgBit(oldp+1110,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27879___DOT__IQ) 
                                           & ((IData)(vlSelf->DotControl__DOT___07661_) 
                                              | (IData)(vlSelf->DotControl__DOT___27581___DOT__IQ)))) 
                                       | (IData)(vlSelf->DotControl__DOT___07664_)))));
        bufp->chgBit(oldp+1111,(((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27872___DOT__IQ))));
        bufp->chgBit(oldp+1112,(vlSelf->DotControl__DOT___27872___DOT__IQ));
        bufp->chgBit(oldp+1113,(((IData)(vlSelf->DotControl__DOT___27879___DOT__IQ) 
                                 & ((IData)(vlSelf->DotControl__DOT___07664_) 
                                    | (IData)(vlSelf->DotControl__DOT___27582___DOT__IQ)))));
        bufp->chgBit(oldp+1114,(((IData)(vlSelf->DotControl__DOT___07664_) 
                                 | (IData)(vlSelf->DotControl__DOT___27582___DOT__IQ))));
        bufp->chgBit(oldp+1115,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                           & (IData)(vlSelf->DotControl__DOT___27872___DOT__IQ))) 
                                       & ((~ ((IData)(vlSelf->DotControl__DOT___27879___DOT__IQ) 
                                              & ((IData)(vlSelf->DotControl__DOT___07664_) 
                                                 | (IData)(vlSelf->DotControl__DOT___27582___DOT__IQ)))) 
                                          | (IData)(vlSelf->DotControl__DOT___07667_))))));
        bufp->chgBit(oldp+1116,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27879___DOT__IQ) 
                                           & ((IData)(vlSelf->DotControl__DOT___07664_) 
                                              | (IData)(vlSelf->DotControl__DOT___27582___DOT__IQ)))) 
                                       | (IData)(vlSelf->DotControl__DOT___07667_)))));
        bufp->chgBit(oldp+1117,(((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27873___DOT__IQ))));
        bufp->chgBit(oldp+1118,(vlSelf->DotControl__DOT___27873___DOT__IQ));
        bufp->chgBit(oldp+1119,(((IData)(vlSelf->DotControl__DOT___27583___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___07667_))));
        bufp->chgBit(oldp+1120,(vlSelf->DotControl__DOT___16590___DOT___1_));
        bufp->chgBit(oldp+1121,(((~ (IData)(vlSelf->DotControl__DOT___16590___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ))));
        bufp->chgBit(oldp+1122,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                           & (IData)(vlSelf->DotControl__DOT___27873___DOT__IQ))) 
                                       & ((~ ((IData)(vlSelf->DotControl__DOT___27583___DOT__IQ) 
                                              | (IData)(vlSelf->DotControl__DOT___07667_))) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___16590___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ))))))));
        bufp->chgBit(oldp+1123,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27583___DOT__IQ) 
                                           | (IData)(vlSelf->DotControl__DOT___07667_))) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___16590___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)))))));
        bufp->chgBit(oldp+1124,(vlSelf->DotControl__DOT___27874___DOT__IQ));
        bufp->chgBit(oldp+1125,(((IData)(vlSelf->DotControl__DOT___27582___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27583___DOT__IQ))));
        bufp->chgBit(oldp+1126,((((IData)(vlSelf->DotControl__DOT___27582___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27583___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27584___DOT__IQ))));
        bufp->chgBit(oldp+1127,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16590___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27584___DOT__IQ))))));
        bufp->chgBit(oldp+1128,((1U & (((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                        | (IData)(vlSelf->DotControl__DOT___07674_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16590___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___27584___DOT__IQ)))))));
        bufp->chgBit(oldp+1129,(((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27875___DOT__IQ))));
        bufp->chgBit(oldp+1130,(vlSelf->DotControl__DOT___27875___DOT__IQ));
        bufp->chgBit(oldp+1131,(((IData)(vlSelf->DotControl__DOT___27879___DOT__IQ) 
                                 & ((IData)(vlSelf->DotControl__DOT___07674_) 
                                    | (IData)(vlSelf->DotControl__DOT___27585___DOT__IQ)))));
        bufp->chgBit(oldp+1132,(((IData)(vlSelf->DotControl__DOT___07674_) 
                                 | (IData)(vlSelf->DotControl__DOT___27585___DOT__IQ))));
        bufp->chgBit(oldp+1133,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                           & (IData)(vlSelf->DotControl__DOT___27875___DOT__IQ))) 
                                       & ((~ ((IData)(vlSelf->DotControl__DOT___27879___DOT__IQ) 
                                              & ((IData)(vlSelf->DotControl__DOT___07674_) 
                                                 | (IData)(vlSelf->DotControl__DOT___27585___DOT__IQ)))) 
                                          | ((IData)(vlSelf->DotControl__DOT___27585___DOT__IQ) 
                                             & (IData)(vlSelf->DotControl__DOT___07674_)))))));
        bufp->chgBit(oldp+1134,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27879___DOT__IQ) 
                                           & ((IData)(vlSelf->DotControl__DOT___07674_) 
                                              | (IData)(vlSelf->DotControl__DOT___27585___DOT__IQ)))) 
                                       | ((IData)(vlSelf->DotControl__DOT___27585___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___07674_))))));
        bufp->chgBit(oldp+1135,(((IData)(vlSelf->DotControl__DOT___07674_) 
                                 & (IData)(vlSelf->DotControl__DOT___27585___DOT__IQ))));
        bufp->chgBit(oldp+1136,(((IData)(vlSelf->DotControl__DOT___27586___DOT__IQ) 
                                 | ((IData)(vlSelf->DotControl__DOT___07674_) 
                                    & (IData)(vlSelf->DotControl__DOT___27585___DOT__IQ)))));
        bufp->chgBit(oldp+1137,(vlSelf->DotControl__DOT___16603___DOT___1_));
        bufp->chgBit(oldp+1138,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                       | (~ ((IData)(vlSelf->DotControl__DOT___27586___DOT__IQ) 
                                             | ((IData)(vlSelf->DotControl__DOT___07674_) 
                                                & (IData)(vlSelf->DotControl__DOT___27585___DOT__IQ))))))));
        bufp->chgBit(oldp+1139,((1U & ((((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                         | (~ ((IData)(vlSelf->DotControl__DOT___27586___DOT__IQ) 
                                               | ((IData)(vlSelf->DotControl__DOT___07674_) 
                                                  & (IData)(vlSelf->DotControl__DOT___27585___DOT__IQ))))) 
                                        | (IData)(vlSelf->DotControl__DOT___07681_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___27876___DOT__IQ)) 
                                          | (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ))))));
        bufp->chgBit(oldp+1140,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27876___DOT__IQ)) 
                                       | (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)))));
        bufp->chgBit(oldp+1141,(((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27877___DOT__IQ))));
        bufp->chgBit(oldp+1142,(vlSelf->DotControl__DOT___27877___DOT__IQ));
        bufp->chgBit(oldp+1143,(((IData)(vlSelf->DotControl__DOT___16603___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___27587___DOT__IQ))));
        bufp->chgBit(oldp+1144,(((IData)(vlSelf->DotControl__DOT___27879___DOT__IQ) 
                                 & ((IData)(vlSelf->DotControl__DOT___07681_) 
                                    | (IData)(vlSelf->DotControl__DOT___27587___DOT__IQ)))));
        bufp->chgBit(oldp+1145,(((IData)(vlSelf->DotControl__DOT___07681_) 
                                 | (IData)(vlSelf->DotControl__DOT___27587___DOT__IQ))));
        bufp->chgBit(oldp+1146,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                           & (IData)(vlSelf->DotControl__DOT___27877___DOT__IQ))) 
                                       & ((~ ((IData)(vlSelf->DotControl__DOT___27879___DOT__IQ) 
                                              & ((IData)(vlSelf->DotControl__DOT___07681_) 
                                                 | (IData)(vlSelf->DotControl__DOT___27587___DOT__IQ)))) 
                                          | (IData)(vlSelf->DotControl__DOT___07684_))))));
        bufp->chgBit(oldp+1147,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27879___DOT__IQ) 
                                           & ((IData)(vlSelf->DotControl__DOT___07681_) 
                                              | (IData)(vlSelf->DotControl__DOT___27587___DOT__IQ)))) 
                                       | (IData)(vlSelf->DotControl__DOT___07684_)))));
        bufp->chgBit(oldp+1148,(((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27878___DOT__IQ))));
        bufp->chgBit(oldp+1149,(vlSelf->DotControl__DOT___27878___DOT__IQ));
        bufp->chgBit(oldp+1150,(((IData)(vlSelf->DotControl__DOT___27879___DOT__IQ) 
                                 & ((IData)(vlSelf->DotControl__DOT___07684_) 
                                    | (IData)(vlSelf->DotControl__DOT___27588___DOT__IQ)))));
        bufp->chgBit(oldp+1151,(((IData)(vlSelf->DotControl__DOT___07684_) 
                                 | (IData)(vlSelf->DotControl__DOT___27588___DOT__IQ))));
        bufp->chgBit(oldp+1152,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)) 
                                           & (IData)(vlSelf->DotControl__DOT___27878___DOT__IQ))) 
                                       & ((~ ((IData)(vlSelf->DotControl__DOT___27879___DOT__IQ) 
                                              & ((IData)(vlSelf->DotControl__DOT___07684_) 
                                                 | (IData)(vlSelf->DotControl__DOT___27588___DOT__IQ)))) 
                                          | ((IData)(vlSelf->DotControl__DOT___27588___DOT__IQ) 
                                             & (IData)(vlSelf->DotControl__DOT___07684_)))))));
        bufp->chgBit(oldp+1153,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___27879___DOT__IQ) 
                                           & ((IData)(vlSelf->DotControl__DOT___07684_) 
                                              | (IData)(vlSelf->DotControl__DOT___27588___DOT__IQ)))) 
                                       | ((IData)(vlSelf->DotControl__DOT___27588___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___07684_))))));
        bufp->chgBit(oldp+1154,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27686___DOT__IQ))));
        bufp->chgBit(oldp+1155,(((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27847___DOT__IQ))));
        bufp->chgBit(oldp+1156,((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27686___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27847___DOT__IQ)))));
        bufp->chgBit(oldp+1157,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27687___DOT__IQ))));
        bufp->chgBit(oldp+1158,(((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27848___DOT__IQ))));
        bufp->chgBit(oldp+1159,((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27687___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27848___DOT__IQ)))));
        bufp->chgBit(oldp+1160,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27688___DOT__IQ))));
        bufp->chgBit(oldp+1161,(((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27849___DOT__IQ))));
        bufp->chgBit(oldp+1162,((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27688___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27849___DOT__IQ)))));
        bufp->chgBit(oldp+1163,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27689___DOT__IQ))));
        bufp->chgBit(oldp+1164,(((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27850___DOT__IQ))));
        bufp->chgBit(oldp+1165,((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27689___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27850___DOT__IQ)))));
        bufp->chgBit(oldp+1166,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27690___DOT__IQ))));
        bufp->chgBit(oldp+1167,(((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27851___DOT__IQ))));
        bufp->chgBit(oldp+1168,((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27690___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27851___DOT__IQ)))));
        bufp->chgBit(oldp+1169,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27691___DOT__IQ))));
        bufp->chgBit(oldp+1170,(((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27852___DOT__IQ))));
        bufp->chgBit(oldp+1171,((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27691___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27852___DOT__IQ)))));
        bufp->chgBit(oldp+1172,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27692___DOT__IQ))));
        bufp->chgBit(oldp+1173,(((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27853___DOT__IQ))));
        bufp->chgBit(oldp+1174,((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27692___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27853___DOT__IQ)))));
        bufp->chgBit(oldp+1175,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27693___DOT__IQ))));
        bufp->chgBit(oldp+1176,(((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27854___DOT__IQ))));
        bufp->chgBit(oldp+1177,((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27693___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27854___DOT__IQ)))));
        bufp->chgBit(oldp+1178,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27694___DOT__IQ))));
        bufp->chgBit(oldp+1179,(((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27855___DOT__IQ))));
        bufp->chgBit(oldp+1180,((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27694___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27855___DOT__IQ)))));
        bufp->chgBit(oldp+1181,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27695___DOT__IQ))));
        bufp->chgBit(oldp+1182,(((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27856___DOT__IQ))));
        bufp->chgBit(oldp+1183,((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27695___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27856___DOT__IQ)))));
        bufp->chgBit(oldp+1184,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27696___DOT__IQ))));
        bufp->chgBit(oldp+1185,(((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27857___DOT__IQ))));
        bufp->chgBit(oldp+1186,((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27696___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27857___DOT__IQ)))));
        bufp->chgBit(oldp+1187,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27697___DOT__IQ))));
        bufp->chgBit(oldp+1188,(((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27858___DOT__IQ))));
        bufp->chgBit(oldp+1189,((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27697___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27858___DOT__IQ)))));
        bufp->chgBit(oldp+1190,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27698___DOT__IQ))));
        bufp->chgBit(oldp+1191,(((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27859___DOT__IQ))));
        bufp->chgBit(oldp+1192,((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27698___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27859___DOT__IQ)))));
        bufp->chgBit(oldp+1193,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27699___DOT__IQ))));
        bufp->chgBit(oldp+1194,(((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27860___DOT__IQ))));
        bufp->chgBit(oldp+1195,((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27699___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27860___DOT__IQ)))));
        bufp->chgBit(oldp+1196,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27700___DOT__IQ))));
        bufp->chgBit(oldp+1197,(((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27861___DOT__IQ))));
        bufp->chgBit(oldp+1198,((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27700___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27861___DOT__IQ)))));
        bufp->chgBit(oldp+1199,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27701___DOT__IQ))));
        bufp->chgBit(oldp+1200,(((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27862___DOT__IQ))));
        bufp->chgBit(oldp+1201,((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27701___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27862___DOT__IQ)))));
        bufp->chgBit(oldp+1202,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27702___DOT__IQ))));
        bufp->chgBit(oldp+1203,(((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27863___DOT__IQ))));
        bufp->chgBit(oldp+1204,((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27702___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27863___DOT__IQ)))));
        bufp->chgBit(oldp+1205,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27703___DOT__IQ))));
        bufp->chgBit(oldp+1206,(((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27864___DOT__IQ))));
        bufp->chgBit(oldp+1207,((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27703___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27864___DOT__IQ)))));
        bufp->chgBit(oldp+1208,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27704___DOT__IQ))));
        bufp->chgBit(oldp+1209,(((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27865___DOT__IQ))));
        bufp->chgBit(oldp+1210,((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27704___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27865___DOT__IQ)))));
        bufp->chgBit(oldp+1211,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27705___DOT__IQ))));
        bufp->chgBit(oldp+1212,(((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27866___DOT__IQ))));
        bufp->chgBit(oldp+1213,((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27705___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27866___DOT__IQ)))));
        bufp->chgBit(oldp+1214,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27706___DOT__IQ))));
        bufp->chgBit(oldp+1215,(((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27867___DOT__IQ))));
        bufp->chgBit(oldp+1216,((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27706___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27867___DOT__IQ)))));
        bufp->chgBit(oldp+1217,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27707___DOT__IQ))));
        bufp->chgBit(oldp+1218,(((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27868___DOT__IQ))));
        bufp->chgBit(oldp+1219,((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27707___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27868___DOT__IQ)))));
        bufp->chgBit(oldp+1220,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27708___DOT__IQ))));
        bufp->chgBit(oldp+1221,(((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27869___DOT__IQ))));
        bufp->chgBit(oldp+1222,((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27708___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27869___DOT__IQ)))));
        bufp->chgBit(oldp+1223,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27709___DOT__IQ))));
        bufp->chgBit(oldp+1224,(((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27870___DOT__IQ))));
        bufp->chgBit(oldp+1225,((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27709___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27870___DOT__IQ)))));
        bufp->chgBit(oldp+1226,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27710___DOT__IQ))));
        bufp->chgBit(oldp+1227,(((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27871___DOT__IQ))));
        bufp->chgBit(oldp+1228,((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27710___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27871___DOT__IQ)))));
        bufp->chgBit(oldp+1229,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27711___DOT__IQ))));
        bufp->chgBit(oldp+1230,(((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27872___DOT__IQ))));
        bufp->chgBit(oldp+1231,((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27711___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27872___DOT__IQ)))));
        bufp->chgBit(oldp+1232,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27712___DOT__IQ))));
        bufp->chgBit(oldp+1233,(((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27873___DOT__IQ))));
        bufp->chgBit(oldp+1234,((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27712___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27873___DOT__IQ)))));
        bufp->chgBit(oldp+1235,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27713___DOT__IQ))));
        bufp->chgBit(oldp+1236,(((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27874___DOT__IQ))));
        bufp->chgBit(oldp+1237,((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27713___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27874___DOT__IQ)))));
        bufp->chgBit(oldp+1238,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27714___DOT__IQ))));
        bufp->chgBit(oldp+1239,(((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27875___DOT__IQ))));
        bufp->chgBit(oldp+1240,((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27714___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27875___DOT__IQ)))));
        bufp->chgBit(oldp+1241,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27715___DOT__IQ))));
        bufp->chgBit(oldp+1242,(((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27876___DOT__IQ))));
        bufp->chgBit(oldp+1243,((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27715___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27876___DOT__IQ)))));
        bufp->chgBit(oldp+1244,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27716___DOT__IQ))));
        bufp->chgBit(oldp+1245,(((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27877___DOT__IQ))));
        bufp->chgBit(oldp+1246,((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27716___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27877___DOT__IQ)))));
        bufp->chgBit(oldp+1247,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27717___DOT__IQ))));
        bufp->chgBit(oldp+1248,(((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                 & (IData)(vlSelf->DotControl__DOT___27878___DOT__IQ))));
        bufp->chgBit(oldp+1249,((((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                  & (IData)(vlSelf->DotControl__DOT___27717___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27878___DOT__IQ)))));
        bufp->chgBit(oldp+1250,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27654___DOT__IQ))));
        bufp->chgBit(oldp+1251,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27655___DOT__IQ))));
        bufp->chgBit(oldp+1252,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27656___DOT__IQ))));
        bufp->chgBit(oldp+1253,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27657___DOT__IQ))));
        bufp->chgBit(oldp+1254,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27658___DOT__IQ))));
        bufp->chgBit(oldp+1255,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27659___DOT__IQ))));
        bufp->chgBit(oldp+1256,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27660___DOT__IQ))));
        bufp->chgBit(oldp+1257,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27661___DOT__IQ)))))));
        bufp->chgBit(oldp+1258,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27661___DOT__IQ))))));
        bufp->chgBit(oldp+1259,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27662___DOT__IQ))));
        bufp->chgBit(oldp+1260,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27663___DOT__IQ)))))));
        bufp->chgBit(oldp+1261,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27663___DOT__IQ))))));
        bufp->chgBit(oldp+1262,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27664___DOT__IQ)))))));
        bufp->chgBit(oldp+1263,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27664___DOT__IQ))))));
        bufp->chgBit(oldp+1264,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27665___DOT__IQ))));
        bufp->chgBit(oldp+1265,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27666___DOT__IQ))));
        bufp->chgBit(oldp+1266,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27667___DOT__IQ))));
        bufp->chgBit(oldp+1267,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27668___DOT__IQ))));
        bufp->chgBit(oldp+1268,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27669___DOT__IQ))));
        bufp->chgBit(oldp+1269,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27670___DOT__IQ))));
        bufp->chgBit(oldp+1270,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27671___DOT__IQ))));
        bufp->chgBit(oldp+1271,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27672___DOT__IQ))));
        bufp->chgBit(oldp+1272,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27673___DOT__IQ))));
        bufp->chgBit(oldp+1273,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27674___DOT__IQ)))))));
        bufp->chgBit(oldp+1274,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27674___DOT__IQ))))));
        bufp->chgBit(oldp+1275,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27675___DOT__IQ))));
        bufp->chgBit(oldp+1276,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27676___DOT__IQ)))))));
        bufp->chgBit(oldp+1277,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27676___DOT__IQ))))));
        bufp->chgBit(oldp+1278,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27677___DOT__IQ))));
        bufp->chgBit(oldp+1279,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27678___DOT__IQ))));
        bufp->chgBit(oldp+1280,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27679___DOT__IQ))));
        bufp->chgBit(oldp+1281,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27680___DOT__IQ))));
        bufp->chgBit(oldp+1282,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27681___DOT__IQ))));
        bufp->chgBit(oldp+1283,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27682___DOT__IQ))));
        bufp->chgBit(oldp+1284,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27683___DOT__IQ)))))));
        bufp->chgBit(oldp+1285,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27683___DOT__IQ))))));
        bufp->chgBit(oldp+1286,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27684___DOT__IQ))));
        bufp->chgBit(oldp+1287,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27685___DOT__IQ))));
        bufp->chgBit(oldp+1288,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27622___DOT__IQ))));
        bufp->chgBit(oldp+1289,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27623___DOT__IQ))));
        bufp->chgBit(oldp+1290,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27624___DOT__IQ))));
        bufp->chgBit(oldp+1291,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27625___DOT__IQ))));
        bufp->chgBit(oldp+1292,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27626___DOT__IQ))));
        bufp->chgBit(oldp+1293,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27627___DOT__IQ))));
        bufp->chgBit(oldp+1294,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27628___DOT__IQ)))))));
        bufp->chgBit(oldp+1295,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27628___DOT__IQ))))));
        bufp->chgBit(oldp+1296,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27629___DOT__IQ)))))));
        bufp->chgBit(oldp+1297,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27629___DOT__IQ))))));
        bufp->chgBit(oldp+1298,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27630___DOT__IQ))));
        bufp->chgBit(oldp+1299,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27631___DOT__IQ)))))));
        bufp->chgBit(oldp+1300,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27631___DOT__IQ))))));
        bufp->chgBit(oldp+1301,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27632___DOT__IQ))));
        bufp->chgBit(oldp+1302,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27633___DOT__IQ)))))));
        bufp->chgBit(oldp+1303,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27633___DOT__IQ))))));
        bufp->chgBit(oldp+1304,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27634___DOT__IQ))));
        bufp->chgBit(oldp+1305,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27635___DOT__IQ)))))));
        bufp->chgBit(oldp+1306,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27635___DOT__IQ))))));
        bufp->chgBit(oldp+1307,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27636___DOT__IQ))));
        bufp->chgBit(oldp+1308,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27637___DOT__IQ)))))));
        bufp->chgBit(oldp+1309,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27637___DOT__IQ))))));
        bufp->chgBit(oldp+1310,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27638___DOT__IQ)))))));
        bufp->chgBit(oldp+1311,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27638___DOT__IQ))))));
        bufp->chgBit(oldp+1312,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27639___DOT__IQ))));
        bufp->chgBit(oldp+1313,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27640___DOT__IQ))));
        bufp->chgBit(oldp+1314,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27641___DOT__IQ))));
        bufp->chgBit(oldp+1315,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27642___DOT__IQ))));
        bufp->chgBit(oldp+1316,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27643___DOT__IQ))));
        bufp->chgBit(oldp+1317,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27644___DOT__IQ)))))));
        bufp->chgBit(oldp+1318,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27644___DOT__IQ))))));
        bufp->chgBit(oldp+1319,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27645___DOT__IQ))));
        bufp->chgBit(oldp+1320,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27646___DOT__IQ))));
        bufp->chgBit(oldp+1321,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27647___DOT__IQ))));
        bufp->chgBit(oldp+1322,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27648___DOT__IQ))));
        bufp->chgBit(oldp+1323,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27649___DOT__IQ))));
        bufp->chgBit(oldp+1324,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27650___DOT__IQ))));
        bufp->chgBit(oldp+1325,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27651___DOT__IQ)))))));
        bufp->chgBit(oldp+1326,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27651___DOT__IQ))))));
        bufp->chgBit(oldp+1327,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27652___DOT__IQ))));
        bufp->chgBit(oldp+1328,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27653___DOT__IQ))));
        bufp->chgBit(oldp+1329,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27590___DOT__IQ))));
        bufp->chgBit(oldp+1330,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27591___DOT__IQ))));
        bufp->chgBit(oldp+1331,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27592___DOT__IQ))));
        bufp->chgBit(oldp+1332,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27593___DOT__IQ))));
        bufp->chgBit(oldp+1333,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27594___DOT__IQ))));
        bufp->chgBit(oldp+1334,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27595___DOT__IQ))));
        bufp->chgBit(oldp+1335,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27596___DOT__IQ)))))));
        bufp->chgBit(oldp+1336,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27596___DOT__IQ))))));
        bufp->chgBit(oldp+1337,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27597___DOT__IQ)))))));
        bufp->chgBit(oldp+1338,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27597___DOT__IQ))))));
        bufp->chgBit(oldp+1339,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27598___DOT__IQ)))))));
        bufp->chgBit(oldp+1340,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27598___DOT__IQ))))));
        bufp->chgBit(oldp+1341,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27599___DOT__IQ))));
        bufp->chgBit(oldp+1342,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27600___DOT__IQ)))))));
        bufp->chgBit(oldp+1343,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27600___DOT__IQ))))));
        bufp->chgBit(oldp+1344,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27601___DOT__IQ))));
        bufp->chgBit(oldp+1345,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27602___DOT__IQ)))))));
        bufp->chgBit(oldp+1346,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27602___DOT__IQ))))));
        bufp->chgBit(oldp+1347,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27603___DOT__IQ)))))));
        bufp->chgBit(oldp+1348,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27603___DOT__IQ))))));
        bufp->chgBit(oldp+1349,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27604___DOT__IQ)))))));
        bufp->chgBit(oldp+1350,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27604___DOT__IQ))))));
        bufp->chgBit(oldp+1351,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27605___DOT__IQ)))))));
        bufp->chgBit(oldp+1352,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27605___DOT__IQ))))));
        bufp->chgBit(oldp+1353,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27606___DOT__IQ)))))));
        bufp->chgBit(oldp+1354,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27606___DOT__IQ))))));
        bufp->chgBit(oldp+1355,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27607___DOT__IQ))));
        bufp->chgBit(oldp+1356,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27608___DOT__IQ))));
        bufp->chgBit(oldp+1357,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27609___DOT__IQ))));
        bufp->chgBit(oldp+1358,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27610___DOT__IQ))));
        bufp->chgBit(oldp+1359,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27611___DOT__IQ))));
        bufp->chgBit(oldp+1360,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27612___DOT__IQ))));
        bufp->chgBit(oldp+1361,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27613___DOT__IQ))));
        bufp->chgBit(oldp+1362,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27614___DOT__IQ))));
        bufp->chgBit(oldp+1363,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27615___DOT__IQ))));
        bufp->chgBit(oldp+1364,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27616___DOT__IQ))));
        bufp->chgBit(oldp+1365,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27617___DOT__IQ))));
        bufp->chgBit(oldp+1366,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27618___DOT__IQ))));
        bufp->chgBit(oldp+1367,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27619___DOT__IQ)))))));
        bufp->chgBit(oldp+1368,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27619___DOT__IQ))))));
        bufp->chgBit(oldp+1369,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27620___DOT__IQ))));
        bufp->chgBit(oldp+1370,(((IData)(vlSelf->DotControl__DOT___27589___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27621___DOT__IQ))));
        bufp->chgBit(oldp+1371,((1U & (~ (IData)(vlSelf->DotControl__DOT___27896___DOT__IQ)))));
        bufp->chgBit(oldp+1372,((1U & (~ (IData)(vlSelf->DotControl__DOT___27930___DOT__IQ)))));
        bufp->chgBit(oldp+1373,((1U & (~ (IData)(vlSelf->DotControl__DOT___27947___DOT__IQ)))));
        bufp->chgBit(oldp+1374,((1U & (~ (IData)(vlSelf->DotControl__DOT___27964___DOT__IQ)))));
        bufp->chgBit(oldp+1375,((1U & (~ (IData)(vlSelf->DotControl__DOT___27981___DOT__IQ)))));
        bufp->chgBit(oldp+1376,((1U & (~ (IData)(vlSelf->DotControl__DOT___27998___DOT__IQ)))));
        bufp->chgBit(oldp+1377,((1U & (~ (IData)(vlSelf->DotControl__DOT___28015___DOT__IQ)))));
    }
    bufp->chgBit(oldp+1378,(vlSelf->clock));
    bufp->chgBit(oldp+1379,(vlSelf->fire));
    bufp->chgBit(oldp+1380,(vlSelf->reset));
    bufp->chgBit(oldp+1381,(vlSelf->vl16));
    bufp->chgWData(oldp+1382,(vlSelf->activation),128);
    bufp->chgSData(oldp+1386,(vlSelf->op),9);
    bufp->chgWData(oldp+1387,(vlSelf->previous),128);
    bufp->chgWData(oldp+1391,(vlSelf->result),128);
    bufp->chgWData(oldp+1395,(vlSelf->weight),128);
    bufp->chgBit(oldp+1399,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___27557___DOT__IQ) 
                                          | (IData)(vlSelf->fire))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14329___DOT___1_)) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1400,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___27558___DOT__IQ) 
                                          | (IData)(vlSelf->fire))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14332___DOT___1_)) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1401,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___27559___DOT__IQ) 
                                          | (IData)(vlSelf->fire))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14335___DOT___1_)) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1402,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___27560___DOT__IQ) 
                                          | (IData)(vlSelf->fire))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14338___DOT___1_)) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1403,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___27561___DOT__IQ) 
                                          | (IData)(vlSelf->fire))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14341___DOT___1_)) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1404,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___27562___DOT__IQ) 
                                          | (IData)(vlSelf->fire))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14344___DOT___1_)) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1405,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___27563___DOT__IQ) 
                                          | (IData)(vlSelf->fire))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14347___DOT___1_)) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1406,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___27564___DOT__IQ) 
                                          | (IData)(vlSelf->fire))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14350___DOT___1_)) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1407,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___27565___DOT__IQ) 
                                          | (IData)(vlSelf->fire))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14353___DOT___1_)) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1408,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___27566___DOT__IQ) 
                                          | (IData)(vlSelf->fire))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14356___DOT___1_)) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1409,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___27567___DOT__IQ) 
                                          | (IData)(vlSelf->fire))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14359___DOT___1_)) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1410,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___27568___DOT__IQ) 
                                          | (IData)(vlSelf->fire))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14362___DOT___1_)) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1411,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___27569___DOT__IQ) 
                                          | (IData)(vlSelf->fire))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14365___DOT___1_)) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1412,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___27570___DOT__IQ) 
                                          | (IData)(vlSelf->fire))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1413,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___27571___DOT__IQ) 
                                          | (IData)(vlSelf->fire))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14371___DOT___1_)) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1414,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___27572___DOT__IQ) 
                                          | (IData)(vlSelf->fire))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14374___DOT___1_)) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1415,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___27573___DOT__IQ) 
                                          | (IData)(vlSelf->fire))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14377___DOT___1_)) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1416,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___27574___DOT__IQ) 
                                          | (IData)(vlSelf->fire))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14380___DOT___1_)) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1417,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___27575___DOT__IQ) 
                                          | (IData)(vlSelf->fire))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14383___DOT___1_)) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1418,((((~ (IData)(vlSelf->DotControl__DOT___14386___DOT___1_)) 
                              & (IData)(vlSelf->fire)) 
                             | ((~ (IData)(vlSelf->fire)) 
                                & (IData)(vlSelf->DotControl__DOT___27576___DOT__IQ)))));
    bufp->chgBit(oldp+1419,((((~ ((IData)(vlSelf->DotControl__DOT___14386___DOT___1_) 
                                  ^ (IData)(vlSelf->DotControl__DOT___14388___DOT___1_))) 
                              & (IData)(vlSelf->fire)) 
                             | ((~ (IData)(vlSelf->fire)) 
                                & (IData)(vlSelf->DotControl__DOT___27577___DOT__IQ)))));
    bufp->chgBit(oldp+1420,((((~ ((IData)(vlSelf->DotControl__DOT___14389___DOT___1_) 
                                  ^ (IData)(vlSelf->DotControl__DOT___14392___DOT___1_))) 
                              & (IData)(vlSelf->fire)) 
                             | ((~ (IData)(vlSelf->fire)) 
                                & (IData)(vlSelf->DotControl__DOT___27578___DOT__IQ)))));
    bufp->chgBit(oldp+1421,(((((IData)(vlSelf->DotControl__DOT___14393___DOT___1_) 
                               ^ (IData)(vlSelf->DotControl__DOT___14397___DOT___1_)) 
                              & (IData)(vlSelf->fire)) 
                             | ((~ (IData)(vlSelf->fire)) 
                                & (IData)(vlSelf->DotControl__DOT___27579___DOT__IQ)))));
    bufp->chgBit(oldp+1422,((((~ ((IData)(vlSelf->DotControl__DOT___14397___DOT___2_) 
                                  ^ (IData)(vlSelf->DotControl__DOT___14400___DOT___1_))) 
                              & (IData)(vlSelf->fire)) 
                             | ((~ (IData)(vlSelf->fire)) 
                                & (IData)(vlSelf->DotControl__DOT___27580___DOT__IQ)))));
    bufp->chgBit(oldp+1423,(((((IData)(vlSelf->DotControl__DOT___14401___DOT___1_) 
                               ^ (IData)(vlSelf->DotControl__DOT___14405___DOT___1_)) 
                              & (IData)(vlSelf->fire)) 
                             | ((~ (IData)(vlSelf->fire)) 
                                & (IData)(vlSelf->DotControl__DOT___27581___DOT__IQ)))));
    bufp->chgBit(oldp+1424,((((~ ((IData)(vlSelf->DotControl__DOT___14405___DOT___2_) 
                                  ^ (IData)(vlSelf->DotControl__DOT___14408___DOT___1_))) 
                              & (IData)(vlSelf->fire)) 
                             | ((~ (IData)(vlSelf->fire)) 
                                & (IData)(vlSelf->DotControl__DOT___27582___DOT__IQ)))));
    bufp->chgBit(oldp+1425,(((((IData)(vlSelf->DotControl__DOT___14409___DOT___1_) 
                               ^ (IData)(vlSelf->DotControl__DOT___14413___DOT___1_)) 
                              & (IData)(vlSelf->fire)) 
                             | ((~ (IData)(vlSelf->fire)) 
                                & (IData)(vlSelf->DotControl__DOT___27583___DOT__IQ)))));
    bufp->chgBit(oldp+1426,((((~ ((IData)(vlSelf->DotControl__DOT___14413___DOT___2_) 
                                  ^ (IData)(vlSelf->DotControl__DOT___14416___DOT___1_))) 
                              & (IData)(vlSelf->fire)) 
                             | ((~ (IData)(vlSelf->fire)) 
                                & (IData)(vlSelf->DotControl__DOT___27584___DOT__IQ)))));
    bufp->chgBit(oldp+1427,(((((IData)(vlSelf->DotControl__DOT___14417___DOT___1_) 
                               ^ (IData)(vlSelf->DotControl__DOT___14421___DOT___1_)) 
                              & (IData)(vlSelf->fire)) 
                             | ((~ (IData)(vlSelf->fire)) 
                                & (IData)(vlSelf->DotControl__DOT___27585___DOT__IQ)))));
    bufp->chgBit(oldp+1428,((((~ ((IData)(vlSelf->DotControl__DOT___14421___DOT___2_) 
                                  ^ (IData)(vlSelf->DotControl__DOT___14424___DOT___1_))) 
                              & (IData)(vlSelf->fire)) 
                             | ((~ (IData)(vlSelf->fire)) 
                                & (IData)(vlSelf->DotControl__DOT___27586___DOT__IQ)))));
    bufp->chgBit(oldp+1429,(((((IData)(vlSelf->DotControl__DOT___14425___DOT___1_) 
                               ^ (IData)(vlSelf->DotControl__DOT___14429___DOT___1_)) 
                              & (IData)(vlSelf->fire)) 
                             | ((~ (IData)(vlSelf->fire)) 
                                & (IData)(vlSelf->DotControl__DOT___27587___DOT__IQ)))));
    bufp->chgBit(oldp+1430,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27588___DOT__IQ))) 
                                      & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14429___DOT___2_)) 
                                             | (IData)(vlSelf->DotControl__DOT___14434___DOT___1_))) 
                                         | (~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14429___DOT___2_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___14434___DOT___1_))) 
                                               & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+1431,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___27718___DOT__IQ)) 
                                         | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1432,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & vlSelf->previous[3U]))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27719___DOT__IQ))))))));
    bufp->chgBit(oldp+1433,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[3U] 
                                                >> 1U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27720___DOT__IQ))))))));
    bufp->chgBit(oldp+1434,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[3U] 
                                                >> 2U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27721___DOT__IQ))))))));
    bufp->chgBit(oldp+1435,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[3U] 
                                                >> 3U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27722___DOT__IQ))))))));
    bufp->chgBit(oldp+1436,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[3U] 
                                                >> 4U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27723___DOT__IQ))))))));
    bufp->chgBit(oldp+1437,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[3U] 
                                                >> 5U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27724___DOT__IQ))))))));
    bufp->chgBit(oldp+1438,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[3U] 
                                                >> 6U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27725___DOT__IQ))))))));
    bufp->chgBit(oldp+1439,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[3U] 
                                                >> 7U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27726___DOT__IQ))))))));
    bufp->chgBit(oldp+1440,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[3U] 
                                                >> 8U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27727___DOT__IQ))))))));
    bufp->chgBit(oldp+1441,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[3U] 
                                                >> 9U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27728___DOT__IQ))))))));
    bufp->chgBit(oldp+1442,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[3U] 
                                                >> 0xaU)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27729___DOT__IQ))))))));
    bufp->chgBit(oldp+1443,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[3U] 
                                                >> 0xbU)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27730___DOT__IQ))))))));
    bufp->chgBit(oldp+1444,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[3U] 
                                                >> 0xcU)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27731___DOT__IQ))))))));
    bufp->chgBit(oldp+1445,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[3U] 
                                                >> 0xdU)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27732___DOT__IQ))))))));
    bufp->chgBit(oldp+1446,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[3U] 
                                                >> 0xeU)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27733___DOT__IQ))))))));
    bufp->chgBit(oldp+1447,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[3U] 
                                                >> 0xfU)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27734___DOT__IQ))))))));
    bufp->chgBit(oldp+1448,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[3U] 
                                                >> 0x10U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27735___DOT__IQ))))))));
    bufp->chgBit(oldp+1449,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[3U] 
                                                >> 0x11U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27736___DOT__IQ))))))));
    bufp->chgBit(oldp+1450,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[3U] 
                                                >> 0x12U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27737___DOT__IQ))))))));
    bufp->chgBit(oldp+1451,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[3U] 
                                                >> 0x13U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27738___DOT__IQ))))))));
    bufp->chgBit(oldp+1452,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[3U] 
                                                >> 0x14U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27739___DOT__IQ))))))));
    bufp->chgBit(oldp+1453,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[3U] 
                                                >> 0x15U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27740___DOT__IQ))))))));
    bufp->chgBit(oldp+1454,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[3U] 
                                                >> 0x16U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27741___DOT__IQ))))))));
    bufp->chgBit(oldp+1455,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[3U] 
                                                >> 0x17U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27742___DOT__IQ))))))));
    bufp->chgBit(oldp+1456,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[3U] 
                                                >> 0x18U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27743___DOT__IQ))))))));
    bufp->chgBit(oldp+1457,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[3U] 
                                                >> 0x19U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27744___DOT__IQ))))))));
    bufp->chgBit(oldp+1458,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[3U] 
                                                >> 0x1aU)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27745___DOT__IQ))))))));
    bufp->chgBit(oldp+1459,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[3U] 
                                                >> 0x1bU)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27746___DOT__IQ))))))));
    bufp->chgBit(oldp+1460,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[3U] 
                                                >> 0x1cU)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27747___DOT__IQ))))))));
    bufp->chgBit(oldp+1461,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[3U] 
                                                >> 0x1dU)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27748___DOT__IQ))))))));
    bufp->chgBit(oldp+1462,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[3U] 
                                                >> 0x1eU)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27749___DOT__IQ))))))));
    bufp->chgBit(oldp+1463,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[3U] 
                                                >> 0x1fU)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27750___DOT__IQ))))))));
    bufp->chgBit(oldp+1464,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & vlSelf->previous[2U]))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27751___DOT__IQ))))))));
    bufp->chgBit(oldp+1465,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[2U] 
                                                >> 1U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27752___DOT__IQ))))))));
    bufp->chgBit(oldp+1466,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[2U] 
                                                >> 2U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27753___DOT__IQ))))))));
    bufp->chgBit(oldp+1467,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[2U] 
                                                >> 3U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27754___DOT__IQ))))))));
    bufp->chgBit(oldp+1468,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[2U] 
                                                >> 4U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27755___DOT__IQ))))))));
    bufp->chgBit(oldp+1469,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[2U] 
                                                >> 5U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27756___DOT__IQ))))))));
    bufp->chgBit(oldp+1470,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[2U] 
                                                >> 6U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27757___DOT__IQ))))))));
    bufp->chgBit(oldp+1471,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[2U] 
                                                >> 7U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27758___DOT__IQ))))))));
    bufp->chgBit(oldp+1472,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[2U] 
                                                >> 8U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27759___DOT__IQ))))))));
    bufp->chgBit(oldp+1473,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[2U] 
                                                >> 9U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27760___DOT__IQ))))))));
    bufp->chgBit(oldp+1474,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[2U] 
                                                >> 0xaU)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27761___DOT__IQ))))))));
    bufp->chgBit(oldp+1475,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[2U] 
                                                >> 0xbU)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27762___DOT__IQ))))))));
    bufp->chgBit(oldp+1476,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[2U] 
                                                >> 0xcU)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27763___DOT__IQ))))))));
    bufp->chgBit(oldp+1477,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[2U] 
                                                >> 0xdU)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27764___DOT__IQ))))))));
    bufp->chgBit(oldp+1478,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[2U] 
                                                >> 0xeU)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27765___DOT__IQ))))))));
    bufp->chgBit(oldp+1479,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[2U] 
                                                >> 0xfU)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27766___DOT__IQ))))))));
    bufp->chgBit(oldp+1480,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[2U] 
                                                >> 0x10U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27767___DOT__IQ))))))));
    bufp->chgBit(oldp+1481,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[2U] 
                                                >> 0x11U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27768___DOT__IQ))))))));
    bufp->chgBit(oldp+1482,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[2U] 
                                                >> 0x12U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27769___DOT__IQ))))))));
    bufp->chgBit(oldp+1483,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[2U] 
                                                >> 0x13U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27770___DOT__IQ))))))));
    bufp->chgBit(oldp+1484,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[2U] 
                                                >> 0x14U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27771___DOT__IQ))))))));
    bufp->chgBit(oldp+1485,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[2U] 
                                                >> 0x15U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27772___DOT__IQ))))))));
    bufp->chgBit(oldp+1486,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[2U] 
                                                >> 0x16U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27773___DOT__IQ))))))));
    bufp->chgBit(oldp+1487,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[2U] 
                                                >> 0x17U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27774___DOT__IQ))))))));
    bufp->chgBit(oldp+1488,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[2U] 
                                                >> 0x18U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27775___DOT__IQ))))))));
    bufp->chgBit(oldp+1489,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[2U] 
                                                >> 0x19U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27776___DOT__IQ))))))));
    bufp->chgBit(oldp+1490,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[2U] 
                                                >> 0x1aU)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27777___DOT__IQ))))))));
    bufp->chgBit(oldp+1491,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[2U] 
                                                >> 0x1bU)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27778___DOT__IQ))))))));
    bufp->chgBit(oldp+1492,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[2U] 
                                                >> 0x1cU)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27779___DOT__IQ))))))));
    bufp->chgBit(oldp+1493,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[2U] 
                                                >> 0x1dU)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27780___DOT__IQ))))))));
    bufp->chgBit(oldp+1494,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[2U] 
                                                >> 0x1eU)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27781___DOT__IQ))))))));
    bufp->chgBit(oldp+1495,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[2U] 
                                                >> 0x1fU)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27782___DOT__IQ))))))));
    bufp->chgBit(oldp+1496,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & vlSelf->previous[1U]))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27783___DOT__IQ))))))));
    bufp->chgBit(oldp+1497,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[1U] 
                                                >> 1U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27784___DOT__IQ))))))));
    bufp->chgBit(oldp+1498,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[1U] 
                                                >> 2U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27785___DOT__IQ))))))));
    bufp->chgBit(oldp+1499,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[1U] 
                                                >> 3U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27786___DOT__IQ))))))));
    bufp->chgBit(oldp+1500,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[1U] 
                                                >> 4U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27787___DOT__IQ))))))));
    bufp->chgBit(oldp+1501,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[1U] 
                                                >> 5U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27788___DOT__IQ))))))));
    bufp->chgBit(oldp+1502,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[1U] 
                                                >> 6U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27789___DOT__IQ))))))));
    bufp->chgBit(oldp+1503,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[1U] 
                                                >> 7U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27790___DOT__IQ))))))));
    bufp->chgBit(oldp+1504,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[1U] 
                                                >> 8U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27791___DOT__IQ))))))));
    bufp->chgBit(oldp+1505,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[1U] 
                                                >> 9U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27792___DOT__IQ))))))));
    bufp->chgBit(oldp+1506,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[1U] 
                                                >> 0xaU)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27793___DOT__IQ))))))));
    bufp->chgBit(oldp+1507,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[1U] 
                                                >> 0xbU)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27794___DOT__IQ))))))));
    bufp->chgBit(oldp+1508,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[1U] 
                                                >> 0xcU)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27795___DOT__IQ))))))));
    bufp->chgBit(oldp+1509,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[1U] 
                                                >> 0xdU)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27796___DOT__IQ))))))));
    bufp->chgBit(oldp+1510,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[1U] 
                                                >> 0xeU)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27797___DOT__IQ))))))));
    bufp->chgBit(oldp+1511,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[1U] 
                                                >> 0xfU)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27798___DOT__IQ))))))));
    bufp->chgBit(oldp+1512,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[1U] 
                                                >> 0x10U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27799___DOT__IQ))))))));
    bufp->chgBit(oldp+1513,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[1U] 
                                                >> 0x11U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27800___DOT__IQ))))))));
    bufp->chgBit(oldp+1514,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[1U] 
                                                >> 0x12U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27801___DOT__IQ))))))));
    bufp->chgBit(oldp+1515,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[1U] 
                                                >> 0x13U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27802___DOT__IQ))))))));
    bufp->chgBit(oldp+1516,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[1U] 
                                                >> 0x14U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27803___DOT__IQ))))))));
    bufp->chgBit(oldp+1517,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[1U] 
                                                >> 0x15U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27804___DOT__IQ))))))));
    bufp->chgBit(oldp+1518,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[1U] 
                                                >> 0x16U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27805___DOT__IQ))))))));
    bufp->chgBit(oldp+1519,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[1U] 
                                                >> 0x17U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27806___DOT__IQ))))))));
    bufp->chgBit(oldp+1520,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[1U] 
                                                >> 0x18U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27807___DOT__IQ))))))));
    bufp->chgBit(oldp+1521,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[1U] 
                                                >> 0x19U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27808___DOT__IQ))))))));
    bufp->chgBit(oldp+1522,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[1U] 
                                                >> 0x1aU)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27809___DOT__IQ))))))));
    bufp->chgBit(oldp+1523,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[1U] 
                                                >> 0x1bU)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27810___DOT__IQ))))))));
    bufp->chgBit(oldp+1524,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[1U] 
                                                >> 0x1cU)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27811___DOT__IQ))))))));
    bufp->chgBit(oldp+1525,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[1U] 
                                                >> 0x1dU)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27812___DOT__IQ))))))));
    bufp->chgBit(oldp+1526,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[1U] 
                                                >> 0x1eU)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27813___DOT__IQ))))))));
    bufp->chgBit(oldp+1527,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                             & (vlSelf->previous[1U] 
                                                >> 0x1fU)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___27814___DOT__IQ))))))));
    bufp->chgBit(oldp+1528,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      | (IData)(vlSelf->reset))))));
    bufp->chgBit(oldp+1529,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27880___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->DotControl__DOT___16713___DOT___1_) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___07779_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___16712___DOT___1_))))) 
                                         | (~ ((~ (IData)(vlSelf->DotControl__DOT___16714___DOT___3_)) 
                                               & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+1530,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___16714___DOT___3_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___16752___DOT___1_))))) 
                                          & (IData)(vlSelf->DotControl__DOT___16754___DOT___2_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___27881___DOT__IQ)) 
                                         | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1531,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27882___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___16757___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___07881_)))) 
                                         | (IData)(vlSelf->DotControl__DOT___07882_)))))));
    bufp->chgBit(oldp+1532,((((~ ((~ (IData)(vlSelf->DotControl__DOT___16813___DOT___1_)) 
                                  ^ ((IData)(vlSelf->DotControl__DOT___07915_) 
                                     ^ (IData)(vlSelf->DotControl__DOT___07946_)))) 
                              & (IData)(vlSelf->fire)) 
                             | ((~ (IData)(vlSelf->fire)) 
                                & (IData)(vlSelf->DotControl__DOT___27883___DOT__IQ)))));
    bufp->chgBit(oldp+1533,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27884___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___16882___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___08022_)))) 
                                         | (IData)(vlSelf->DotControl__DOT___08023_)))))));
    bufp->chgBit(oldp+1534,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27885___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((IData)(vlSelf->DotControl__DOT___08026_) 
                                                | (IData)(vlSelf->DotControl__DOT___08099_)))) 
                                         | ((IData)(vlSelf->DotControl__DOT___08026_) 
                                            & (IData)(vlSelf->DotControl__DOT___08099_))))))));
    bufp->chgBit(oldp+1535,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27886___DOT__IQ))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___17133___DOT___1_)) 
                                         | (~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___17035___DOT___2_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___17131___DOT___1_)))) 
                                               & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+1536,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27887___DOT__IQ))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___17248___DOT___1_)) 
                                         | (~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___17137___DOT___1_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___17246___DOT___1_)))) 
                                               & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+1537,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___17251___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___17343___DOT___1_))))) 
                                          & (IData)(vlSelf->DotControl__DOT___08410_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___27888___DOT__IQ)) 
                                         | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1538,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27889___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___17349___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___08506_)))) 
                                         | (IData)(vlSelf->DotControl__DOT___08507_)))))));
    bufp->chgBit(oldp+1539,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27890___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___17446___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___17544___DOT___1_))))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___17446___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___17544___DOT___1_)))))))));
    bufp->chgBit(oldp+1540,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27891___DOT__IQ))) 
                                      & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17549___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___08712_))) 
                                         | (~ ((~ (IData)(vlSelf->DotControl__DOT___17651___DOT___1_)) 
                                               & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+1541,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27892___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & (IData)(vlSelf->DotControl__DOT___17767___DOT___2_))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___17765___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___08717_))))))));
    bufp->chgBit(oldp+1542,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27893___DOT__IQ))) 
                                      & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17770___DOT___1_)) 
                                             ^ ((IData)(vlSelf->DotControl__DOT___17819___DOT___1_) 
                                                ^ (IData)(vlSelf->DotControl__DOT___17868___DOT___1_)))) 
                                         | (~ (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+1543,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27894___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___17875___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___17965___DOT___1_))))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___17875___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___17965___DOT___1_)))))))));
    bufp->chgBit(oldp+1544,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27895___DOT__IQ))) 
                                      & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17970___DOT___1_)) 
                                             ^ ((IData)(vlSelf->DotControl__DOT___17995___DOT___3_) 
                                                ^ (IData)(vlSelf->DotControl__DOT___18019___DOT___3_)))) 
                                         | (~ (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+1545,((((~ (((~ (IData)(vlSelf->DotControl__DOT___17995___DOT___3_)) 
                                   | (~ (IData)(vlSelf->DotControl__DOT___18019___DOT___3_))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___17970___DOT___1_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___17995___DOT___3_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___18019___DOT___3_)))))) 
                              & (IData)(vlSelf->fire)) 
                             | ((~ (IData)(vlSelf->fire)) 
                                & (IData)(vlSelf->DotControl__DOT___27896___DOT__IQ)))));
    bufp->chgBit(oldp+1546,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27897___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->DotControl__DOT___18114___DOT___1_) 
                                             | (IData)(vlSelf->DotControl__DOT___18147___DOT___0_))) 
                                         | (~ ((~ (IData)(vlSelf->DotControl__DOT___18115___DOT___3_)) 
                                               & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+1547,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___18115___DOT___3_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___18151___DOT___1_))))) 
                                          & (IData)(vlSelf->DotControl__DOT___18153___DOT___2_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___27898___DOT__IQ)) 
                                         | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1548,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27899___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___18156___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___09266_)))) 
                                         | (IData)(vlSelf->DotControl__DOT___09267_)))))));
    bufp->chgBit(oldp+1549,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27900___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___18216___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___18282___DOT___1_))))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___18216___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___18282___DOT___1_)))))))));
    bufp->chgBit(oldp+1550,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27901___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___18287___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___09411_)))) 
                                         | (IData)(vlSelf->DotControl__DOT___09412_)))))));
    bufp->chgBit(oldp+1551,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27902___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___18363___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___18440___DOT___1_))))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___18363___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___18440___DOT___1_)))))))));
    bufp->chgBit(oldp+1552,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27903___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___18445___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___09593_)))) 
                                         | (IData)(vlSelf->DotControl__DOT___09594_)))))));
    bufp->chgBit(oldp+1553,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27904___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((IData)(vlSelf->DotControl__DOT___09597_) 
                                                | (IData)(vlSelf->DotControl__DOT___09704_)))) 
                                         | ((IData)(vlSelf->DotControl__DOT___09597_) 
                                            & (IData)(vlSelf->DotControl__DOT___09704_))))))));
    bufp->chgBit(oldp+1554,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27905___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___18659___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___18752___DOT___1_))))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___18659___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___18752___DOT___1_)))))))));
    bufp->chgBit(oldp+1555,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27906___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___18757___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___09899_)))) 
                                         | (IData)(vlSelf->DotControl__DOT___09900_)))))));
    bufp->chgBit(oldp+1556,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27907___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___18856___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___18956___DOT___1_))))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___18856___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___18956___DOT___1_)))))))));
    bufp->chgBit(oldp+1557,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27908___DOT__IQ))) 
                                      & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18961___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___10107_))) 
                                         | (~ ((~ (IData)(vlSelf->DotControl__DOT___19063___DOT___1_)) 
                                               & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+1558,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27909___DOT__IQ))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___19176___DOT___1_)) 
                                         | (~ ((~ ((IData)(vlSelf->DotControl__DOT___10112_) 
                                                   & (IData)(vlSelf->DotControl__DOT___10219_))) 
                                               & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+1559,((((~ (((IData)(vlSelf->DotControl__DOT___19179___DOT___1_) 
                                   ^ (IData)(vlSelf->DotControl__DOT___19283___DOT___1_)) 
                                  ^ (IData)(vlSelf->DotControl__DOT___10274_))) 
                              & (IData)(vlSelf->fire)) 
                             | ((~ (IData)(vlSelf->fire)) 
                                & (IData)(vlSelf->DotControl__DOT___27910___DOT__IQ)))));
    bufp->chgBit(oldp+1560,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27911___DOT__IQ))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___19378___DOT___1_)) 
                                         | (~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___19376___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___10333_))) 
                                               & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+1561,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27912___DOT__IQ))) 
                                      & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19382___DOT___1_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___10475_))) 
                                         | (~ (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+1562,((1U & (~ ((~ ((IData)(vlSelf->fire) 
                                          & ((~ ((IData)(vlSelf->DotControl__DOT___19382___DOT___1_) 
                                                 | (IData)(vlSelf->DotControl__DOT___10475_))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___19430___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___19372___DOT___1_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___19406___DOT___3_))))))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___27913___DOT__IQ)) 
                                         | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1563,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27914___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->DotControl__DOT___19516___DOT___1_) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___19513___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___19515___DOT___1_))))) 
                                         | (~ ((~ (IData)(vlSelf->DotControl__DOT___19517___DOT___3_)) 
                                               & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+1564,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___19517___DOT___3_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___19543___DOT___1_))))) 
                                          & (IData)(vlSelf->DotControl__DOT___19545___DOT___2_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___27915___DOT__IQ)) 
                                         | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1565,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27916___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___19548___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___10624_)))) 
                                         | (IData)(vlSelf->DotControl__DOT___10625_)))))));
    bufp->chgBit(oldp+1566,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27917___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___19591___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___19645___DOT___1_))))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___19591___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___19645___DOT___1_)))))))));
    bufp->chgBit(oldp+1567,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27918___DOT__IQ))) 
                                      & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19650___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___10746_))) 
                                         | (~ ((~ (IData)(vlSelf->DotControl__DOT___19712___DOT___1_)) 
                                               & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+1568,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27919___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___19716___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___10816_)))) 
                                         | (IData)(vlSelf->DotControl__DOT___10817_)))))));
    bufp->chgBit(oldp+1569,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27920___DOT__IQ))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___19876___DOT___1_)) 
                                         | (~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___19786___DOT___2_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___19874___DOT___1_)))) 
                                               & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+1570,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27921___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___10914_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___19983___DOT___1_))))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___10914_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___19983___DOT___1_)))))))));
    bufp->chgBit(oldp+1571,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___19987___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___20082___DOT___1_))))) 
                                          & (IData)(vlSelf->DotControl__DOT___11115_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___27922___DOT__IQ)) 
                                         | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1572,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27923___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___20088___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___11210_)))) 
                                         | (IData)(vlSelf->DotControl__DOT___11211_)))))));
    bufp->chgBit(oldp+1573,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27924___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___20184___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___20280___DOT___1_))))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___20184___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___20280___DOT___1_)))))))));
    bufp->chgBit(oldp+1574,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27925___DOT__IQ))) 
                                      & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20285___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___11415_))) 
                                         | (~ ((~ (IData)(vlSelf->DotControl__DOT___20388___DOT___1_)) 
                                               & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+1575,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27926___DOT__IQ))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___20502___DOT___1_)) 
                                         | (~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___20500___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___11420_))) 
                                               & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+1576,((((~ ((~ (IData)(vlSelf->DotControl__DOT___20505___DOT___1_)) 
                                  ^ ((~ (IData)(vlSelf->DotControl__DOT___20609___DOT___1_)) 
                                     & (IData)(vlSelf->DotControl__DOT___11635_)))) 
                              & (IData)(vlSelf->fire)) 
                             | ((~ (IData)(vlSelf->fire)) 
                                & (IData)(vlSelf->DotControl__DOT___27927___DOT__IQ)))));
    bufp->chgBit(oldp+1577,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27928___DOT__IQ))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___20703___DOT___2_)) 
                                         | (~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___20701___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___20703___DOT___1_))) 
                                               & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+1578,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27929___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->DotControl__DOT___11732_) 
                                             ^ ((IData)(vlSelf->DotControl__DOT___20731___DOT___3_) 
                                                ^ (IData)(vlSelf->DotControl__DOT___20755___DOT___3_)))) 
                                         | (~ (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+1579,((((~ (((~ (IData)(vlSelf->DotControl__DOT___20731___DOT___3_)) 
                                   | (~ (IData)(vlSelf->DotControl__DOT___20755___DOT___3_))) 
                                  & (((~ (IData)(vlSelf->DotControl__DOT___20731___DOT___3_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20755___DOT___3_))) 
                                     | (IData)(vlSelf->DotControl__DOT___11732_)))) 
                              & (IData)(vlSelf->fire)) 
                             | ((~ (IData)(vlSelf->fire)) 
                                & (IData)(vlSelf->DotControl__DOT___27930___DOT__IQ)))));
    bufp->chgBit(oldp+1580,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20844___DOT___3_)) 
                                          & ((~ (((~ (IData)(vlSelf->DotControl__DOT___20801___DOT___2_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___11823_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___20841___DOT___2_)) 
                                                    | (IData)(vlSelf->DotControl__DOT___11863_)))) 
                                             & (IData)(vlSelf->fire)))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___27931___DOT__IQ)) 
                                         | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1581,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___20844___DOT___3_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___20870___DOT___1_))))) 
                                          & (IData)(vlSelf->DotControl__DOT___20872___DOT___2_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___27932___DOT__IQ)) 
                                         | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1582,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27933___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___20875___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___11947_)))) 
                                         | (IData)(vlSelf->DotControl__DOT___11948_)))))));
    bufp->chgBit(oldp+1583,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27934___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___20931___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___20991___DOT___1_))))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___20931___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___20991___DOT___1_)))))))));
    bufp->chgBit(oldp+1584,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27935___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___20996___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___12071_)))) 
                                         | (IData)(vlSelf->DotControl__DOT___12072_)))))));
    bufp->chgBit(oldp+1585,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___21056___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___21132___DOT___1_))))) 
                                          & (IData)(vlSelf->DotControl__DOT___12151_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___27936___DOT__IQ)) 
                                         | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1586,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27937___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & (IData)(vlSelf->DotControl__DOT___21226___DOT___2_))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___21224___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___12155_))))))));
    bufp->chgBit(oldp+1587,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27938___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___21229___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___12344_)))) 
                                         | (IData)(vlSelf->DotControl__DOT___12345_)))))));
    bufp->chgBit(oldp+1588,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___27939___DOT__IQ)) 
                                       | (IData)(vlSelf->fire)) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___21332___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___21423___DOT___1_))))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___21332___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___21423___DOT___1_)))))))));
    bufp->chgBit(oldp+1589,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27940___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___21428___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___12534_)))) 
                                         | (IData)(vlSelf->DotControl__DOT___12535_)))))));
    bufp->chgBit(oldp+1590,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27941___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___21525___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___21626___DOT___1_))))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___21525___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___21626___DOT___1_)))))))));
    bufp->chgBit(oldp+1591,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27942___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___21631___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___12745_)))) 
                                         | (IData)(vlSelf->DotControl__DOT___12746_)))))));
    bufp->chgBit(oldp+1592,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27943___DOT__IQ))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___21850___DOT___1_)) 
                                         | (~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___21738___DOT___2_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___21848___DOT___1_)))) 
                                               & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+1593,((((~ ((~ (IData)(vlSelf->DotControl__DOT___21853___DOT___2_)) 
                                  ^ ((IData)(vlSelf->DotControl__DOT___21904___DOT___1_) 
                                     ^ (IData)(vlSelf->DotControl__DOT___21957___DOT___1_)))) 
                              & (IData)(vlSelf->fire)) 
                             | ((~ (IData)(vlSelf->fire)) 
                                & (IData)(vlSelf->DotControl__DOT___27944___DOT__IQ)))));
    bufp->chgBit(oldp+1594,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27945___DOT__IQ))) 
                                      & ((~ ((~ (IData)(vlSelf->DotControl__DOT___21964___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___22051___DOT___1_)))) 
                                         | (~ ((~ (IData)(vlSelf->DotControl__DOT___22053___DOT___1_)) 
                                               & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+1595,((((~ ((IData)(vlSelf->DotControl__DOT___22056___DOT___1_) 
                                  ^ (IData)(vlSelf->DotControl__DOT___22108___DOT___1_))) 
                              & (IData)(vlSelf->fire)) 
                             | ((~ (IData)(vlSelf->fire)) 
                                & (IData)(vlSelf->DotControl__DOT___27946___DOT__IQ)))));
    bufp->chgBit(oldp+1596,((((~ ((IData)(vlSelf->DotControl__DOT___13114_) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___22108___DOT___1_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___22056___DOT___1_))))) 
                              & (IData)(vlSelf->fire)) 
                             | ((~ (IData)(vlSelf->fire)) 
                                & (IData)(vlSelf->DotControl__DOT___27947___DOT__IQ)))));
    bufp->chgBit(oldp+1597,((1U & (~ ((((~ (IData)(vlSelf->fire)) 
                                        | (~ ((IData)(vlSelf->DotControl__DOT___22185___DOT___0_) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___22150___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___22183___DOT___1_)))))) 
                                       | (IData)(vlSelf->DotControl__DOT___13191_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___27948___DOT__IQ)) 
                                         | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1598,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___27949___DOT__IQ)) 
                                       | (IData)(vlSelf->fire)) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((IData)(vlSelf->DotControl__DOT___13191_) 
                                                | (IData)(vlSelf->DotControl__DOT___13212_)))) 
                                         | ((IData)(vlSelf->DotControl__DOT___13191_) 
                                            & (IData)(vlSelf->DotControl__DOT___13212_))))))));
    bufp->chgBit(oldp+1599,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27950___DOT__IQ))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___22257___DOT___1_)) 
                                         | (~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___22212___DOT___2_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___22255___DOT___1_)))) 
                                               & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+1600,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___22260___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___22314___DOT___1_))))) 
                                          & (IData)(vlSelf->DotControl__DOT___22316___DOT___2_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___27951___DOT__IQ)) 
                                         | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1601,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27952___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___22319___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___13383_)))) 
                                         | (IData)(vlSelf->DotControl__DOT___13384_)))))));
    bufp->chgBit(oldp+1602,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27953___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___22386___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___22459___DOT___1_))))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___22386___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___22459___DOT___1_)))))))));
    bufp->chgBit(oldp+1603,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27954___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___22464___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___00525_)))) 
                                         | (IData)(vlSelf->DotControl__DOT___00526_)))))));
    bufp->chgBit(oldp+1604,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___27955___DOT__IQ)) 
                                       | (IData)(vlSelf->fire)) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___22559___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___22648___DOT___1_))))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___22559___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___22648___DOT___1_)))))))));
    bufp->chgBit(oldp+1605,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27956___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___22653___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___00713_)))) 
                                         | (IData)(vlSelf->DotControl__DOT___00714_)))))));
    bufp->chgBit(oldp+1606,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___27957___DOT__IQ)) 
                                       | (IData)(vlSelf->fire)) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___22749___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___22844___DOT___1_))))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___22749___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___22844___DOT___1_)))))))));
    bufp->chgBit(oldp+1607,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27958___DOT__IQ))) 
                                      & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22849___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___00927_))) 
                                         | (~ ((~ (IData)(vlSelf->DotControl__DOT___22963___DOT___1_)) 
                                               & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+1608,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___27959___DOT__IQ)) 
                                       | (IData)(vlSelf->fire)) 
                                      & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22966___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___01036_))) 
                                         | (~ ((~ (IData)(vlSelf->DotControl__DOT___23073___DOT___1_)) 
                                               & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+1609,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27960___DOT__IQ))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___23183___DOT___2_)) 
                                         | (~ ((~ (
                                                   ((~ (IData)(vlSelf->DotControl__DOT___23070___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___23073___DOT___1_))) 
                                                   & (IData)(vlSelf->DotControl__DOT___01145_))) 
                                               & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+1610,((((~ ((~ (IData)(vlSelf->DotControl__DOT___23186___DOT___2_)) 
                                  ^ ((IData)(vlSelf->DotControl__DOT___23238___DOT___1_) 
                                     ^ (IData)(vlSelf->DotControl__DOT___23289___DOT___1_)))) 
                              & (IData)(vlSelf->fire)) 
                             | ((~ (IData)(vlSelf->fire)) 
                                & (IData)(vlSelf->DotControl__DOT___27961___DOT__IQ)))));
    bufp->chgBit(oldp+1611,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27962___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___23296___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___01343_)))) 
                                         | (IData)(vlSelf->DotControl__DOT___01344_)))))));
    bufp->chgBit(oldp+1612,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27963___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->DotControl__DOT___01347_) 
                                             ^ ((IData)(vlSelf->DotControl__DOT___23411___DOT___2_) 
                                                ^ (IData)(vlSelf->DotControl__DOT___23436___DOT___2_)))) 
                                         | (~ (IData)(vlSelf->fire))))))));
    bufp->chgBit(oldp+1613,((((~ (((~ (IData)(vlSelf->DotControl__DOT___23411___DOT___2_)) 
                                   | (~ (IData)(vlSelf->DotControl__DOT___23436___DOT___2_))) 
                                  & (((~ (IData)(vlSelf->DotControl__DOT___23411___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___23436___DOT___2_))) 
                                     | (IData)(vlSelf->DotControl__DOT___01347_)))) 
                              & (IData)(vlSelf->fire)) 
                             | ((~ (IData)(vlSelf->fire)) 
                                & (IData)(vlSelf->DotControl__DOT___27964___DOT__IQ)))));
    bufp->chgBit(oldp+1614,((1U & (~ ((((~ (IData)(vlSelf->fire)) 
                                        | (~ ((IData)(vlSelf->DotControl__DOT___23516___DOT___0_) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___23482___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___01473_))))) 
                                       | (IData)(vlSelf->DotControl__DOT___01475_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___27965___DOT__IQ)) 
                                         | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1615,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27966___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((IData)(vlSelf->DotControl__DOT___01475_) 
                                                | (IData)(vlSelf->DotControl__DOT___01497_)))) 
                                         | (IData)(vlSelf->DotControl__DOT___01498_)))))));
    bufp->chgBit(oldp+1616,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___23543___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___23585___DOT___1_))))) 
                                          & (IData)(vlSelf->DotControl__DOT___23587___DOT___2_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___27967___DOT__IQ)) 
                                         | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1617,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                              | (IData)(vlSelf->DotControl__DOT___23643___DOT___1_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___23589___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___01598_)))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___27968___DOT__IQ)) 
                                         | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1618,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27969___DOT__IQ))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___23708___DOT___1_)) 
                                         | (~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___23647___DOT___2_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___23706___DOT___1_)))) 
                                               & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+1619,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27970___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((IData)(vlSelf->DotControl__DOT___01666_) 
                                                | (IData)(vlSelf->DotControl__DOT___01732_)))) 
                                         | ((IData)(vlSelf->DotControl__DOT___01666_) 
                                            & (IData)(vlSelf->DotControl__DOT___01732_))))))));
    bufp->chgBit(oldp+1620,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27971___DOT__IQ))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___23876___DOT___1_)) 
                                         | (~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___23783___DOT___2_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___23874___DOT___1_)))) 
                                               & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+1621,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27972___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___01833_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___23974___DOT___1_))))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___01833_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___23974___DOT___1_)))))))));
    bufp->chgBit(oldp+1622,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27973___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___23979___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___24074___DOT___1_))))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___23979___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___24074___DOT___1_)))))))));
    bufp->chgBit(oldp+1623,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27974___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___24079___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___02125_)))) 
                                         | (IData)(vlSelf->DotControl__DOT___02126_)))))));
    bufp->chgBit(oldp+1624,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27975___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___24180___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___24283___DOT___1_))))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___24180___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___24283___DOT___1_)))))))));
    bufp->chgBit(oldp+1625,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27976___DOT__IQ))) 
                                      & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24288___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___02345_))) 
                                         | (~ ((~ (IData)(vlSelf->DotControl__DOT___24399___DOT___1_)) 
                                               & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+1626,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27977___DOT__IQ))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___24506___DOT___1_)) 
                                         | (~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___24504___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___02350_))) 
                                               & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+1627,((((~ ((~ (IData)(vlSelf->DotControl__DOT___24509___DOT___2_)) 
                                  ^ ((IData)(vlSelf->DotControl__DOT___24561___DOT___1_) 
                                     ^ (IData)(vlSelf->DotControl__DOT___24612___DOT___1_)))) 
                              & (IData)(vlSelf->fire)) 
                             | ((~ (IData)(vlSelf->fire)) 
                                & (IData)(vlSelf->DotControl__DOT___27978___DOT__IQ)))));
    bufp->chgBit(oldp+1628,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27979___DOT__IQ))) 
                                      & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24619___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___02646_))) 
                                         | (~ ((~ (IData)(vlSelf->DotControl__DOT___24703___DOT___1_)) 
                                               & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+1629,((((~ ((IData)(vlSelf->DotControl__DOT___24706___DOT___1_) 
                                  ^ (IData)(vlSelf->DotControl__DOT___24758___DOT___1_))) 
                              & (IData)(vlSelf->fire)) 
                             | ((~ (IData)(vlSelf->fire)) 
                                & (IData)(vlSelf->DotControl__DOT___27980___DOT__IQ)))));
    bufp->chgBit(oldp+1630,((((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___24756___DOT___3_)) 
                                      & (IData)(vlSelf->DotControl__DOT___02676_))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___24758___DOT___1_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___24706___DOT___1_))))) 
                              & (IData)(vlSelf->fire)) 
                             | ((~ (IData)(vlSelf->fire)) 
                                & (IData)(vlSelf->DotControl__DOT___27981___DOT__IQ)))));
    bufp->chgBit(oldp+1631,((1U & (~ ((((~ (IData)(vlSelf->fire)) 
                                        | (~ ((IData)(vlSelf->DotControl__DOT___24839___DOT___0_) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___24801___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___24837___DOT___1_)))))) 
                                       | (IData)(vlSelf->DotControl__DOT___02781_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___27982___DOT__IQ)) 
                                         | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1632,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27983___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((IData)(vlSelf->DotControl__DOT___02781_) 
                                                | (IData)(vlSelf->DotControl__DOT___02803_)))) 
                                         | (IData)(vlSelf->DotControl__DOT___02804_)))))));
    bufp->chgBit(oldp+1633,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___24866___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___24909___DOT___1_))))) 
                                          & (IData)(vlSelf->DotControl__DOT___24911___DOT___2_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___27984___DOT__IQ)) 
                                         | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1634,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                              | (IData)(vlSelf->DotControl__DOT___24968___DOT___1_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___24913___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___02906_)))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___27985___DOT__IQ)) 
                                         | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1635,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27986___DOT__IQ))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___25034___DOT___1_)) 
                                         | (~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___24972___DOT___2_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___25032___DOT___1_)))) 
                                               & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+1636,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27987___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((IData)(vlSelf->DotControl__DOT___02975_) 
                                                | (IData)(vlSelf->DotControl__DOT___03043_)))) 
                                         | ((IData)(vlSelf->DotControl__DOT___02975_) 
                                            & (IData)(vlSelf->DotControl__DOT___03043_))))))));
    bufp->chgBit(oldp+1637,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27988___DOT__IQ))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___25205___DOT___1_)) 
                                         | (~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___25111___DOT___2_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___25203___DOT___1_)))) 
                                               & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+1638,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27989___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___03145_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___25306___DOT___1_))))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___03145_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___25306___DOT___1_)))))))));
    bufp->chgBit(oldp+1639,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___27990___DOT__IQ)) 
                                       | (IData)(vlSelf->fire)) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___25310___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___25405___DOT___1_))))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___25310___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___25405___DOT___1_)))))))));
    bufp->chgBit(oldp+1640,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27991___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___25410___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___03439_)))) 
                                         | (IData)(vlSelf->DotControl__DOT___03440_)))))));
    bufp->chgBit(oldp+1641,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27992___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___25511___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___25614___DOT___1_))))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___25511___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___25614___DOT___1_)))))))));
    bufp->chgBit(oldp+1642,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27993___DOT__IQ))) 
                                      & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25619___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___03661_))) 
                                         | (~ ((~ (IData)(vlSelf->DotControl__DOT___25732___DOT___1_)) 
                                               & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+1643,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27994___DOT__IQ))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___25840___DOT___1_)) 
                                         | (~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___25838___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___03666_))) 
                                               & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+1644,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27995___DOT__IQ))) 
                                      & ((~ (((~ (IData)(vlSelf->DotControl__DOT___25837___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___25840___DOT___1_))) 
                                             | (IData)(vlSelf->DotControl__DOT___03876_))) 
                                         | (~ ((~ (IData)(vlSelf->DotControl__DOT___25949___DOT___1_)) 
                                               & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+1645,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___27996___DOT__IQ))) 
                                      & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25953___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___26040___DOT___1_)))) 
                                         | (~ ((~ (IData)(vlSelf->DotControl__DOT___26042___DOT___1_)) 
                                               & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+1646,((((~ ((~ (IData)(vlSelf->DotControl__DOT___26045___DOT___1_)) 
                                  ^ (IData)(vlSelf->DotControl__DOT___04023_))) 
                              & (IData)(vlSelf->fire)) 
                             | ((~ (IData)(vlSelf->fire)) 
                                & (IData)(vlSelf->DotControl__DOT___27997___DOT__IQ)))));
    bufp->chgBit(oldp+1647,((((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26094___DOT___3_)) 
                                      & (IData)(vlSelf->DotControl__DOT___26070___DOT___2_))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___26045___DOT___1_)) 
                                     | (IData)(vlSelf->DotControl__DOT___04023_)))) 
                              & (IData)(vlSelf->fire)) 
                             | ((~ (IData)(vlSelf->fire)) 
                                & (IData)(vlSelf->DotControl__DOT___27998___DOT__IQ)))));
    bufp->chgBit(oldp+1648,((1U & (~ ((((~ (IData)(vlSelf->fire)) 
                                        | (~ ((IData)(vlSelf->DotControl__DOT___26173___DOT___0_) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___26139___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___04096_))))) 
                                       | (IData)(vlSelf->DotControl__DOT___04098_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___27999___DOT__IQ)) 
                                         | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1649,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___28000___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((IData)(vlSelf->DotControl__DOT___04098_) 
                                                | (IData)(vlSelf->DotControl__DOT___04120_)))) 
                                         | (IData)(vlSelf->DotControl__DOT___04121_)))))));
    bufp->chgBit(oldp+1650,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___26200___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___26243___DOT___1_))))) 
                                          & (IData)(vlSelf->DotControl__DOT___26245___DOT___2_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___28001___DOT__IQ)) 
                                         | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1651,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->fire)) 
                                              | (IData)(vlSelf->DotControl__DOT___26303___DOT___1_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___26247___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___04224_)))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___28002___DOT__IQ)) 
                                         | (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+1652,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___28003___DOT__IQ))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___26369___DOT___1_)) 
                                         | (~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___26307___DOT___2_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___26367___DOT___1_)))) 
                                               & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+1653,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___28004___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((IData)(vlSelf->DotControl__DOT___04293_) 
                                                | (IData)(vlSelf->DotControl__DOT___04361_)))) 
                                         | ((IData)(vlSelf->DotControl__DOT___04293_) 
                                            & (IData)(vlSelf->DotControl__DOT___04361_))))))));
    bufp->chgBit(oldp+1654,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___28005___DOT__IQ))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___26540___DOT___1_)) 
                                         | (~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___26446___DOT___2_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___26538___DOT___1_)))) 
                                               & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+1655,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___28006___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___04463_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___26641___DOT___1_))))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___04463_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___26641___DOT___1_)))))))));
    bufp->chgBit(oldp+1656,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___28007___DOT__IQ)) 
                                       | (IData)(vlSelf->fire)) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___26645___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___26740___DOT___1_))))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___26645___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___26740___DOT___1_)))))))));
    bufp->chgBit(oldp+1657,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___28008___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___26745___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___04757_)))) 
                                         | (IData)(vlSelf->DotControl__DOT___04758_)))))));
    bufp->chgBit(oldp+1658,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___28009___DOT__IQ))) 
                                      & ((~ ((IData)(vlSelf->fire) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___26846___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___26949___DOT___1_))))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___26846___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___26949___DOT___1_)))))))));
    bufp->chgBit(oldp+1659,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___28010___DOT__IQ))) 
                                      & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26954___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___04981_))) 
                                         | (~ ((~ (IData)(vlSelf->DotControl__DOT___27063___DOT___1_)) 
                                               & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+1660,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___28011___DOT__IQ))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___27171___DOT___1_)) 
                                         | (~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___27169___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___04986_))) 
                                               & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+1661,((((~ ((~ (IData)(vlSelf->DotControl__DOT___27174___DOT___2_)) 
                                  ^ ((IData)(vlSelf->DotControl__DOT___27225___DOT___1_) 
                                     ^ (IData)(vlSelf->DotControl__DOT___27276___DOT___1_)))) 
                              & (IData)(vlSelf->fire)) 
                             | ((~ (IData)(vlSelf->fire)) 
                                & (IData)(vlSelf->DotControl__DOT___28012___DOT__IQ)))));
    bufp->chgBit(oldp+1662,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          & (IData)(vlSelf->DotControl__DOT___28013___DOT__IQ))) 
                                      & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27283___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___05314_))) 
                                         | (~ ((~ (IData)(vlSelf->DotControl__DOT___27369___DOT___1_)) 
                                               & (IData)(vlSelf->fire)))))))));
    bufp->chgBit(oldp+1663,((((~ ((IData)(vlSelf->DotControl__DOT___27372___DOT___1_) 
                                  ^ (IData)(vlSelf->DotControl__DOT___27424___DOT___1_))) 
                              & (IData)(vlSelf->fire)) 
                             | ((~ (IData)(vlSelf->fire)) 
                                & (IData)(vlSelf->DotControl__DOT___28014___DOT__IQ)))));
    bufp->chgBit(oldp+1664,((((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27422___DOT___3_)) 
                                      & (IData)(vlSelf->DotControl__DOT___05347_))) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___27424___DOT___1_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___27372___DOT___1_))))) 
                              & (IData)(vlSelf->fire)) 
                             | ((~ (IData)(vlSelf->fire)) 
                                & (IData)(vlSelf->DotControl__DOT___28015___DOT__IQ)))));
    bufp->chgBit(oldp+1665,((1U & (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                         | (~ (vlSelf->weight[1U] 
                                               >> 0x1eU))))))));
    bufp->chgBit(oldp+1666,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___22464___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___00525_)))))));
    bufp->chgBit(oldp+1667,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___22559___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___22648___DOT___1_))))))));
    bufp->chgBit(oldp+1668,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27956___DOT__IQ))))));
    bufp->chgBit(oldp+1669,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___22653___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___00713_)))))));
    bufp->chgBit(oldp+1670,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___22749___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___22844___DOT___1_))))))));
    bufp->chgBit(oldp+1671,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27958___DOT__IQ))))));
    bufp->chgBit(oldp+1672,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22963___DOT___1_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1673,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23073___DOT___1_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1674,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27960___DOT__IQ))))));
    bufp->chgBit(oldp+1675,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___23070___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___23073___DOT___1_))) 
                                          & (IData)(vlSelf->DotControl__DOT___01145_))) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1676,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27962___DOT__IQ))))));
    bufp->chgBit(oldp+1677,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___23296___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___01343_)))))));
    bufp->chgBit(oldp+1678,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27963___DOT__IQ))))));
    bufp->chgBit(oldp+1679,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16622___DOT___3_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___05710_)) 
                                         & vlSelf->weight[1U]))))));
    bufp->chgBit(oldp+1680,((1U & (~ ((vlSelf->weight[1U] 
                                       >> 4U) & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))))));
    bufp->chgBit(oldp+1681,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___23547___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___07694_))) 
                                      | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                         & vlSelf->weight[1U]))))));
    bufp->chgBit(oldp+1682,((1U & (~ ((vlSelf->weight[1U] 
                                       >> 7U) | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_))))));
    bufp->chgBit(oldp+1683,((1U & (~ ((~ (vlSelf->weight[1U] 
                                          >> 7U)) & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))))));
    bufp->chgBit(oldp+1684,((1U & (~ ((~ (vlSelf->weight[1U] 
                                          >> 5U)) & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))))));
    bufp->chgBit(oldp+1685,((1U & (((~ (IData)(vlSelf->DotControl__DOT___23487___DOT___1_)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___07694_))) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[1U] 
                                         >> 8U))))));
    bufp->chgBit(oldp+1686,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16622___DOT___3_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___05710_)) 
                                         & (vlSelf->weight[1U] 
                                            >> 0xbU)))))));
    bufp->chgBit(oldp+1687,((1U & (~ ((vlSelf->weight[1U] 
                                       >> 0xfU) & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))))));
    bufp->chgBit(oldp+1688,((1U & (~ ((vlSelf->weight[1U] 
                                       >> 0xeU) | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_))))));
    bufp->chgBit(oldp+1689,((1U & (((~ (IData)(vlSelf->fire)) 
                                    | (~ ((IData)(vlSelf->DotControl__DOT___23516___DOT___0_) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___23482___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___01473_))))) 
                                   | (IData)(vlSelf->DotControl__DOT___01475_)))));
    bufp->chgBit(oldp+1690,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27966___DOT__IQ))))));
    bufp->chgBit(oldp+1691,((1U & (((~ (IData)(vlSelf->DotControl__DOT___23464___DOT___1_)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___07694_))) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[1U] 
                                         >> 1U))))));
    bufp->chgBit(oldp+1692,((1U & (((~ (IData)(vlSelf->DotControl__DOT___23499___DOT___1_)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___07694_))) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[1U] 
                                         >> 9U))))));
    bufp->chgBit(oldp+1693,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((IData)(vlSelf->DotControl__DOT___01475_) 
                                         | (IData)(vlSelf->DotControl__DOT___01497_)))))));
    bufp->chgBit(oldp+1694,((1U & (~ ((vlSelf->weight[1U] 
                                       >> 0xaU) & (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+1695,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___23543___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___23585___DOT___1_))))))));
    bufp->chgBit(oldp+1696,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___23543___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___23585___DOT___1_))))) 
                                      & (IData)(vlSelf->DotControl__DOT___23587___DOT___2_))))));
    bufp->chgBit(oldp+1697,((1U & (~ ((vlSelf->weight[1U] 
                                       >> 3U) & (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+1698,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23622___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                         | (~ (vlSelf->weight[1U] 
                                               >> 0xbU))))))));
    bufp->chgBit(oldp+1699,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      | (IData)(vlSelf->DotControl__DOT___23643___DOT___1_))))));
    bufp->chgBit(oldp+1700,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          | (IData)(vlSelf->DotControl__DOT___23643___DOT___1_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___23589___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___01598_)))))));
    bufp->chgBit(oldp+1701,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27969___DOT__IQ))))));
    bufp->chgBit(oldp+1702,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___23647___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23706___DOT___1_)))) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1703,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27970___DOT__IQ))))));
    bufp->chgBit(oldp+1704,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((IData)(vlSelf->DotControl__DOT___01666_) 
                                         | (IData)(vlSelf->DotControl__DOT___01732_)))))));
    bufp->chgBit(oldp+1705,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27971___DOT__IQ))))));
    bufp->chgBit(oldp+1706,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___23783___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23874___DOT___1_)))) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1707,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27972___DOT__IQ))))));
    bufp->chgBit(oldp+1708,((1U & (~ ((vlSelf->weight[1U] 
                                       >> 0xfU) & (IData)(vlSelf->DotControl__DOT___08209_))))));
    bufp->chgBit(oldp+1709,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___01833_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___23974___DOT___1_))))))));
    bufp->chgBit(oldp+1710,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27973___DOT__IQ))))));
    bufp->chgBit(oldp+1711,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___23979___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___24074___DOT___1_))))))));
    bufp->chgBit(oldp+1712,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27974___DOT__IQ))))));
    bufp->chgBit(oldp+1713,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___24079___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___02125_)))))));
    bufp->chgBit(oldp+1714,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27975___DOT__IQ))))));
    bufp->chgBit(oldp+1715,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___24180___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___24283___DOT___1_))))))));
    bufp->chgBit(oldp+1716,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27976___DOT__IQ))))));
    bufp->chgBit(oldp+1717,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24399___DOT___1_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1718,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27977___DOT__IQ))))));
    bufp->chgBit(oldp+1719,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___24504___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___02350_))) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1720,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27979___DOT__IQ))))));
    bufp->chgBit(oldp+1721,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24703___DOT___1_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1722,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16622___DOT___3_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___05710_)) 
                                         & (vlSelf->weight[0U] 
                                            >> 0x10U)))))));
    bufp->chgBit(oldp+1723,((1U & (~ ((vlSelf->weight[0U] 
                                       >> 0x14U) & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))))));
    bufp->chgBit(oldp+1724,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___24870___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___07694_))) 
                                      | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                         & (vlSelf->weight[0U] 
                                            >> 0x10U)))))));
    bufp->chgBit(oldp+1725,((1U & (~ ((vlSelf->weight[0U] 
                                       >> 0x17U) | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_))))));
    bufp->chgBit(oldp+1726,((1U & (~ ((~ (vlSelf->weight[0U] 
                                          >> 0x17U)) 
                                      & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))))));
    bufp->chgBit(oldp+1727,((1U & (~ ((~ (vlSelf->weight[0U] 
                                          >> 0x15U)) 
                                      & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))))));
    bufp->chgBit(oldp+1728,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___24948___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___07694_))) 
                                      | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                         & (vlSelf->weight[0U] 
                                            >> 0x18U)))))));
    bufp->chgBit(oldp+1729,((1U & (~ ((~ (vlSelf->weight[0U] 
                                          >> 0x1fU)) 
                                      & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))))));
    bufp->chgBit(oldp+1730,((1U & (~ ((~ (vlSelf->weight[0U] 
                                          >> 0x1eU)) 
                                      & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))))));
    bufp->chgBit(oldp+1731,((1U & (((~ (IData)(vlSelf->fire)) 
                                    | (~ ((IData)(vlSelf->DotControl__DOT___24839___DOT___0_) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___24801___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___24837___DOT___1_)))))) 
                                   | (IData)(vlSelf->DotControl__DOT___02781_)))));
    bufp->chgBit(oldp+1732,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27983___DOT__IQ))))));
    bufp->chgBit(oldp+1733,((1U & (((~ (IData)(vlSelf->DotControl__DOT___24783___DOT___1_)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___07694_))) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[0U] 
                                         >> 0x11U))))));
    bufp->chgBit(oldp+1734,((1U & (((~ (IData)(vlSelf->DotControl__DOT___24820___DOT___1_)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___07694_))) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[0U] 
                                         >> 0x19U))))));
    bufp->chgBit(oldp+1735,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((IData)(vlSelf->DotControl__DOT___02781_) 
                                         | (IData)(vlSelf->DotControl__DOT___02803_)))))));
    bufp->chgBit(oldp+1736,((1U & (~ ((vlSelf->weight[0U] 
                                       >> 0x1aU) & (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+1737,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___24866___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___24909___DOT___1_))))))));
    bufp->chgBit(oldp+1738,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___24866___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___24909___DOT___1_))))) 
                                      & (IData)(vlSelf->DotControl__DOT___24911___DOT___2_))))));
    bufp->chgBit(oldp+1739,((1U & (~ ((vlSelf->weight[0U] 
                                       >> 0x13U) & (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+1740,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___24946___DOT___2_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                            & (vlSelf->weight[0U] 
                                               >> 0x1bU))))))));
    bufp->chgBit(oldp+1741,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      | (IData)(vlSelf->DotControl__DOT___24968___DOT___1_))))));
    bufp->chgBit(oldp+1742,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          | (IData)(vlSelf->DotControl__DOT___24968___DOT___1_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___24913___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___02906_)))))));
    bufp->chgBit(oldp+1743,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27986___DOT__IQ))))));
    bufp->chgBit(oldp+1744,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___24972___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___25032___DOT___1_)))) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1745,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27987___DOT__IQ))))));
    bufp->chgBit(oldp+1746,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((IData)(vlSelf->DotControl__DOT___02975_) 
                                         | (IData)(vlSelf->DotControl__DOT___03043_)))))));
    bufp->chgBit(oldp+1747,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27988___DOT__IQ))))));
    bufp->chgBit(oldp+1748,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25111___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___25203___DOT___1_)))) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1749,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27989___DOT__IQ))))));
    bufp->chgBit(oldp+1750,((1U & (~ ((vlSelf->weight[0U] 
                                       >> 0x1fU) & (IData)(vlSelf->DotControl__DOT___08209_))))));
    bufp->chgBit(oldp+1751,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___03145_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___25306___DOT___1_))))))));
    bufp->chgBit(oldp+1752,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___25310___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___25405___DOT___1_))))))));
    bufp->chgBit(oldp+1753,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27991___DOT__IQ))))));
    bufp->chgBit(oldp+1754,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___25410___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___03439_)))))));
    bufp->chgBit(oldp+1755,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27992___DOT__IQ))))));
    bufp->chgBit(oldp+1756,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___25511___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___25614___DOT___1_))))))));
    bufp->chgBit(oldp+1757,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27993___DOT__IQ))))));
    bufp->chgBit(oldp+1758,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25732___DOT___1_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1759,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27994___DOT__IQ))))));
    bufp->chgBit(oldp+1760,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25838___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___03666_))) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1761,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27995___DOT__IQ))))));
    bufp->chgBit(oldp+1762,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25949___DOT___1_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1763,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27996___DOT__IQ))))));
    bufp->chgBit(oldp+1764,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26042___DOT___1_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1765,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16622___DOT___3_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___05710_)) 
                                         & vlSelf->weight[0U]))))));
    bufp->chgBit(oldp+1766,((1U & (~ ((vlSelf->weight[0U] 
                                       >> 4U) & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))))));
    bufp->chgBit(oldp+1767,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26204___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___07694_))) 
                                      | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                         & vlSelf->weight[0U]))))));
    bufp->chgBit(oldp+1768,((1U & (~ ((vlSelf->weight[0U] 
                                       >> 7U) | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_))))));
    bufp->chgBit(oldp+1769,((1U & (~ ((~ (vlSelf->weight[0U] 
                                          >> 7U)) & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))))));
    bufp->chgBit(oldp+1770,((1U & (~ ((~ (vlSelf->weight[0U] 
                                          >> 5U)) & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))))));
    bufp->chgBit(oldp+1771,((1U & (((~ (IData)(vlSelf->DotControl__DOT___26144___DOT___1_)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___07694_))) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[0U] 
                                         >> 8U))))));
    bufp->chgBit(oldp+1772,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16622___DOT___3_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___05710_)) 
                                         & (vlSelf->weight[0U] 
                                            >> 0xbU)))))));
    bufp->chgBit(oldp+1773,((1U & (~ ((vlSelf->weight[0U] 
                                       >> 0xfU) & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))))));
    bufp->chgBit(oldp+1774,((1U & (~ ((vlSelf->weight[0U] 
                                       >> 0xeU) | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_))))));
    bufp->chgBit(oldp+1775,((1U & (((~ (IData)(vlSelf->fire)) 
                                    | (~ ((IData)(vlSelf->DotControl__DOT___26173___DOT___0_) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___26139___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___04096_))))) 
                                   | (IData)(vlSelf->DotControl__DOT___04098_)))));
    bufp->chgBit(oldp+1776,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___28000___DOT__IQ))))));
    bufp->chgBit(oldp+1777,((1U & (((~ (IData)(vlSelf->DotControl__DOT___26121___DOT___1_)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___07694_))) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[0U] 
                                         >> 1U))))));
    bufp->chgBit(oldp+1778,((1U & (((~ (IData)(vlSelf->DotControl__DOT___26156___DOT___1_)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___07694_))) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[0U] 
                                         >> 9U))))));
    bufp->chgBit(oldp+1779,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((IData)(vlSelf->DotControl__DOT___04098_) 
                                         | (IData)(vlSelf->DotControl__DOT___04120_)))))));
    bufp->chgBit(oldp+1780,((1U & (~ ((vlSelf->weight[0U] 
                                       >> 0xaU) & (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+1781,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___26200___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___26243___DOT___1_))))))));
    bufp->chgBit(oldp+1782,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___26200___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___26243___DOT___1_))))) 
                                      & (IData)(vlSelf->DotControl__DOT___26245___DOT___2_))))));
    bufp->chgBit(oldp+1783,((1U & (~ ((vlSelf->weight[0U] 
                                       >> 3U) & (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+1784,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26281___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                         | (~ (vlSelf->weight[0U] 
                                               >> 0xbU))))))));
    bufp->chgBit(oldp+1785,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      | (IData)(vlSelf->DotControl__DOT___26303___DOT___1_))))));
    bufp->chgBit(oldp+1786,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          | (IData)(vlSelf->DotControl__DOT___26303___DOT___1_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___26247___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___04224_)))))));
    bufp->chgBit(oldp+1787,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___28003___DOT__IQ))))));
    bufp->chgBit(oldp+1788,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26307___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___26367___DOT___1_)))) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1789,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___28004___DOT__IQ))))));
    bufp->chgBit(oldp+1790,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((IData)(vlSelf->DotControl__DOT___04293_) 
                                         | (IData)(vlSelf->DotControl__DOT___04361_)))))));
    bufp->chgBit(oldp+1791,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___28005___DOT__IQ))))));
    bufp->chgBit(oldp+1792,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26446___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___26538___DOT___1_)))) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1793,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___28006___DOT__IQ))))));
    bufp->chgBit(oldp+1794,((1U & (~ ((vlSelf->weight[0U] 
                                       >> 0xfU) & (IData)(vlSelf->DotControl__DOT___08209_))))));
    bufp->chgBit(oldp+1795,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___04463_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___26641___DOT___1_))))))));
    bufp->chgBit(oldp+1796,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___26645___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___26740___DOT___1_))))))));
    bufp->chgBit(oldp+1797,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___28008___DOT__IQ))))));
    bufp->chgBit(oldp+1798,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___26745___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___04757_)))))));
    bufp->chgBit(oldp+1799,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___28009___DOT__IQ))))));
    bufp->chgBit(oldp+1800,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___26846___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___26949___DOT___1_))))))));
    bufp->chgBit(oldp+1801,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___28010___DOT__IQ))))));
    bufp->chgBit(oldp+1802,((1U & (~ (IData)(vlSelf->fire)))));
    bufp->chgBit(oldp+1803,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27063___DOT___1_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1804,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___28011___DOT__IQ))))));
    bufp->chgBit(oldp+1805,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27169___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04986_))) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1806,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___28013___DOT__IQ))))));
    bufp->chgBit(oldp+1807,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27369___DOT___1_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+1808,((1U & (~ ((IData)(vlSelf->op) 
                                      >> 8U)))));
    bufp->chgBit(oldp+1809,((1U & (~ ((IData)(vlSelf->op) 
                                      >> 2U)))));
    bufp->chgBit(oldp+1810,((1U & (~ (IData)(vlSelf->op)))));
    bufp->chgBit(oldp+1811,((1U & (~ ((IData)(vlSelf->op) 
                                      >> 1U)))));
    bufp->chgBit(oldp+1812,((1U & (~ (IData)(vlSelf->vl16)))));
    bufp->chgBit(oldp+1813,((1U & (~ (vlSelf->activation[3U] 
                                      >> 0x18U)))));
    bufp->chgBit(oldp+1814,((1U & (~ (vlSelf->activation[3U] 
                                      >> 0x19U)))));
    bufp->chgBit(oldp+1815,((1U & (~ (vlSelf->activation[3U] 
                                      >> 0x1aU)))));
    bufp->chgBit(oldp+1816,((1U & (~ (vlSelf->activation[3U] 
                                      >> 0x1bU)))));
    bufp->chgBit(oldp+1817,((1U & (~ (vlSelf->activation[3U] 
                                      >> 0x1cU)))));
    bufp->chgBit(oldp+1818,((1U & (~ (vlSelf->activation[3U] 
                                      >> 0x1dU)))));
    bufp->chgBit(oldp+1819,((1U & (~ (vlSelf->activation[3U] 
                                      >> 0x1eU)))));
    bufp->chgBit(oldp+1820,((1U & (~ (vlSelf->activation[3U] 
                                      >> 0x1fU)))));
    bufp->chgBit(oldp+1821,((1U & (~ (vlSelf->weight[3U] 
                                      >> 0x1cU)))));
    bufp->chgBit(oldp+1822,((1U & (~ (vlSelf->weight[3U] 
                                      >> 0x1dU)))));
    bufp->chgBit(oldp+1823,((1U & (~ (vlSelf->weight[3U] 
                                      >> 0x1eU)))));
    bufp->chgBit(oldp+1824,((1U & (~ (vlSelf->weight[3U] 
                                      >> 0x1fU)))));
    bufp->chgBit(oldp+1825,((1U & (~ (vlSelf->activation[3U] 
                                      >> 0x10U)))));
    bufp->chgBit(oldp+1826,((1U & (~ (vlSelf->activation[3U] 
                                      >> 0x11U)))));
    bufp->chgBit(oldp+1827,((1U & (~ (vlSelf->activation[3U] 
                                      >> 0x12U)))));
    bufp->chgBit(oldp+1828,((1U & (~ (vlSelf->activation[3U] 
                                      >> 0x13U)))));
    bufp->chgBit(oldp+1829,((1U & (~ (vlSelf->activation[3U] 
                                      >> 0x14U)))));
    bufp->chgBit(oldp+1830,((1U & (~ (vlSelf->activation[3U] 
                                      >> 0x15U)))));
    bufp->chgBit(oldp+1831,((1U & (~ (vlSelf->activation[3U] 
                                      >> 0x16U)))));
    bufp->chgBit(oldp+1832,((1U & (~ (vlSelf->activation[3U] 
                                      >> 0x17U)))));
    bufp->chgBit(oldp+1833,((1U & (~ (vlSelf->weight[3U] 
                                      >> 0x14U)))));
    bufp->chgBit(oldp+1834,((1U & (~ (vlSelf->weight[3U] 
                                      >> 0x15U)))));
    bufp->chgBit(oldp+1835,((1U & (~ (vlSelf->weight[3U] 
                                      >> 0x16U)))));
    bufp->chgBit(oldp+1836,((1U & (~ (vlSelf->weight[3U] 
                                      >> 0x17U)))));
    bufp->chgBit(oldp+1837,((1U & (~ (vlSelf->activation[3U] 
                                      >> 8U)))));
    bufp->chgBit(oldp+1838,((1U & (~ (vlSelf->activation[3U] 
                                      >> 9U)))));
    bufp->chgBit(oldp+1839,((1U & (~ (vlSelf->activation[3U] 
                                      >> 0xaU)))));
    bufp->chgBit(oldp+1840,((1U & (~ (vlSelf->activation[3U] 
                                      >> 0xbU)))));
    bufp->chgBit(oldp+1841,((1U & (~ (vlSelf->activation[3U] 
                                      >> 0xcU)))));
    bufp->chgBit(oldp+1842,((1U & (~ (vlSelf->activation[3U] 
                                      >> 0xdU)))));
    bufp->chgBit(oldp+1843,((1U & (~ (vlSelf->activation[3U] 
                                      >> 0xeU)))));
    bufp->chgBit(oldp+1844,((1U & (~ (vlSelf->activation[3U] 
                                      >> 0xfU)))));
    bufp->chgBit(oldp+1845,((1U & (~ (vlSelf->weight[3U] 
                                      >> 0xcU)))));
    bufp->chgBit(oldp+1846,((1U & (~ (vlSelf->weight[3U] 
                                      >> 0xdU)))));
    bufp->chgBit(oldp+1847,((1U & (~ (vlSelf->weight[3U] 
                                      >> 0xeU)))));
    bufp->chgBit(oldp+1848,((1U & (~ (vlSelf->weight[3U] 
                                      >> 0xfU)))));
    bufp->chgBit(oldp+1849,((1U & (~ vlSelf->activation[3U]))));
    bufp->chgBit(oldp+1850,((1U & (~ (vlSelf->activation[3U] 
                                      >> 1U)))));
    bufp->chgBit(oldp+1851,((1U & (~ (vlSelf->activation[3U] 
                                      >> 3U)))));
    bufp->chgBit(oldp+1852,((1U & (~ (vlSelf->activation[3U] 
                                      >> 4U)))));
    bufp->chgBit(oldp+1853,((1U & (~ (vlSelf->activation[3U] 
                                      >> 6U)))));
    bufp->chgBit(oldp+1854,((1U & (~ (vlSelf->activation[3U] 
                                      >> 7U)))));
    bufp->chgBit(oldp+1855,((1U & (~ (vlSelf->weight[3U] 
                                      >> 4U)))));
    bufp->chgBit(oldp+1856,((1U & (~ (vlSelf->weight[3U] 
                                      >> 5U)))));
    bufp->chgBit(oldp+1857,((1U & (~ (vlSelf->weight[3U] 
                                      >> 6U)))));
    bufp->chgBit(oldp+1858,((1U & (~ (vlSelf->activation[2U] 
                                      >> 0x18U)))));
    bufp->chgBit(oldp+1859,((1U & (~ (vlSelf->activation[2U] 
                                      >> 0x19U)))));
    bufp->chgBit(oldp+1860,((1U & (~ (vlSelf->activation[2U] 
                                      >> 0x1aU)))));
    bufp->chgBit(oldp+1861,((1U & (~ (vlSelf->activation[2U] 
                                      >> 0x1bU)))));
    bufp->chgBit(oldp+1862,((1U & (~ (vlSelf->activation[2U] 
                                      >> 0x1cU)))));
    bufp->chgBit(oldp+1863,((1U & (~ (vlSelf->activation[2U] 
                                      >> 0x1dU)))));
    bufp->chgBit(oldp+1864,((1U & (~ (vlSelf->activation[2U] 
                                      >> 0x1eU)))));
    bufp->chgBit(oldp+1865,((1U & (~ (vlSelf->activation[2U] 
                                      >> 0x1fU)))));
    bufp->chgBit(oldp+1866,((1U & (~ (vlSelf->weight[2U] 
                                      >> 0x1cU)))));
    bufp->chgBit(oldp+1867,((1U & (~ (vlSelf->weight[2U] 
                                      >> 0x1dU)))));
    bufp->chgBit(oldp+1868,((1U & (~ (vlSelf->weight[2U] 
                                      >> 0x1eU)))));
    bufp->chgBit(oldp+1869,((1U & (~ (vlSelf->weight[2U] 
                                      >> 0x1fU)))));
    bufp->chgBit(oldp+1870,((1U & (~ (vlSelf->activation[2U] 
                                      >> 0x10U)))));
    bufp->chgBit(oldp+1871,((1U & (~ (vlSelf->activation[2U] 
                                      >> 0x11U)))));
    bufp->chgBit(oldp+1872,((1U & (~ (vlSelf->activation[2U] 
                                      >> 0x12U)))));
    bufp->chgBit(oldp+1873,((1U & (~ (vlSelf->activation[2U] 
                                      >> 0x13U)))));
    bufp->chgBit(oldp+1874,((1U & (~ (vlSelf->activation[2U] 
                                      >> 0x14U)))));
    bufp->chgBit(oldp+1875,((1U & (~ (vlSelf->activation[2U] 
                                      >> 0x15U)))));
    bufp->chgBit(oldp+1876,((1U & (~ (vlSelf->activation[2U] 
                                      >> 0x16U)))));
    bufp->chgBit(oldp+1877,((1U & (~ (vlSelf->activation[2U] 
                                      >> 0x17U)))));
    bufp->chgBit(oldp+1878,((1U & (~ (vlSelf->weight[2U] 
                                      >> 0x13U)))));
    bufp->chgBit(oldp+1879,((1U & (~ (vlSelf->weight[2U] 
                                      >> 0x14U)))));
    bufp->chgBit(oldp+1880,((1U & (~ (vlSelf->weight[2U] 
                                      >> 0x15U)))));
    bufp->chgBit(oldp+1881,((1U & (~ (vlSelf->weight[2U] 
                                      >> 0x16U)))));
    bufp->chgBit(oldp+1882,((1U & (~ (vlSelf->weight[2U] 
                                      >> 0x17U)))));
    bufp->chgBit(oldp+1883,((1U & (~ (vlSelf->activation[2U] 
                                      >> 8U)))));
    bufp->chgBit(oldp+1884,((1U & (~ (vlSelf->activation[2U] 
                                      >> 9U)))));
    bufp->chgBit(oldp+1885,((1U & (~ (vlSelf->activation[2U] 
                                      >> 0xbU)))));
    bufp->chgBit(oldp+1886,((1U & (~ (vlSelf->activation[2U] 
                                      >> 0xcU)))));
    bufp->chgBit(oldp+1887,((1U & (~ (vlSelf->activation[2U] 
                                      >> 0xeU)))));
    bufp->chgBit(oldp+1888,((1U & (~ (vlSelf->activation[2U] 
                                      >> 0xfU)))));
    bufp->chgBit(oldp+1889,((1U & (~ (vlSelf->weight[2U] 
                                      >> 0xcU)))));
    bufp->chgBit(oldp+1890,((1U & (~ (vlSelf->weight[2U] 
                                      >> 0xdU)))));
    bufp->chgBit(oldp+1891,((1U & (~ (vlSelf->weight[2U] 
                                      >> 0xeU)))));
    bufp->chgBit(oldp+1892,((1U & (~ (vlSelf->weight[2U] 
                                      >> 0xfU)))));
    bufp->chgBit(oldp+1893,((1U & (~ vlSelf->activation[2U]))));
    bufp->chgBit(oldp+1894,((1U & (~ (vlSelf->activation[2U] 
                                      >> 1U)))));
    bufp->chgBit(oldp+1895,((1U & (~ (vlSelf->activation[2U] 
                                      >> 2U)))));
    bufp->chgBit(oldp+1896,((1U & (~ (vlSelf->activation[2U] 
                                      >> 3U)))));
    bufp->chgBit(oldp+1897,((1U & (~ (vlSelf->activation[2U] 
                                      >> 4U)))));
    bufp->chgBit(oldp+1898,((1U & (~ (vlSelf->activation[2U] 
                                      >> 5U)))));
    bufp->chgBit(oldp+1899,((1U & (~ (vlSelf->activation[2U] 
                                      >> 6U)))));
    bufp->chgBit(oldp+1900,((1U & (~ (vlSelf->activation[2U] 
                                      >> 7U)))));
    bufp->chgBit(oldp+1901,((1U & (~ (vlSelf->weight[2U] 
                                      >> 3U)))));
    bufp->chgBit(oldp+1902,((1U & (~ (vlSelf->weight[2U] 
                                      >> 4U)))));
    bufp->chgBit(oldp+1903,((1U & (~ (vlSelf->weight[2U] 
                                      >> 5U)))));
    bufp->chgBit(oldp+1904,((1U & (~ (vlSelf->weight[2U] 
                                      >> 6U)))));
    bufp->chgBit(oldp+1905,((1U & (~ (vlSelf->weight[2U] 
                                      >> 7U)))));
    bufp->chgBit(oldp+1906,((1U & (~ (vlSelf->activation[1U] 
                                      >> 0x18U)))));
    bufp->chgBit(oldp+1907,((1U & (~ (vlSelf->activation[1U] 
                                      >> 0x19U)))));
    bufp->chgBit(oldp+1908,((1U & (~ (vlSelf->activation[1U] 
                                      >> 0x1aU)))));
    bufp->chgBit(oldp+1909,((1U & (~ (vlSelf->activation[1U] 
                                      >> 0x1bU)))));
    bufp->chgBit(oldp+1910,((1U & (~ (vlSelf->activation[1U] 
                                      >> 0x1cU)))));
    bufp->chgBit(oldp+1911,((1U & (~ (vlSelf->activation[1U] 
                                      >> 0x1dU)))));
    bufp->chgBit(oldp+1912,((1U & (~ (vlSelf->activation[1U] 
                                      >> 0x1eU)))));
    bufp->chgBit(oldp+1913,((1U & (~ (vlSelf->activation[1U] 
                                      >> 0x1fU)))));
    bufp->chgBit(oldp+1914,((1U & (~ (vlSelf->weight[1U] 
                                      >> 0x1cU)))));
    bufp->chgBit(oldp+1915,((1U & (~ (vlSelf->weight[1U] 
                                      >> 0x1dU)))));
    bufp->chgBit(oldp+1916,((1U & (~ (vlSelf->weight[1U] 
                                      >> 0x1eU)))));
    bufp->chgBit(oldp+1917,((1U & (~ (vlSelf->weight[1U] 
                                      >> 0x1fU)))));
    bufp->chgBit(oldp+1918,((1U & (~ (vlSelf->activation[1U] 
                                      >> 0x10U)))));
    bufp->chgBit(oldp+1919,((1U & (~ (vlSelf->activation[1U] 
                                      >> 0x11U)))));
    bufp->chgBit(oldp+1920,((1U & (~ (vlSelf->activation[1U] 
                                      >> 0x12U)))));
    bufp->chgBit(oldp+1921,((1U & (~ (vlSelf->activation[1U] 
                                      >> 0x13U)))));
    bufp->chgBit(oldp+1922,((1U & (~ (vlSelf->activation[1U] 
                                      >> 0x14U)))));
    bufp->chgBit(oldp+1923,((1U & (~ (vlSelf->activation[1U] 
                                      >> 0x15U)))));
    bufp->chgBit(oldp+1924,((1U & (~ (vlSelf->activation[1U] 
                                      >> 0x16U)))));
    bufp->chgBit(oldp+1925,((1U & (~ (vlSelf->activation[1U] 
                                      >> 0x17U)))));
    bufp->chgBit(oldp+1926,((1U & (~ (vlSelf->weight[1U] 
                                      >> 0x14U)))));
    bufp->chgBit(oldp+1927,((1U & (~ (vlSelf->weight[1U] 
                                      >> 0x15U)))));
    bufp->chgBit(oldp+1928,((1U & (~ (vlSelf->weight[1U] 
                                      >> 0x16U)))));
    bufp->chgBit(oldp+1929,((1U & (~ (vlSelf->weight[1U] 
                                      >> 0x17U)))));
    bufp->chgBit(oldp+1930,((1U & (~ (vlSelf->activation[1U] 
                                      >> 8U)))));
    bufp->chgBit(oldp+1931,((1U & (~ (vlSelf->activation[1U] 
                                      >> 9U)))));
    bufp->chgBit(oldp+1932,((1U & (~ (vlSelf->activation[1U] 
                                      >> 0xaU)))));
    bufp->chgBit(oldp+1933,((1U & (~ (vlSelf->activation[1U] 
                                      >> 0xbU)))));
    bufp->chgBit(oldp+1934,((1U & (~ (vlSelf->activation[1U] 
                                      >> 0xcU)))));
    bufp->chgBit(oldp+1935,((1U & (~ (vlSelf->activation[1U] 
                                      >> 0xdU)))));
    bufp->chgBit(oldp+1936,((1U & (~ (vlSelf->activation[1U] 
                                      >> 0xeU)))));
    bufp->chgBit(oldp+1937,((1U & (~ (vlSelf->activation[1U] 
                                      >> 0xfU)))));
    bufp->chgBit(oldp+1938,((1U & (~ (vlSelf->weight[1U] 
                                      >> 0xbU)))));
    bufp->chgBit(oldp+1939,((1U & (~ (vlSelf->weight[1U] 
                                      >> 0xcU)))));
    bufp->chgBit(oldp+1940,((1U & (~ (vlSelf->weight[1U] 
                                      >> 0xdU)))));
    bufp->chgBit(oldp+1941,((1U & (~ (vlSelf->weight[1U] 
                                      >> 0xeU)))));
    bufp->chgBit(oldp+1942,((1U & (~ vlSelf->activation[1U]))));
    bufp->chgBit(oldp+1943,((1U & (~ (vlSelf->activation[1U] 
                                      >> 1U)))));
    bufp->chgBit(oldp+1944,((1U & (~ (vlSelf->activation[1U] 
                                      >> 2U)))));
    bufp->chgBit(oldp+1945,((1U & (~ (vlSelf->activation[1U] 
                                      >> 3U)))));
    bufp->chgBit(oldp+1946,((1U & (~ (vlSelf->activation[1U] 
                                      >> 4U)))));
    bufp->chgBit(oldp+1947,((1U & (~ (vlSelf->activation[1U] 
                                      >> 5U)))));
    bufp->chgBit(oldp+1948,((1U & (~ (vlSelf->activation[1U] 
                                      >> 6U)))));
    bufp->chgBit(oldp+1949,((1U & (~ (vlSelf->activation[1U] 
                                      >> 7U)))));
    bufp->chgBit(oldp+1950,((1U & (~ (vlSelf->weight[1U] 
                                      >> 4U)))));
    bufp->chgBit(oldp+1951,((1U & (~ (vlSelf->weight[1U] 
                                      >> 5U)))));
    bufp->chgBit(oldp+1952,((1U & (~ (vlSelf->weight[1U] 
                                      >> 6U)))));
    bufp->chgBit(oldp+1953,((1U & (~ (vlSelf->weight[1U] 
                                      >> 7U)))));
    bufp->chgBit(oldp+1954,((1U & (~ (vlSelf->activation[0U] 
                                      >> 0x18U)))));
    bufp->chgBit(oldp+1955,((1U & (~ (vlSelf->activation[0U] 
                                      >> 0x19U)))));
    bufp->chgBit(oldp+1956,((1U & (~ (vlSelf->activation[0U] 
                                      >> 0x1aU)))));
    bufp->chgBit(oldp+1957,((1U & (~ (vlSelf->activation[0U] 
                                      >> 0x1bU)))));
    bufp->chgBit(oldp+1958,((1U & (~ (vlSelf->activation[0U] 
                                      >> 0x1cU)))));
    bufp->chgBit(oldp+1959,((1U & (~ (vlSelf->activation[0U] 
                                      >> 0x1dU)))));
    bufp->chgBit(oldp+1960,((1U & (~ (vlSelf->activation[0U] 
                                      >> 0x1eU)))));
    bufp->chgBit(oldp+1961,((1U & (~ (vlSelf->activation[0U] 
                                      >> 0x1fU)))));
    bufp->chgBit(oldp+1962,((1U & (~ (vlSelf->weight[0U] 
                                      >> 0x1cU)))));
    bufp->chgBit(oldp+1963,((1U & (~ (vlSelf->weight[0U] 
                                      >> 0x1dU)))));
    bufp->chgBit(oldp+1964,((1U & (~ (vlSelf->weight[0U] 
                                      >> 0x1eU)))));
    bufp->chgBit(oldp+1965,((1U & (~ (vlSelf->weight[0U] 
                                      >> 0x1fU)))));
    bufp->chgBit(oldp+1966,((1U & (~ (vlSelf->activation[0U] 
                                      >> 0x10U)))));
    bufp->chgBit(oldp+1967,((1U & (~ (vlSelf->activation[0U] 
                                      >> 0x11U)))));
    bufp->chgBit(oldp+1968,((1U & (~ (vlSelf->activation[0U] 
                                      >> 0x12U)))));
    bufp->chgBit(oldp+1969,((1U & (~ (vlSelf->activation[0U] 
                                      >> 0x13U)))));
    bufp->chgBit(oldp+1970,((1U & (~ (vlSelf->activation[0U] 
                                      >> 0x14U)))));
    bufp->chgBit(oldp+1971,((1U & (~ (vlSelf->activation[0U] 
                                      >> 0x15U)))));
    bufp->chgBit(oldp+1972,((1U & (~ (vlSelf->activation[0U] 
                                      >> 0x16U)))));
    bufp->chgBit(oldp+1973,((1U & (~ (vlSelf->activation[0U] 
                                      >> 0x17U)))));
    bufp->chgBit(oldp+1974,((1U & (~ (vlSelf->weight[0U] 
                                      >> 0x14U)))));
    bufp->chgBit(oldp+1975,((1U & (~ (vlSelf->weight[0U] 
                                      >> 0x15U)))));
    bufp->chgBit(oldp+1976,((1U & (~ (vlSelf->weight[0U] 
                                      >> 0x16U)))));
    bufp->chgBit(oldp+1977,((1U & (~ (vlSelf->weight[0U] 
                                      >> 0x17U)))));
    bufp->chgBit(oldp+1978,((1U & (~ (vlSelf->activation[0U] 
                                      >> 8U)))));
    bufp->chgBit(oldp+1979,((1U & (~ (vlSelf->activation[0U] 
                                      >> 9U)))));
    bufp->chgBit(oldp+1980,((1U & (~ (vlSelf->activation[0U] 
                                      >> 0xaU)))));
    bufp->chgBit(oldp+1981,((1U & (~ (vlSelf->activation[0U] 
                                      >> 0xbU)))));
    bufp->chgBit(oldp+1982,((1U & (~ (vlSelf->activation[0U] 
                                      >> 0xcU)))));
    bufp->chgBit(oldp+1983,((1U & (~ (vlSelf->activation[0U] 
                                      >> 0xdU)))));
    bufp->chgBit(oldp+1984,((1U & (~ (vlSelf->activation[0U] 
                                      >> 0xeU)))));
    bufp->chgBit(oldp+1985,((1U & (~ (vlSelf->activation[0U] 
                                      >> 0xfU)))));
    bufp->chgBit(oldp+1986,((1U & (~ (vlSelf->weight[0U] 
                                      >> 0xbU)))));
    bufp->chgBit(oldp+1987,((1U & (~ (vlSelf->weight[0U] 
                                      >> 0xcU)))));
    bufp->chgBit(oldp+1988,((1U & (~ (vlSelf->weight[0U] 
                                      >> 0xdU)))));
    bufp->chgBit(oldp+1989,((1U & (~ (vlSelf->weight[0U] 
                                      >> 0xeU)))));
    bufp->chgBit(oldp+1990,((1U & (~ vlSelf->activation[0U]))));
    bufp->chgBit(oldp+1991,((1U & (~ (vlSelf->activation[0U] 
                                      >> 1U)))));
    bufp->chgBit(oldp+1992,((1U & (~ (vlSelf->activation[0U] 
                                      >> 2U)))));
    bufp->chgBit(oldp+1993,((1U & (~ (vlSelf->activation[0U] 
                                      >> 3U)))));
    bufp->chgBit(oldp+1994,((1U & (~ (vlSelf->activation[0U] 
                                      >> 4U)))));
    bufp->chgBit(oldp+1995,((1U & (~ (vlSelf->activation[0U] 
                                      >> 5U)))));
    bufp->chgBit(oldp+1996,((1U & (~ (vlSelf->activation[0U] 
                                      >> 6U)))));
    bufp->chgBit(oldp+1997,((1U & (~ (vlSelf->activation[0U] 
                                      >> 7U)))));
    bufp->chgBit(oldp+1998,((1U & (~ (vlSelf->weight[0U] 
                                      >> 4U)))));
    bufp->chgBit(oldp+1999,((1U & (~ (vlSelf->weight[0U] 
                                      >> 5U)))));
    bufp->chgBit(oldp+2000,((1U & (~ (vlSelf->weight[0U] 
                                      >> 6U)))));
    bufp->chgBit(oldp+2001,((1U & (~ (vlSelf->weight[0U] 
                                      >> 7U)))));
    bufp->chgBit(oldp+2002,((1U & (~ (IData)((0x60U 
                                              == (0x60U 
                                                  & (IData)(vlSelf->op))))))));
    bufp->chgBit(oldp+2003,((1U & (~ (((IData)(vlSelf->op) 
                                       >> 8U) & (IData)(
                                                        (4U 
                                                         != 
                                                         (0xcU 
                                                          & (IData)(vlSelf->op)))))))));
    bufp->chgBit(oldp+2004,((1U & (((~ (((IData)(vlSelf->op) 
                                         >> 8U) & (IData)(
                                                          (4U 
                                                           != 
                                                           (0xcU 
                                                            & (IData)(vlSelf->op)))))) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___14326___DOT___0_))) 
                                   | ((IData)(vlSelf->DotControl__DOT___14326___DOT___0_) 
                                      & (IData)(vlSelf->DotControl__DOT___05706_))))));
    bufp->chgBit(oldp+2005,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27557___DOT__IQ) 
                                      | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+2006,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27558___DOT__IQ) 
                                      | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+2007,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27559___DOT__IQ) 
                                      | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+2008,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27560___DOT__IQ) 
                                      | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+2009,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27561___DOT__IQ) 
                                      | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+2010,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27562___DOT__IQ) 
                                      | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+2011,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27563___DOT__IQ) 
                                      | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+2012,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27564___DOT__IQ) 
                                      | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+2013,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27565___DOT__IQ) 
                                      | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+2014,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27566___DOT__IQ) 
                                      | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+2015,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27567___DOT__IQ) 
                                      | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+2016,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27568___DOT__IQ) 
                                      | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+2017,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27569___DOT__IQ) 
                                      | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+2018,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27570___DOT__IQ) 
                                      | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+2019,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27571___DOT__IQ) 
                                      | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+2020,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27572___DOT__IQ) 
                                      | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+2021,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27573___DOT__IQ) 
                                      | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+2022,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27574___DOT__IQ) 
                                      | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+2023,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27575___DOT__IQ) 
                                      | (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+2024,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27588___DOT__IQ))))));
    bufp->chgBit(oldp+2025,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14429___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___14434___DOT___1_))) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+2026,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & vlSelf->previous[3U]))))));
    bufp->chgBit(oldp+2027,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 1U)))))));
    bufp->chgBit(oldp+2028,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 2U)))))));
    bufp->chgBit(oldp+2029,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 3U)))))));
    bufp->chgBit(oldp+2030,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 4U)))))));
    bufp->chgBit(oldp+2031,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 5U)))))));
    bufp->chgBit(oldp+2032,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 6U)))))));
    bufp->chgBit(oldp+2033,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 7U)))))));
    bufp->chgBit(oldp+2034,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 8U)))))));
    bufp->chgBit(oldp+2035,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 9U)))))));
    bufp->chgBit(oldp+2036,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0xaU)))))));
    bufp->chgBit(oldp+2037,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0xbU)))))));
    bufp->chgBit(oldp+2038,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0xcU)))))));
    bufp->chgBit(oldp+2039,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0xdU)))))));
    bufp->chgBit(oldp+2040,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0xeU)))))));
    bufp->chgBit(oldp+2041,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0xfU)))))));
    bufp->chgBit(oldp+2042,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0x10U)))))));
    bufp->chgBit(oldp+2043,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0x11U)))))));
    bufp->chgBit(oldp+2044,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0x12U)))))));
    bufp->chgBit(oldp+2045,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0x13U)))))));
    bufp->chgBit(oldp+2046,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0x14U)))))));
    bufp->chgBit(oldp+2047,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0x15U)))))));
    bufp->chgBit(oldp+2048,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0x16U)))))));
    bufp->chgBit(oldp+2049,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0x17U)))))));
    bufp->chgBit(oldp+2050,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0x18U)))))));
    bufp->chgBit(oldp+2051,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0x19U)))))));
    bufp->chgBit(oldp+2052,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0x1aU)))))));
    bufp->chgBit(oldp+2053,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0x1bU)))))));
    bufp->chgBit(oldp+2054,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0x1cU)))))));
    bufp->chgBit(oldp+2055,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0x1dU)))))));
    bufp->chgBit(oldp+2056,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0x1eU)))))));
    bufp->chgBit(oldp+2057,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[3U] 
                                            >> 0x1fU)))))));
    bufp->chgBit(oldp+2058,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & vlSelf->previous[2U]))))));
    bufp->chgBit(oldp+2059,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 1U)))))));
    bufp->chgBit(oldp+2060,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 2U)))))));
    bufp->chgBit(oldp+2061,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 3U)))))));
    bufp->chgBit(oldp+2062,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 4U)))))));
    bufp->chgBit(oldp+2063,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 5U)))))));
    bufp->chgBit(oldp+2064,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 6U)))))));
    bufp->chgBit(oldp+2065,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 7U)))))));
    bufp->chgBit(oldp+2066,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 8U)))))));
    bufp->chgBit(oldp+2067,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 9U)))))));
    bufp->chgBit(oldp+2068,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0xaU)))))));
    bufp->chgBit(oldp+2069,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0xbU)))))));
    bufp->chgBit(oldp+2070,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0xcU)))))));
    bufp->chgBit(oldp+2071,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0xdU)))))));
    bufp->chgBit(oldp+2072,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0xeU)))))));
    bufp->chgBit(oldp+2073,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0xfU)))))));
    bufp->chgBit(oldp+2074,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0x10U)))))));
    bufp->chgBit(oldp+2075,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0x11U)))))));
    bufp->chgBit(oldp+2076,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0x12U)))))));
    bufp->chgBit(oldp+2077,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0x13U)))))));
    bufp->chgBit(oldp+2078,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0x14U)))))));
    bufp->chgBit(oldp+2079,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0x15U)))))));
    bufp->chgBit(oldp+2080,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0x16U)))))));
    bufp->chgBit(oldp+2081,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0x17U)))))));
    bufp->chgBit(oldp+2082,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0x18U)))))));
    bufp->chgBit(oldp+2083,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0x19U)))))));
    bufp->chgBit(oldp+2084,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0x1aU)))))));
    bufp->chgBit(oldp+2085,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0x1bU)))))));
    bufp->chgBit(oldp+2086,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0x1cU)))))));
    bufp->chgBit(oldp+2087,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0x1dU)))))));
    bufp->chgBit(oldp+2088,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0x1eU)))))));
    bufp->chgBit(oldp+2089,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[2U] 
                                            >> 0x1fU)))))));
    bufp->chgBit(oldp+2090,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & vlSelf->previous[1U]))))));
    bufp->chgBit(oldp+2091,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 1U)))))));
    bufp->chgBit(oldp+2092,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 2U)))))));
    bufp->chgBit(oldp+2093,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 3U)))))));
    bufp->chgBit(oldp+2094,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 4U)))))));
    bufp->chgBit(oldp+2095,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 5U)))))));
    bufp->chgBit(oldp+2096,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 6U)))))));
    bufp->chgBit(oldp+2097,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 7U)))))));
    bufp->chgBit(oldp+2098,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 8U)))))));
    bufp->chgBit(oldp+2099,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 9U)))))));
    bufp->chgBit(oldp+2100,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0xaU)))))));
    bufp->chgBit(oldp+2101,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0xbU)))))));
    bufp->chgBit(oldp+2102,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0xcU)))))));
    bufp->chgBit(oldp+2103,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0xdU)))))));
    bufp->chgBit(oldp+2104,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0xeU)))))));
    bufp->chgBit(oldp+2105,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0xfU)))))));
    bufp->chgBit(oldp+2106,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0x10U)))))));
    bufp->chgBit(oldp+2107,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0x11U)))))));
    bufp->chgBit(oldp+2108,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0x12U)))))));
    bufp->chgBit(oldp+2109,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0x13U)))))));
    bufp->chgBit(oldp+2110,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0x14U)))))));
    bufp->chgBit(oldp+2111,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0x15U)))))));
    bufp->chgBit(oldp+2112,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0x16U)))))));
    bufp->chgBit(oldp+2113,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0x17U)))))));
    bufp->chgBit(oldp+2114,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0x18U)))))));
    bufp->chgBit(oldp+2115,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0x19U)))))));
    bufp->chgBit(oldp+2116,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0x1aU)))))));
    bufp->chgBit(oldp+2117,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0x1bU)))))));
    bufp->chgBit(oldp+2118,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0x1cU)))))));
    bufp->chgBit(oldp+2119,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0x1dU)))))));
    bufp->chgBit(oldp+2120,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0x1eU)))))));
    bufp->chgBit(oldp+2121,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___05724_)) 
                                         & (vlSelf->previous[1U] 
                                            >> 0x1fU)))))));
    bufp->chgBit(oldp+2122,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27880___DOT__IQ))))));
    bufp->chgBit(oldp+2123,((1U & (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                         | (vlSelf->weight[3U] 
                                            >> 0x10U)))))));
    bufp->chgBit(oldp+2124,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                             | (vlSelf->weight[3U] 
                                                >> 0x10U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___16768___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___07694_))))))));
    bufp->chgBit(oldp+2125,((1U & (~ ((~ (vlSelf->weight[3U] 
                                          >> 0x17U)) 
                                      & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))))));
    bufp->chgBit(oldp+2126,((1U & (~ ((~ ((~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                 | (vlSelf->weight[3U] 
                                                    >> 0x10U)))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___16768___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___07694_))))) 
                                      | ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16637___DOT___1_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___16645___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___16656___DOT___2_))))) 
                                             & ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___16652___DOT___3_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___16655___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___16646___DOT___2_))))) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___16637___DOT___1_))))) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___05719_))))))));
    bufp->chgBit(oldp+2127,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 0x10U)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                         & (vlSelf->activation[2U] 
                                            >> 0x10U)))))));
    bufp->chgBit(oldp+2128,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                       & (vlSelf->activation[0U] 
                                          >> 0x10U)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                         & (vlSelf->activation[3U] 
                                            >> 0x10U)))))));
    bufp->chgBit(oldp+2129,((1U & (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                         | (vlSelf->weight[3U] 
                                            >> 0x18U)))))));
    bufp->chgBit(oldp+2130,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                             | (vlSelf->weight[3U] 
                                                >> 0x18U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___16793___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___07694_))))))));
    bufp->chgBit(oldp+2131,((1U & (~ ((~ (vlSelf->weight[3U] 
                                          >> 0x1fU)) 
                                      & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))))));
    bufp->chgBit(oldp+2132,((1U & (~ ((~ ((~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                 | (vlSelf->weight[3U] 
                                                    >> 0x18U)))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___16793___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___07694_))))) 
                                      | ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16681___DOT___1_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___16689___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___16700___DOT___2_))))) 
                                             & ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___16696___DOT___3_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___16699___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___16690___DOT___2_))))) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___16681___DOT___1_))))) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___05719_))))))));
    bufp->chgBit(oldp+2133,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 0x18U)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                         & (vlSelf->activation[3U] 
                                            >> 0x18U)))))));
    bufp->chgBit(oldp+2134,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                       & (vlSelf->activation[2U] 
                                          >> 0x18U)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                         & (vlSelf->activation[0U] 
                                            >> 0x18U)))))));
    bufp->chgBit(oldp+2135,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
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
                                                  >> 0x18U)))))))));
    bufp->chgBit(oldp+2136,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16714___DOT___3_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+2137,((1U & (~ ((vlSelf->weight[3U] 
                                       >> 0x11U) & (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+2138,((1U & (~ ((~ ((vlSelf->weight[3U] 
                                           >> 0x11U) 
                                          & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___16645___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___07694_)))))));
    bufp->chgBit(oldp+2139,((1U & (((~ (((~ (IData)(vlSelf->DotControl__DOT___16655___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___16637___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___16645___DOT___3_)))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___16638___DOT___2_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___16656___DOT___2_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___07715_)))))) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___05719_))) 
                                   | ((~ ((~ ((vlSelf->weight[3U] 
                                               >> 0x11U) 
                                              & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___16645___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___07694_)))) 
                                      & (IData)(vlSelf->DotControl__DOT___05719_))))));
    bufp->chgBit(oldp+2140,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 0x11U)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                         & (vlSelf->activation[2U] 
                                            >> 0x11U)))))));
    bufp->chgBit(oldp+2141,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                       & (vlSelf->activation[0U] 
                                          >> 0x11U)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                         & (vlSelf->activation[3U] 
                                            >> 0x11U)))))));
    bufp->chgBit(oldp+2142,((1U & (~ ((vlSelf->weight[3U] 
                                       >> 0x19U) & (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+2143,((1U & (~ ((~ ((vlSelf->weight[3U] 
                                           >> 0x19U) 
                                          & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___16689___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___07694_)))))));
    bufp->chgBit(oldp+2144,((1U & (((~ (((~ (IData)(vlSelf->DotControl__DOT___16699___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___16681___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___16689___DOT___3_)))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___16682___DOT___2_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___16700___DOT___2_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___07759_)))))) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___05719_))) 
                                   | ((~ ((~ ((vlSelf->weight[3U] 
                                               >> 0x19U) 
                                              & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___16689___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___07694_)))) 
                                      & (IData)(vlSelf->DotControl__DOT___05719_))))));
    bufp->chgBit(oldp+2145,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 0x19U)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                         & (vlSelf->activation[3U] 
                                            >> 0x19U)))))));
    bufp->chgBit(oldp+2146,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                       & (vlSelf->activation[2U] 
                                          >> 0x19U)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                         & (vlSelf->activation[0U] 
                                            >> 0x19U)))))));
    bufp->chgBit(oldp+2147,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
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
                                                  >> 0x19U)))))))));
    bufp->chgBit(oldp+2148,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___16714___DOT___3_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___16752___DOT___1_))))))));
    bufp->chgBit(oldp+2149,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___16714___DOT___3_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___16752___DOT___1_))))) 
                                      & (IData)(vlSelf->DotControl__DOT___16754___DOT___2_))))));
    bufp->chgBit(oldp+2150,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27882___DOT__IQ))))));
    bufp->chgBit(oldp+2151,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 0x12U)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                         & (vlSelf->activation[3U] 
                                            >> 0x12U)))))));
    bufp->chgBit(oldp+2152,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                       & (vlSelf->activation[2U] 
                                          >> 0x12U)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                         & (vlSelf->activation[0U] 
                                            >> 0x12U)))))));
    bufp->chgBit(oldp+2153,((1U & (~ ((vlSelf->weight[3U] 
                                       >> 0x12U) & (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+2154,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 0x1aU)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                         & (vlSelf->activation[3U] 
                                            >> 0x1aU)))))));
    bufp->chgBit(oldp+2155,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                       & (vlSelf->activation[2U] 
                                          >> 0x1aU)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                         & (vlSelf->activation[0U] 
                                            >> 0x1aU)))))));
    bufp->chgBit(oldp+2156,((1U & (~ ((vlSelf->weight[3U] 
                                       >> 0x1aU) & (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+2157,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___16757___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___07881_)))))));
    bufp->chgBit(oldp+2158,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 0x13U)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                         & (vlSelf->activation[3U] 
                                            >> 0x13U)))))));
    bufp->chgBit(oldp+2159,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                       & (vlSelf->activation[2U] 
                                          >> 0x13U)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                         & (vlSelf->activation[0U] 
                                            >> 0x13U)))))));
    bufp->chgBit(oldp+2160,(((vlSelf->weight[3U] >> 0x13U) 
                             & (IData)(vlSelf->DotControl__DOT___07694_))));
    bufp->chgBit(oldp+2161,((1U & (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___16825___DOT___2_)) 
                                         | ((vlSelf->weight[3U] 
                                             >> 0x13U) 
                                            & (IData)(vlSelf->DotControl__DOT___07694_))))))));
    bufp->chgBit(oldp+2162,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 0x1bU)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                         & (vlSelf->activation[3U] 
                                            >> 0x1bU)))))));
    bufp->chgBit(oldp+2163,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                       & (vlSelf->activation[2U] 
                                          >> 0x1bU)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                         & (vlSelf->activation[0U] 
                                            >> 0x1bU)))))));
    bufp->chgBit(oldp+2164,(((vlSelf->weight[3U] >> 0x1bU) 
                             & (IData)(vlSelf->DotControl__DOT___07694_))));
    bufp->chgBit(oldp+2165,((1U & (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___16856___DOT___2_)) 
                                         | ((vlSelf->weight[3U] 
                                             >> 0x1bU) 
                                            & (IData)(vlSelf->DotControl__DOT___07694_))))))));
    bufp->chgBit(oldp+2166,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27884___DOT__IQ))))));
    bufp->chgBit(oldp+2167,((1U & (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                         | (~ (vlSelf->weight[3U] 
                                               >> 0x14U))))))));
    bufp->chgBit(oldp+2168,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 0x14U)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                         & (vlSelf->activation[3U] 
                                            >> 0x14U)))))));
    bufp->chgBit(oldp+2169,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                       & (vlSelf->activation[2U] 
                                          >> 0x14U)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                         & (vlSelf->activation[0U] 
                                            >> 0x14U)))))));
    bufp->chgBit(oldp+2170,((1U & (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                         | (~ (vlSelf->weight[3U] 
                                               >> 0x1cU))))))));
    bufp->chgBit(oldp+2171,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 0x1cU)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                         & (vlSelf->activation[3U] 
                                            >> 0x1cU)))))));
    bufp->chgBit(oldp+2172,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                       & (vlSelf->activation[2U] 
                                          >> 0x1cU)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                         & (vlSelf->activation[0U] 
                                            >> 0x1cU)))))));
    bufp->chgBit(oldp+2173,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___16882___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___08022_)))))));
    bufp->chgBit(oldp+2174,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27885___DOT__IQ))))));
    bufp->chgBit(oldp+2175,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___16825___DOT___2_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                            & (vlSelf->weight[3U] 
                                               >> 0x15U))))))));
    bufp->chgBit(oldp+2176,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 0x15U)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                         & (vlSelf->activation[3U] 
                                            >> 0x15U)))))));
    bufp->chgBit(oldp+2177,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                       & (vlSelf->activation[2U] 
                                          >> 0x15U)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                         & (vlSelf->activation[0U] 
                                            >> 0x15U)))))));
    bufp->chgBit(oldp+2178,((1U & (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                         | (~ (vlSelf->weight[3U] 
                                               >> 0x1dU))))))));
    bufp->chgBit(oldp+2179,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 0x1dU)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                         & (vlSelf->activation[3U] 
                                            >> 0x1dU)))))));
    bufp->chgBit(oldp+2180,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                       & (vlSelf->activation[2U] 
                                          >> 0x1dU)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                         & (vlSelf->activation[0U] 
                                            >> 0x1dU)))))));
    bufp->chgBit(oldp+2181,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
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
                                                  >> 0x1dU)))))))));
    bufp->chgBit(oldp+2182,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((IData)(vlSelf->DotControl__DOT___08026_) 
                                         | (IData)(vlSelf->DotControl__DOT___08099_)))))));
    bufp->chgBit(oldp+2183,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27886___DOT__IQ))))));
    bufp->chgBit(oldp+2184,((1U & (~ ((~ (vlSelf->weight[3U] 
                                          >> 0x16U)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___07694_)))))));
    bufp->chgBit(oldp+2185,((1U & (~ ((vlSelf->weight[3U] 
                                       >> 0x16U) & (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+2186,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                      | ((~ ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                             & (IData)(vlSelf->DotControl__DOT___16637___DOT___1_))) 
                                         & (~ ((vlSelf->weight[3U] 
                                                >> 0x16U) 
                                               & (IData)(vlSelf->DotControl__DOT___07694_)))))))));
    bufp->chgBit(oldp+2187,((1U & (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___16825___DOT___2_)) 
                                         | (~ ((~ (
                                                   vlSelf->weight[3U] 
                                                   >> 0x16U)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___07694_))))))))));
    bufp->chgBit(oldp+2188,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 0x16U)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                         & (vlSelf->activation[3U] 
                                            >> 0x16U)))))));
    bufp->chgBit(oldp+2189,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                       & (vlSelf->activation[2U] 
                                          >> 0x16U)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                         & (vlSelf->activation[0U] 
                                            >> 0x16U)))))));
    bufp->chgBit(oldp+2190,((1U & (~ ((~ (vlSelf->weight[3U] 
                                          >> 0x1eU)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___07694_)))))));
    bufp->chgBit(oldp+2191,((1U & (~ ((vlSelf->weight[3U] 
                                       >> 0x1eU) & (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+2192,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                      | ((~ ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                             & (IData)(vlSelf->DotControl__DOT___16681___DOT___1_))) 
                                         & (~ ((vlSelf->weight[3U] 
                                                >> 0x1eU) 
                                               & (IData)(vlSelf->DotControl__DOT___07694_)))))))));
    bufp->chgBit(oldp+2193,((1U & (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___16856___DOT___2_)) 
                                         | (~ ((~ (
                                                   vlSelf->weight[3U] 
                                                   >> 0x1eU)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___07694_))))))))));
    bufp->chgBit(oldp+2194,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 0x1eU)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                         & (vlSelf->activation[3U] 
                                            >> 0x1eU)))))));
    bufp->chgBit(oldp+2195,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                       & (vlSelf->activation[2U] 
                                          >> 0x1eU)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                         & (vlSelf->activation[0U] 
                                            >> 0x1eU)))))));
    bufp->chgBit(oldp+2196,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___17035___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___17131___DOT___1_)))) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+2197,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27887___DOT__IQ))))));
    bufp->chgBit(oldp+2198,((1U & (~ ((~ (vlSelf->weight[3U] 
                                          >> 0x17U)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___08209_)))))));
    bufp->chgBit(oldp+2199,((1U & (~ ((vlSelf->weight[3U] 
                                       >> 0x17U) & (IData)(vlSelf->DotControl__DOT___08209_))))));
    bufp->chgBit(oldp+2200,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 0x17U)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                         & (vlSelf->activation[3U] 
                                            >> 0x17U)))))));
    bufp->chgBit(oldp+2201,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                       & (vlSelf->activation[2U] 
                                          >> 0x17U)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                         & (vlSelf->activation[0U] 
                                            >> 0x17U)))))));
    bufp->chgBit(oldp+2202,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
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
                                                  >> 0x17U)))))))));
    bufp->chgBit(oldp+2203,((1U & (~ ((~ (vlSelf->weight[3U] 
                                          >> 0x1fU)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___08209_)))))));
    bufp->chgBit(oldp+2204,((1U & (~ ((vlSelf->weight[3U] 
                                       >> 0x1fU) & (IData)(vlSelf->DotControl__DOT___08209_))))));
    bufp->chgBit(oldp+2205,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 0x1fU)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                         & (vlSelf->activation[3U] 
                                            >> 0x1fU)))))));
    bufp->chgBit(oldp+2206,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                       & (vlSelf->activation[2U] 
                                          >> 0x1fU)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                         & (vlSelf->activation[0U] 
                                            >> 0x1fU)))))));
    bufp->chgBit(oldp+2207,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___17137___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___17246___DOT___1_)))) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+2208,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___17251___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___17343___DOT___1_))))))));
    bufp->chgBit(oldp+2209,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___17251___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___17343___DOT___1_))))) 
                                      & (IData)(vlSelf->DotControl__DOT___08410_))))));
    bufp->chgBit(oldp+2210,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27889___DOT__IQ))))));
    bufp->chgBit(oldp+2211,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___17349___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___08506_)))))));
    bufp->chgBit(oldp+2212,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27890___DOT__IQ))))));
    bufp->chgBit(oldp+2213,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___17446___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___17544___DOT___1_))))))));
    bufp->chgBit(oldp+2214,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27891___DOT__IQ))))));
    bufp->chgBit(oldp+2215,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17651___DOT___1_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+2216,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27892___DOT__IQ))))));
    bufp->chgBit(oldp+2217,((1U & (~ ((IData)(vlSelf->fire) 
                                      & (IData)(vlSelf->DotControl__DOT___17767___DOT___2_))))));
    bufp->chgBit(oldp+2218,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27893___DOT__IQ))))));
    bufp->chgBit(oldp+2219,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27894___DOT__IQ))))));
    bufp->chgBit(oldp+2220,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___17875___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___17965___DOT___1_))))))));
    bufp->chgBit(oldp+2221,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27895___DOT__IQ))))));
    bufp->chgBit(oldp+2222,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27897___DOT__IQ))))));
    bufp->chgBit(oldp+2223,((1U & (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                         | vlSelf->weight[3U]))))));
    bufp->chgBit(oldp+2224,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                             | vlSelf->weight[3U]))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___18167___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___07694_))))))));
    bufp->chgBit(oldp+2225,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16622___DOT___3_)) 
                                   & ((~ (IData)(vlSelf->DotControl__DOT___05710_)) 
                                      & (vlSelf->weight[3U] 
                                         >> 3U))))));
    bufp->chgBit(oldp+2226,((1U & (~ ((~ ((~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                 | vlSelf->weight[3U]))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___18167___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___07694_))))) 
                                      | ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___09095_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___18047___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___18059___DOT___2_))))) 
                                             & ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___18055___DOT___3_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___18058___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___18048___DOT___2_))))) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___09095_))))) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___05719_))))))));
    bufp->chgBit(oldp+2227,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                       & vlSelf->activation[1U]) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                         & vlSelf->activation[2U]))))));
    bufp->chgBit(oldp+2228,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                       & vlSelf->activation[0U]) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                         & vlSelf->activation[3U]))))));
    bufp->chgBit(oldp+2229,((1U & (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                         | (vlSelf->weight[3U] 
                                            >> 8U)))))));
    bufp->chgBit(oldp+2230,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                             | (vlSelf->weight[3U] 
                                                >> 8U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___18263___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___07694_))))))));
    bufp->chgBit(oldp+2231,((1U & (~ ((vlSelf->weight[3U] 
                                       >> 0xfU) | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_))))));
    bufp->chgBit(oldp+2232,((1U & (~ ((~ (vlSelf->weight[3U] 
                                          >> 0xfU)) 
                                      & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))))));
    bufp->chgBit(oldp+2233,((1U & (~ ((~ ((~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                 | (vlSelf->weight[3U] 
                                                    >> 8U)))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___18263___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___07694_))))) 
                                      | ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___18084___DOT___1_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___18092___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___18102___DOT___2_))))) 
                                             & ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___18099___DOT___3_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___18101___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___18093___DOT___2_))))) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___18084___DOT___1_))))) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___05719_))))))));
    bufp->chgBit(oldp+2234,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 8U)) | 
                                      ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                       & (vlSelf->activation[2U] 
                                          >> 8U)))))));
    bufp->chgBit(oldp+2235,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                       & (vlSelf->activation[0U] 
                                          >> 8U)) | 
                                      ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                       & (vlSelf->activation[3U] 
                                          >> 8U)))))));
    bufp->chgBit(oldp+2236,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18115___DOT___3_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+2237,((1U & (~ ((vlSelf->weight[3U] 
                                       >> 1U) & (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+2238,((1U & (~ ((~ ((vlSelf->weight[3U] 
                                           >> 1U) & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___18047___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___07694_)))))));
    bufp->chgBit(oldp+2239,((1U & (((~ (((~ (IData)(vlSelf->DotControl__DOT___18058___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___09095_)) 
                                            | (~ ((~ (IData)(vlSelf->DotControl__DOT___18028___DOT___2_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___09088_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___18047___DOT___1_)))))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___18040___DOT___2_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___18059___DOT___2_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___09100_)))))) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___05719_))) 
                                   | ((~ ((~ ((vlSelf->weight[3U] 
                                               >> 1U) 
                                              & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___18047___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___07694_)))) 
                                      & (IData)(vlSelf->DotControl__DOT___05719_))))));
    bufp->chgBit(oldp+2240,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 1U)) | 
                                      ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                       & (vlSelf->activation[2U] 
                                          >> 1U)))))));
    bufp->chgBit(oldp+2241,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                       & (vlSelf->activation[0U] 
                                          >> 1U)) | 
                                      ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                       & (vlSelf->activation[3U] 
                                          >> 1U)))))));
    bufp->chgBit(oldp+2242,((1U & (~ ((vlSelf->weight[3U] 
                                       >> 9U) & (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+2243,((1U & (~ ((~ ((vlSelf->weight[3U] 
                                           >> 9U) & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___18092___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___07694_)))))));
    bufp->chgBit(oldp+2244,((1U & (((~ (((~ (IData)(vlSelf->DotControl__DOT___18101___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___18084___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___18092___DOT___3_)))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___18085___DOT___2_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___18102___DOT___2_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___09145_)))))) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___05719_))) 
                                   | ((~ ((~ ((vlSelf->weight[3U] 
                                               >> 9U) 
                                              & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___18092___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___07694_)))) 
                                      & (IData)(vlSelf->DotControl__DOT___05719_))))));
    bufp->chgBit(oldp+2245,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 9U)) | 
                                      ((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                       & (vlSelf->activation[2U] 
                                          >> 9U)))))));
    bufp->chgBit(oldp+2246,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                       & (vlSelf->activation[0U] 
                                          >> 9U)) | 
                                      ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                       & (vlSelf->activation[3U] 
                                          >> 9U)))))));
    bufp->chgBit(oldp+2247,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___18115___DOT___3_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___18151___DOT___1_))))))));
    bufp->chgBit(oldp+2248,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___18115___DOT___3_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___18151___DOT___1_))))) 
                                      & (IData)(vlSelf->DotControl__DOT___18153___DOT___2_))))));
    bufp->chgBit(oldp+2249,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27899___DOT__IQ))))));
    bufp->chgBit(oldp+2250,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 2U)) | 
                                      ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                       & (vlSelf->activation[3U] 
                                          >> 2U)))))));
    bufp->chgBit(oldp+2251,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                       & (vlSelf->activation[2U] 
                                          >> 2U)) | 
                                      ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                       & (vlSelf->activation[0U] 
                                          >> 2U)))))));
    bufp->chgBit(oldp+2252,((1U & (((~ (IData)(vlSelf->DotControl__DOT___18054___DOT___1_)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___07694_))) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[3U] 
                                         >> 2U))))));
    bufp->chgBit(oldp+2253,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 0xaU)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                         & (vlSelf->activation[3U] 
                                            >> 0xaU)))))));
    bufp->chgBit(oldp+2254,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                       & (vlSelf->activation[2U] 
                                          >> 0xaU)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                         & (vlSelf->activation[0U] 
                                            >> 0xaU)))))));
    bufp->chgBit(oldp+2255,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___18156___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___09266_)))))));
    bufp->chgBit(oldp+2256,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27900___DOT__IQ))))));
    bufp->chgBit(oldp+2257,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 3U)) | 
                                      ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                       & (vlSelf->activation[3U] 
                                          >> 3U)))))));
    bufp->chgBit(oldp+2258,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                       & (vlSelf->activation[2U] 
                                          >> 3U)) | 
                                      ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                       & (vlSelf->activation[0U] 
                                          >> 3U)))))));
    bufp->chgBit(oldp+2259,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                      | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                         & (vlSelf->weight[3U] 
                                            >> 3U)))))));
    bufp->chgBit(oldp+2260,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 0xbU)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                         & (vlSelf->activation[3U] 
                                            >> 0xbU)))))));
    bufp->chgBit(oldp+2261,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                       & (vlSelf->activation[2U] 
                                          >> 0xbU)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                         & (vlSelf->activation[0U] 
                                            >> 0xbU)))))));
    bufp->chgBit(oldp+2262,(((vlSelf->weight[3U] >> 0xbU) 
                             & (IData)(vlSelf->DotControl__DOT___07694_))));
    bufp->chgBit(oldp+2263,((1U & (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___18259___DOT___2_)) 
                                         | ((vlSelf->weight[3U] 
                                             >> 0xbU) 
                                            & (IData)(vlSelf->DotControl__DOT___07694_))))))));
    bufp->chgBit(oldp+2264,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___18216___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___18282___DOT___1_))))))));
    bufp->chgBit(oldp+2265,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27901___DOT__IQ))))));
    bufp->chgBit(oldp+2266,((1U & (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                         | (~ (vlSelf->weight[3U] 
                                               >> 4U))))))));
    bufp->chgBit(oldp+2267,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 4U)) | 
                                      ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                       & (vlSelf->activation[3U] 
                                          >> 4U)))))));
    bufp->chgBit(oldp+2268,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                       & (vlSelf->activation[2U] 
                                          >> 4U)) | 
                                      ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                       & (vlSelf->activation[0U] 
                                          >> 4U)))))));
    bufp->chgBit(oldp+2269,((1U & (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                         | (~ (vlSelf->weight[3U] 
                                               >> 0xcU))))))));
    bufp->chgBit(oldp+2270,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 0xcU)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                         & (vlSelf->activation[3U] 
                                            >> 0xcU)))))));
    bufp->chgBit(oldp+2271,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                       & (vlSelf->activation[2U] 
                                          >> 0xcU)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                         & (vlSelf->activation[0U] 
                                            >> 0xcU)))))));
    bufp->chgBit(oldp+2272,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___18287___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___09411_)))))));
    bufp->chgBit(oldp+2273,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27902___DOT__IQ))))));
    bufp->chgBit(oldp+2274,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                      | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                         & (vlSelf->weight[3U] 
                                            >> 5U)))))));
    bufp->chgBit(oldp+2275,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 5U)) | 
                                      ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                       & (vlSelf->activation[3U] 
                                          >> 5U)))))));
    bufp->chgBit(oldp+2276,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                       & (vlSelf->activation[2U] 
                                          >> 5U)) | 
                                      ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                       & (vlSelf->activation[0U] 
                                          >> 5U)))))));
    bufp->chgBit(oldp+2277,((1U & (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                         | (~ (vlSelf->weight[3U] 
                                               >> 0xdU))))))));
    bufp->chgBit(oldp+2278,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 0xdU)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                         & (vlSelf->activation[3U] 
                                            >> 0xdU)))))));
    bufp->chgBit(oldp+2279,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                       & (vlSelf->activation[2U] 
                                          >> 0xdU)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                         & (vlSelf->activation[0U] 
                                            >> 0xdU)))))));
    bufp->chgBit(oldp+2280,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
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
                                                  >> 0xdU)))))))));
    bufp->chgBit(oldp+2281,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___18363___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___18440___DOT___1_))))))));
    bufp->chgBit(oldp+2282,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27903___DOT__IQ))))));
    bufp->chgBit(oldp+2283,((1U & (~ ((~ (vlSelf->weight[3U] 
                                          >> 6U)) | 
                                      (~ (IData)(vlSelf->DotControl__DOT___07694_)))))));
    bufp->chgBit(oldp+2284,((1U & (~ ((vlSelf->weight[3U] 
                                       >> 6U) & (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+2285,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___18228___DOT___1_)) 
                                         & (~ ((vlSelf->weight[3U] 
                                                >> 6U) 
                                               & (IData)(vlSelf->DotControl__DOT___07694_)))))))));
    bufp->chgBit(oldp+2286,((1U & (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___18227___DOT___3_)) 
                                         | (~ ((~ (
                                                   vlSelf->weight[3U] 
                                                   >> 6U)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___07694_))))))))));
    bufp->chgBit(oldp+2287,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 6U)) | 
                                      ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                       & (vlSelf->activation[3U] 
                                          >> 6U)))))));
    bufp->chgBit(oldp+2288,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                       & (vlSelf->activation[2U] 
                                          >> 6U)) | 
                                      ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                       & (vlSelf->activation[0U] 
                                          >> 6U)))))));
    bufp->chgBit(oldp+2289,((1U & (~ ((~ (vlSelf->weight[3U] 
                                          >> 0xeU)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___07694_)))))));
    bufp->chgBit(oldp+2290,((1U & (~ ((vlSelf->weight[3U] 
                                       >> 0xeU) & (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+2291,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                      | ((~ ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                             & (IData)(vlSelf->DotControl__DOT___18084___DOT___1_))) 
                                         & (~ ((vlSelf->weight[3U] 
                                                >> 0xeU) 
                                               & (IData)(vlSelf->DotControl__DOT___07694_)))))))));
    bufp->chgBit(oldp+2292,((1U & (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___18259___DOT___2_)) 
                                         | (~ ((~ (
                                                   vlSelf->weight[3U] 
                                                   >> 0xeU)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___07694_))))))))));
    bufp->chgBit(oldp+2293,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 0xeU)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                         & (vlSelf->activation[3U] 
                                            >> 0xeU)))))));
    bufp->chgBit(oldp+2294,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                       & (vlSelf->activation[2U] 
                                          >> 0xeU)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                         & (vlSelf->activation[0U] 
                                            >> 0xeU)))))));
    bufp->chgBit(oldp+2295,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___18445___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___09593_)))))));
    bufp->chgBit(oldp+2296,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27904___DOT__IQ))))));
    bufp->chgBit(oldp+2297,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 7U)) | 
                                      ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                       & (vlSelf->activation[3U] 
                                          >> 7U)))))));
    bufp->chgBit(oldp+2298,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                       & (vlSelf->activation[2U] 
                                          >> 7U)) | 
                                      ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                       & (vlSelf->activation[0U] 
                                          >> 7U)))))));
    bufp->chgBit(oldp+2299,((1U & (~ ((~ (vlSelf->weight[3U] 
                                          >> 0xfU)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___08209_)))))));
    bufp->chgBit(oldp+2300,((1U & (~ ((vlSelf->weight[3U] 
                                       >> 0xfU) & (IData)(vlSelf->DotControl__DOT___08209_))))));
    bufp->chgBit(oldp+2301,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                       & (vlSelf->activation[1U] 
                                          >> 0xfU)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)) 
                                         & (vlSelf->activation[3U] 
                                            >> 0xfU)))))));
    bufp->chgBit(oldp+2302,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)) 
                                       & (vlSelf->activation[2U] 
                                          >> 0xfU)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___1_)) 
                                         & (vlSelf->activation[0U] 
                                            >> 0xfU)))))));
    bufp->chgBit(oldp+2303,((1U & (~ ((~ (((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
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
                                                  >> 0xfU)))))))));
    bufp->chgBit(oldp+2304,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((IData)(vlSelf->DotControl__DOT___09597_) 
                                         | (IData)(vlSelf->DotControl__DOT___09704_)))))));
    bufp->chgBit(oldp+2305,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27905___DOT__IQ))))));
    bufp->chgBit(oldp+2306,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___18659___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___18752___DOT___1_))))))));
    bufp->chgBit(oldp+2307,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27906___DOT__IQ))))));
    bufp->chgBit(oldp+2308,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___18757___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___09899_)))))));
    bufp->chgBit(oldp+2309,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27907___DOT__IQ))))));
    bufp->chgBit(oldp+2310,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___18856___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___18956___DOT___1_))))))));
    bufp->chgBit(oldp+2311,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27908___DOT__IQ))))));
    bufp->chgBit(oldp+2312,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19063___DOT___1_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+2313,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27909___DOT__IQ))))));
    bufp->chgBit(oldp+2314,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___10112_) 
                                          & (IData)(vlSelf->DotControl__DOT___10219_))) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+2315,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27911___DOT__IQ))))));
    bufp->chgBit(oldp+2316,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___19376___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___10333_))) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+2317,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27912___DOT__IQ))))));
    bufp->chgBit(oldp+2318,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ ((IData)(vlSelf->DotControl__DOT___19382___DOT___1_) 
                                             | (IData)(vlSelf->DotControl__DOT___10475_))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___19430___DOT___1_)) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___19372___DOT___1_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___19406___DOT___3_))))))))));
    bufp->chgBit(oldp+2319,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27914___DOT__IQ))))));
    bufp->chgBit(oldp+2320,((1U & (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                         | (vlSelf->weight[2U] 
                                            >> 0x10U)))))));
    bufp->chgBit(oldp+2321,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                             | (vlSelf->weight[2U] 
                                                >> 0x10U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___19554___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___07694_))))))));
    bufp->chgBit(oldp+2322,((1U & (~ ((vlSelf->weight[2U] 
                                       >> 0x17U) | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_))))));
    bufp->chgBit(oldp+2323,((1U & (~ ((~ (vlSelf->weight[2U] 
                                          >> 0x17U)) 
                                      & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))))));
    bufp->chgBit(oldp+2324,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___1_)) 
                                      | ((vlSelf->weight[2U] 
                                          >> 0x13U) 
                                         | (IData)(vlSelf->DotControl__DOT___05710_)))))));
    bufp->chgBit(oldp+2325,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16622___DOT___3_)) 
                                      & ((~ (vlSelf->weight[2U] 
                                             >> 0x13U)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___05710_))))))));
    bufp->chgBit(oldp+2326,((1U & (~ ((~ ((~ ((IData)(vlSelf->DotControl__DOT___05719_) 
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
                                         & (~ (IData)(vlSelf->DotControl__DOT___05719_))))))));
    bufp->chgBit(oldp+2327,((1U & (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                         | (vlSelf->weight[2U] 
                                            >> 0x18U)))))));
    bufp->chgBit(oldp+2328,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                             | (vlSelf->weight[2U] 
                                                >> 0x18U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___19628___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___07694_))))))));
    bufp->chgBit(oldp+2329,((1U & (~ ((vlSelf->weight[2U] 
                                       >> 0x1fU) | (IData)(vlSelf->DotControl__DOT___16625___DOT___1_))))));
    bufp->chgBit(oldp+2330,((1U & (~ ((~ (vlSelf->weight[2U] 
                                          >> 0x1fU)) 
                                      & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))))));
    bufp->chgBit(oldp+2331,((1U & (~ ((~ ((~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                 | (vlSelf->weight[2U] 
                                                    >> 0x18U)))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___19628___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___07694_))))) 
                                      | ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___19490___DOT___1_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___19498___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___19509___DOT___2_))))) 
                                             & ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___19506___DOT___3_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___19508___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___19499___DOT___2_))))) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___19490___DOT___1_))))) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___05719_))))))));
    bufp->chgBit(oldp+2332,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19517___DOT___3_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+2333,((1U & (((~ (IData)(vlSelf->DotControl__DOT___19458___DOT___1_)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___07694_))) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[2U] 
                                         >> 0x11U))))));
    bufp->chgBit(oldp+2334,((1U & (((~ (((~ (IData)(vlSelf->DotControl__DOT___19469___DOT___0_)) 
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
                                               >> 0x11U))))))));
    bufp->chgBit(oldp+2335,((1U & (~ ((vlSelf->weight[2U] 
                                       >> 0x19U) & (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+2336,((1U & (~ ((~ ((vlSelf->weight[2U] 
                                           >> 0x19U) 
                                          & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___19498___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___07694_)))))));
    bufp->chgBit(oldp+2337,((1U & (((~ (((~ (IData)(vlSelf->DotControl__DOT___19508___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___19490___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___19498___DOT___3_)))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___19491___DOT___2_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___19509___DOT___2_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___10534_)))))) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___05719_))) 
                                   | ((~ ((~ ((vlSelf->weight[2U] 
                                               >> 0x19U) 
                                              & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___19498___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___07694_)))) 
                                      & (IData)(vlSelf->DotControl__DOT___05719_))))));
    bufp->chgBit(oldp+2338,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___19517___DOT___3_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___19543___DOT___1_))))))));
    bufp->chgBit(oldp+2339,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___19517___DOT___3_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___19543___DOT___1_))))) 
                                      & (IData)(vlSelf->DotControl__DOT___19545___DOT___2_))))));
    bufp->chgBit(oldp+2340,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27916___DOT__IQ))))));
    bufp->chgBit(oldp+2341,((1U & (~ ((vlSelf->weight[2U] 
                                       >> 0x12U) & (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+2342,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                      | ((~ ((~ (IData)(vlSelf->DotControl__DOT___10543_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___19500___DOT___2_)) 
                                                | (IData)(vlSelf->DotControl__DOT___07694_)))) 
                                         | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                            & (vlSelf->weight[2U] 
                                               >> 0x1aU))))))));
    bufp->chgBit(oldp+2343,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___19548___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___10624_)))))));
    bufp->chgBit(oldp+2344,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27917___DOT__IQ))))));
    bufp->chgBit(oldp+2345,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19598___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                         | (~ (vlSelf->weight[2U] 
                                               >> 0x13U))))))));
    bufp->chgBit(oldp+2346,(((vlSelf->weight[2U] >> 0x1bU) 
                             & (IData)(vlSelf->DotControl__DOT___07694_))));
    bufp->chgBit(oldp+2347,((1U & (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___19624___DOT___2_)) 
                                         | ((vlSelf->weight[2U] 
                                             >> 0x1bU) 
                                            & (IData)(vlSelf->DotControl__DOT___07694_))))))));
    bufp->chgBit(oldp+2348,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___19591___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___19645___DOT___1_))))))));
    bufp->chgBit(oldp+2349,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27918___DOT__IQ))))));
    bufp->chgBit(oldp+2350,((1U & (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                         | (~ (vlSelf->weight[2U] 
                                               >> 0x14U))))))));
    bufp->chgBit(oldp+2351,((1U & (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                         | (~ (vlSelf->weight[2U] 
                                               >> 0x1cU))))))));
    bufp->chgBit(oldp+2352,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19712___DOT___1_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+2353,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27919___DOT__IQ))))));
    bufp->chgBit(oldp+2354,((1U & (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                         | (~ (vlSelf->weight[2U] 
                                               >> 0x15U))))))));
    bufp->chgBit(oldp+2355,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___19624___DOT___2_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                            & (vlSelf->weight[2U] 
                                               >> 0x1dU))))))));
    bufp->chgBit(oldp+2356,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___19716___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___10816_)))))));
    bufp->chgBit(oldp+2357,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27920___DOT__IQ))))));
    bufp->chgBit(oldp+2358,((1U & (~ ((~ (vlSelf->weight[2U] 
                                          >> 0x16U)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___07694_)))))));
    bufp->chgBit(oldp+2359,((1U & (~ ((vlSelf->weight[2U] 
                                       >> 0x16U) & (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+2360,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___19598___DOT___1_)) 
                                         & (~ ((vlSelf->weight[2U] 
                                                >> 0x16U) 
                                               & (IData)(vlSelf->DotControl__DOT___07694_)))))))));
    bufp->chgBit(oldp+2361,((1U & (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___19597___DOT___2_)) 
                                         | (~ ((~ (
                                                   vlSelf->weight[2U] 
                                                   >> 0x16U)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___07694_))))))))));
    bufp->chgBit(oldp+2362,((1U & (~ ((~ (vlSelf->weight[2U] 
                                          >> 0x1eU)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___07694_)))))));
    bufp->chgBit(oldp+2363,((1U & (~ ((vlSelf->weight[2U] 
                                       >> 0x1eU) & (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+2364,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                      | ((~ ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                             & (IData)(vlSelf->DotControl__DOT___19490___DOT___1_))) 
                                         & (~ ((vlSelf->weight[2U] 
                                                >> 0x1eU) 
                                               & (IData)(vlSelf->DotControl__DOT___07694_)))))))));
    bufp->chgBit(oldp+2365,((1U & (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___19624___DOT___2_)) 
                                         | (~ ((~ (
                                                   vlSelf->weight[2U] 
                                                   >> 0x1eU)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___07694_))))))))));
    bufp->chgBit(oldp+2366,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___19786___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___19874___DOT___1_)))) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+2367,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27921___DOT__IQ))))));
    bufp->chgBit(oldp+2368,((1U & (~ ((~ (vlSelf->weight[2U] 
                                          >> 0x17U)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___08209_)))))));
    bufp->chgBit(oldp+2369,((1U & (~ ((vlSelf->weight[2U] 
                                       >> 0x17U) & (IData)(vlSelf->DotControl__DOT___08209_))))));
    bufp->chgBit(oldp+2370,((1U & (~ ((vlSelf->weight[2U] 
                                       >> 0x1fU) & (IData)(vlSelf->DotControl__DOT___08209_))))));
    bufp->chgBit(oldp+2371,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___10914_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___19983___DOT___1_))))))));
    bufp->chgBit(oldp+2372,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___19987___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___20082___DOT___1_))))))));
    bufp->chgBit(oldp+2373,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___19987___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___20082___DOT___1_))))) 
                                      & (IData)(vlSelf->DotControl__DOT___11115_))))));
    bufp->chgBit(oldp+2374,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27923___DOT__IQ))))));
    bufp->chgBit(oldp+2375,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___20088___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___11210_)))))));
    bufp->chgBit(oldp+2376,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27924___DOT__IQ))))));
    bufp->chgBit(oldp+2377,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___20184___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___20280___DOT___1_))))))));
    bufp->chgBit(oldp+2378,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27925___DOT__IQ))))));
    bufp->chgBit(oldp+2379,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20388___DOT___1_)) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+2380,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27926___DOT__IQ))))));
    bufp->chgBit(oldp+2381,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20500___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11420_))) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+2382,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27928___DOT__IQ))))));
    bufp->chgBit(oldp+2383,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20701___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___20703___DOT___1_))) 
                                      & (IData)(vlSelf->fire))))));
    bufp->chgBit(oldp+2384,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27929___DOT__IQ))))));
    bufp->chgBit(oldp+2385,((1U & (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                         | vlSelf->weight[2U]))))));
    bufp->chgBit(oldp+2386,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                             | vlSelf->weight[2U]))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___20882___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___07694_))))))));
    bufp->chgBit(oldp+2387,((1U & (~ ((~ (vlSelf->weight[2U] 
                                          >> 7U)) & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))))));
    bufp->chgBit(oldp+2388,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16622___DOT___3_)) 
                                      & ((~ (vlSelf->weight[2U] 
                                             >> 3U)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___05710_))))))));
    bufp->chgBit(oldp+2389,((1U & (~ ((~ ((~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                 | vlSelf->weight[2U]))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___20882___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___07694_))))) 
                                      | ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___20783___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___20795___DOT___2_))))) 
                                             & ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___20791___DOT___3_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___20794___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___20784___DOT___2_))))) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_))))) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___05719_))))))));
    bufp->chgBit(oldp+2390,((1U & (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                         | (vlSelf->weight[2U] 
                                            >> 8U)))))));
    bufp->chgBit(oldp+2391,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                             | (vlSelf->weight[2U] 
                                                >> 8U)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___20906___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___07694_))))))));
    bufp->chgBit(oldp+2392,((1U & (~ ((~ (vlSelf->weight[2U] 
                                          >> 0xfU)) 
                                      & (IData)(vlSelf->DotControl__DOT___16626___DOT___2_))))));
    bufp->chgBit(oldp+2393,((1U & (~ ((~ ((~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                                 | (vlSelf->weight[2U] 
                                                    >> 8U)))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___20906___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___07694_))))) 
                                      | ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20815___DOT___1_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___20823___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___20835___DOT___2_))))) 
                                             & ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___20831___DOT___3_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___20834___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___20824___DOT___2_))))) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___20815___DOT___1_))))) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___05719_))))))));
    bufp->chgBit(oldp+2394,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20844___DOT___3_)) 
                                      & ((~ (((~ (IData)(vlSelf->DotControl__DOT___20801___DOT___2_)) 
                                              | (IData)(vlSelf->DotControl__DOT___11823_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___20841___DOT___2_)) 
                                                | (IData)(vlSelf->DotControl__DOT___11863_)))) 
                                         & (IData)(vlSelf->fire)))))));
    bufp->chgBit(oldp+2395,((1U & (~ ((vlSelf->weight[2U] 
                                       >> 1U) & (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+2396,((1U & (~ ((~ ((vlSelf->weight[2U] 
                                           >> 1U) & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___20783___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___07694_)))))));
    bufp->chgBit(oldp+2397,((1U & (((~ (((~ (IData)(vlSelf->DotControl__DOT___20794___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_)) 
                                            | (~ ((~ (IData)(vlSelf->DotControl__DOT___20763___DOT___2_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___11789_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___20783___DOT___1_)))))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___20776___DOT___2_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___20795___DOT___2_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___11802_)))))) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___05719_))) 
                                   | ((~ ((~ ((vlSelf->weight[2U] 
                                               >> 1U) 
                                              & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___20783___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___07694_)))) 
                                      & (IData)(vlSelf->DotControl__DOT___05719_))))));
    bufp->chgBit(oldp+2398,((1U & (~ ((vlSelf->weight[2U] 
                                       >> 9U) & (IData)(vlSelf->DotControl__DOT___07694_))))));
    bufp->chgBit(oldp+2399,((1U & (~ ((~ ((vlSelf->weight[2U] 
                                           >> 9U) & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___20823___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___07694_)))))));
    bufp->chgBit(oldp+2400,((1U & (((~ (((~ (IData)(vlSelf->DotControl__DOT___20834___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___20815___DOT___1_)) 
                                            | (~ ((~ (IData)(vlSelf->DotControl__DOT___20803___DOT___2_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___11829_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___20823___DOT___1_)))))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___20816___DOT___2_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___20835___DOT___2_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___11842_)))))) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___05719_))) 
                                   | ((~ ((~ ((vlSelf->weight[2U] 
                                               >> 9U) 
                                              & (IData)(vlSelf->DotControl__DOT___07694_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___20823___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___07694_)))) 
                                      & (IData)(vlSelf->DotControl__DOT___05719_))))));
    bufp->chgBit(oldp+2401,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___20844___DOT___3_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___20870___DOT___1_))))))));
    bufp->chgBit(oldp+2402,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___20844___DOT___3_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___20870___DOT___1_))))) 
                                      & (IData)(vlSelf->DotControl__DOT___20872___DOT___2_))))));
    bufp->chgBit(oldp+2403,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27933___DOT__IQ))))));
    bufp->chgBit(oldp+2404,((1U & (((~ (IData)(vlSelf->DotControl__DOT___20790___DOT___1_)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___07694_))) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[2U] 
                                         >> 2U))))));
    bufp->chgBit(oldp+2405,((1U & (((~ (IData)(vlSelf->DotControl__DOT___20830___DOT___1_)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___07694_))) 
                                   | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                      & (vlSelf->weight[2U] 
                                         >> 0xaU))))));
    bufp->chgBit(oldp+2406,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___20875___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___11947_)))))));
    bufp->chgBit(oldp+2407,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27934___DOT__IQ))))));
    bufp->chgBit(oldp+2408,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                      | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                         & (vlSelf->weight[2U] 
                                            >> 3U)))))));
    bufp->chgBit(oldp+2409,((1U & (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                         | (~ (vlSelf->weight[2U] 
                                               >> 3U))))))));
    bufp->chgBit(oldp+2410,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16616___DOT___2_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___20938___DOT___1_)) 
                                         & (~ ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                               | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                                  & (vlSelf->weight[2U] 
                                                     >> 3U))))))))));
    bufp->chgBit(oldp+2411,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                      | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                         & (vlSelf->weight[2U] 
                                            >> 0xbU)))))));
    bufp->chgBit(oldp+2412,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___20931___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___20991___DOT___1_))))))));
    bufp->chgBit(oldp+2413,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27935___DOT__IQ))))));
    bufp->chgBit(oldp+2414,((1U & (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                         | (~ (vlSelf->weight[2U] 
                                               >> 4U))))))));
    bufp->chgBit(oldp+2415,((1U & (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                         | (~ (vlSelf->weight[2U] 
                                               >> 0xcU))))))));
    bufp->chgBit(oldp+2416,((1U & (~ ((IData)(vlSelf->fire) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___20996___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___12071_)))))));
    bufp->chgBit(oldp+2417,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                      | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                         & (vlSelf->weight[2U] 
                                            >> 5U)))))));
    bufp->chgBit(oldp+2418,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                      | ((IData)(vlSelf->DotControl__DOT___07694_) 
                                         & (vlSelf->weight[2U] 
                                            >> 0xdU)))))));
    bufp->chgBit(oldp+2419,((1U & (~ ((~ ((IData)(vlSelf->op) 
                                          >> 8U)) & 
                                      (vlSelf->activation[2U] 
                                       >> 0xdU))))));
    bufp->chgBit(oldp+2420,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___21056___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___21132___DOT___1_))))))));
    bufp->chgBit(oldp+2421,((1U & (~ ((~ ((~ (IData)(vlSelf->fire)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___21056___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___21132___DOT___1_))))) 
                                      & (IData)(vlSelf->DotControl__DOT___12151_))))));
    bufp->chgBit(oldp+2422,((1U & (~ ((~ (IData)(vlSelf->fire)) 
                                      & (IData)(vlSelf->DotControl__DOT___27937___DOT__IQ))))));
    bufp->chgBit(oldp+2423,((1U & (~ ((~ (vlSelf->weight[2U] 
                                          >> 6U)) | 
                                      (~ (IData)(vlSelf->DotControl__DOT___07694_)))))));
}
